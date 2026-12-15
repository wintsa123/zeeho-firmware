// 功能：功能未能确认；可见对 QString::resize 的调用。
// rea decompile_all
// name: FUN_0028303c
// address: 0x28303c
// body: available
// range: 0x28303c-0x283207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028303c(long *param_1,long param_2,QString *param_3,char param_4)

{
  QString QVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  ushort *puVar6;
  double dVar7;
  undefined8 uVar8;
  int local_20 [4];
  int *local_10;
  long *plStack_8;
  
  QString::operator=(param_3,(QString *)(*param_1 + 8));
  if ((*(int *)(*(long *)param_1[1] + 4) != 0) && (1 < *(int *)(*param_1 + 0x18))) {
    FUN_0021e650(local_20,&DAT_0043a393);
    plStack_8 = (long *)param_1[1];
    local_10 = local_20;
    FUN_00284d20(param_3,*(int *)(*plStack_8 + 4) + local_20[0] + 1 + *(int *)(*(long *)param_3 + 4)
                );
    lVar4 = FUN_00284d98(param_3);
    iVar2 = *(int *)(*(long *)param_3 + 4);
    FUN_002857e0(&local_10);
    *(undefined2 *)(lVar4 + (long)iVar2 * 2) = 0x5d;
    QString::resize((int)param_3);
  }
  if ((*(byte *)(param_1[2] + 4) >> 1 & 1) == 0) {
    plVar5 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
    cVar3 = (**(code **)(*plVar5 + 0x80))();
    if ((cVar3 == '\0') &&
       (((*(byte *)(param_1[2] + 4) & 1) == 0 || ((*(ushort *)(param_2 + 0x28) >> 5 & 1) == 0)))) {
      dVar7 = (double)*(ushort *)(param_1[3] + 8);
      goto LAB_00283138;
    }
  }
  dVar7 = *(double *)(param_2 + 0x20);
LAB_00283138:
  QVar1 = *(QString *)(param_2 + 0x2a);
  *(double *)(param_3 + 0x20) = dVar7;
  uVar8 = *(undefined8 *)(param_2 + 0x18);
  param_3[0x2a] = QVar1;
  *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(param_2 + 0x28);
  *(undefined8 *)(param_3 + 0x18) = uVar8;
  if (param_4 == '\0') {
    puVar6 = (ushort *)param_1[2];
    param_3[0x2b] =
         (QString)((byte)param_3[0x2b] & 0x80 | (byte)(((ulong)*puVar6 << 0x36) >> 0x38) & 0x7f);
    param_3[0x2c] = (QString)((byte)param_3[0x2c] & 0xfc | (byte)*puVar6 & 3);
  }
  param_3[0x2b] = (QString)((byte)param_3[0x2b] & 0x7f | (*(byte *)*param_1 >> 1) << 7);
  param_3[0x2e] = (QString)((byte)param_3[0x2e] & 0xfe);
  return;
}

