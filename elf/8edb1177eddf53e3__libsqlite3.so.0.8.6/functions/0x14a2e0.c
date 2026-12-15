// 功能：功能未能确认；检查条件 *param_5 == 0。
// rea decompile_all
// name: FUN_0014a2e0
// address: 0x14a2e0
// body: available
// range: 0x14a2e0-0x14a62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014a2e0(undefined8 param_1,byte *param_2,char param_3,char param_4,long *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  double *pdVar7;
  undefined8 uVar8;
  char *pcVar9;
  double *local_8;
  
  local_8 = (double *)0x0;
  for (; (bVar2 = *param_2, bVar2 == 0xa2 || (bVar2 == 0xa9)); param_2 = *(byte **)(param_2 + 0x10))
  {
  }
  if (bVar2 == 0xa4) {
    bVar2 = param_2[0x36];
  }
  if (bVar2 == 0x24) {
    uVar3 = FUN_0011594c(*(undefined8 *)(param_2 + 8),0);
    uVar4 = FUN_0014a2e0(param_1,*(undefined8 *)(param_2 + 0x10),param_3,uVar3,param_5);
    if (*param_5 == 0) {
      return uVar4;
    }
    FUN_0013fcd0(*param_5,uVar3,1);
    FUN_0013fc98(*param_5,param_4,1);
    return uVar4;
  }
  if (bVar2 == 0xa1) {
    bVar1 = **(byte **)(param_2 + 0x10);
    if ((bVar1 & 0xfd) != 0x8d) goto LAB_0014a45c;
    pcVar9 = "-";
    iVar5 = -1;
    param_2 = *(byte **)(param_2 + 0x10);
    bVar2 = bVar1;
  }
  else {
LAB_0014a45c:
    pcVar9 = "";
    iVar5 = 1;
  }
  if ((bVar2 & 0xfd) == 0x8d || bVar2 == 0x6a) {
    local_8 = (double *)FUN_00125884(param_1);
    if (local_8 == (double *)0x0) {
LAB_0014a60c:
      uVar8 = FUN_0011c490(param_1);
      FUN_001269e8(uVar8,0);
      FUN_00127ef0(local_8);
      return 7;
    }
    if ((*(uint *)(param_2 + 4) >> 10 & 1) == 0) {
      lVar6 = FUN_00149c7c(param_1,"%s%s",pcVar9,*(undefined8 *)(param_2 + 8));
      if (lVar6 == 0) goto LAB_0014a60c;
      FUN_00139280(local_8,lVar6,1,FUN_00112d60);
    }
    else {
      FUN_001278a0(local_8,(long)iVar5 * (long)*(int *)(param_2 + 8));
    }
    if (((bVar2 & 0xfd) == 0x8d) && (param_4 == 'A')) {
      param_4 = 'C';
    }
    FUN_0013fc98(local_8,param_4,1);
    if ((*(ushort *)(local_8 + 1) & 0xc) != 0) {
      *(ushort *)(local_8 + 1) = *(ushort *)(local_8 + 1) & 0xfffd;
    }
    if (param_3 != '\x01') {
      uVar3 = FUN_00139838(local_8,param_3);
      goto LAB_0014a4b8;
    }
  }
  else if (bVar2 == 0xa1) {
    iVar5 = FUN_0014a2e0(param_1,*(undefined8 *)(param_2 + 0x10),param_3,param_4,&local_8);
    if ((iVar5 == 0) && (local_8 != (double *)0x0)) {
      FUN_0012eed4();
      if ((*(ushort *)(local_8 + 1) >> 3 & 1) == 0) {
        if (*local_8 == -0.0) {
          *local_8 = 9.223372036854776e+18;
          *(ushort *)(local_8 + 1) = *(ushort *)(local_8 + 1) & 0x3e00 | 8;
        }
        else {
          *local_8 = (double)-(long)*local_8;
        }
      }
      else {
        *local_8 = -*local_8;
      }
      FUN_0013fc98(local_8,param_4,param_3);
      uVar3 = 0;
      goto LAB_0014a4b8;
    }
  }
  else if (bVar2 == 0x6e) {
    local_8 = (double *)FUN_00125884(param_1);
    if (local_8 == (double *)0x0) goto LAB_0014a60c;
    FUN_0012eed4();
  }
  else if (bVar2 == 0x8e) {
    pdVar7 = (double *)FUN_00125884(param_1);
    local_8 = pdVar7;
    if (pdVar7 == (double *)0x0) goto LAB_0014a60c;
    lVar6 = *(long *)(param_2 + 8);
    iVar5 = FUN_0011a6a4(lVar6 + 2);
    uVar8 = FUN_001250e4(param_1,lVar6 + 2,iVar5 + -1);
    FUN_00137d98(pdVar7,uVar8,(iVar5 + -1) / 2,0,FUN_00112d60);
  }
  else if (bVar2 == 0x9b) {
    local_8 = (double *)FUN_00125884(param_1);
    *(undefined2 *)(local_8 + 1) = 4;
    *local_8 = (double)(ulong)(*(char *)(*(long *)(param_2 + 8) + 4) == '\0');
  }
  uVar3 = 0;
LAB_0014a4b8:
  *param_5 = (long)local_8;
  return uVar3;
}

