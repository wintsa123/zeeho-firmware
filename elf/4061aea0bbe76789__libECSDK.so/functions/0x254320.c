// 功能：LicenseManager：处理 LicenseResult。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::handleLicenseResult
// address: 0x254320
// body: available
// range: 0x254320-0x25587b inclusive
// range: 0x2559c4-0x255a23 inclusive
// range: 0x255a7c-0x255a8b inclusive
// range: 0x255ab8-0x255ac7 inclusive
// range: 0x255ad8-0x255aeb inclusive
// range: 0x255af4-0x255c33 inclusive
// range: 0x255c40-0x255ca7 inclusive
// range: 0x255cb0-0x255d27 inclusive
// range: 0x255d30-0x255d5f inclusive
// range: 0x255d74-0x255d87 inclusive
// range: 0x255d8c-0x255eaf inclusive
// range: 0x255eb4-0x255fbb inclusive
// range: 0x255fe0-0x256093 inclusive
// range: 0x2560a0-0x2561f7 inclusive
// range: 0x25621c-0x2563cb inclusive
// range: 0x2563d8-0x25642b inclusive
// range: 0x256440-0x25644f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002550b0) */
/* WARNING: Removing unreachable block (ram,0x002550c0) */
/* WARNING: Removing unreachable block (ram,0x0025495c) */
/* WARNING: Removing unreachable block (ram,0x0025496c) */
/* CarbitECSDK::LicenseManager::handleLicenseResult(std::shared_ptr<CarbitECSDK::AEvent> const&) */

void __thiscall
CarbitECSDK::LicenseManager::handleLicenseResult(LicenseManager *this,shared_ptr *param_1)

