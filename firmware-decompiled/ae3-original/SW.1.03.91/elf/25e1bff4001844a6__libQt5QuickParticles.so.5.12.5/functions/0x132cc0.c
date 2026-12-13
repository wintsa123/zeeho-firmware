// 功能：功能未能确认；可见对 qHash 的调用。
// rea decompile_all
// name: FUN_00132cc0
// address: 0x132cc0
// body: available
// range: 0x132cc0-0x132dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132cc0(long param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  QString *pQVar8;
  long lVar9;
  long local_8;
  
  piVar1 = (int *)(param_1 + 0x58);
  if (*(long *)(param_1 + 0x20) == 0) {
    FUN_001337a8(piVar1);
  }
  else {
    *(undefined1 *)(param_1 + 0x78) = 0;
    FUN_001337a8(piVar1);
    FUN_0013034c(&local_8,param_1 + 0x48);
    iVar3 = *(int *)(local_8 + 0xc);
    for (pQVar8 = (QString *)(local_8 + 0x10 + (long)*(int *)(local_8 + 8) * 8);
        pQVar8 != (QString *)(local_8 + 0x10 + (long)iVar3 * 8); pQVar8 = pQVar8 + 8) {
      lVar9 = *(long *)(param_1 + 0x20);
      lVar6 = *(long *)(lVar9 + 0x38);
      if (*(int *)(lVar6 + 0x14) == 0) {
LAB_00132d58:
        *(undefined1 *)(param_1 + 0x78) = 1;
      }
      else {
        if (*(int *)(lVar6 + 0x20) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = qHash(pQVar8,*(uint *)(lVar6 + 0x24));
        }
        plVar7 = (long *)FUN_00122488(lVar9 + 0x38,pQVar8,uVar5);
        if ((*plVar7 == *(long *)(lVar9 + 0x38)) || (iVar4 = *(int *)(*plVar7 + 0x18), iVar4 == -1))
        goto LAB_00132d58;
        iVar2 = *(int *)(param_1 + 0x5c);
        if (iVar2 == *piVar1) {
          FUN_001336f4(piVar1,iVar2,iVar2 << 1);
          iVar2 = *(int *)(param_1 + 0x5c);
          *(int *)(param_1 + 0x5c) = iVar2 + 1;
          *(int *)(*(long *)(param_1 + 0x60) + (long)iVar2 * 4) = iVar4;
        }
        else {
          *(int *)(param_1 + 0x5c) = iVar2 + 1;
          *(int *)(*(long *)(param_1 + 0x60) + (long)iVar2 * 4) = iVar4;
        }
      }
    }
    FUN_00120574(&local_8);
  }
  return;
}

