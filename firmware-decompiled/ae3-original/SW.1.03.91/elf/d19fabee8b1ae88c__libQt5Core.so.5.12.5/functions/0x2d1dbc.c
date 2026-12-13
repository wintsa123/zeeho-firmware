// 功能：功能未能确认；可见对 inherits、className 的调用。
// rea decompile_all
// name: QMetaObject::newInstance
// address: 0x2d1dbc
// body: available
// range: 0x2d1dbc-0x2d20ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::newInstance(QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument) const */

undefined8
QMetaObject::newInstance
          (QMetaObject *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,undefined8 param_18,undefined8 param_19,undefined8 param_20,
          undefined8 param_21,undefined8 param_22)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8 [10];
  undefined8 *local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  char local_210 [4];
  int iStack_20c;
  QMetaObject *local_208;
  undefined8 local_200;
  char *local_1f8;
  
  cVar1 = inherits(param_1,(QMetaObject *)QObject::staticMetaObject);
  if (cVar1 == '\0') {
    _local_210 = 2;
    local_208 = (QMetaObject *)0x0;
    local_200 = 0;
    local_1f8 = "default";
    uVar3 = className(param_1);
    QMessageLogger::warning
              (local_210,"QMetaObject::newInstance: type %s does not inherit QObject",uVar3);
    return 0;
  }
  pcVar4 = (char *)className(param_1);
  QByteArray::QByteArray((QByteArray *)&local_2c8,pcVar4,-1);
                    /* try { // try from 002d1f04 to 002d1f2f has its CatchHandler @ 002d2130 */
  iVar2 = QByteArray::lastIndexOf((QByteArray *)&local_2c8,':',-1);
  if (iVar2 != -1) {
    QByteArray::remove((QByteArray *)&local_2c8,0,iVar2 + 1);
  }
  FUN_002d321c(local_210,0);
                    /* try { // try from 002d1f48 to 002d205b has its CatchHandler @ 002d2128 */
  FUN_002d3440(local_210,local_2c8 + *(long *)(local_2c8 + 0x10),*(undefined4 *)(local_2c8 + 4));
  local_268 = (undefined8 *)CONCAT71(local_268._1_7_,0x28);
  FUN_002d34b4(local_210,&local_268);
  local_2b8[2] = param_7;
  local_2b8[3] = param_10;
  lVar6 = 0;
  local_2b8[4] = param_12;
  local_2b8[5] = param_14;
  local_2b8[6] = param_16;
  local_2b8[7] = param_18;
  local_2b8[0] = param_3;
  local_2b8[1] = param_5;
  local_2b8[8] = param_20;
  local_2b8[9] = param_22;
  do {
    uVar3 = local_2b8[lVar6];
    iVar2 = FUN_001b3718(uVar3);
    if (iVar2 < 1) {
      if ((int)lVar6 == 0) {
        local_268 = (undefined8 *)CONCAT71(local_268._1_7_,0x29);
        FUN_002d34b4(local_210,&local_268);
        goto LAB_002d200c;
      }
      break;
    }
    FUN_002d3440(local_210,uVar3,iVar2);
    local_268 = (undefined8 *)CONCAT71(local_268._1_7_,0x2c);
    FUN_002d34b4(local_210,&local_268);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 10);
  local_208[iStack_20c + -1] = (QMetaObject)0x29;
LAB_002d200c:
  local_268 = (undefined8 *)((ulong)local_268 & 0xffffffffffffff00);
  FUN_002d34b4(local_210,&local_268);
  auVar7 = indexOfConstructor(param_1,(char *)local_208);
  uVar5 = auVar7._0_8_;
  if (auVar7._0_4_ < 0) {
    normalizedSignature(local_208,auVar7._8_8_);
                    /* try { // try from 002d206c to 002d206f has its CatchHandler @ 002d2100 */
    uVar5 = indexOfConstructor(param_1,(char *)((long)local_268 + local_268[2]));
    FUN_00198484(&local_268);
    if (-1 < (int)uVar5) goto LAB_002d2098;
  }
  else {
LAB_002d2098:
    local_268 = &local_2c0;
    local_248 = param_9;
    local_240 = param_11;
    local_238 = param_13;
    local_230 = param_15;
    local_228 = param_17;
    local_220 = param_19;
    local_2c0 = 0;
    local_218 = param_21;
    uStack_260 = param_2;
    local_258 = param_4;
    uStack_250 = param_6;
                    /* try { // try from 002d20f0 to 002d20f3 has its CatchHandler @ 002d2128 */
    iVar2 = static_metacall(param_1,9,uVar5 & 0xffffffff,&local_268);
    if (iVar2 < 0) {
      uVar3 = local_2c0;
      goto LAB_002d2084;
    }
  }
  uVar3 = 0;
LAB_002d2084:
  FUN_002d3274(local_210);
  FUN_00198484((QByteArray *)&local_2c8);
  return uVar3;
}