{
  int *piVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  string *psVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long *plVar8;
  long *plVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  Value *pVVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  long lVar17;
  size_t sVar18;
  long lVar19;
  long *plVar20;
  AEvent *this_00;
  int local_2ec;
  bool local_2b9;
  uint *local_2b8;
  long *local_2b0;
  undefined1 *local_2a8;
  undefined8 local_2a0;
  undefined1 local_298 [16];
  ulong *local_288;
  ulong local_280;
  ulong local_278 [2];
  undefined1 *local_268;
  undefined8 local_260;
  undefined1 local_258 [16];
  undefined1 *local_248;
  undefined8 local_240;
  undefined1 local_238 [16];
  ulong *local_228;
  size_t local_220;
  ulong local_218 [2];
  undefined1 *local_208 [2];
  undefined1 auStack_1f8 [16];
  ulong *local_1e8;
  size_t local_1e0;
  ulong local_1d8 [2];
  ulong *local_1c8;
  size_t local_1c0;
  ulong local_1b8;
  undefined8 uStack_1b0;
  ulong *local_1a8;
  undefined8 local_1a0;
  ulong local_198;
  undefined8 uStack_190;
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  ulong *local_138 [2];
  ulong auStack_128 [3];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 00254368 to 0025436b has its CatchHandler @ 00256528 */
  Json::Value::Value(aVStack_188,0);
                    /* try { // try from 0025437c to 0025437f has its CatchHandler @ 00256520 */
  Json::Value::Value(aVStack_160,0);
  local_288 = local_278;
  local_2a8 = local_298;
  local_268 = local_258;
  local_248 = local_238;
  local_228 = local_218;
  local_2b9 = false;
  local_2a0 = 0;
  local_298[0] = 0;
  local_280 = 0;
  local_278[0] = local_278[0] & 0xffffffffffffff00;
  local_260 = 0;
  local_258[0] = 0;
  local_240 = 0;
  local_238[0] = 0;
  local_220 = 0;
  local_218[0] = local_218[0] & 0xffffffffffffff00;
                    /* try { // try from 00254408 to 002544d7 has its CatchHandler @ 00256518 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getLicenseFields
            (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_2a8,(string *)&local_268)
  ;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_1e8,(ulong)*(uint *)(this + 0x128));
  uVar6 = local_278[0];
  puVar16 = local_288;
  if (local_1e8 == local_1d8) {
    if (local_1e0 != 0) {
      if (local_1e0 == 1) {
        *(undefined1 *)local_288 = (undefined1)local_1d8[0];
      }
      else {
        memcpy(local_288,local_1e8,local_1e0);
      }
    }
    *(undefined1 *)((long)local_288 + local_1e0) = 0;
    local_280 = local_1e0;
  }
  else {
    if (local_288 != local_278) {
      local_288 = local_1e8;
      local_280 = local_1e0;
      local_278[0] = local_1d8[0];
      if (puVar16 != (ulong *)0x0) {
        local_1e8 = puVar16;
        local_1d8[0] = uVar6;
        goto LAB_00254488;
      }
    }
    local_278[0] = local_1d8[0];
    local_280 = local_1e0;
    local_288 = local_1e8;
    local_1e8 = local_1d8;
  }
LAB_00254488:
  local_1e0 = 0;
  *(undefined1 *)local_1e8 = 0;
  if (local_1e8 != local_1d8) {
    operator_delete(local_1e8);
  }
  pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"id");
  local_1e8 = local_1d8;
  FUN_0024f5c8((string *)&local_1e8,".","");
                    /* try { // try from 002544e8 to 002544eb has its CatchHandler @ 002564b0 */
  puVar15 = (undefined8 *)
            std::__cxx11::string::_M_replace((string *)&local_1e8,0,0,(char *)local_288,local_280);
  local_1c8 = &local_1b8;
  if ((ulong *)*puVar15 == puVar15 + 2) {
    local_1b8 = puVar15[2];
    uStack_1b0 = puVar15[3];
  }
  else {
    local_1b8 = puVar15[2];
    local_1c8 = (ulong *)*puVar15;
  }
  local_1c0 = puVar15[1];
  *puVar15 = puVar15 + 2;
  puVar15[1] = 0;
  *(undefined1 *)(puVar15 + 2) = 0;
                    /* try { // try from 00254530 to 00254533 has its CatchHandler @ 002564cc */
  puVar15 = (undefined8 *)
            std::__cxx11::string::_M_append
                      ((string *)&local_1c8,*(char **)(this + 0x108),*(ulong *)(this + 0x110));
  local_1a8 = &local_198;
  if ((ulong *)*puVar15 == puVar15 + 2) {
    local_198 = puVar15[2];
    uStack_190 = puVar15[3];
  }
  else {
    local_198 = puVar15[2];
    local_1a8 = (ulong *)*puVar15;
  }
  local_1a0 = puVar15[1];
  *puVar15 = puVar15 + 2;
  puVar15[1] = 0;
  *(undefined1 *)(puVar15 + 2) = 0;
                    /* try { // try from 00254578 to 0025457b has its CatchHandler @ 002564e8 */
  Json::Value::Value((Value *)local_138,(string *)&local_1a8);
                    /* try { // try from 00254584 to 00254587 has its CatchHandler @ 00256504 */
  Json::Value::operator=(pVVar14,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
  if (local_1a8 != &local_198) {
    operator_delete(local_1a8);
  }
  if (local_1c8 != &local_1b8) {
    operator_delete(local_1c8);
  }
  if (local_1e8 != local_1d8) {
    operator_delete(local_1e8);
  }
                    /* try { // try from 002545d8 to 002545eb has its CatchHandler @ 00256518 */
  pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"queryType");
  Json::Value::Value((Value *)local_138,*(int *)(this + 0x130));
                    /* try { // try from 002545f4 to 002545f7 has its CatchHandler @ 00256468 */
  Json::Value::operator=(pVVar14,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
  local_138[0] = auStack_128;
  local_2b8 = (uint *)0x0;
  local_2b0 = (long *)0x0;
  this_00 = *(AEvent **)param_1;
                    /* try { // try from 00254628 to 0025462b has its CatchHandler @ 0025647c */
  FUN_0024f5c8((Value *)local_138,"result","");
                    /* try { // try from 00254638 to 0025463b has its CatchHandler @ 00256534 */
  cVar11 = AEvent::findABuffer(this_00,(string *)local_138,(shared_ptr *)&local_2b8);
  if (local_138[0] != auStack_128) {
    operator_delete(local_138[0]);
  }
  if (cVar11 == '\0') {
    ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to findABuffer of result");
  }
  else {
    lVar17 = *(long *)(local_2b8 + 2);
    if ((lVar17 == 0) || (*local_2b8 == 0)) {
                    /* try { // try from 00254688 to 002549eb has its CatchHandler @ 0025647c */
      ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: aPtr was invalid");
    }
    else {
      local_208[0] = auStack_1f8;
      FUN_0024f5c8((string *)local_208,lVar17,lVar17 + (ulong)*local_2b8);
                    /* try { // try from 002549fc to 00254b03 has its CatchHandler @ 00255aec */
      cVar11 = Json::Reader::parse((Reader *)local_110,(string *)local_208,aVStack_188,true);
      if (cVar11 == '\0') {
        ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: aPtr was invalid");
      }
      else {
        pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"isOk");
        cVar11 = Json::Value::isBool(pVVar14);
        if (cVar11 != '\0') {
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"errCode");
          cVar11 = Json::Value::isInt(pVVar14);
          if (cVar11 == '\0') {
            local_2ec = 0;
          }
          else {
            pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"errCode");
            local_2ec = Json::Value::asInt(pVVar14);
          }
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"errMsg");
          cVar11 = Json::Value::isString(pVVar14);
          if (cVar11 != '\0') {
            pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
            Json::Value::operator[](aVStack_188,"errMsg");
            Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00254b0c to 00254b0f has its CatchHandler @ 002564a8 */
            Json::Value::Value((Value *)local_138,(string *)&local_1a8);
                    /* try { // try from 00254b18 to 00254b1b has its CatchHandler @ 00256484 */
            Json::Value::operator=(pVVar14,(Value *)local_138);
            Json::Value::~Value((Value *)local_138);
            if (local_1a8 != &local_198) {
              operator_delete(local_1a8);
            }
          }
                    /* try { // try from 00254b44 to 00254c27 has its CatchHandler @ 00255aec */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"isLocalNetWork");
          cVar11 = Json::Value::isBool(pVVar14);
          if (cVar11 == '\0') {
LAB_00254f88:
            cVar11 = '\0';
          }
          else {
            pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"isLocalNetWork");
            cVar11 = Json::Value::asBool(pVVar14);
            if (cVar11 == '\0') goto LAB_00254f88;
            if (*(int *)(this + 0x38) == 0) {
              ecLog(1,1,"DEBUG",
                    "[LicenseManager]handleLicenseResult: mCurrentAuthType is EC_CAR_AUTH_TYPE_PXC, not do this job"
                   );
              goto LAB_00254a24;
            }
          }
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"client_set");
          cVar12 = Json::Value::isString(pVVar14);
          if (cVar12 != '\0') {
            Json::Value::operator[](aVStack_188,"client_set");
            Json::Value::asString_abi_cxx11_();
            uVar6 = local_218[0];
            puVar16 = local_228;
            if (local_1c8 == &local_1b8) {
              sVar18 = local_1c0;
              if (local_1c0 != 0) {
                if (local_1c0 == 1) {
                  *(undefined1 *)local_228 = (undefined1)local_1b8;
                  sVar18 = local_1c0;
                }
                else {
                  memcpy(local_228,local_1c8,local_1c0);
                  sVar18 = local_1c0;
                }
              }
              *(undefined1 *)((long)local_228 + sVar18) = 0;
              local_220 = sVar18;
            }
            else {
              local_228 = local_1c8;
              local_220 = local_1c0;
              if ((puVar16 == local_218) || (local_218[0] = local_1b8, puVar16 == (ulong *)0x0)) {
                local_218[0] = local_1b8;
                local_1c8 = &local_1b8;
              }
              else {
                local_1c8 = puVar16;
                local_1b8 = uVar6;
              }
            }
            local_1c0 = 0;
            *(undefined1 *)local_1c8 = 0;
            if (local_1c8 != &local_1b8) {
              operator_delete(local_1c8);
            }
            pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"client_set");
            Json::Value::Value((Value *)local_138,(string *)&local_228);
                    /* try { // try from 00254c30 to 00254c33 has its CatchHandler @ 0025643c */
            Json::Value::operator=(pVVar14,(Value *)local_138);
            Json::Value::~Value((Value *)local_138);
          }
                    /* try { // try from 00254c48 to 00254c8b has its CatchHandler @ 00255aec */
          pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"isOk");
          cVar12 = Json::Value::asBool(pVVar14);
          iVar13 = AEvent::getEventType(*(AEvent **)param_1);
          if (iVar13 == 0xe) {
            if (cVar12 == '\0') {
              if (local_2ec == -100) {
                    /* try { // try from 00255cb0 to 00255cb3 has its CatchHandler @ 00255aec */
                Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255cd4 to 00255cd7 has its CatchHandler @ 00255d28 */
                ecLog(1,1,"DEBUG",
                      "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT ECP_CERT_STATUS_NOT_NETWORK errCode=%d, errMsg=%s"
                      ,0xffffff9c,local_138[0]);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                this[0x100] = (LicenseManager)0x0;
                if (*(int *)(this + 0x38) == 0) {
                    /* try { // try from 00255d40 to 00255d5b has its CatchHandler @ 00255aec */
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::setCarUuidChecked
                            (Singleton<CarbitECSDK::ECContext>::sInstance,*(int *)(this + 0x128),
                             true);
                }
                if (*(int *)(this + 0x130) == 1) {
                    /* try { // try from 00255d10 to 00255d13 has its CatchHandler @ 00255aec */
                  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255d20 to 00255d23 has its CatchHandler @ 00255d2c */
                  reportLicenseAuthFail(this,-100,(string *)local_138);
                  goto LAB_00255098;
                }
              }
              else {
                    /* try { // try from 002550f8 to 002550fb has its CatchHandler @ 00255aec */
                Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0025511c to 0025511f has its CatchHandler @ 00255acc */
                ecLog(1,1,"DEBUG",
                      "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT false deleteUuidCheckLicense, then checkUuid, errCode=%d, errMsg=%s"
                      ,local_2ec,local_138[0]);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                    /* try { // try from 00255144 to 00255173 has its CatchHandler @ 00255aec */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                psVar5 = (string *)Singleton<CarbitECSDK::ECContext>::sInstance;
                local_1c8 = &local_1b8;
                FUN_0024f5c8((string *)&local_1c8,"carbit_license_","");
                    /* try { // try from 0025517c to 0025517f has its CatchHandler @ 00255ac8 */
                puVar15 = (undefined8 *)
                          std::__cxx11::string::_M_append
                                    ((string *)&local_1c8,(char *)local_288,local_280);
                local_1a8 = &local_198;
                if ((ulong *)*puVar15 == puVar15 + 2) {
                  local_198 = puVar15[2];
                  uStack_190 = puVar15[3];
                }
                else {
                  local_198 = puVar15[2];
                  local_1a8 = (ulong *)*puVar15;
                }
                local_1a0 = puVar15[1];
                *puVar15 = puVar15 + 2;
                puVar15[1] = 0;
                *(undefined1 *)(puVar15 + 2) = 0;
                    /* try { // try from 002551c4 to 002551c7 has its CatchHandler @ 00255ab4 */
                ECContext::getWorkspace(psVar5);
                    /* try { // try from 002551cc to 002551cf has its CatchHandler @ 00255a94 */
                deleteLicense((string *)local_138);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                if (local_1a8 != &local_198) {
                  operator_delete(local_1a8);
                }
                if (local_1c8 != &local_1b8) {
                  operator_delete(local_1c8);
                }
                    /* try { // try from 0025521c to 0025524b has its CatchHandler @ 00255aec */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                psVar5 = (string *)Singleton<CarbitECSDK::ECContext>::sInstance;
                local_1c8 = &local_1b8;
                FUN_0024f5c8((string *)&local_1c8,"carbit_clientSet_","");
                    /* try { // try from 00255254 to 00255257 has its CatchHandler @ 00255a8c */
                puVar15 = (undefined8 *)
                          std::__cxx11::string::_M_append
                                    ((string *)&local_1c8,(char *)local_288,local_280);
                local_1a8 = &local_198;
                if ((ulong *)*puVar15 == puVar15 + 2) {
                  local_198 = puVar15[2];
                  uStack_190 = puVar15[3];
                }
                else {
                  local_198 = puVar15[2];
                  local_1a8 = (ulong *)*puVar15;
                }
                local_1a0 = puVar15[1];
                *puVar15 = puVar15 + 2;
                puVar15[1] = 0;
                *(undefined1 *)(puVar15 + 2) = 0;
                    /* try { // try from 0025529c to 0025529f has its CatchHandler @ 00255a50 */
                ECContext::getWorkspace(psVar5);
                    /* try { // try from 002552a4 to 002552a7 has its CatchHandler @ 00256464 */
                deleteLicense((string *)local_138);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                if (local_1a8 != &local_198) {
                  operator_delete(local_1a8);
                }
                if (local_1c8 != &local_1b8) {
                  operator_delete(local_1c8);
                }
                    /* try { // try from 002552f4 to 0025530b has its CatchHandler @ 00255aec */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getClientSetInfo_abi_cxx11_();
                    /* try { // try from 00255324 to 00255327 has its CatchHandler @ 00256460 */
                iVar13 = checkUuid(this,(string *)(this + 0x108),(string *)&local_288,
                                   (string *)&local_2a8,(string *)local_138,&local_2b9);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                if (iVar13 != 0) {
                    /* try { // try from 0025535c to 00255377 has its CatchHandler @ 00255aec */
                  ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to checkUuid");
LAB_00255360:
                  this[0x100] = (LicenseManager)0x0;
                }
              }
              goto LAB_00254d34;
            }
            Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255398 to 0025539b has its CatchHandler @ 00255cac */
            ecLog(1,1,"DEBUG",
                  "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT true, pass check, code=%d, msg=%s"
                  ,local_2ec,local_138[0]);
            if (local_138[0] != auStack_128) {
              operator_delete(local_138[0]);
            }
            iVar13 = std::__cxx11::string::compare((string *)&local_228,"disable");
            if (iVar13 == 0) {
                    /* try { // try from 00255b0c to 00255b33 has its CatchHandler @ 00255aec */
              ecLog(1,3,&DAT_003e7808,
                    "[LicenseManager]handleLicenseResult:ET_CHECK_SN_RESULT, client set is disable")
              ;
              pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
              Json::Value::Value((Value *)local_138,"client disable, please contact the dealer");
                    /* try { // try from 00255b3c to 00255b3f has its CatchHandler @ 00255d88 */
              Json::Value::operator=(pVVar14,(Value *)local_138);
              Json::Value::~Value((Value *)local_138);
              if (local_220 != 0) {
                cVar12 = '\0';
                local_2ec = -0x65;
                goto LAB_00255b5c;
              }
              this[0x100] = (LicenseManager)0x0;
              local_2ec = -0x65;
            }
            else {
              if (local_220 == 0) {
                this[0x100] = (LicenseManager)0x0;
LAB_002553d4:
                    /* try { // try from 002553e0 to 002553f3 has its CatchHandler @ 00255aec */
                iVar13 = getSuccessCode(this,"CHECK");
                Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255400 to 00255403 has its CatchHandler @ 00256458 */
                reportLicenseAuthSuccess(this,iVar13,(string *)local_138);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                    /* try { // try from 00255428 to 00255493 has its CatchHandler @ 00255aec */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::setCarUuidChecked
                          (Singleton<CarbitECSDK::ECContext>::sInstance,*(int *)(this + 0x128),true)
                ;
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::setClientSetInfo
                          (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_228);
                goto LAB_00254d34;
              }
LAB_00255b5c:
                    /* try { // try from 00255b6c to 00255b8b has its CatchHandler @ 00255aec */
              std::call_once<void(&)()>
                        ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                         Singleton<CarbitECSDK::ECContext>::createInstance);
              psVar5 = (string *)Singleton<CarbitECSDK::ECContext>::sInstance;
              FUN_0024f6a8((string *)&local_1c8,"carbit_clientSet_");
                    /* try { // try from 00255b98 to 00255b9b has its CatchHandler @ 00255ca8 */
              std::operator+((string *)&local_1c8,(string *)&local_288);
                    /* try { // try from 00255ba8 to 00255bab has its CatchHandler @ 00255c38 */
              ECContext::getWorkspace(psVar5);
                    /* try { // try from 00255bbc to 00255bbf has its CatchHandler @ 00255c34 */
              cVar11 = writeClientSet((string *)local_138,(string *)(this + 0x108),
                                      (string *)&local_228,0);
              if (local_138[0] != auStack_128) {
                operator_delete(local_138[0]);
              }
              if (local_1a8 != &local_198) {
                operator_delete(local_1a8);
              }
              if (local_1c8 != &local_1b8) {
                operator_delete(local_1c8);
              }
              if (cVar11 == '\0') {
                    /* try { // try from 00255c58 to 00255c7f has its CatchHandler @ 00255aec */
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: write clientSet to file failed");
                pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                Json::Value::Value((Value *)local_138,"save clientSet file failed");
                    /* try { // try from 00255c88 to 00255c8b has its CatchHandler @ 00255d60 */
                Json::Value::operator=(pVVar14,(Value *)local_138);
                Json::Value::~Value((Value *)local_138);
                this[0x100] = (LicenseManager)0x0;
                local_2ec = -0x67;
              }
              else {
                this[0x100] = (LicenseManager)0x0;
                if (cVar12 != '\0') goto LAB_002553d4;
              }
            }
                    /* try { // try from 00255c1c to 00255c1f has its CatchHandler @ 00255aec */
            Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255c2c to 00255c2f has its CatchHandler @ 00255c3c */
            reportLicenseAuthFail(this,local_2ec,(string *)local_138);
            goto LAB_00255098;
          }
          if (iVar13 < 0xf) {
            if (iVar13 == 0xd) {
              if (cVar12 == '\0') {
                Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 002554b4 to 002554b7 has its CatchHandler @ 00255ad0 */
                ecLog(1,4,"ERROR",
                      "[LicenseManager]handleLicenseResult: ET_CHECK_CAR_UUID_RESULT errCode=%d, errMsg=%s, registerUuid"
                      ,local_2ec,local_138[0]);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                if (local_2ec == 0) {
                    /* try { // try from 00256344 to 00256397 has its CatchHandler @ 00255aec */
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: ET_CHECK_CAR_UUID_RESULT ECP_CERT_STATUS_NOT_VALID"
                       );
                  if (*(int *)(this + 0x38) == 1) {
                    ecLog(1,1,"DEBUG",
                          "[LicenseManager]handleLicenseResult:EC_CAR_AUTH_TYPE_CAR_LOCAL_NETWORK ,need regist by android phone , notify UI"
                         );
                    this[0x100] = (LicenseManager)0x0;
                    pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                    Json::Value::Value((Value *)local_138,"need register by android phone!");
                    /* try { // try from 002563a0 to 002563a3 has its CatchHandler @ 002563d4 */
                    Json::Value::operator=(pVVar14,(Value *)local_138);
                    Json::Value::~Value((Value *)local_138);
                    /* try { // try from 002563b4 to 002563b7 has its CatchHandler @ 00255aec */
                    Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 002563c4 to 002563c7 has its CatchHandler @ 002563d0 */
                    reportLicenseAuthFail(this,-2,(string *)local_138);
                    goto LAB_00255098;
                  }
                }
                else if (local_2ec == -100) {
                  this[0x100] = (LicenseManager)0x0;
                    /* try { // try from 002562bc to 002562e3 has its CatchHandler @ 00255aec */
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: ET_CHECK_CAR_UUID_RESULT ECP_CERT_STATUS_NOT_NETWORK,mCurrentAuthType=%d,mCurrentTransportType=%d"
                        ,*(undefined4 *)(this + 0x38),*(undefined4 *)(this + 300));
                  pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                  Json::Value::Value((Value *)local_138,
                                     "Please connect the Internet to verification the certificate");
                    /* try { // try from 002562ec to 002562ef has its CatchHandler @ 0025642c */
                  Json::Value::operator=(pVVar14,(Value *)local_138);
                  Json::Value::~Value((Value *)local_138);
                  if ((*(int *)(this + 0x38) == 1) && (*(int *)(this + 0x130) == 0)) {
                    /* try { // try from 002563ec to 00256417 has its CatchHandler @ 00255aec */
                    std::call_once<void(&)()>
                              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                               Singleton<CarbitECSDK::ECContext>::createInstance);
                    cVar11 = ECContext::checkNotNetWorkLicense
                                       (Singleton<CarbitECSDK::ECContext>::sInstance,
                                        *(undefined4 *)(this + 300));
                    if (cVar11 == '\0') {
                      Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00256424 to 00256427 has its CatchHandler @ 00256430 */
                      reportLicenseAuthFail(this,-100,(string *)local_138);
                      goto LAB_00255098;
                    }
                  }
                  else if (*(int *)(this + 0x130) == 1) {
                    /* try { // try from 00256318 to 0025631b has its CatchHandler @ 00255aec */
                    Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00256328 to 0025632b has its CatchHandler @ 002563cc */
                    reportLicenseAuthFail(this,-100,(string *)local_138);
                    goto LAB_00255098;
                  }
                  goto LAB_00254d34;
                }
                    /* try { // try from 002554f0 to 0025553f has its CatchHandler @ 00255aec */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                lVar17 = ECContext::getAuthentication(Singleton<CarbitECSDK::ECContext>::sInstance);
                if ((*(uint *)(lVar17 + 0xc04) & 2) != 0 && cVar11 == '\0') {
                    /* try { // try from 00256234 to 00256263 has its CatchHandler @ 00255aec */
                  ecLog(1,3,&DAT_003e7808,
                        "[LicenseManager]handleLicenseResult:ET_CHECK_CAR_UUID_RESULT , need register by android phone scan qrcode , notify UI"
                       );
                  this[0x100] = (LicenseManager)0x0;
                  pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                  Json::Value::Value((Value *)local_138,
                                     "need register by android phone scan qrcode !");
                    /* try { // try from 0025626c to 0025626f has its CatchHandler @ 00256438 */
                  Json::Value::operator=(pVVar14,(Value *)local_138);
                  Json::Value::~Value((Value *)local_138);
                    /* try { // try from 00256280 to 00256283 has its CatchHandler @ 00255aec */
                  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00256290 to 00256293 has its CatchHandler @ 00256434 */
                  reportLicenseAuthFail(this,-0x66,(string *)local_138);
                  goto LAB_00255098;
                }
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                ECContext::getClientSetInfo_abi_cxx11_();
                    /* try { // try from 00255558 to 0025555b has its CatchHandler @ 00256218 */
                iVar13 = registerUuid(this,(string *)(this + 0x108),(string *)&local_288,
                                      (string *)&local_2a8,(string *)&local_268,(string *)local_138)
                ;
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                if (iVar13 != 0) {
                    /* try { // try from 0025558c to 002555f7 has its CatchHandler @ 00255aec */
                  ecLog(1,4,"ERROR","[LicenseManager]handleLicenseResult: failed to registerUuid");
                  goto LAB_00255360;
                }
              }
              else {
                Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00254cac to 00254caf has its CatchHandler @ 00255ad4 */
                ecLog(1,1,"DEBUG",
                      "[LicenseManager]handleLicenseResult:ET_CHECK_CAR_UUID_RESULT, code=%d, msg=%s"
                      ,local_2ec,local_138[0]);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                iVar13 = std::__cxx11::string::compare((string *)&local_228,"disable");
                if (iVar13 == 0) {
                  ecLog(1,3,&DAT_003e7808,
                        "[LicenseManager]handleLicenseResult:ET_CHECK_CAR_UUID_RESULT, client set is disable"
                       );
                  pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                  Json::Value::Value((Value *)local_138,"client disable, please contact the dealer")
                  ;
                    /* try { // try from 002561c4 to 002561c7 has its CatchHandler @ 00256454 */
                  Json::Value::operator=(pVVar14,(Value *)local_138);
                  Json::Value::~Value((Value *)local_138);
                  this[0x100] = (LicenseManager)0x0;
                    /* try { // try from 002561e0 to 002561e3 has its CatchHandler @ 00255aec */
                  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 002561f0 to 002561f3 has its CatchHandler @ 00256450 */
                  reportLicenseAuthFail(this,-0x65,(string *)local_138);
                  goto LAB_00255098;
                }
                if (local_220 == 0) {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  ECContext::getClientSetInfo_abi_cxx11_();
                  std::__cxx11::string::operator=((string *)&local_228,(string *)local_138);
                  if (local_138[0] != auStack_128) {
                    operator_delete(local_138[0]);
                  }
                }
                else {
                    /* try { // try from 00254cf0 to 00254fd3 has its CatchHandler @ 00255aec */
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  lVar17 = ECContext::getAuthentication
                                     (Singleton<CarbitECSDK::ECContext>::sInstance);
                  if (*(char *)(lVar17 + 0x100c) != '\0') {
                    std::call_once<void(&)()>
                              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                               Singleton<CarbitECSDK::ECContext>::createInstance);
                    ECContext::getClientSetInfo_abi_cxx11_();
                    std::__cxx11::string::operator=((string *)&local_228,(string *)&local_1a8);
                    if (local_1a8 != &local_198) {
                      operator_delete(local_1a8);
                    }
                    if (local_220 == 0) {
                      ecLog(1,4,"ERROR",
                            "[LicenseManager]handleLicenseResult: error : local client set is invalid when need to force update client set"
                           );
                      goto LAB_00255360;
                    }
                  }
                }
                iVar13 = downloadUuidLicense(this,(string *)(this + 0x108),(string *)&local_288,
                                             (string *)&local_2a8,(string *)&local_268,
                                             (string *)&local_248,(string *)&local_228);
                if (iVar13 != 0) {
                    /* try { // try from 002560b8 to 002561bb has its CatchHandler @ 00255aec */
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: failed to sendDownloadCarUuidLicense")
                  ;
                  goto LAB_00255360;
                }
              }
            }
          }
          else if (iVar13 < 0x11) {
            iVar13 = AEvent::getEventType(*(AEvent **)param_1);
            pcVar2 = "DOWNLOAD";
            if (iVar13 == 0xf) {
              pcVar2 = "REGISTER";
            }
            Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00254ff8 to 00254ffb has its CatchHandler @ 00255a4c */
            ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult: %s, errCode=%d, errMsg=%s",
                  pcVar2,local_2ec,local_138[0]);
            if (local_138[0] != auStack_128) {
              operator_delete(local_138[0]);
            }
            this[0x100] = (LicenseManager)0x0;
            if (cVar12 != '\0') {
                    /* try { // try from 0025568c to 002556b3 has its CatchHandler @ 00255aec */
              pVVar14 = (Value *)Json::Value::operator[](aVStack_188,"license");
              cVar11 = Json::Value::isString(pVVar14);
              if (cVar11 != '\0') {
                Json::Value::operator[](aVStack_188,"license");
                Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002556d0 to 0025570b has its CatchHandler @ 00255a44 */
                ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult:write license to file, %s",
                      local_1e8);
                if (local_220 != 0) {
                  std::call_once<void(&)()>
                            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                             Singleton<CarbitECSDK::ECContext>::createInstance);
                  psVar5 = (string *)Singleton<CarbitECSDK::ECContext>::sInstance;
                  FUN_0024f6a8((string *)&local_1c8,"carbit_clientSet_");
                    /* try { // try from 00255718 to 0025571b has its CatchHandler @ 00255a24 */
                  std::operator+((string *)&local_1c8,(string *)&local_288);
                    /* try { // try from 00255728 to 0025572b has its CatchHandler @ 00255a40 */
                  ECContext::getWorkspace(psVar5);
                    /* try { // try from 0025573c to 0025573f has its CatchHandler @ 00255a3c */
                  cVar11 = writeClientSet((string *)local_138,(string *)(this + 0x108),
                                          (string *)&local_228,0);
                  if (local_138[0] != auStack_128) {
                    operator_delete(local_138[0]);
                  }
                  if (local_1a8 != &local_198) {
                    operator_delete(local_1a8);
                  }
                  if (local_1c8 != &local_1b8) {
                    operator_delete(local_1c8);
                  }
                  if (cVar11 == '\0') {
                    /* try { // try from 002559dc to 00255a03 has its CatchHandler @ 00255a44 */
                    ecLog(1,4,"ERROR",
                          "[LicenseManager]handleLicenseResult: write clientSet to file failed");
                    pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                    Json::Value::Value((Value *)local_138,"save clientSet file failed");
                    /* try { // try from 00255a0c to 00255a0f has its CatchHandler @ 00255a28 */
                    Json::Value::operator=(pVVar14,(Value *)local_138);
                    Json::Value::~Value((Value *)local_138);
                    local_2ec = -0x67;
                  }
                }
                    /* try { // try from 0025579c to 002557bb has its CatchHandler @ 00255a44 */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                psVar5 = (string *)Singleton<CarbitECSDK::ECContext>::sInstance;
                FUN_0024f6a8((string *)&local_1c8,"carbit_license_");
                    /* try { // try from 002557c8 to 002557cb has its CatchHandler @ 002559bc */
                std::operator+((string *)&local_1c8,(string *)&local_288);
                    /* try { // try from 002557d8 to 002557db has its CatchHandler @ 002559b4 */
                ECContext::getWorkspace(psVar5);
                    /* try { // try from 002557e4 to 002557e7 has its CatchHandler @ 0025595c */
                cVar12 = writeLicense((string *)local_138,(string *)&local_1e8);
                if (local_138[0] != auStack_128) {
                  operator_delete(local_138[0]);
                }
                if (local_1a8 != &local_198) {
                  operator_delete(local_1a8);
                }
                if (local_1c8 != &local_1b8) {
                  operator_delete(local_1c8);
                }
                if (cVar12 == '\0') {
                    /* try { // try from 00255ff8 to 0025601f has its CatchHandler @ 00255a44 */
                  ecLog(1,4,"ERROR",
                        "[LicenseManager]handleLicenseResult: write license to file failed");
                  pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                  Json::Value::Value((Value *)local_138,"save license file failed");
                    /* try { // try from 00256028 to 0025602b has its CatchHandler @ 00256098 */
                  Json::Value::operator=(pVVar14,(Value *)local_138);
                  Json::Value::~Value((Value *)local_138);
                  local_2ec = -0x67;
LAB_00255834:
                    /* try { // try from 0025583c to 0025583f has its CatchHandler @ 00255a44 */
                  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0025584c to 0025584f has its CatchHandler @ 002561f8 */
                  reportLicenseAuthFail(this,local_2ec,(string *)local_138);
                  puVar16 = local_138[0];
                  if (local_138[0] != auStack_128) {
LAB_00255860:
                    operator_delete(puVar16);
                  }
                }
                else {
                  if (cVar11 == '\0') goto LAB_00255834;
                  local_1c8 = &local_1b8;
                  local_1c0 = 0;
                  local_1a8 = &local_198;
                  local_1b8 = local_1b8 & 0xffffffffffffff00;
                  local_1a0 = 0;
                  local_198 = local_198 & 0xffffffffffffff00;
                    /* try { // try from 00255db4 to 00255e0f has its CatchHandler @ 00255fdc */
                  iVar13 = decryptLicense(this,(string *)&local_1c8,(string *)&local_1a8);
                  if (iVar13 == 0) {
                    iVar13 = compareUUID(this,(string *)&local_1c8,(string *)(this + 0x108));
                    if (iVar13 != 0) {
                      ecLog(1,4,"ERROR",
                            "[LicenseManager]handleLicenseResult: failed to %s, rlyData %s",pcVar2,
                            local_208[0]);
                      pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                      Json::Value::Value((Value *)local_138,"compare uuid failed");
                    /* try { // try from 00255f04 to 00255f07 has its CatchHandler @ 00255fc0 */
                      Json::Value::operator=(pVVar14,(Value *)local_138);
                      Json::Value::~Value((Value *)local_138);
                    /* try { // try from 00255f18 to 00255f1b has its CatchHandler @ 00255fdc */
                      Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255f28 to 00255f2b has its CatchHandler @ 00255fbc */
                      reportLicenseAuthFail(this,local_2ec,(string *)local_138);
                      goto LAB_00255f2c;
                    }
                    ecLog(1,1,"DEBUG","[LicenseManager]handleLicenseResult: %s, pass check",pcVar2);
                    iVar13 = getSuccessCode(this,pcVar2);
                    Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255e1c to 00255e1f has its CatchHandler @ 00255eb0 */
                    reportLicenseAuthSuccess(this,iVar13,(string *)local_138);
                    if (local_138[0] != auStack_128) {
                      operator_delete(local_138[0]);
                    }
                    /* try { // try from 00255e44 to 00255efb has its CatchHandler @ 00255fdc */
                    std::call_once<void(&)()>
                              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                               Singleton<CarbitECSDK::ECContext>::createInstance);
                    ECContext::setCarUuidChecked
                              (Singleton<CarbitECSDK::ECContext>::sInstance,*(int *)(this + 0x128),
                               true);
                    std::call_once<void(&)()>
                              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                               Singleton<CarbitECSDK::ECContext>::createInstance);
                    ECContext::setClientSetInfo
                              (Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_228);
                  }
                  else {
                    /* try { // try from 00255f60 to 00255f87 has its CatchHandler @ 00255fdc */
                    ecLog(1,4,"ERROR",
                          "[LicenseManager]handleLicenseResult: failed to decodeLicense, rlyData %s"
                          ,local_208[0]);
                    pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
                    Json::Value::Value((Value *)local_138,"decryptLicense failed");
                    /* try { // try from 00255f90 to 00255f93 has its CatchHandler @ 00255fd8 */
                    Json::Value::operator=(pVVar14,(Value *)local_138);
                    Json::Value::~Value((Value *)local_138);
                    /* try { // try from 00255fa4 to 00255fa7 has its CatchHandler @ 00255fdc */
                    Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255fb4 to 00255fb7 has its CatchHandler @ 00255fd4 */
                    reportLicenseAuthFail(this,local_2ec,(string *)local_138);
LAB_00255f2c:
                    if (local_138[0] != auStack_128) {
                      operator_delete(local_138[0]);
                    }
                  }
                  if (local_1a8 != &local_198) {
                    operator_delete(local_1a8);
                  }
                  puVar16 = local_1c8;
                  if (local_1c8 != &local_1b8) goto LAB_00255860;
                }
                if (local_1e8 != local_1d8) {
                  operator_delete(local_1e8);
                }
                goto LAB_00254d34;
              }
            }
            if ((local_2ec == -100) &&
               (iVar13 = AEvent::getEventType(*(AEvent **)param_1), iVar13 == 0x10)) {
              this[0x100] = (LicenseManager)0x0;
              ecLog(1,4,"ERROR",0x3fc000,*(undefined4 *)(this + 0x38),*(undefined4 *)(this + 300));
              pVVar14 = (Value *)Json::Value::operator[](aVStack_160,"msg");
              Json::Value::Value((Value *)local_138,
                                 "Please connect the Internet to verification the certificate");
                    /* try { // try from 00255600 to 00255603 has its CatchHandler @ 00256094 */
              Json::Value::operator=(pVVar14,(Value *)local_138);
              Json::Value::~Value((Value *)local_138);
              if ((*(int *)(this + 0x38) == 1) && (*(int *)(this + 0x130) == 0)) {
                    /* try { // try from 00256054 to 0025607f has its CatchHandler @ 00255aec */
                std::call_once<void(&)()>
                          ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                           Singleton<CarbitECSDK::ECContext>::createInstance);
                cVar11 = ECContext::checkNotNetWorkLicense
                                   (Singleton<CarbitECSDK::ECContext>::sInstance,
                                    *(undefined4 *)(this + 300));
                if (cVar11 == '\0') {
                  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0025608c to 0025608f has its CatchHandler @ 0025609c */
                  reportLicenseAuthFail(this,-100,(string *)local_138);
                  goto LAB_00255098;
                }
              }
              else if (*(int *)(this + 0x130) == 1) {
                    /* try { // try from 0025562c to 0025562f has its CatchHandler @ 00255aec */
                Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 0025563c to 0025563f has its CatchHandler @ 0025587c */
                reportLicenseAuthFail(this,-100,(string *)local_138);
                goto LAB_00255098;
              }
            }
            else {
              puVar7 = local_208[0];
                    /* try { // try from 00255038 to 0025503b has its CatchHandler @ 00255aec */
              Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255064 to 00255067 has its CatchHandler @ 00256214 */
              ecLog(1,4,"ERROR",
                    "[LicenseManager]handleLicenseResult: failed to %s, rlyData %s, errCode=%d, errMsg=%s"
                    ,pcVar2,puVar7,local_2ec,local_138[0]);
              if (local_138[0] != auStack_128) {
                operator_delete(local_138[0]);
              }
                    /* try { // try from 00255084 to 00255087 has its CatchHandler @ 00255aec */
              Json::Value::toStyledString_abi_cxx11_(aVStack_160);
                    /* try { // try from 00255094 to 00255097 has its CatchHandler @ 0025645c */
              reportLicenseAuthFail(this,local_2ec,(string *)local_138);
LAB_00255098:
              if (local_138[0] != auStack_128) {
                operator_delete(local_138[0]);
              }
            }
          }
