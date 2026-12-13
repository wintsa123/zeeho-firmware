// 功能：功能未能确认；可见对 indexOfMethod、normalizedSignature 的调用。
// rea decompile_all
// name: QMetaObject::invokeMethod
// address: 0x2d29e4
// body: available
// range: 0x2d29e4-0x2d2eaf inclusive
// range: 0x2d2ef0-0x2d2f37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::invokeMethod(QObject*, char const*, Qt::ConnectionType, QGenericReturnArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument) */

undefined1
QMetaObject::invokeMethod
          (undefined8 *param_1,char *param_2,undefined4 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20,
          undefined8 param_21,undefined8 param_22,undefined8 param_23,undefined8 param_24,
          undefined8 param_25,undefined8 param_26)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QMetaObject *this;
  char *pcVar5;
  undefined8 uVar6;
  char *extraout_x1;
  long lVar7;
  undefined1 auVar8 [16];
  undefined4 *local_2b8;
  QByteArray aQStack_2b0 [8];
  long local_2a8;
  char *local_2a0;
  undefined1 local_298 [16];
  undefined1 local_288 [16];
  undefined8 local_278;
  char *local_270;
  undefined8 local_268 [11];
  undefined1 auStack_210 [4];
  int local_20c;
  QMetaObject *local_208;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  FUN_002d321c(auStack_210,0);
  iVar3 = FUN_001b3718(param_2);
  if (0 < iVar3) {
                    /* try { // try from 002d2ad4 to 002d2c03 has its CatchHandler @ 002d2f50 */
    FUN_002d3440(auStack_210,param_2,iVar3);
    local_268[0] = CONCAT71(local_268[0]._1_7_,0x28);
    FUN_002d34b4(auStack_210,local_268);
    local_268[2] = param_10;
    lVar7 = 1;
    local_268[3] = param_12;
    local_268[4] = param_14;
    local_268[5] = param_16;
    local_268[6] = param_18;
    local_268[7] = param_20;
    local_268[1] = param_7;
    local_268[8] = param_22;
    local_268[9] = param_24;
    local_268[10] = param_26;
    local_268[0] = param_5;
    do {
      uVar6 = local_268[lVar7];
      iVar3 = FUN_001b3718(uVar6);
      if (iVar3 < 1) {
        if ((int)lVar7 == 1) {
          local_288[0] = 0x29;
          FUN_002d34b4(auStack_210,local_288);
          goto LAB_002d2ba0;
        }
        break;
      }
      FUN_002d3440(auStack_210,uVar6,iVar3);
      local_288[0] = 0x2c;
      FUN_002d34b4(auStack_210,local_288);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0xb);
    local_208[local_20c + -1] = (QMetaObject)0x29;
LAB_002d2ba0:
    local_288._0_8_ = local_288._0_8_ & 0xffffffffffffff00;
    FUN_002d34b4(auStack_210,local_288);
    this = (QMetaObject *)(**(code **)*param_1)(param_1);
    iVar3 = indexOfMethod(this,(char *)local_208);
    if (iVar3 < 0) {
      normalizedSignature(local_208,extraout_x1);
                    /* try { // try from 002d2c14 to 002d2c17 has its CatchHandler @ 002d2f38 */
      iVar3 = indexOfMethod(this,(char *)(local_288._0_8_ + *(long *)(local_288._0_8_ + 0x10)));
      FUN_00198484(local_288);
      if (-1 < iVar3) goto LAB_002d2c78;
    }
    else {
LAB_002d2c78:
                    /* try { // try from 002d2c7c to 002d2d3b has its CatchHandler @ 002d2f50 */
      iVar4 = methodCount(this);
      if (iVar3 < iVar4) {
        local_288 = method(this,iVar3);
        uVar1 = QMetaMethod::invoke(local_288,param_1,param_3,param_4,param_5,param_6,param_7);
        goto LAB_002d2f04;
      }
    }
    local_288._0_8_ = 2;
    local_288._8_8_ = 0;
    local_278 = 0;
    local_270 = "default";
                    /* try { // try from 002d2c44 to 002d2c47 has its CatchHandler @ 002d2f50 */
    uVar6 = className(this);
    local_2b8 = &QArrayData::shared_null;
                    /* try { // try from 002d2c70 to 002d2c73 has its CatchHandler @ 002d2ee8 */
    QByteArray::QByteArray(aQStack_2b0,param_2,-1);
    iVar3 = 0;
    while( true ) {
                    /* try { // try from 002d2d58 to 002d2dab has its CatchHandler @ 002d2ee0 */
      iVar4 = methodCount(this);
      if (iVar4 <= iVar3) break;
      auVar8 = method(this,iVar3);
      local_298 = auVar8;
      QMetaMethod::name();
      cVar2 = FUN_001984d0(&local_2a8,aQStack_2b0);
      FUN_00198484(&local_2a8);
      if (cVar2 != '\0') {
        QMetaMethod::methodSignature();
        iVar4 = *(int *)(local_2a8 + 4) + 5 + local_2b8[1];
                    /* try { // try from 002d2dcc to 002d2e43 has its CatchHandler @ 002d2eb0 */
        FUN_001e880c((QByteArray *)&local_2b8,iVar4);
        FUN_0019d338((QByteArray *)&local_2b8);
        local_2a0 = (char *)((long)local_2b8 + (long)(int)local_2b8[1] + *(long *)(local_2b8 + 4));
        for (pcVar5 = "    "; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
          *local_2a0 = *pcVar5;
          local_2a0 = local_2a0 + 1;
        }
        FUN_00261f38(&local_2a8,&local_2a0);
        *local_2a0 = '\n';
        local_2a0 = local_2a0 + 1;
        QByteArray::resize((QByteArray *)&local_2b8,iVar4);
        FUN_00198484(&local_2a8);
      }
      iVar3 = iVar3 + 1;
    }
    if (local_2b8[1] != 0) {
                    /* try { // try from 002d2e9c to 002d2eab has its CatchHandler @ 002d2ee0 */
      QByteArray::prepend((QByteArray *)&local_2b8,"\nCandidates are:\n");
      QByteArray::chop((QByteArray *)&local_2b8,1);
    }
    FUN_00198484(aQStack_2b0);
                    /* try { // try from 002d2e88 to 002d2e8b has its CatchHandler @ 002d2f44 */
    QMessageLogger::warning
              (local_288,"QMetaObject::invokeMethod: No such method %s::%s%s",uVar6,local_208,
               (long)local_2b8 + *(long *)(local_2b8 + 4));
    FUN_00198484((QByteArray *)&local_2b8);
  }
  uVar1 = 0;
LAB_002d2f04:
  FUN_002d3274(auStack_210);
  return uVar1;
}

