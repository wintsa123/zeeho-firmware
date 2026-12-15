// 功能：功能未能确认；可见对 _mcount、usb_stor_bulk_transfer_buf 的调用。
// rea decompile_all
// name: usb_stor_ucr61s2b_init
// address: 0x103ab0
// body: available
// range: 0x103ab0-0x103b4b inclusive
// range: 0x103b50-0x103b5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 usb_stor_ucr61s2b_init(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_4 [4];
  
  _mcount();
  puVar3 = *(undefined4 **)(param_1 + 0x138);
  *puVar3 = 0x43425355;
  puVar3[1] = 0;
  *(undefined1 *)((long)puVar3 + 0xe) = 0xc;
  puVar3[2] = 0;
  *(undefined1 *)((long)puVar3 + 0xd) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined8 *)((long)puVar3 + 0xf) = 0;
  *(undefined8 *)((long)puVar3 + 0x17) = 0;
  *(undefined8 *)((long)puVar3 + 0xf) = _DAT_0010dbd0;
  *(undefined4 *)((long)puVar3 + 0x17) = s__PCCHIPS_0010dbd4._4_4_;
  iVar1 = usb_stor_bulk_transfer_buf(param_1,*(undefined4 *)(param_1 + 0x50),puVar3,0x1f,auStack_4);
  if ((iVar1 == 0) &&
     (uVar2 = usb_stor_bulk_transfer_buf
                        (param_1,*(undefined4 *)(param_1 + 0x54),puVar3,0xd,auStack_4),
     (int)uVar2 == 0)) {
    return uVar2;
  }
  return 0xfffffffb;
}

