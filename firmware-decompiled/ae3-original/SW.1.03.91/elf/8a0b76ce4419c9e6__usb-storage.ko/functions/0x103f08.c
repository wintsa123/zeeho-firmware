// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: option_ms_init
// address: 0x103f08
// body: available
// range: 0x103f08-0x10410b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 option_ms_init(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  _mcount();
  puVar3 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00111328,0x24080c0,0x24);
  if (puVar3 != (undefined8 *)0x0) {
    puVar3[2] = 0x24000000;
    uVar1 = *(undefined4 *)(param_1 + 0x50);
    *puVar3 = 0x7856341243425355;
    puVar3[1] = 0x1206008000000024;
    *(undefined8 *)((long)puVar3 + 0x17) = 0;
    iVar2 = usb_stor_bulk_transfer_buf(param_1,uVar1,puVar3,0x1f,0);
    if ((iVar2 == 0) &&
       (iVar2 = usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x54),puVar3,0x24,0),
       iVar2 == 0)) {
      iVar2 = memcmp(puVar3 + 1,"Option",6);
      if (iVar2 == 0) {
        usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x54),puVar3,0xd,0);
        kfree(puVar3);
      }
      else {
        iVar2 = memcmp(puVar3 + 1,"ZCOPTION",8);
        usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x54),puVar3,0xd,0);
        kfree(puVar3);
        if (iVar2 != 0) {
          return 0;
        }
      }
      if (DAT_0010dc08 != 1) {
        return 0;
      }
      puVar3 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00111340,0x24080c0,0x400);
      if (puVar3 != (undefined8 *)0x0) {
        puVar3[2] = 0;
        uVar1 = *(undefined4 *)(param_1 + 0x50);
        *puVar3 = 0x1234567843425355;
        puVar3[1] = 0x106008000000001;
        *(undefined8 *)((long)puVar3 + 0x17) = 0;
        iVar2 = usb_stor_bulk_transfer_buf(param_1,uVar1,puVar3,0x1f,0);
        if (iVar2 == 0) {
          usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x54),puVar3,0x400,0);
          usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x54),puVar3,0xd,0);
        }
        kfree(puVar3);
      }
      return 0xfffffffb;
    }
    kfree(puVar3);
  }
  return 0;
}

