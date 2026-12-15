// 功能：功能未能确认；可见对 qt_metatype_id、QMetaObject::className 的调用。
// rea decompile_all
// name: FUN_005e6198
// address: 0x5e6198
// body: available
// range: 0x5e6198-0x5e8257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e6198(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  char *pcVar8;
  size_t sVar9;
  undefined8 local_2c8;
  QArrayData *local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  QArrayData *local_220;
  QArrayData *local_218;
  QArrayData *local_210;
  QArrayData *local_208;
  QArrayData *local_200;
  QArrayData *local_1f8;
  QArrayData *local_1f0;
  QArrayData *local_1e8;
  QArrayData *local_1e0;
  QArrayData *local_1d8;
  QArrayData *local_1d0;
  QArrayData *local_1c8;
  QArrayData *local_1c0;
  QArrayData *local_1b8;
  QArrayData *local_1b0;
  QArrayData *local_1a8;
  QArrayData *local_1a0;
  QArrayData *local_198;
  QArrayData *local_190;
  QArrayData *local_188;
  QArrayData *local_180;
  QArrayData *local_178;
  QVariant aQStack_170 [16];
  QVariant aQStack_160 [16];
  QVariant aQStack_150 [16];
  QVariant aQStack_140 [16];
  QVariant aQStack_130 [16];
  QVariant aQStack_120 [16];
  QVariant aQStack_110 [16];
  QVariant aQStack_100 [16];
  QVariant aQStack_f0 [16];
  QVariant aQStack_e0 [16];
  QVariant aQStack_d0 [16];
  QVariant aQStack_c0 [16];
  QVariant aQStack_b0 [16];
  QVariant aQStack_a0 [16];
  QVariant aQStack_90 [16];
  QVariant aQStack_80 [16];
  QVariant aQStack_70 [16];
  QVariant aQStack_60 [16];
  QVariant aQStack_50 [16];
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [16];
  undefined8 local_20 [2];
  QArrayData *local_10 [2];
  
  local_20[0] = FUN_005fd0c8();
  iVar6 = QMetaTypeIdQObject<DebugMessageController*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<DebugMessageController*,8>::qt_metatype_id()::metatype_id == 0) {
    pcVar8 = (char *)QMetaObject::className();
    local_10[0] = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7e3c to 005e7e77 has its CatchHandler @ 005e86b8 */
      QByteArray::reallocData(local_10,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)local_10);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (local_10,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<DebugMessageController*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<DebugMessageController*,true>::
                       Construct,8,0x10c,&DebugMessageController::staticMetaObject);
    QMetaTypeIdQObject<DebugMessageController*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_10[0] == 0) {
LAB_005e7eb0:
      QArrayData::deallocate(local_10[0],1,8);
    }
    else if (*(int *)local_10[0] != -1) {
      do {
        iVar3 = *(int *)local_10[0];
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
        if (bVar4) {
          *(int *)local_10[0] = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7eb0;
    }
  }
  QVariant::QVariant(aQStack_170,iVar6,(QVariant *)local_20,1);
                    /* try { // try from 005e61f8 to 005e61fb has its CatchHandler @ 005e8258 */
  local_2c8 = QString::fromAscii_helper("debugMode",9);
                    /* try { // try from 005e6208 to 005e6263 has its CatchHandler @ 005e848c */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_2c8,aQStack_170);
  if (((CarIconController::getInstance()::instance & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 005e7dc8 to 005e7dcb has its CatchHandler @ 005e8360 */
    FUN_005eabf8(CarIconController::getInstance()::instance,0);
    __cxa_guard_release(&CarIconController::getInstance()::instance);
    __cxa_atexit(CarIconController::~CarIconController,CarIconController::getInstance()::instance,
                 &DAT_0100fdd0);
  }
  local_10[0] = (QArrayData *)CarIconController::getInstance()::instance;
  iVar6 = QMetaTypeIdQObject<CarIconController*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<CarIconController*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7cf0 to 005e7cf3 has its CatchHandler @ 005e848c */
    pcVar8 = (char *)QMetaObject::className();
    local_220 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7d34 to 005e7d6f has its CatchHandler @ 005e8640 */
      QByteArray::reallocData(&local_220,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_220);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_220,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<CarIconController*,true>::Destruct
                       ,QtMetaTypePrivate::QMetaTypeFunctionHelper<CarIconController*,true>::
                        Construct,8,0x10c,&CarIconController::staticMetaObject);
    QMetaTypeIdQObject<CarIconController*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_220 == 0) {
LAB_005e7da8:
      QArrayData::deallocate(local_220,1,8);
    }
    else if (*(int *)local_220 != -1) {
      do {
        iVar3 = *(int *)local_220;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_220,0x10);
        if (bVar4) {
          *(int *)local_220 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7da8;
    }
  }
  QVariant::QVariant(aQStack_160,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6270 to 005e6273 has its CatchHandler @ 005e8484 */
  local_2c0 = (QArrayData *)QString::fromAscii_helper("carIcon",7);
                    /* try { // try from 005e6280 to 005e62c3 has its CatchHandler @ 005e8378 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,&local_2c0,aQStack_160);
  local_10[0] = (QArrayData *)FUN_005fccb0();
  iVar6 = QMetaTypeIdQObject<InputKeyConfig*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<InputKeyConfig*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7c20 to 005e7c23 has its CatchHandler @ 005e8378 */
    pcVar8 = (char *)QMetaObject::className();
    local_218 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7c64 to 005e7c9f has its CatchHandler @ 005e86a8 */
      QByteArray::reallocData(&local_218,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_218);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_218,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<InputKeyConfig*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<InputKeyConfig*,true>::Construct,8
                       ,0x10c,&InputKeyConfig::staticMetaObject);
    QMetaTypeIdQObject<InputKeyConfig*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_218 == 0) {
LAB_005e7cd8:
      QArrayData::deallocate(local_218,1,8);
    }
    else if (*(int *)local_218 != -1) {
      do {
        iVar3 = *(int *)local_218;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_218,0x10);
        if (bVar4) {
          *(int *)local_218 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7cd8;
    }
  }
  QVariant::QVariant(aQStack_150,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e62d0 to 005e62d3 has its CatchHandler @ 005e84bc */
  local_2b8 = QString::fromAscii_helper("inputKeyConfig",0xe);
                    /* try { // try from 005e62e0 to 005e6323 has its CatchHandler @ 005e84b4 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_2b8,aQStack_150);
  local_10[0] = (QArrayData *)FUN_005c1ec8();
  iVar6 = QMetaTypeIdQObject<Ate*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<Ate*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7b50 to 005e7b53 has its CatchHandler @ 005e84b4 */
    pcVar8 = (char *)QMetaObject::className();
    local_210 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7b94 to 005e7bcf has its CatchHandler @ 005e8670 */
      QByteArray::reallocData(&local_210,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_210);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_210,QtMetaTypePrivate::QMetaTypeFunctionHelper<Ate*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<Ate*,true>::Construct,8,0x10c,
                       &Ate::staticMetaObject);
    QMetaTypeIdQObject<Ate*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_210 == 0) {
LAB_005e7c08:
      QArrayData::deallocate(local_210,1,8);
    }
    else if (*(int *)local_210 != -1) {
      do {
        iVar3 = *(int *)local_210;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_210,0x10);
        if (bVar4) {
          *(int *)local_210 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7c08;
    }
  }
  QVariant::QVariant(aQStack_140,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6330 to 005e6333 has its CatchHandler @ 005e8370 */
  local_2b0 = QString::fromAscii_helper("ate",3);
                    /* try { // try from 005e6340 to 005e6383 has its CatchHandler @ 005e849c */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_2b0,aQStack_140);
  local_10[0] = (QArrayData *)FUN_00632090();
  iVar6 = QMetaTypeIdQObject<PasswordUnlockData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<PasswordUnlockData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7a80 to 005e7a83 has its CatchHandler @ 005e849c */
    pcVar8 = (char *)QMetaObject::className();
    local_208 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7ac4 to 005e7aff has its CatchHandler @ 005e8504 */
      QByteArray::reallocData(&local_208,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_208);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_208,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<PasswordUnlockData*,true>::
                       Destruct,QtMetaTypePrivate::QMetaTypeFunctionHelper<PasswordUnlockData*,true>
                                ::Construct,8,0x10c,&PasswordUnlockData::staticMetaObject);
    QMetaTypeIdQObject<PasswordUnlockData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_208 == 0) {
LAB_005e7b38:
      QArrayData::deallocate(local_208,1,8);
    }
    else if (*(int *)local_208 != -1) {
      do {
        iVar3 = *(int *)local_208;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_208,0x10);
        if (bVar4) {
          *(int *)local_208 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7b38;
    }
  }
  QVariant::QVariant(aQStack_130,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6390 to 005e6393 has its CatchHandler @ 005e84ac */
  local_2a8 = QString::fromAscii_helper("passwordunlock",0xe);
                    /* try { // try from 005e63a0 to 005e63e3 has its CatchHandler @ 005e84a4 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_2a8,aQStack_130);
  local_10[0] = (QArrayData *)FUN_005fae70();
  iVar6 = QMetaTypeIdQObject<PowerController*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<PowerController*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e79b0 to 005e79b3 has its CatchHandler @ 005e84a4 */
    pcVar8 = (char *)QMetaObject::className();
    local_200 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e79f4 to 005e7a2f has its CatchHandler @ 005e8650 */
      QByteArray::reallocData(&local_200,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_200);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_200,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<PowerController*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<PowerController*,true>::Construct,
                       8,0x10c,&PowerController::staticMetaObject);
    QMetaTypeIdQObject<PowerController*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_200 == 0) {
LAB_005e7a68:
      QArrayData::deallocate(local_200,1,8);
    }
    else if (*(int *)local_200 != -1) {
      do {
        iVar3 = *(int *)local_200;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_200,0x10);
        if (bVar4) {
          *(int *)local_200 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7a68;
    }
  }
  QVariant::QVariant(aQStack_120,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e63f0 to 005e63f3 has its CatchHandler @ 005e8494 */
  local_2a0 = QString::fromAscii_helper("powercontroller",0xf);
                    /* try { // try from 005e6400 to 005e6443 has its CatchHandler @ 005e8570 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_2a0,aQStack_120);
  local_10[0] = (QArrayData *)FUN_006222d8();
  iVar6 = QMetaTypeIdQObject<ChargeData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<ChargeData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e78e0 to 005e78e3 has its CatchHandler @ 005e8570 */
    pcVar8 = (char *)QMetaObject::className();
    local_1f8 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7924 to 005e795f has its CatchHandler @ 005e84f4 */
      QByteArray::reallocData(&local_1f8,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_1f8);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1f8,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<ChargeData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<ChargeData*,true>::Construct,8,
                       0x10c,&ChargeData::staticMetaObject);
    QMetaTypeIdQObject<ChargeData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1f8 == 0) {
LAB_005e7998:
      QArrayData::deallocate(local_1f8,1,8);
    }
    else if (*(int *)local_1f8 != -1) {
      do {
        iVar3 = *(int *)local_1f8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1f8,0x10);
        if (bVar4) {
          *(int *)local_1f8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7998;
    }
  }
  QVariant::QVariant(aQStack_110,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6450 to 005e6453 has its CatchHandler @ 005e8560 */
  local_298 = QString::fromAscii_helper("chargedata",10);
                    /* try { // try from 005e6460 to 005e64a3 has its CatchHandler @ 005e8558 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_298,aQStack_110);
  local_10[0] = (QArrayData *)FUN_0063bc88();
  iVar6 = QMetaTypeIdQObject<VehichleData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<VehichleData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7810 to 005e7813 has its CatchHandler @ 005e8558 */
    pcVar8 = (char *)QMetaObject::className();
    local_1f0 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7854 to 005e788f has its CatchHandler @ 005e8660 */
      QByteArray::reallocData(&local_1f0,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1f0);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1f0,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<VehichleData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<VehichleData*,true>::Construct,8,
                       0x10c,&VehichleData::staticMetaObject);
    QMetaTypeIdQObject<VehichleData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1f0 == 0) {
LAB_005e78c8:
      QArrayData::deallocate(local_1f0,1,8);
    }
    else if (*(int *)local_1f0 != -1) {
      do {
        iVar3 = *(int *)local_1f0;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1f0,0x10);
        if (bVar4) {
          *(int *)local_1f0 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e78c8;
    }
  }
  QVariant::QVariant(aQStack_100,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e64b0 to 005e64b3 has its CatchHandler @ 005e8568 */
  local_290 = QString::fromAscii_helper("vehichled",9);
                    /* try { // try from 005e64bc to 005e64ff has its CatchHandler @ 005e85a0 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_290,aQStack_100);
  local_10[0] = (QArrayData *)FUN_00601328();
  iVar6 = QMetaTypeIdQObject<ScreenController*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<ScreenController*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7740 to 005e7743 has its CatchHandler @ 005e85a0 */
    pcVar8 = (char *)QMetaObject::className();
    local_1e8 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7784 to 005e77bf has its CatchHandler @ 005e84c4 */
      QByteArray::reallocData(&local_1e8,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1e8);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1e8,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<ScreenController*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<ScreenController*,true>::Construct
                       ,8,0x10c,&ScreenController::staticMetaObject);
    QMetaTypeIdQObject<ScreenController*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1e8 == 0) {
LAB_005e77f8:
      QArrayData::deallocate(local_1e8,1,8);
    }
    else if (*(int *)local_1e8 != -1) {
      do {
        iVar3 = *(int *)local_1e8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1e8,0x10);
        if (bVar4) {
          *(int *)local_1e8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e77f8;
    }
  }
  QVariant::QVariant(aQStack_f0,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e650c to 005e650f has its CatchHandler @ 005e85b0 */
  local_288 = QString::fromAscii_helper("screenController",0x10);
                    /* try { // try from 005e651c to 005e655f has its CatchHandler @ 005e85a8 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_288,aQStack_f0);
  local_10[0] = (QArrayData *)FUN_00636ad0();
  iVar6 = QMetaTypeIdQObject<SettingData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<SettingData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7670 to 005e7673 has its CatchHandler @ 005e85a8 */
    pcVar8 = (char *)QMetaObject::className();
    local_1e0 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e76b4 to 005e76ef has its CatchHandler @ 005e8524 */
      QByteArray::reallocData(&local_1e0,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1e0);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1e0,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<SettingData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<SettingData*,true>::Construct,8,
                       0x10c,&SettingData::staticMetaObject);
    QMetaTypeIdQObject<SettingData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1e0 == 0) {
LAB_005e7728:
      QArrayData::deallocate(local_1e0,1,8);
    }
    else if (*(int *)local_1e0 != -1) {
      do {
        iVar3 = *(int *)local_1e0;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1e0,0x10);
        if (bVar4) {
          *(int *)local_1e0 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7728;
    }
  }
  QVariant::QVariant(aQStack_e0,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e656c to 005e656f has its CatchHandler @ 005e8598 */
  local_280 = QString::fromAscii_helper("settingdata",0xb);
                    /* try { // try from 005e657c to 005e65bf has its CatchHandler @ 005e8638 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_280,aQStack_e0);
  local_10[0] = (QArrayData *)FUN_00646bc0();
  iVar6 = QMetaTypeIdQObject<VehicleControllerSettingData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<VehicleControllerSettingData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e75a0 to 005e75a3 has its CatchHandler @ 005e8638 */
    pcVar8 = (char *)QMetaObject::className();
    local_1d8 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e75e4 to 005e761f has its CatchHandler @ 005e86cc */
      QByteArray::reallocData(&local_1d8,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1d8);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1d8,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<VehicleControllerSettingData*,true>::Destruct,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<VehicleControllerSettingData*,true>::Construct,8,
                       0x10c,&VehicleControllerSettingData::staticMetaObject);
    QMetaTypeIdQObject<VehicleControllerSettingData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1d8 == 0) {
LAB_005e7658:
      QArrayData::deallocate(local_1d8,1,8);
    }
    else if (*(int *)local_1d8 != -1) {
      do {
        iVar3 = *(int *)local_1d8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1d8,0x10);
        if (bVar4) {
          *(int *)local_1d8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7658;
    }
  }
  QVariant::QVariant(aQStack_d0,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e65cc to 005e65cf has its CatchHandler @ 005e85c0 */
  local_278 = QString::fromAscii_helper("vehicleControllerSetting",0x18);
                    /* try { // try from 005e65dc to 005e661f has its CatchHandler @ 005e85b8 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_278,aQStack_d0);
  local_10[0] = (QArrayData *)FUN_0060c268();
  iVar6 = QMetaTypeIdQObject<BtConnectData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<BtConnectData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e74d0 to 005e74d3 has its CatchHandler @ 005e85b8 */
    pcVar8 = (char *)QMetaObject::className();
    local_1d0 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7514 to 005e754f has its CatchHandler @ 005e8514 */
      QByteArray::reallocData(&local_1d0,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1d0);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1d0,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnectData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnectData*,true>::Construct,8,
                       0x10c,&BtConnectData::staticMetaObject);
    QMetaTypeIdQObject<BtConnectData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1d0 == 0) {
LAB_005e7588:
      QArrayData::deallocate(local_1d0,1,8);
    }
    else if (*(int *)local_1d0 != -1) {
      do {
        iVar3 = *(int *)local_1d0;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1d0,0x10);
        if (bVar4) {
          *(int *)local_1d0 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7588;
    }
  }
  QVariant::QVariant(aQStack_c0,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e662c to 005e666f has its CatchHandler @ 005e85c8 */
  FUN_005e9ef8((QString *)&local_290,"btconnectdata");
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_290,aQStack_c0);
  local_10[0] = (QArrayData *)FUN_0062d5e8();
  iVar6 = QMetaTypeIdQObject<NotifyData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<NotifyData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7400 to 005e7403 has its CatchHandler @ 005e85c8 */
    pcVar8 = (char *)QMetaObject::className();
    local_1c8 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7444 to 005e747f has its CatchHandler @ 005e84e4 */
      QByteArray::reallocData(&local_1c8,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1c8);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1c8,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<NotifyData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<NotifyData*,true>::Construct,8,
                       0x10c,&NotifyData::staticMetaObject);
    QMetaTypeIdQObject<NotifyData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1c8 == 0) {
LAB_005e74b8:
      QArrayData::deallocate(local_1c8,1,8);
    }
    else if (*(int *)local_1c8 != -1) {
      do {
        iVar3 = *(int *)local_1c8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1c8,0x10);
        if (bVar4) {
          *(int *)local_1c8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e74b8;
    }
  }
  QVariant::QVariant(aQStack_b0,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e667c to 005e66bf has its CatchHandler @ 005e8580 */
  FUN_005e9ef8((QString *)&local_290,"notifydata");
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_290,aQStack_b0);
  local_270 = FUN_00643f50();
  iVar6 = QMetaTypeIdQObject<VehicleControllerData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<VehicleControllerData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7330 to 005e7333 has its CatchHandler @ 005e8580 */
    pcVar8 = (char *)QMetaObject::className();
    local_1c0 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7374 to 005e73af has its CatchHandler @ 005e8534 */
      QByteArray::reallocData(&local_1c0,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1c0);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1c0,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<VehicleControllerData*,true>::
                       Destruct,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<VehicleControllerData*,true>::Construct,8,
                       0x10c,&VehicleControllerData::staticMetaObject);
    QMetaTypeIdQObject<VehicleControllerData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1c0 == 0) {
LAB_005e73e8:
      QArrayData::deallocate(local_1c0,1,8);
    }
    else if (*(int *)local_1c0 != -1) {
      do {
        iVar3 = *(int *)local_1c0;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1c0,0x10);
        if (bVar4) {
          *(int *)local_1c0 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e73e8;
    }
  }
  QVariant::QVariant(aQStack_a0,iVar6,&local_270,1);
                    /* try { // try from 005e66cc to 005e66cf has its CatchHandler @ 005e8578 */
  local_268 = QString::fromAscii_helper("vehicleController",0x11);
                    /* try { // try from 005e66dc to 005e671f has its CatchHandler @ 005e8444 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_268,aQStack_a0);
  local_10[0] = (QArrayData *)FUN_0061ae00();
  iVar6 = QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7260 to 005e7263 has its CatchHandler @ 005e8444 */
    pcVar8 = (char *)QMetaObject::className();
    local_1b8 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e72a4 to 005e72df has its CatchHandler @ 005e84d4 */
      QByteArray::reallocData(&local_1b8,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1b8);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1b8,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneData*,true>::Construct,8,
                       0x10c,&BtPhoneData::staticMetaObject);
    QMetaTypeIdQObject<BtPhoneData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1b8 == 0) {
LAB_005e7318:
      QArrayData::deallocate(local_1b8,1,8);
    }
    else if (*(int *)local_1b8 != -1) {
      do {
        iVar3 = *(int *)local_1b8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1b8,0x10);
        if (bVar4) {
          *(int *)local_1b8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7318;
    }
  }
  QVariant::QVariant(aQStack_90,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e672c to 005e672f has its CatchHandler @ 005e8454 */
  local_260 = QString::fromAscii_helper("btphonedata",0xb);
                    /* try { // try from 005e673c to 005e675f has its CatchHandler @ 005e844c */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_260,aQStack_90);
  local_258 = QString::fromAscii_helper("btmusicadata",0xc);
                    /* try { // try from 005e6764 to 005e6793 has its CatchHandler @ 005e8438 */
  local_10[0] = (QArrayData *)FUN_00617768();
  iVar6 = QMetaTypeIdQObject<BTMusicData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<BTMusicData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e7190 to 005e7193 has its CatchHandler @ 005e8438 */
    pcVar8 = (char *)QMetaObject::className();
    local_1b0 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e71d4 to 005e720f has its CatchHandler @ 005e826c */
      QByteArray::reallocData(&local_1b0,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1b0);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1b0,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BTMusicData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BTMusicData*,true>::Construct,8,
                       0x10c,&BTMusicData::staticMetaObject);
    QMetaTypeIdQObject<BTMusicData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1b0 == 0) {
LAB_005e7248:
      QArrayData::deallocate(local_1b0,1,8);
    }
    else if (*(int *)local_1b0 != -1) {
      do {
        iVar3 = *(int *)local_1b0;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1b0,0x10);
        if (bVar4) {
          *(int *)local_1b0 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7248;
    }
  }
  QVariant::QVariant(aQStack_80,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6798 to 005e67db has its CatchHandler @ 005e8590 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_258,aQStack_80);
  local_10[0] = (QArrayData *)FUN_00622910();
  iVar6 = QMetaTypeIdQObject<MessageCenterData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<MessageCenterData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e70c0 to 005e70c3 has its CatchHandler @ 005e8590 */
    pcVar8 = (char *)QMetaObject::className();
    local_1a8 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7104 to 005e713f has its CatchHandler @ 005e85fc */
      QByteArray::reallocData(&local_1a8,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1a8);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1a8,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<MessageCenterData*,true>::Destruct
                       ,QtMetaTypePrivate::QMetaTypeFunctionHelper<MessageCenterData*,true>::
                        Construct,8,0x10c,&MessageCenterData::staticMetaObject);
    QMetaTypeIdQObject<MessageCenterData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1a8 == 0) {
LAB_005e7178:
      QArrayData::deallocate(local_1a8,1,8);
    }
    else if (*(int *)local_1a8 != -1) {
      do {
        iVar3 = *(int *)local_1a8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1a8,0x10);
        if (bVar4) {
          *(int *)local_1a8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e7178;
    }
  }
  QVariant::QVariant(aQStack_70,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e67e8 to 005e680b has its CatchHandler @ 005e8404 */
  FUN_005e9ef8((QString *)&local_258,"message_center_data");
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_258,aQStack_70);
  local_250 = QString::fromAscii_helper("easyconnectdata",0xf);
                    /* try { // try from 005e6810 to 005e683f has its CatchHandler @ 005e83f4 */
  local_10[0] = (QArrayData *)FUN_005b9d18();
  iVar6 = QMetaTypeIdQObject<EasyConnectData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<EasyConnectData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e6ff0 to 005e6ff3 has its CatchHandler @ 005e83f4 */
    pcVar8 = (char *)QMetaObject::className();
    local_1a0 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e7034 to 005e706f has its CatchHandler @ 005e860c */
      QByteArray::reallocData(&local_1a0,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_1a0);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_1a0,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<EasyConnectData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<EasyConnectData*,true>::Construct,
                       8,0x10c,&EasyConnectData::staticMetaObject);
    QMetaTypeIdQObject<EasyConnectData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_1a0 == 0) {
LAB_005e70a8:
      QArrayData::deallocate(local_1a0,1,8);
    }
    else if (*(int *)local_1a0 != -1) {
      do {
        iVar3 = *(int *)local_1a0;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1a0,0x10);
        if (bVar4) {
          *(int *)local_1a0 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e70a8;
    }
  }
  QVariant::QVariant(aQStack_60,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6848 to 005e686b has its CatchHandler @ 005e8588 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_250,aQStack_60);
  local_248 = QString::fromAscii_helper("otaData",7);
                    /* try { // try from 005e6870 to 005e689f has its CatchHandler @ 005e8414 */
  local_10[0] = (QArrayData *)FUN_005bd2f8();
  iVar6 = QMetaTypeIdQObject<OtaData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<OtaData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e6f20 to 005e6f23 has its CatchHandler @ 005e8414 */
    pcVar8 = (char *)QMetaObject::className();
    local_198 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e6f64 to 005e6f9f has its CatchHandler @ 005e85e4 */
      QByteArray::reallocData(&local_198,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_198);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_198,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<OtaData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<OtaData*,true>::Construct,8,0x10c,
                       &OtaData::staticMetaObject);
    QMetaTypeIdQObject<OtaData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_198 == 0) {
LAB_005e6fd8:
      QArrayData::deallocate(local_198,1,8);
    }
    else if (*(int *)local_198 != -1) {
      do {
        iVar3 = *(int *)local_198;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_198,0x10);
        if (bVar4) {
          *(int *)local_198 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e6fd8;
    }
  }
  QVariant::QVariant(aQStack_50,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e68a8 to 005e68cb has its CatchHandler @ 005e8430 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_248,aQStack_50);
  local_240 = QString::fromAscii_helper("WifiData",8);
                    /* try { // try from 005e68d0 to 005e68ff has its CatchHandler @ 005e8424 */
  local_10[0] = (QArrayData *)FUN_0064b5b0();
  iVar6 = QMetaTypeIdQObject<WifiData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<WifiData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e6e50 to 005e6e53 has its CatchHandler @ 005e8424 */
    pcVar8 = (char *)QMetaObject::className();
    local_190 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e6e94 to 005e6ecf has its CatchHandler @ 005e85d0 */
      QByteArray::reallocData(&local_190,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_190);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_190,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiData*,true>::Construct,8,0x10c
                       ,&WifiData::staticMetaObject);
    QMetaTypeIdQObject<WifiData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_190 == 0) {
LAB_005e6f08:
      QArrayData::deallocate(local_190,1,8);
    }
    else if (*(int *)local_190 != -1) {
      do {
        iVar3 = *(int *)local_190;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_190,0x10);
        if (bVar4) {
          *(int *)local_190 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e6f08;
    }
  }
  QVariant::QVariant(aQStack_40,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6904 to 005e6927 has its CatchHandler @ 005e840c */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_240,aQStack_40);
  local_238 = QString::fromAscii_helper("theme",5);
                    /* try { // try from 005e692c to 005e695b has its CatchHandler @ 005e83e8 */
  local_10[0] = (QArrayData *)FUN_006499c8();
  iVar6 = QMetaTypeIdQObject<ThemeData*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<ThemeData*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e6d80 to 005e6d83 has its CatchHandler @ 005e83e8 */
    pcVar8 = (char *)QMetaObject::className();
    local_188 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e6dc4 to 005e6dff has its CatchHandler @ 005e8694 */
      QByteArray::reallocData(&local_188,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_188);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_188,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<ThemeData*,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<ThemeData*,true>::Construct,8,
                       0x10c,&ThemeData::staticMetaObject);
    QMetaTypeIdQObject<ThemeData*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_188 == 0) {
LAB_005e6e38:
      QArrayData::deallocate(local_188,1,8);
    }
    else if (*(int *)local_188 != -1) {
      do {
        iVar3 = *(int *)local_188;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_188,0x10);
        if (bVar4) {
          *(int *)local_188 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e6e38;
    }
  }
  QVariant::QVariant(aQStack_30,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e6960 to 005e6983 has its CatchHandler @ 005e8550 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_238,aQStack_30);
  local_230 = QString::fromAscii_helper("dialogM",7);
                    /* try { // try from 005e6988 to 005e69b3 has its CatchHandler @ 005e8544 */
  local_10[0] = (QArrayData *)FUN_005ea858();
  iVar6 = QMetaTypeIdQObject<App::Dialogmessagemanager*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<App::Dialogmessagemanager*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e6cb0 to 005e6cb3 has its CatchHandler @ 005e8544 */
    pcVar8 = (char *)QMetaObject::className();
    local_180 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e6cf4 to 005e6d2f has its CatchHandler @ 005e8624 */
      QByteArray::reallocData(&local_180,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_180);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_180,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<App::Dialogmessagemanager*,true>::
                       Destruct,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<App::Dialogmessagemanager*,true>::Construct,
                       8,0x10c,&App::Dialogmessagemanager::staticMetaObject);
    QMetaTypeIdQObject<App::Dialogmessagemanager*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_180 == 0) {
LAB_005e6d68:
      QArrayData::deallocate(local_180,1,8);
    }
    else if (*(int *)local_180 != -1) {
      do {
        iVar3 = *(int *)local_180;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_180,0x10);
        if (bVar4) {
          *(int *)local_180 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e6d68;
    }
  }
  QVariant::QVariant((QVariant *)local_20,iVar6,(QVariant *)local_10,1);
                    /* try { // try from 005e69b8 to 005e69db has its CatchHandler @ 005e8380 */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_230,(QVariant *)local_20);
  local_228 = QString::fromAscii_helper("player",6);
                    /* try { // try from 005e69e0 to 005e6a0b has its CatchHandler @ 005e8478 */
  local_180 = (QArrayData *)FUN_005fe278();
  iVar6 = QMetaTypeIdQObject<VideoPlayerController*,8>::qt_metatype_id()::metatype_id;
  if (QMetaTypeIdQObject<VideoPlayerController*,8>::qt_metatype_id()::metatype_id == 0) {
                    /* try { // try from 005e6bd8 to 005e6bdb has its CatchHandler @ 005e8478 */
    pcVar8 = (char *)QMetaObject::className();
    local_178 = (QArrayData *)&QArrayData::shared_null;
    sVar9 = strlen(pcVar8);
    uVar1 = (int)sVar9 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar9 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 005e6c1c to 005e6c5b has its CatchHandler @ 005e8680 */
      QByteArray::reallocData(&local_178,uVar2 + 1,1);
    }
    cVar5 = QByteArray::append((char *)&local_178);
    QByteArray::append(cVar5);
    iVar6 = QMetaType::registerNormalizedType
                      (&local_178,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<VideoPlayerController*,true>::
                       Destruct,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<VideoPlayerController*,true>::Construct,8,
                       0x10c,&VideoPlayerController::staticMetaObject);
    QMetaTypeIdQObject<VideoPlayerController*,8>::qt_metatype_id()::metatype_id = iVar6;
    if (*(int *)local_178 == 0) {
LAB_005e6c98:
      QArrayData::deallocate(local_178,1,8);
    }
    else if (*(int *)local_178 != -1) {
      do {
        iVar3 = *(int *)local_178;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_178,0x10);
        if (bVar4) {
          *(int *)local_178 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 == 0) goto LAB_005e6c98;
    }
  }
  QVariant::QVariant((QVariant *)local_10,iVar6,&local_180,1);
                    /* try { // try from 005e6a10 to 005e6a23 has its CatchHandler @ 005e845c */
  uVar7 = FUN_005ff358();
  FUN_005fec20(uVar7,(QString *)&local_228,(QVariant *)local_10);
  QVariant::~QVariant((QVariant *)local_10);
  QString::~QString((QString *)&local_228);
  QVariant::~QVariant((QVariant *)local_20);
  QString::~QString((QString *)&local_230);
  QVariant::~QVariant(aQStack_30);
  QString::~QString((QString *)&local_238);
  QVariant::~QVariant(aQStack_40);
  QString::~QString((QString *)&local_240);
  QVariant::~QVariant(aQStack_50);
  QString::~QString((QString *)&local_248);
  QVariant::~QVariant(aQStack_60);
  QString::~QString((QString *)&local_250);
  QVariant::~QVariant(aQStack_70);
  QVariant::~QVariant(aQStack_80);
  QString::~QString((QString *)&local_258);
  QString::~QString((QString *)&local_260);
  QVariant::~QVariant(aQStack_90);
  QString::~QString((QString *)&local_268);
  QVariant::~QVariant(aQStack_a0);
  QVariant::~QVariant(aQStack_b0);
  QVariant::~QVariant(aQStack_c0);
  QString::~QString((QString *)&local_278);
  QVariant::~QVariant(aQStack_d0);
  QString::~QString((QString *)&local_280);
  QVariant::~QVariant(aQStack_e0);
  QString::~QString((QString *)&local_288);
  QVariant::~QVariant(aQStack_f0);
  QString::~QString((QString *)&local_290);
  QVariant::~QVariant(aQStack_100);
  QString::~QString((QString *)&local_298);
  QVariant::~QVariant(aQStack_110);
  QString::~QString((QString *)&local_2a0);
  QVariant::~QVariant(aQStack_120);
  QString::~QString((QString *)&local_2a8);
  QVariant::~QVariant(aQStack_130);
  QString::~QString((QString *)&local_2b0);
  QVariant::~QVariant(aQStack_140);
  QString::~QString((QString *)&local_2b8);
  QVariant::~QVariant(aQStack_150);
  if (*(int *)local_2c0 != 0) {
    if (*(int *)local_2c0 == -1) goto LAB_005e6b84;
    do {
      iVar6 = *(int *)local_2c0;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_2c0,0x10);
      if (bVar4) {
        *(int *)local_2c0 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 != 0) goto LAB_005e6b84;
  }
  QArrayData::deallocate(local_2c0,2,8);
LAB_005e6b84:
  QVariant::~QVariant(aQStack_160);
  QString::~QString((QString *)&local_2c8);
  QVariant::~QVariant(aQStack_170);
  return;
}

