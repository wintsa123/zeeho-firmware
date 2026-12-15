// 功能：连接 Qt 信号与接收端。
// rea decompile_all
// name: QObject::connect
// address: 0x2e664c
// body: available
// range: 0x2e664c-0x2e6d4f inclusive
// range: 0x2e6d88-0x2e6da3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e6c4c to 0x18ec20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::connect(QObject const*, char const*, QObject const*, char const*, Qt::ConnectionType) */

undefined8 * __thiscall
QObject::connect(undefined8 *param_1_00,QObject *this,QMetaObject *param_1,undefined8 *param_2,
                byte *param_3,int param_6)

{
  long lVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  QMetaObject *pQVar9;
  char *pcVar10;
  QMetaObject *this_00;
  char *pcVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  void *pvVar16;
  byte *pbVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  byte *local_1f0;
  QMetaObject *local_1e8;
  int *local_1d8;
  undefined4 *local_1c8;
  QMetaObject *local_1c0;
  long local_1b8;
  undefined4 *local_1b0;
  undefined4 *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  long local_190;
  undefined4 *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  char *local_168;
  undefined1 auStack_160 [4];
  int local_15c;
  int *local_158;
  char local_b0 [4];
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  char *local_98;
  
  if ((this == (QObject *)0x0 || param_2 == (undefined8 *)0x0) ||
     (param_1 == (QMetaObject *)0x0 || param_3 == (byte *)0x0)) {
    _local_b0 = 2;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = "default";
    if (this == (QObject *)0x0) {
      pcVar10 = "(null)";
    }
    else {
      pQVar9 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
      pcVar10 = (char *)QMetaObject::className(pQVar9);
    }
    if (param_1 == (QMetaObject *)0x0) {
      pQVar9 = (QMetaObject *)0x43e3ce;
    }
    else {
      pQVar9 = (QMetaObject *)0x43e3ce;
      if (*param_1 != (QMetaObject)0x0) {
        pQVar9 = param_1 + 1;
      }
    }
    if (param_2 == (undefined8 *)0x0) {
      pcVar11 = "(null)";
    }
    else {
      this_00 = (QMetaObject *)(**(code **)*param_2)(param_2);
      pcVar11 = (char *)QMetaObject::className(this_00);
    }
    if (param_3 == (byte *)0x0) {
      pbVar17 = (byte *)0x43e3ce;
    }
    else {
      pbVar17 = (byte *)0x43e3ce;
      if (*param_3 != 0) {
        pbVar17 = param_3 + 1;
      }
    }
    QMessageLogger::warning
              (local_b0,"QObject::connect: Cannot connect %s::%s to %s::%s",pcVar10,pQVar9,pcVar11,
               pbVar17);
    *param_1_00 = 0;
    return param_1_00;
  }
  local_1c8 = &QArrayData::shared_null;
                    /* try { // try from 002e67a8 to 002e67ef has its CatchHandler @ 002e6dc4 */
  cVar4 = FUN_002e1850(this,param_1,"connect","bind");
  if (cVar4 == '\0') {
    *param_1_00 = 0;
    goto LAB_002e67b8;
  }
  local_1c0 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
  local_1e8 = param_1 + 1;
  FUN_002d3290(auStack_160,0);
                    /* try { // try from 002e6804 to 002e6807 has its CatchHandler @ 002e6dbc */
  FUN_002cec60(&local_1b8,param_1 + 1,auStack_160);
                    /* try { // try from 002e681c to 002e690f has its CatchHandler @ 002e6db4 */
  auVar19 = thunk_FUN_002ce8ac(&local_1c0,&local_1b8,local_15c,local_158);
  uVar12 = auVar19._0_8_;
  if (auVar19._0_4_ < 0) {
    QMetaObject::normalizedSignature(param_1,auVar19._8_8_);
    puVar2 = local_1c8;
    local_1c8 = local_1b0;
    local_1b0 = puVar2;
    FUN_00198484(&local_1b0);
    local_1e8 = (QMetaObject *)((long)local_1c8 + *(long *)(local_1c8 + 4) + 1);
    FUN_002e9678(auStack_160);
    FUN_002cec60(&local_190,local_1e8,auStack_160);
    lVar18 = local_1b8;
    local_1b8 = local_190;
    local_190 = lVar18;
    FUN_00198484(&local_190);
    local_1c0 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
    uVar12 = thunk_FUN_002ce8ac(&local_1c0,&local_1b8,local_15c,local_158);
    if (-1 < (int)uVar12) goto LAB_002e68f8;
    FUN_002e19a4(this,param_1,"connect");
    FUN_002e2a60("connect",this,param_2);
    *param_1_00 = 0;
  }
  else {
LAB_002e68f8:
    iVar5 = FUN_002d0ea8(local_1c0,uVar12 & 0xffffffff);
    iVar6 = QMetaObjectPrivate::signalOffset(local_1c0);
    local_1d8._0_4_ = *param_3 & 3;
    local_1a8 = &QArrayData::shared_null;
                    /* try { // try from 002e6940 to 002e6973 has its CatchHandler @ 002e6dac */
    if (((*param_3 & 3) - 1 < 2) || (cVar4 = FUN_00191044(param_2,param_3,"connect"), cVar4 != '\0')
       ) {
      local_1f0 = param_3 + 1;
      FUN_002d3290(local_b0,0);
                    /* try { // try from 002e6984 to 002e6987 has its CatchHandler @ 002e6da4 */
      FUN_002cec60(&local_1a0,param_3 + 1,local_b0);
                    /* try { // try from 002e6994 to 002e6b9b has its CatchHandler @ 002e6c14 */
      auVar19 = (**(code **)*param_2)(param_2);
      local_198 = auVar19._0_8_;
      if ((uint)local_1d8 == 1) {
        auVar20 = thunk_FUN_002ce954(&local_198,&local_1a0,uStack_ac,local_a8);
LAB_002e69e4:
        auVar19._8_8_ = auVar20._8_8_;
        auVar19._0_8_ = local_198;
        uVar12 = auVar20._0_8_ & 0xffffffff;
        if (auVar20._0_4_ < 0) goto LAB_002e69ec;
LAB_002e6ae0:
        cVar4 = FUN_002cf130(local_15c,local_158,uStack_ac,local_a8);
        if (cVar4 == '\0') {
          local_180 = 2;
          uStack_178 = 0;
          local_168 = "default";
          local_170 = 0;
          pQVar9 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
          uVar13 = QMetaObject::className(pQVar9);
          pQVar9 = (QMetaObject *)(**(code **)*param_2)(param_2);
          uVar14 = QMetaObject::className(pQVar9);
          QMessageLogger::warning
                    ((char *)&local_180,
                     "QObject::connect: Incompatible sender/receiver arguments\n        %s::%s --> %s::%s"
                     ,uVar13,local_1e8,uVar14,local_1f0);
          goto LAB_002e6d00;
        }
        if (param_6 == 2) {
          if (0x1ffffffffffffffe < (ulong)(long)(local_15c + 1)) {
                    /* try { // try from 002e6c10 to 002e6c13 has its CatchHandler @ 002e6c14 */
            uVar13 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 002e6994 with catch @ 002e6c14
                       catch() { ... } // from try @ 002e6c10 with catch @ 002e6c14
                       catch() { ... } // from try @ 002e6d48 with catch @ 002e6c14 */
            FUN_00198484(&local_1a0);
            FUN_002d3318(local_b0);
            FUN_00198484(&local_1a8);
            FUN_00198484(&local_1b8);
            FUN_002d3318(auStack_160);
            FUN_00198484(&local_1c8);
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar13);
          }
          uVar15 = (long)(local_15c + 1) * 4;
          pvVar16 = operator_new__(uVar15);
          local_1d8 = local_158;
          lVar18 = 0;
          piVar3 = local_1d8;
          do {
            local_1d8 = piVar3;
            if (local_15c <= (int)lVar18) {
              *(undefined4 *)((long)pvVar16 + (uVar15 - 4)) = 0;
              goto LAB_002e6d24;
            }
            iVar7 = *local_1d8;
            if (iVar7 == 0) {
                    /* try { // try from 002e6c58 to 002e6c5b has its CatchHandler @ 002e6dcc */
              FUN_002d310c((QByteArray *)&local_180,local_1d8);
                    /* try { // try from 002e6c64 to 002e6c67 has its CatchHandler @ 002e6d50 */
              cVar4 = QByteArray::endsWith((QByteArray *)&local_180,'*');
              FUN_00198484((QByteArray *)&local_180);
              if (cVar4 != '\0') {
                iVar7 = 0x1f;
                goto LAB_002e6bc8;
              }
                    /* try { // try from 002e6c90 to 002e6c93 has its CatchHandler @ 002e6dcc */
              FUN_002d310c((QByteArray *)&local_180,local_1d8);
                    /* try { // try from 002e6c98 to 002e6c9b has its CatchHandler @ 002e6d68 */
              uVar8 = QMetaType::type((QByteArray *)&local_180);
              *(undefined4 *)((long)pvVar16 + lVar18 * 4) = uVar8;
              FUN_00198484((QByteArray *)&local_180);
            }
            else {
LAB_002e6bc8:
              *(int *)((long)pvVar16 + lVar18 * 4) = iVar7;
            }
            lVar1 = lVar18 * 4;
            lVar18 = lVar18 + 1;
            piVar3 = local_1d8 + 4;
          } while (*(int *)((long)pvVar16 + lVar1) != 0);
          local_180 = 2;
          uStack_178 = 0;
          local_168 = "default";
          local_170 = 0;
                    /* try { // try from 002e6c08 to 002e6c0b has its CatchHandler @ 002e6dcc */
          FUN_002d310c(&local_188,local_1d8);
          lVar18 = (long)local_188 + *(long *)(local_188 + 4);
                    /* try { // try from 002e6cc4 to 002e6cc7 has its CatchHandler @ 002e6d80 */
          FUN_002d310c(&local_190,local_1d8);
                    /* try { // try from 002e6ce4 to 002e6ce7 has its CatchHandler @ 002e6d6c */
          QMessageLogger::warning
                    ((char *)&local_180,
                     "QObject::connect: Cannot queue arguments of type \'%s\'\n(Make sure \'%s\' is registered using qRegisterMetaType().)"
                     ,lVar18,local_190 + *(long *)(local_190 + 0x10));
          FUN_00198484(&local_190);
          FUN_00198484(&local_188);
          operator_delete__(pvVar16);
          goto LAB_002e6d00;
        }
        pvVar16 = (void *)0x0;
LAB_002e6d24:
                    /* try { // try from 002e6d48 to 002e6d4b has its CatchHandler @ 002e6c14 */
        uVar13 = FUN_002e644c(this,iVar5 + iVar6,local_1c0,param_2,uVar12,local_198,param_6,pvVar16)
        ;
        *param_1_00 = uVar13;
        local_180 = 0;
        QMetaObject::Connection::~Connection((Connection *)&local_180);
      }
      else {
        if ((uint)local_1d8 == 2) {
          auVar20 = thunk_FUN_002ce8ac(&local_198,&local_1a0,uStack_ac,local_a8);
          goto LAB_002e69e4;
        }
        uVar12 = 0xffffffff;
LAB_002e69ec:
        local_198 = auVar19._0_8_;
        QMetaObject::normalizedSignature((QMetaObject *)(param_3 + 1),auVar19._8_8_);
        puVar2 = local_1a8;
        local_1a8 = local_188;
        local_188 = puVar2;
        FUN_00198484(&local_188);
        local_1f0 = (byte *)((long)local_1a8 + *(long *)(local_1a8 + 4));
        FUN_002e9678(local_b0);
        FUN_002cec60(&local_180,local_1f0,local_b0);
        uVar13 = local_1a0;
        local_1a0 = local_180;
        local_180 = uVar13;
        FUN_00198484(&local_180);
        local_198 = (**(code **)*param_2)(param_2);
        if ((uint)local_1d8 == 1) {
          uVar12 = thunk_FUN_002ce954(&local_198,&local_1a0,uStack_ac,local_a8);
LAB_002e6ac4:
          uVar12 = uVar12 & 0xffffffff;
        }
        else if ((uint)local_1d8 == 2) {
          uVar12 = thunk_FUN_002ce8ac(&local_198,&local_1a0,uStack_ac,local_a8);
          goto LAB_002e6ac4;
        }
        if (-1 < (int)uVar12) goto LAB_002e6ae0;
        FUN_002e19a4(param_2,param_3,"connect");
        FUN_002e2a60("connect",this,param_2);
LAB_002e6d00:
        *param_1_00 = 0;
      }
      FUN_00198484(&local_1a0);
      FUN_002d3318(local_b0);
    }
    else {
      *param_1_00 = 0;
    }
    FUN_00198484(&local_1a8);
  }
  FUN_00198484(&local_1b8);
  FUN_002d3318(auStack_160);
LAB_002e67b8:
  FUN_00198484(&local_1c8);
  return param_1_00;
}

