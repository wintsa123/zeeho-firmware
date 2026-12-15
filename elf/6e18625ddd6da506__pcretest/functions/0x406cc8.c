// 功能：功能未能确认；可见对 fputc、fputs 的调用。
// rea decompile_all
// name: FUN_00406cc8
// address: 0x406cc8
// body: available
// range: 0x406cc8-0x40704b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00406cc8(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  FILE *param0;
  long lVar5;
  int iVar6;
  
  param0 = DAT_0041d260;
  if (DAT_0041d280 == 0 && DAT_0041d284 == 0) {
    param0 = (FILE *)0x0;
  }
  else {
    if (DAT_0041d280 == 0) {
      if (DAT_0041d260 == (FILE *)0x0) goto LAB_00406d30;
    }
    else {
      fprintf(DAT_0041d260,"Callout %d: last capture = %d\n",*(int *)(param_1 + 4),
              *(int *)(param_1 + 0x28));
      if (*(long *)(param_1 + 8) != 0) {
        lVar5 = 0;
        for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x24) * 2; iVar6 = iVar6 + 2) {
          if (*(int *)(*(long *)(param_1 + 8) + lVar5) < 0) {
            fprintf(param0,"%2d: <unset>\n",iVar6 >> 1);
          }
          else {
            fprintf(param0,"%2d: ",iVar6 >> 1);
            iVar1 = *(int *)(*(long *)(param_1 + 8) + lVar5);
            FUN_00406bfc(*(long *)(param_1 + 0x10) + (long)iVar1,
                         *(int *)(*(long *)(param_1 + 8) + lVar5 + 4) - iVar1,param0);
            fputc(10,param0);
          }
          lVar5 = lVar5 + 8;
        }
      }
    }
    fputs("--->",param0);
  }
LAB_00406d30:
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) < iVar1) {
    iVar6 = iVar1;
  }
  iVar1 = FUN_00406bfc(*(undefined8 *)(param_1 + 0x10),iVar1,param0);
  iVar2 = FUN_00406bfc(*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0x1c),
                       iVar6 - *(int *)(param_1 + 0x1c),param0);
  iVar3 = FUN_00406bfc(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),0);
  FUN_00406bfc(*(long *)(param_1 + 0x10) + (long)iVar6,*(int *)(param_1 + 0x18) - iVar6,param0);
  if (param0 != (FILE *)0x0) {
    fputc(10,param0);
  }
  if (*(int *)(param_1 + 4) == 0xff) {
    fprintf(DAT_0041d260,"%+3d ",*(int *)(param_1 + 0x38));
    if (*(int *)(param_1 + 0x38) < 100) goto LAB_00406de4;
    __s = "\n    ";
  }
  else {
    if (DAT_0041d280 == 0) {
      fprintf(DAT_0041d260,"%3d ");
      goto LAB_00406de4;
    }
    __s = "    ";
  }
  fputs(__s,DAT_0041d260);
LAB_00406de4:
  for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
    fputc(0x20,DAT_0041d260);
  }
  fputc(0x5e,DAT_0041d260);
  if (0 < iVar2) {
    for (iVar6 = 0; iVar6 < iVar2 + -1; iVar6 = iVar6 + 1) {
      fputc(0x20,DAT_0041d260);
    }
    fputc(0x5e,DAT_0041d260);
  }
  for (iVar6 = 0; iVar6 <= ((iVar3 - iVar1) - iVar2) + 3; iVar6 = iVar6 + 1) {
    fputc(0x20,DAT_0041d260);
  }
  uVar4 = *(uint *)(param_1 + 0x3c);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  fprintf(DAT_0041d260,"%.*s",(ulong)uVar4,DAT_0041d270 + *(int *)(param_1 + 0x38));
  fputc(10,DAT_0041d260);
  DAT_0041d284 = 0;
  if (*(long *)(param_1 + 0x40) != DAT_0041d288) {
    if (*(long *)(param_1 + 0x40) == 0) {
      fputs("Latest Mark: <unset>\n",DAT_0041d260);
    }
    else {
      fputs("Latest Mark: ",DAT_0041d260);
      FUN_00406bfc(*(undefined8 *)(param_1 + 0x40),0xffffffff,DAT_0041d260);
      _IO_putc(10,DAT_0041d260);
    }
    DAT_0041d288 = *(long *)(param_1 + 0x40);
  }
  if ((*(uint **)(param_1 + 0x30) == (uint *)0x0) ||
     (uVar4 = **(uint **)(param_1 + 0x30), uVar4 == 0)) {
    if (*(int *)(param_1 + 4) == DAT_0041d290) {
      DAT_0041d294 = DAT_0041d294 + 1;
      uVar4 = (uint)(DAT_0041d298 <= DAT_0041d294);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    fprintf(DAT_0041d260,"Callout data = %d\n",uVar4);
  }
  return uVar4;
}