LAB_00254d34:
          if (local_208[0] != auStack_1f8) {
            operator_delete(local_208[0]);
          }
          plVar20 = local_2b0;
          if (local_2b0 != (long *)0x0) {
            plVar3 = local_2b0 + 1;
            do {
              lVar17 = *plVar3;
              cVar11 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(plVar3,0x10);
              if (bVar10) {
                *(int *)plVar3 = (int)lVar17 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if ((int)lVar17 == 1) {
              (**(code **)(*local_2b0 + 0x10))(local_2b0);
              piVar1 = (int *)((long)plVar20 + 0xc);
              do {
                iVar13 = *piVar1;
                cVar11 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar10) {
                  *piVar1 = iVar13 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              if (iVar13 == 1) {
                (**(code **)(*plVar20 + 0x18))(plVar20);
              }
            }
          }
          if (local_228 != local_218) {
            operator_delete(local_228);
          }
          if (local_248 != local_238) {
            operator_delete(local_248);
          }
          if (local_268 != local_258) {
            operator_delete(local_268);
          }
          if (local_288 != local_278) {
            operator_delete(local_288);
          }
          if (local_2a8 != local_298) {
            operator_delete(local_2a8);
          }
          Json::Value::~Value(aVStack_160);
          Json::Value::~Value(aVStack_188);
          if (local_28 != auStack_18) {
            operator_delete(local_28);
          }
          plVar3 = local_98;
          plVar4 = local_78;
          plVar20 = local_98;
          plVar8 = local_78;
          plVar9 = local_98;
          if (local_70 != auStack_60) {
            operator_delete(local_70);
            plVar3 = local_98;
            plVar4 = local_78;
            plVar20 = local_98;
            plVar8 = local_78;
            plVar9 = local_98;
          }
          while( true ) {
            local_98 = plVar9;
            local_78 = plVar8;
            plVar8 = local_78;
            plVar9 = local_98;
            plVar20 = plVar20 + 1;
            if (local_78 <= plVar20) break;
            lVar19 = *plVar20;
            lVar17 = lVar19 + 0x200;
            local_98 = plVar3;
            local_78 = plVar4;
            do {
              if (*(void **)(lVar19 + 0x18) != (void *)(lVar19 + 0x28)) {
                operator_delete(*(void **)(lVar19 + 0x18));
              }
              lVar19 = lVar19 + 0x40;
              plVar3 = local_98;
              plVar4 = local_78;
            } while (lVar17 != lVar19);
          }
          bVar10 = local_98 == local_78;
          lVar17 = local_b0;
          local_98 = plVar3;
          local_78 = plVar4;
          if (bVar10) {
            for (; lVar17 != local_90; lVar17 = lVar17 + 0x40) {
              if (*(void **)(lVar17 + 0x18) != (void *)(lVar17 + 0x28)) {
                operator_delete(*(void **)(lVar17 + 0x18));
              }
            }
          }
          else {
            for (; lVar19 = lStack_88, lVar17 != local_a0; lVar17 = lVar17 + 0x40) {
              if (*(void **)(lVar17 + 0x18) != (void *)(lVar17 + 0x28)) {
                operator_delete(*(void **)(lVar17 + 0x18));
              }
            }
            for (; local_90 != lVar19; lVar19 = lVar19 + 0x40) {
              if (*(void **)(lVar19 + 0x18) != (void *)(lVar19 + 0x28)) {
                operator_delete(*(void **)(lVar19 + 0x18));
              }
            }
          }
          if (local_c0 != (void *)0x0) {
            if (local_98 < local_78 + 1) {
              do {
                plVar20 = local_98 + 1;
                operator_delete((void *)*local_98);
                local_98 = plVar20;
              } while (plVar20 < local_78 + 1);
            }
            operator_delete(local_c0);
          }
          if (local_110[0] == (void *)0x0) {
            return;
          }
          if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
            do {
              puVar15 = local_e8 + 1;
              operator_delete((void *)*local_e8);
              local_e8 = puVar15;
            } while (puVar15 < (undefined8 *)(local_c8 + 8U));
          }
          goto LAB_00254884;
        }
        ecLog(1,1,"DEBUG",&DAT_003fb668);
      }
