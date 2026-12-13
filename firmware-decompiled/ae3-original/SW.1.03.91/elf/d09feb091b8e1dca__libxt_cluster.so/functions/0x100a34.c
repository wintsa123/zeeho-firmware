// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100a34
// address: 0x100a34
// body: available
// range: 0x100a34-0x100b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaffd3ec41b922d1e9408b7e470e031f012eb222249786b232f466756143031e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100a34(undefined8 param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = *(long *)(param_2 + 8);
  uVar2 = *(uint *)(lVar4 + 0x24);
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 < 3) {
      uVar3 = uVar2;
    }
    else {
      uVar3 = 0;
      do {
        uVar2 = uVar2 >> 1;
        uVar3 = uVar3 + 1;
      } while (uVar2 != 0);
    }
    xt_xlate_add(param_1,"%s %u seed 0x%08x eq %u %s","jhash ct original saddr mod",
                 *(undefined4 *)(lVar4 + 0x20),*(undefined4 *)(lVar4 + 0x28),uVar3,
                 "meta pkttype set host");
  }
  else {
    xt_xlate_add(param_1,"%s %u seed 0x%08x ","jhash ct original saddr mod",
                 *(undefined4 *)(lVar4 + 0x20),*(undefined4 *)(lVar4 + 0x28));
    bVar1 = false;
    iVar5 = 0;
    uVar2 = 0;
    do {
      if ((1 << (ulong)(uVar2 & 0x1f) & *(uint *)(lVar4 + 0x24)) != 0) {
        if (!bVar1) {
          xt_xlate_add(param_1,&DAT_00100df8);
        }
        if (iVar5 != 0) {
          xt_xlate_add(param_1,&DAT_00100dfb);
        }
        iVar5 = iVar5 + 1;
        xt_xlate_add(param_1,&DAT_00100dfe,uVar2);
        bVar1 = true;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x20);
    if (bVar1) {
      xt_xlate_add(param_1,&DAT_00100e01);
    }
    xt_xlate_add(param_1," %s","meta pkttype set host");
  }
  return 1;
}

