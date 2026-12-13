// 功能：功能未能确认；可见对 Json::Reader::Reader、Json::Value::Value 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::resolveBatchCheckUpdateResponse
// address: 0x26a4f8
// body: available
// range: 0x26a4f8-0x26b17b inclusive
// range: 0x26b224-0x26b227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26b224 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::resolveBatchCheckUpdateResponse(std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::resolveBatchCheckUpdateResponse(OTAManager *this,string *param_1)

{
  long lVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *__s1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  Value *pVVar9;
  Value *pVVar10;
  char *__s;
  size_t sVar11;
  void *__s_00;
  OTAResult *pOVar12;
  undefined8 uVar13;
  char *pcVar14;
  OTAManager *pOVar15;
  OTAManager *pOVar16;
  int local_444;
  pthread_mutex_t *local_438;
  char local_430;
  undefined1 *local_428 [2];
  undefined1 auStack_418 [16];
  Value aVStack_408 [40];
  OTAFile aOStack_3e0 [8];
  undefined1 *local_3d8;
  undefined8 uStack_3d0;
  undefined1 local_3c8 [16];
  int local_3b8;
  undefined1 *local_3b0;
  undefined8 uStack_3a8;
  undefined1 local_3a0 [16];
  undefined1 *local_390;
  undefined8 local_388;
  undefined1 local_380 [16];
  undefined1 *local_370;
  undefined8 local_368;
  undefined1 local_360 [16];
  OTAFile aOStack_350 [144];
  undefined4 local_2c0 [2];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_2b8;
  undefined8 local_2b0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> local_2a8;
  uint7 uStack_2a7;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined4 local_294;
  long *local_290;
  undefined8 local_288;
  undefined1 local_280;
  uint7 uStack_27f;
  undefined8 uStack_278;
  long *local_270;
  undefined8 local_268;
  undefined1 local_260;
  uint7 uStack_25f;
  undefined8 uStack_258;
  long *local_250;
  undefined8 local_248;
  undefined1 local_240;
  uint7 uStack_23f;
  undefined8 uStack_238;
  undefined4 local_230;
  undefined4 uStack_22c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_228;
  undefined8 local_220;
  long local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined4 local_204;
  long *local_200;
  undefined8 local_1f8;
  long local_1f0;
  undefined8 uStack_1e8;
  long *local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  undefined8 uStack_1c8;
  long *local_1c0;
  undefined8 local_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0 [2];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_198;
  size_t local_190;
  long local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined4 local_174;
  long *local_170;
  undefined8 local_168;
  long local_160;
  undefined8 uStack_158;
  long *local_150;
  undefined8 local_148;
  long local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined8 local_128;
  long local_120;
  undefined8 uStack_118;
  Reader aRStack_110 [272];
  
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 0026a538 to 0026a53b has its CatchHandler @ 0026b218 */
  Json::Value::Value(aVStack_408,0);
                    /* try { // try from 0026a558 to 0026a63b has its CatchHandler @ 0026b228 */
  ecLog(1,2,&DAT_003e7610,"[OTAManager]resolveBatchCheckUpdateResponse: begin");
  cVar2 = Json::Reader::parse(aRStack_110,param_1,aVStack_408,true);
  if (cVar2 != '\0') {
    pVVar9 = (Value *)Json::Value::operator[](aVStack_408,"code");
    cVar2 = Json::Value::isInt(pVVar9);
    if (cVar2 != '\0') {
      pVVar9 = (Value *)Json::Value::operator[](aVStack_408,"code");
      iVar4 = Json::Value::asInt(pVVar9);
      if (iVar4 == 0) {
        pVVar9 = (Value *)Json::Value::operator[](aVStack_408,"context");
        cVar2 = Json::Value::isObject(pVVar9);
        if (cVar2 != '\0') {
          pVVar9 = (Value *)Json::Value::operator[](aVStack_408,"context");
          pVVar9 = (Value *)Json::Value::operator[](pVVar9,"data");
          cVar2 = Json::Value::isObject(pVVar9);
          if (cVar2 != '\0') {
            pVVar9 = (Value *)Json::Value::operator[](aVStack_408,"context");
            pVVar9 = (Value *)Json::Value::operator[](pVVar9,"data");
            pVVar9 = (Value *)Json::Value::operator[](pVVar9,"hasUpdateItems");
            cVar2 = Json::Value::isArray(pVVar9);
            if (cVar2 != '\0') {
              pVVar9 = (Value *)Json::Value::operator[](aVStack_408,"context");
              pVVar9 = (Value *)Json::Value::operator[](pVVar9,"data");
              pVVar9 = (Value *)Json::Value::operator[](pVVar9,"hasUpdateItems");
              iVar4 = Json::Value::size(pVVar9);
              local_430 = 0;
              local_438 = (pthread_mutex_t *)(this + 0x178);
              iVar5 = pthread_mutex_lock(local_438);
              if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026b224 to 0026b227 has its CatchHandler @ 0026b228 */
                std::__throw_system_error(iVar5);
              }
              local_430 = '\x01';
              if (iVar4 < 1) {
                local_444 = 0;
              }
              else {
                iVar5 = 0;
                local_444 = 0;
                do {
                    /* try { // try from 0026a6b8 to 0026a7ef has its CatchHandler @ 0026b210 */
                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                  pVVar10 = (Value *)Json::Value::operator[](pVVar10,"softwareId");
                  cVar2 = Json::Value::isString(pVVar10);
                  if (cVar2 != '\0') {
                    pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                    pVVar10 = (Value *)Json::Value::operator[](pVVar10,"name");
                    cVar2 = Json::Value::isString(pVVar10);
                    if (cVar2 != '\0') {
                      pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                      pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgSize");
                      cVar2 = Json::Value::isInt(pVVar10);
                      if (cVar2 != '\0') {
                        pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                        pVVar10 = (Value *)Json::Value::operator[](pVVar10,"versionCode");
                        cVar2 = Json::Value::isInt(pVVar10);
                        if (cVar2 != '\0') {
                          pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                          pVVar10 = (Value *)Json::Value::operator[](pVVar10,"isFullDist");
                          cVar2 = Json::Value::isInt(pVVar10);
                          if (cVar2 != '\0') {
                            pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                            pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgPath");
                            cVar2 = Json::Value::isString(pVVar10);
                            if (cVar2 != '\0') {
                              pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                              pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgMd5");
                              cVar2 = Json::Value::isString(pVVar10);
                              if (cVar2 != '\0') {
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"softwareId");
                                __s = (char *)Json::Value::asCString(pVVar10);
                                pcVar14 = (char *)0xffffffffffffffff;
                                local_428[0] = auStack_418;
                                if (__s != (char *)0x0) {
                                  sVar11 = strlen(__s);
                                  pcVar14 = __s + sVar11;
                                }
                                FUN_0025f3f8((string *)local_428,__s,pcVar14);
                    /* try { // try from 0026a7f8 to 0026a80b has its CatchHandler @ 0026b1f8 */
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"versionCode");
                                iVar6 = Json::Value::asInt(pVVar10);
                                local_3b0 = local_3a0;
                                uStack_3a8 = 0;
                                local_390 = local_380;
                                local_370 = local_360;
                                uStack_3d0 = 0;
                                local_3c8[0] = 0;
                                local_3a0[0] = 0;
                                local_388 = 0;
                                local_380[0] = 0;
                                local_368 = 0;
                                local_360[0] = 0;
                                local_3d8 = local_3c8;
                    /* try { // try from 0026a854 to 0026a877 has its CatchHandler @ 0026b208 */
                                std::__cxx11::string::_M_assign
                                          ((string *)&local_3d8,(string *)local_428);
                                pOVar15 = this + 0x78;
                                pOVar16 = *(OTAManager **)pOVar15;
                                local_3b8 = iVar6;
                                OTAFile::OTAFile(aOStack_350,aOStack_3e0);
                    /* try { // try from 0026a884 to 0026a887 has its CatchHandler @ 0026b200 */
                                OTAFile::OTAFile((OTAFile *)local_2c0,aOStack_350);
                                local_1b8 = local_248;
                                local_1d8 = local_268;
                                local_1f8 = local_288;
                                local_220 = local_2b0;
                                local_1a0[0] = local_2c0[0];
                                local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                                            &local_188;
                                if (local_2b8 == &local_2a8) {
                                  uStack_180 = local_2a0;
                                }
                                else {
                                  local_198 = local_2b8;
                                }
                                local_188 = CONCAT71(uStack_2a7,local_2a8);
                                local_178 = local_298;
                                local_174 = local_294;
                                local_2b8 = &local_2a8;
                                local_2b0 = 0;
                                local_170 = &local_160;
                                local_2a8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>)0x0;
                                if (local_290 == (long *)&local_280) {
                                  uStack_158 = uStack_278;
                                }
                                else {
                                  local_170 = local_290;
                                }
                                local_160 = CONCAT71(uStack_27f,local_280);
                                local_290 = (long *)&local_280;
                                local_288 = 0;
                                local_150 = &local_140;
                                local_280 = 0;
                                if (local_270 == (long *)&local_260) {
                                  uStack_138 = uStack_258;
                                }
                                else {
                                  local_150 = local_270;
                                }
                                local_140 = CONCAT71(uStack_25f,local_260);
                                local_270 = (long *)&local_260;
                                local_268 = 0;
                                local_130 = &local_120;
                                local_260 = 0;
                                if (local_250 == (long *)&local_240) {
                                  uStack_118 = uStack_238;
                                }
                                else {
                                  local_130 = local_250;
                                }
                                local_120 = CONCAT71(uStack_23f,local_240);
                                local_230 = local_2c0[0];
                                local_250 = (long *)&local_240;
                                local_228 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                                            &local_218;
                                local_248 = 0;
                                local_240 = 0;
                                if (local_198 ==
                                    (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)&local_188) {
                                  uStack_210 = uStack_180;
                                }
                                else {
                                  local_228 = local_198;
                                }
                                local_218 = local_188;
                                local_208 = local_298;
                                local_204 = local_294;
                                local_198 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)
                                            &local_188;
                                local_190 = 0;
                                local_200 = &local_1f0;
                                local_188 = (ulong)uStack_2a7 << 8;
                                if (local_170 == &local_160) {
                                  uStack_1e8 = uStack_158;
                                }
                                else {
                                  local_200 = local_170;
                                }
                                local_1f0 = local_160;
                                local_170 = &local_160;
                                local_168 = 0;
                                local_1e0 = &local_1d0;
                                local_160 = (ulong)uStack_27f << 8;
                                if (local_150 == &local_140) {
                                  uStack_1c8 = uStack_138;
                                }
                                else {
                                  local_1e0 = local_150;
                                }
                                local_1d0 = local_140;
                                local_150 = &local_140;
                                local_148 = 0;
                                local_1c0 = &local_1b0;
                                local_140 = (ulong)uStack_25f << 8;
                                if (local_130 == &local_120) {
                                  uStack_1a8 = uStack_118;
                                }
                                else {
                                  local_1c0 = local_130;
                                }
                                local_1b0 = local_120;
                                local_130 = &local_120;
                                local_128 = 0;
                                local_120 = (ulong)uStack_23f << 8;
                                OTAFile::~OTAFile((OTAFile *)local_1a0);
                    /* try { // try from 0026aaf4 to 0026aaf7 has its CatchHandler @ 0026b1d8 */
                                OTAFile::OTAFile((OTAFile *)local_1a0,(OTAFile *)&local_230);
                                sVar11 = local_190;
                                __s1 = local_198;
                                if (pOVar15 != pOVar16) {
                                  do {
                                    if ((sVar11 == *(size_t *)(pOVar16 + 0x20)) &&
                                       ((sVar11 == 0 ||
                                        (iVar7 = memcmp(__s1,*(void **)(pOVar16 + 0x18),sVar11),
                                        iVar7 == 0)))) {
                                      OTAFile::~OTAFile((OTAFile *)local_1a0);
                                      OTAFile::~OTAFile((OTAFile *)&local_230);
                                      OTAFile::~OTAFile((OTAFile *)local_2c0);
                                      OTAFile::~OTAFile(aOStack_350);
                                      if ((pOVar15 == pOVar16) || (*(int *)(pOVar16 + 0x38) < iVar6)
                                         ) goto LAB_0026abc4;
                    /* try { // try from 0026b0d4 to 0026b0d7 has its CatchHandler @ 0026b208 */
                                      ecLog(1,1,"DEBUG",
                                            "[OTAManager]resolveBatchCheckUpdateResponse: bin vc=%d, it\'s higher than %d"
                                            ,*(int *)(pOVar16 + 0x38),iVar6);
                                      goto LAB_0026af84;
                                    }
                                    pOVar16 = *(OTAManager **)pOVar16;
                                  } while (pOVar15 != pOVar16);
                                }
                                OTAFile::~OTAFile((OTAFile *)local_1a0);
                                OTAFile::~OTAFile((OTAFile *)&local_230);
                                OTAFile::~OTAFile((OTAFile *)local_2c0);
                                OTAFile::~OTAFile(aOStack_350);
LAB_0026abc4:
                    /* try { // try from 0026abc8 to 0026ac37 has its CatchHandler @ 0026b208 */
                                __s_00 = operator_new(0x198);
                                pOVar12 = memset(__s_00,0,0x198);
                                *(OTAResult **)(pOVar12 + 0x18) = pOVar12 + 0x28;
                                *(OTAResult **)(pOVar12 + 0x38) = pOVar12 + 0x48;
                                *(OTAResult **)(pOVar12 + 0x68) = pOVar12 + 0x78;
                                *(OTAResult **)(pOVar12 + 0x88) = pOVar12 + 0x98;
                                *(OTAResult **)(pOVar12 + 0xa8) = pOVar12 + 0xb8;
                                *(OTAResult **)(pOVar12 + 200) = pOVar12 + 0xd8;
                                *(OTAResult **)(pOVar12 + 0xe8) = pOVar12 + 0xf8;
                                *(OTAResult **)(pOVar12 + 0x110) = pOVar12 + 0x120;
                                *(OTAResult **)(pOVar12 + 0x130) = pOVar12 + 0x140;
                                *(OTAResult **)(pOVar12 + 0x150) = pOVar12 + 0x160;
                                std::
                                __shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>
                                ::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
                                          ((__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>
                                            *)&local_230,pOVar12);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                *(undefined4 *)(lVar1 + 0x10) = 0;
                    /* try { // try from 0026ac50 to 0026af6b has its CatchHandler @ 0026b17c */
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"softwareId");
                                pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                std::__cxx11::string::assign((string *)(lVar1 + 0x18),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"name");
                                pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                std::__cxx11::string::assign((string *)(lVar1 + 0x38),pcVar14);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgSize");
                                uVar13 = Json::Value::asInt64(pVVar10);
                                *(undefined8 *)(CONCAT44(uStack_22c,local_230) + 0x58) = uVar13;
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"versionCode");
                                uVar8 = Json::Value::asInt(pVVar10);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                *(undefined4 *)(lVar1 + 0x60) = uVar8;
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgTitle");
                                cVar2 = Json::Value::isString(pVVar10);
                                if (cVar2 == '\0') {
                                  pcVar14 = "";
                                }
                                else {
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgTitle");
                                  pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                }
                                std::__cxx11::string::assign((string *)(lVar1 + 0x88),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[]
                                                             (pVVar10,"versionCodeDesc");
                                cVar2 = Json::Value::isString(pVVar10);
                                if (cVar2 == '\0') {
                                  pcVar14 = "";
                                }
                                else {
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                  pVVar10 = (Value *)Json::Value::operator[]
                                                               (pVVar10,"versionCodeDesc");
                                  pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                }
                                std::__cxx11::string::assign((string *)(lVar1 + 0x68),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"detail");
                                cVar2 = Json::Value::isString(pVVar10);
                                if (cVar2 == '\0') {
                                  pcVar14 = "";
                                }
                                else {
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar10,"detail");
                                  pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                }
                                std::__cxx11::string::assign((string *)(lVar1 + 0xa8),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"createTime");
                                cVar2 = Json::Value::isString(pVVar10);
                                if (cVar2 == '\0') {
                                  pcVar14 = "";
                                }
                                else {
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar10,"createTime");
                                  pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                }
                                std::__cxx11::string::assign((string *)(lVar1 + 200),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"modifyTime");
                                cVar2 = Json::Value::isString(pVVar10);
                                if (cVar2 == '\0') {
                                  pcVar14 = "";
                                }
                                else {
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar10,"modifyTime");
                                  pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                }
                                std::__cxx11::string::assign((string *)(lVar1 + 0xe8),pcVar14);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"isFullDist");
                                uVar3 = Json::Value::asInt(pVVar10);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                *(undefined1 *)(lVar1 + 0x108) = uVar3;
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgPath");
                                pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                std::__cxx11::string::assign((string *)(lVar1 + 0x110),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"pkgMd5");
                                pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                std::__cxx11::string::assign((string *)(lVar1 + 0x130),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                pVVar10 = (Value *)Json::Value::operator[](pVVar10,"icon");
                                cVar2 = Json::Value::isString(pVVar10);
                                if (cVar2 == '\0') {
                                  pcVar14 = "";
                                }
                                else {
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar9,iVar5);
                                  pVVar10 = (Value *)Json::Value::operator[](pVVar10,"icon");
                                  pcVar14 = (char *)Json::Value::asCString(pVVar10);
                                }
                                std::__cxx11::string::assign((string *)(lVar1 + 0x150),pcVar14);
                                lVar1 = CONCAT44(uStack_22c,local_230);
                                *(undefined8 *)(lVar1 + 0x170) = 0xffffffff00000000;
                                *(undefined4 *)(lVar1 + 0x178) = 0xffffffff;
                                *(undefined1 *)(lVar1 + 0x18c) = 1;
                                *(undefined1 *)(lVar1 + 0x18d) = 0;
                                std::__cxx11::
                                list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                ::
                                _M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
                                          ((list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                            *)(this + 0x160),
                                           (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                            *)(this + 0x160),(OTAFile *)&local_230);
                                local_444 = local_444 + 1;
                                if (local_228 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0
                                   ) {
                                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                                            (local_228);
                                }
LAB_0026af84:
                                OTAFile::~OTAFile(aOStack_3e0);
                                if (local_428[0] != auStack_418) {
                                  operator_delete(local_428[0]);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar4 != iVar5);
              }
                    /* try { // try from 0026afb0 to 0026afb3 has its CatchHandler @ 0026b210 */
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_438);
              uVar8 = 0;
              if (local_430 != '\0') {
                std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_438);
              }
              goto LAB_0026afbc;
            }
          }
        }
      }
    }
  }
  uVar8 = 0xfffffffd;
  local_444 = 0;
LAB_0026afbc:
                    /* try { // try from 0026afd4 to 0026afe3 has its CatchHandler @ 0026b228 */
  ecLog(1,2,&DAT_003e7610,"[OTAManager]resolveBatchCheckUpdateResponse: end, validCnt=%d",local_444)
  ;
  postOTANotify(this,0);
  Json::Value::~Value(aVStack_408);
  Json::Reader::~Reader(aRStack_110);
  return uVar8;
}