LAB_00254a24:
      if (local_208[0] != auStack_1f8) {
        operator_delete(local_208[0]);
      }
    }
  }
  plVar20 = local_2b0;
  if (local_2b0 != (long *)0x0) {
    plVar3 = local_2b0 + 1;
    do {
      lVar17 = *plVar3;
      cVar11 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar10) {
        *(int *)plVar3 = (int)lVar17 + -1;
        cVar11 = ExclusiveMonitorsStatus();
      }
    } while (cVar11 != '\0');
    if ((int)lVar17 == 1) {
      (**(code **)(*local_2b0 + 0x10))(local_2b0);
      piVar1 = (int *)((long)plVar20 + 0xc);
      do {
        iVar13 = *piVar1;
        cVar11 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = iVar13 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if (iVar13 == 1) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
  }
  if (local_228 != local_218) {
    operator_delete(local_228);
  }
  if (local_248 != local_238) {
    operator_delete(local_248);
  }
  if (local_268 != local_258) {
    operator_delete(local_268);
  }
  if (local_288 != local_278) {
    operator_delete(local_288);
  }
  if (local_2a8 != local_298) {
    operator_delete(local_2a8);
  }
  Json::Value::~Value(aVStack_160);
  Json::Value::~Value(aVStack_188);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar3 = local_98;
  plVar4 = local_78;
  plVar20 = local_98;
  plVar8 = local_78;
  plVar9 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar3 = local_98;
    plVar4 = local_78;
    plVar20 = local_98;
    plVar8 = local_78;
    plVar9 = local_98;
  }
  while( true ) {
    local_98 = plVar9;
    local_78 = plVar8;
    plVar8 = local_78;
    plVar9 = local_98;
    plVar20 = plVar20 + 1;
    if (local_78 <= plVar20) break;
    lVar19 = *plVar20;
    lVar17 = lVar19 + 0x200;
    local_98 = plVar3;
    local_78 = plVar4;
    do {
      if (*(void **)(lVar19 + 0x18) != (void *)(lVar19 + 0x28)) {
        operator_delete(*(void **)(lVar19 + 0x18));
      }
      lVar19 = lVar19 + 0x40;
      plVar3 = local_98;
      plVar4 = local_78;
    } while (lVar17 != lVar19);
  }
  bVar10 = local_98 == local_78;
  lVar17 = local_b0;
  local_98 = plVar3;
  local_78 = plVar4;
  if (bVar10) {
    for (; lVar17 != local_90; lVar17 = lVar17 + 0x40) {
      if (*(void **)(lVar17 + 0x18) != (void *)(lVar17 + 0x28)) {
        operator_delete(*(void **)(lVar17 + 0x18));
      }
    }
  }
  else {
    for (; lVar17 != local_a0; lVar17 = lVar17 + 0x40) {
      if (*(void **)(lVar17 + 0x18) != (void *)(lVar17 + 0x28)) {
        operator_delete(*(void **)(lVar17 + 0x18));
      }
    }
    for (lVar17 = lStack_88; local_90 != lVar17; lVar17 = lVar17 + 0x40) {
      if (*(void **)(lVar17 + 0x18) != (void *)(lVar17 + 0x28)) {
        operator_delete(*(void **)(lVar17 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar20 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar20;
      } while (plVar20 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] == (void *)0x0) {
    return;
  }
  if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
    do {
      puVar15 = local_e8 + 1;
      operator_delete((void *)*local_e8);
      local_e8 = puVar15;
    } while (puVar15 < (undefined8 *)(local_c8 + 8U));
  }
LAB_00254884:
  operator_delete(local_110[0]);
  return;
}

