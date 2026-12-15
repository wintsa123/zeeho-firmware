// 功能：功能未能确认；可见对 _mcount、atbm_reg_read 的调用。
// rea decompile_all
// name: atbm_direct_write_reg_32
// address: 0x17b8d0
// body: available
// range: 0x17b8d0-0x17ba6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_direct_write_reg_32(long param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  _mcount();
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x30))(*(undefined8 *)(param_1 + 0x5c8));
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x60))(*(undefined8 *)(param_1 + 0x5c8),0);
  iVar2 = atbm_reg_read(param_1,0,&local_10,4);
  uVar1 = local_10;
  if (iVar2 < 0) {
    printk(&DAT_002c6f70,atbm_log,"atbm_direct_write_reg_32");
    goto LAB_0017b9c4;
  }
  local_10 = local_10 | 0x400;
  local_c = local_10;
  iVar2 = atbm_reg_write(param_1,0,&local_c,4);
  if (iVar2 < 0) {
LAB_0017ba20:
    printk(&DAT_002c6f98,atbm_log,"atbm_direct_write_reg_32");
  }
  else {
    local_8 = param_3;
    iVar2 = atbm_ahb_write(param_1,param_2,&local_8,4);
    if ((param_2 & 0xfffff000) == 0x16101000) {
      lVar3 = 10;
      do {
        __const_udelay(0x418958);
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    if (iVar2 < 0) goto LAB_0017ba20;
  }
  while( true ) {
    local_4 = uVar1;
    iVar2 = atbm_reg_write(param_1,0,&local_4,4);
    if (-1 < iVar2) break;
    printk(&DAT_002c7030,atbm_log,"atbm_direct_write_reg_32");
  }
LAB_0017b9c4:
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x60))(*(undefined8 *)(param_1 + 0x5c8),1);
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x38))(*(undefined8 *)(param_1 + 0x5c8));
  return iVar2;
}

