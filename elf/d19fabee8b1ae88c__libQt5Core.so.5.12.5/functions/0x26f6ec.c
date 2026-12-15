// 功能：功能未能确认；可见调用方 QUrl::isValid。
// rea decompile_all
// name: FUN_0026f6ec
// address: 0x26f6ec
// body: available
// range: 0x26f6ec-0x26f843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0026f6ec(long param_1,QString *param_2,int *param_3)

{
  QString *pQVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  
  if (*(QString **)(param_1 + 0x40) != (QString *)0x0) {
    if (param_2 != (QString *)0x0) {
      QString::operator=(param_2,*(QString **)(param_1 + 0x40));
      *param_3 = *(int *)(*(long *)(param_1 + 0x40) + 0xc);
    }
    return *(uint *)(*(long *)(param_1 + 0x40) + 8);
  }
  pQVar1 = (QString *)(param_1 + 0x28);
  if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
LAB_0026f83c:
    uVar3 = 0;
  }
  else {
    sVar2 = FUN_001d9994(pQVar1,0);
    if (sVar2 == 0x2f) {
      if ((((*(byte *)(param_1 + 0x48) & 0x1e) != 0) ||
          (*(int *)(*(long *)(param_1 + 0x28) + 4) == 1)) ||
         (sVar2 = FUN_001d9994(pQVar1,1), sVar2 != 0x2f)) goto LAB_0026f83c;
      if (param_2 != (QString *)0x0) {
        QString::operator=(param_2,pQVar1);
        *param_3 = 0;
      }
      uVar3 = 0x3e01;
    }
    else {
      if ((*(byte *)(param_1 + 0x48) >> 3 & 1) == 0) {
        if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
          for (iVar4 = 0; iVar4 < *(int *)(*(long *)pQVar1 + 4); iVar4 = iVar4 + 1) {
            sVar2 = FUN_001d9994(pQVar1,iVar4);
            if (sVar2 == 0x2f) break;
            if (sVar2 == 0x3a) {
              if (param_2 != (QString *)0x0) {
                QString::operator=(param_2,pQVar1);
                *param_3 = iVar4;
              }
              uVar3 = 0x3f00;
              goto LAB_0026f7b4;
            }
          }
        }
        goto LAB_0026f83c;
      }
      if (param_2 != (QString *)0x0) {
        QString::operator=(param_2,pQVar1);
        *param_3 = 0;
      }
      uVar3 = 0x3e00;
    }
LAB_0026f7b4:
    uVar3 = uVar3 | 0x10000;
  }
  return uVar3;
}

