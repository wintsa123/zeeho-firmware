// 功能：功能未能确认；可见对 QRegularExpression::QRegularExpression、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_0022aa7c
// address: 0x22aa7c
// body: available
// range: 0x22aa7c-0x22ae17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0022aa7c(QRegularExpressionPrivate *param_1,QString *param_2,int param_3,int param_4,
                   uint param_5,int param_6,uint param_7,int param_8,long param_9)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  QRegularExpression aQStack_28 [8];
  int local_20 [6];
  char *local_8;
  
  if ((int)param_5 < 0) {
    param_5 = param_5 + param_4;
  }
  QRegularExpression::QRegularExpression(aQStack_28,param_1);
                    /* try { // try from 0022aad4 to 0022aad7 has its CatchHandler @ 0022ae34 */
  pvVar5 = operator_new(0x38);
                    /* try { // try from 0022aaf4 to 0022aaf7 has its CatchHandler @ 0022ae18 */
  FUN_00229028(pvVar5,aQStack_28,param_2,param_3,param_4,param_6,param_7);
  if (param_4 < (int)param_5 || (int)param_5 < 0) goto LAB_0022ab4c;
  if (*(long *)(param_1 + 0x18) == 0) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_8 = "default";
                    /* try { // try from 0022ab34 to 0022ae13 has its CatchHandler @ 0022ae34 */
    QMessageLogger::warning
              ((char *)local_20,
               "QRegularExpressionPrivate::doMatch(): called on an invalid QRegularExpression object"
              );
    goto LAB_0022ab4c;
  }
  if (param_6 == 3) {
    *(undefined1 *)((long)pvVar5 + 0x36) = 1;
    goto LAB_0022ab4c;
  }
  uVar14 = 0x80000000;
  if ((param_7 & 1) == 0) {
    uVar14 = 0;
  }
  if ((param_7 >> 1 & 1) != 0) {
    uVar14 = uVar14 | 0x40000000;
  }
  if (param_6 == 1) {
    uVar14 = uVar14 | 0x10;
  }
  else if (param_6 == 2) {
    uVar14 = uVar14 | 0x20;
  }
  if (param_8 == 1) {
    uVar14 = uVar14 | 0x40000000;
  }
  bVar2 = false;
  if ((param_9 != 0) && (bVar2 = false, *(char *)(param_9 + 0x34) != '\0')) {
    lVar6 = *(long *)(param_9 + 0x18);
    bVar2 = *(int *)(lVar6 + *(long *)(lVar6 + 0x10) + 4) ==
            *(int *)(lVar6 + *(long *)(lVar6 + 0x10));
  }
  uVar7 = FUN_00333178(0);
  FUN_0034da0c(uVar7,FUN_002291a4,0);
  uVar8 = FUN_003586c0(*(undefined8 *)(param_1 + 0x18),0);
  lVar6 = QString::utf16(param_2);
  lVar6 = lVar6 + (long)param_3 * 2;
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  if (bVar2) {
    iVar4 = FUN_002291f4(uVar9,lVar6,param_4,param_5,uVar14 | 0x80000008,uVar8,uVar7);
    if (iVar4 == -1) {
      uVar1 = param_5 + 1;
      uVar13 = (ulong)uVar1;
      if (param_1[0x2c] == (QRegularExpressionPrivate)0x0) {
        if ((int)uVar1 < param_4) {
LAB_0022acc8:
          if ((*(ushort *)(lVar6 + (long)(int)uVar1 * 2) & 0xfc00) == 0xdc00) goto LAB_0022aca0;
        }
      }
      else if ((int)uVar1 < param_4) {
        uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | uVar13 << 1;
        if ((*(short *)(lVar6 + uVar10 + -2) != 0xd) || (*(short *)(lVar6 + uVar10) != 10))
        goto LAB_0022acc8;
LAB_0022aca0:
        uVar13 = (ulong)(param_5 + 2);
      }
      uVar9 = *(undefined8 *)(param_1 + 0x18);
      goto LAB_0022ac3c;
    }
  }
  else {
    uVar13 = (ulong)param_5;
LAB_0022ac3c:
    iVar4 = FUN_002291f4(uVar9,lVar6,param_4,uVar13,uVar14,uVar8,uVar7);
  }
  if (iVar4 < 1) {
    *(bool *)((long)pvVar5 + 0x35) = iVar4 == -2;
    *(bool *)((long)pvVar5 + 0x36) = iVar4 + 2U < 2;
    if (iVar4 == -2) {
      iVar12 = 2;
      *(undefined4 *)((long)pvVar5 + 0x30) = 1;
    }
    else {
      iVar12 = 0;
      *(undefined4 *)((long)pvVar5 + 0x30) = 0;
    }
  }
  else {
    *(int *)((long)pvVar5 + 0x30) = iVar4;
    *(undefined1 *)((long)pvVar5 + 0x34) = 1;
    iVar12 = iVar4 << 1;
    *(undefined1 *)((long)pvVar5 + 0x36) = 1;
  }
  FUN_001f3d14((long)pvVar5 + 0x18,iVar12);
  if (*(int *)((long)pvVar5 + 0x30) != 0) {
    lVar6 = FUN_0035871c(uVar8);
    cVar3 = FUN_0019a450(*(undefined8 *)((long)pvVar5 + 0x18));
    if (cVar3 != '\0') {
      uVar14 = *(uint *)(*(long *)((long)pvVar5 + 0x18) + 8);
      if ((uVar14 & 0x7fffffff) == 0) {
        uVar9 = FUN_001f327c(0,2);
        *(undefined8 *)((long)pvVar5 + 0x18) = uVar9;
      }
      else {
        FUN_0019a608((long)pvVar5 + 0x18,*(undefined4 *)(*(long *)((long)pvVar5 + 0x18) + 4),
                     uVar14 & 0x7fffffff,0);
      }
    }
    lVar15 = *(long *)((long)pvVar5 + 0x18);
    lVar16 = *(long *)(lVar15 + 0x10);
    for (lVar11 = 0; (int)lVar11 < *(int *)((long)pvVar5 + 0x30) * 2; lVar11 = lVar11 + 1) {
      *(int *)(lVar15 + lVar16 + lVar11 * 4) = (int)*(undefined8 *)(lVar6 + lVar11 * 8);
    }
    if (iVar4 == -2) {
      FUN_00358930(*(undefined8 *)(param_1 + 0x18),0xf,local_20);
      *(int *)(lVar15 + lVar16) = *(int *)(lVar15 + lVar16) - local_20[0];
    }
  }
  FUN_003586d4(uVar8);
  FUN_00333350(uVar7);
LAB_0022ab4c:
  QRegularExpression::~QRegularExpression(aQStack_28);
  return pvVar5;
}

