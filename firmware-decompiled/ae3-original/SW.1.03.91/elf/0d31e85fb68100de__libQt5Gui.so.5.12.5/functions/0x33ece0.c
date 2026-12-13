// 功能：功能未能确认；可见对 QTransform::isAffine、QTextCharFormat::QTextCharFormat 的调用。
// rea decompile_all
// name: FUN_0033ece0
// address: 0x33ece0
// body: available
// range: 0x33ece0-0x33f12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ece0(undefined8 *param_1,int *param_2,int *param_3,int param_4,long *param_5,
                 char param_6,char param_7,char param_8)

{
  undefined1 *__ptr;
  long *plVar1;
  long *plVar2;
  char cVar3;
  void *pvVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  size_t __size;
  int iVar11;
  double dVar12;
  int local_544;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined4 local_530;
  undefined4 uStack_52c;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined1 local_520;
  undefined4 local_51c;
  QTextCharFormat aQStack_518 [16];
  undefined4 local_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  int *local_4e8;
  int *piStack_4e0;
  undefined8 local_4d8;
  int *local_4d0;
  undefined1 *local_4c8;
  int local_4c0;
  long *local_4b8;
  int local_4b0;
  int local_4ac;
  undefined1 *local_4a8;
  undefined1 auStack_4a0 [128];
  undefined8 local_420;
  undefined4 local_418;
  undefined2 uStack_414;
  undefined2 uStack_412;
  undefined1 auStack_410 [512];
  undefined8 local_210;
  int *local_208;
  int local_200 [2];
  QFont aQStack_1f8 [16];
  undefined4 local_1e8 [3];
  undefined2 local_1dc;
  byte local_1d8;
  long *local_1d0;
  undefined8 local_1c8 [57];
  
  uVar5 = *param_1;
  iVar11 = 0;
  lVar10 = 0;
  FUN_00338290(param_1,param_1[2]);
  iVar7 = 0;
  local_544 = 0;
  piVar8 = param_3;
  while( true ) {
    iVar9 = (int)lVar10;
    if (param_4 <= iVar9) break;
    (**(code **)(*param_5 + 0xd8))((QTextCharFormat *)&local_210,param_5,param_2[lVar10]);
    if ((((((iVar9 == 0) || (*piVar8 < iVar7)) && (iVar7 = *piVar8, iVar9 == 0)) ||
         (local_544 < piVar8[1])) && (local_544 = piVar8[1], iVar9 == 0)) ||
       (iVar11 < local_200[0] + *piVar8)) {
      iVar11 = local_200[0] + *piVar8;
    }
    lVar10 = lVar10 + 1;
    piVar8 = piVar8 + 2;
  }
  if ((param_1[0x17] == 0) || (cVar3 = QTransform::isAffine(), cVar3 == '\0')) {
    local_530 = 0;
    uStack_52c = 0;
    local_528 = 0;
    uStack_524 = 0;
    local_520 = 0;
    __size = (size_t)param_4;
    local_51c = 0;
    QTextCharFormat::QTextCharFormat(aQStack_518);
    local_508 = 0;
    local_500 = 0;
    uStack_4f8 = 0;
    local_4f0 = 0;
    local_4c0 = 0;
    local_4b8 = param_5;
    local_4ac = param_4;
    local_420._4_4_ = param_4;
    if (param_4 < 0x81) {
      local_418 = SUB84(auStack_410,0);
      uStack_414 = (undefined2)((ulong)auStack_410 >> 0x20);
      uStack_412 = (undefined2)((ulong)auStack_410 >> 0x30);
      local_420._0_4_ = 0x80;
      local_208 = local_200;
      local_210 = (int *)CONCAT44(param_4,0x80);
      local_4a8 = auStack_4a0;
      local_4b0 = 0x80;
    }
    else {
      pvVar4 = malloc(__size << 2);
      local_418 = SUB84(pvVar4,0);
      uStack_414 = (undefined2)((ulong)pvVar4 >> 0x20);
      uStack_412 = (undefined2)((ulong)pvVar4 >> 0x30);
      local_420._0_4_ = param_4;
      local_210._4_4_ = param_4;
      local_208 = malloc(__size << 2);
      local_210 = (int *)CONCAT44(local_210._4_4_,param_4);
      local_4a8 = malloc(__size);
      local_4b0 = param_4;
    }
    memset(local_4a8,0,__size);
    memset((void *)CONCAT26(uStack_412,CONCAT24(uStack_414,local_418)),0,(long)local_420._4_4_ << 2)
    ;
    memset(local_208,0,(long)local_210._4_4_ << 2);
    local_4d8 = CONCAT26(uStack_412,CONCAT24(uStack_414,local_418));
    local_4d0 = local_208;
    local_4c8 = local_4a8;
    local_540 = 0;
    uStack_538 = 0;
    local_4e8 = param_3;
    piStack_4e0 = param_2;
    local_4c0 = param_4;
    (**(code **)(*(long *)param_1[0x15] + 0x88))((long *)param_1[0x15],&local_540,&local_530);
    if (local_4a8 != auStack_4a0) {
      free(local_4a8);
    }
    if (local_208 != local_200) {
      free(local_208);
    }
    __ptr = (undefined1 *)CONCAT26(uStack_412,CONCAT24(uStack_414,local_418));
    if (__ptr != auStack_410) {
      free(__ptr);
    }
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_518);
  }
  else {
    QFont::QFont(aQStack_1f8);
    QColor::invalidate((QColor *)local_1e8);
    local_1d0 = (long *)0x0;
    local_1d8 = local_1d8 & 0xf8;
    local_1c8[0] = 0;
    QPen::color();
    local_1e8[0] = (int)local_420;
    local_1dc = uStack_414;
    QFont::operator=(aQStack_1f8,(QFont *)(param_1[2] + 0x20));
    plVar2 = local_1d0;
    if (param_5 != local_1d0) {
      if (param_5 != (long *)0x0) {
        FUN_00205278((long)param_5 + 0xc);
      }
      plVar1 = local_1d0;
      plVar2 = param_5;
      if ((local_1d0 != (long *)0x0) &&
         (lVar10 = (long)local_1d0 + 0xc, local_1d0 = param_5, cVar3 = FUN_00205294(lVar10),
         plVar2 = local_1d0, cVar3 == '\0')) {
        (**(code **)(*plVar1 + 8))(plVar1);
        plVar2 = local_1d0;
      }
    }
    local_1d0 = plVar2;
    local_1d8 = local_1d8 | 4;
    local_210 = param_3;
    local_208 = param_2;
    local_200[0] = param_4;
    (**(code **)(*(long *)param_1[0x17] + 0x160))
              ((long *)param_1[0x17],(QTextCharFormat *)&local_210);
    FUN_002cb568(local_1c8);
    FUN_002cb5bc(&local_1d0);
    QFont::~QFont(aQStack_1f8);
  }
  uVar6 = (uint)(param_7 != '\0') << 5;
  if (param_6 != '\0') {
    uVar6 = uVar6 | 0x10;
  }
  if (param_8 != '\0') {
    uVar6 = uVar6 | 0x40;
  }
  local_420 = (double)iVar7 * 0.015625;
  dVar12 = (double)local_544 * 0.015625;
  local_418 = SUB84(dVar12,0);
  uStack_414 = (undefined2)((ulong)dVar12 >> 0x20);
  uStack_412 = (undefined2)((ulong)dVar12 >> 0x30);
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_210);
  FUN_0033de48((double)(iVar11 - iVar7) * 0.015625,uVar5,&local_420,param_5,0,param_7,uVar6,
               (QTextCharFormat *)&local_210);
  QTextFormat::~QTextFormat((QTextFormat *)&local_210);
  return;
}

