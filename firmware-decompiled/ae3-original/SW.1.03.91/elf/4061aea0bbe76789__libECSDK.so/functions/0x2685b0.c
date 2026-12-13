// 功能：OTAManager：添加 OTAPhoneDownloadResult。
// rea decompile_all
// name: CarbitECSDK::OTAManager::addOTAPhoneDownloadResult
// address: 0x2685b0
// body: available
// range: 0x2685b0-0x268e33 inclusive
// range: 0x268e90-0x268ea7 inclusive
// range: 0x268f00-0x26915b inclusive
// range: 0x269180-0x269197 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x268f00 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::addOTAPhoneDownloadResult(void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::OTAManager::addOTAPhoneDownloadResult(OTAManager *this,void *param_1,uint param_2)

{
  string *this_00;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  Value *pVVar8;
  Value *pVVar9;
  long lVar10;
  void *__s;
  OTAResult *pOVar11;
  char *pcVar12;
  undefined8 uVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *__n;
  undefined1 *puVar14;
  list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *local_200;
  int local_1ec;
  pthread_mutex_t *local_1d0;
  char local_1c8;
  long local_1c0;
  long lStack_1b8;
  undefined8 local_1b0;
  undefined1 *local_1a8 [2];
  undefined1 auStack_198 [16];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  undefined1 *local_138;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_130;
  undefined1 auStack_128 [24];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_188,0);
                    /* try { // try from 002685f8 to 002685fb has its CatchHandler @ 00268ee0 */
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 00268608 to 0026860b has its CatchHandler @ 00268ed8 */
  Json::Reader::Reader(aRStack_110);
  local_1c0 = 0;
  lStack_1b8 = 0;
  local_1b0 = 0;
                    /* try { // try from 00268630 to 0026864f has its CatchHandler @ 00268ecc */
  ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAPhoneDownloadResult: begin");
  local_1a8[0] = auStack_198;
  FUN_0025f3f8((string *)local_1a8,param_1,(long)param_1 + (ulong)param_2);
                    /* try { // try from 00268660 to 0026877b has its CatchHandler @ 00268ec0 */
  cVar1 = Json::Reader::parse(aRStack_110,(string *)local_1a8,aVStack_188,true);
  if (cVar1 != '\0') {
    pVVar8 = (Value *)Json::Value::operator[](aVStack_188,"cnt");
    cVar1 = Json::Value::isInt(pVVar8);
    if (cVar1 != '\0') {
      pVVar8 = (Value *)Json::Value::operator[](aVStack_188,"data");
      cVar1 = Json::Value::isArray(pVVar8);
      if (cVar1 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_188,"cnt");
        iVar3 = Json::Value::asInt(pVVar8);
        if (0 < iVar3) {
          pVVar8 = (Value *)Json::Value::operator[](aVStack_188,"data");
          iVar4 = Json::Value::size(pVVar8);
          if (iVar3 == iVar4) {
            pVVar8 = (Value *)Json::Value::operator[](aVStack_188,"data");
            Json::Value::Value((Value *)&local_138,pVVar8);
                    /* try { // try from 00268784 to 00268787 has its CatchHandler @ 00268eec */
            Json::Value::operator=(aVStack_160,(Value *)&local_138);
            Json::Value::~Value((Value *)&local_138);
                    /* try { // try from 002687a8 to 002687ab has its CatchHandler @ 00268ec0 */
            ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAPhoneDownloadResult: begin cnt=%d",iVar3);
            local_1d0 = (pthread_mutex_t *)(this + 0x178);
            local_1c8 = 0;
            iVar4 = pthread_mutex_lock(local_1d0);
            if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00268f00 to 00268f03 has its CatchHandler @ 00268ec0 */
              std::__throw_system_error(iVar4);
            }
            local_1c8 = '\x01';
                    /* try { // try from 002687f0 to 002688ef has its CatchHandler @ 00268e34 */
            ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAPhoneDownloadResult: mOTAResultList.size=%d",
                  *(undefined8 *)(this + 0x170));
            iVar4 = 0;
            local_1ec = 0;
            do {
              pVVar8 = (Value *)Json::Value::operator[](aVStack_160,iVar4);
              pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
              cVar1 = Json::Value::isString(pVVar9);
              if (cVar1 == '\0') {
LAB_00268854:
                ecLog(1,4,"ERROR",
                      "[OTAManager]addOTAPhoneDownloadResult: missing some keys in %d json object",
                      iVar4);
              }
              else {
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
                cVar1 = Json::Value::isInt(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                    /* try { // try from 00268910 to 00268a63 has its CatchHandler @ 00268e34 */
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
                cVar1 = Json::Value::isInt(pVVar9);
                if (cVar1 == '\0') {
                  pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
                  cVar1 = Json::Value::isBool(pVVar9);
                  if (cVar1 == '\0') goto LAB_00268854;
                }
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"icon");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
                cVar1 = Json::Value::isInt(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') goto LAB_00268854;
                for (local_200 = *(list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                   **)(this + 0x160);
                    local_200 !=
                    (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     *)(this + 0x160);
                    local_200 = *(list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                  **)local_200) {
                  lVar10 = *(long *)(local_200 + 0x10);
                  Json::Value::operator[](pVVar8,"sid");
                  Json::Value::asString_abi_cxx11_();
                  puVar14 = local_138;
                  __n = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar10 + 0x20);
                  if ((__n == local_130) &&
                     ((__n == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0 ||
                      (iVar5 = memcmp(*(void **)(lVar10 + 0x18),local_138,(size_t)__n), iVar5 == 0))
                     )) {
                    iVar5 = *(int *)(lVar10 + 0x60);
                    /* try { // try from 00268ad0 to 00268ad7 has its CatchHandler @ 0026915c */
                    pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
                    iVar6 = Json::Value::asInt(pVVar9);
                    if (iVar5 == iVar6) {
                      if (local_138 != auStack_128) {
                        operator_delete(local_138);
                      }
                      if (*(char *)(lVar10 + 0x18d) != '\0') {
                        *(undefined4 *)(lVar10 + 0x10) = 0;
                    /* try { // try from 00268f44 to 00269157 has its CatchHandler @ 00268e34 */
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
                        pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        std::__cxx11::string::assign((string *)(lVar10 + 0x38),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
                        uVar13 = Json::Value::asInt64(pVVar9);
                        *(undefined8 *)(lVar10 + 0x58) = uVar13;
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
                        pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        std::__cxx11::string::assign((string *)(lVar10 + 0x88),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
                        pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        std::__cxx11::string::assign((string *)(lVar10 + 0x68),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
                        pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        std::__cxx11::string::assign((string *)(lVar10 + 0xa8),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
                        cVar1 = Json::Value::isString(pVVar9);
                        if (cVar1 == '\0') {
                          pcVar12 = "";
                        }
                        else {
                          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
                          pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        }
                        std::__cxx11::string::assign((string *)(lVar10 + 200),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
                        cVar1 = Json::Value::isString(pVVar9);
                        if (cVar1 == '\0') {
                          pcVar12 = "";
                        }
                        else {
                          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
                          pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        }
                        std::__cxx11::string::assign((string *)(lVar10 + 0xe8),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
                        uVar2 = Json::Value::asInt(pVVar9);
                        *(undefined1 *)(lVar10 + 0x108) = uVar2;
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
                        pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        std::__cxx11::string::assign((string *)(lVar10 + 0x110),pcVar12);
                        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
                        pcVar12 = (char *)Json::Value::asCString(pVVar9);
                        std::__cxx11::string::assign((string *)(lVar10 + 0x130),pcVar12);
                        pVVar8 = (Value *)Json::Value::operator[](pVVar8,"icon");
                        pcVar12 = (char *)Json::Value::asCString(pVVar8);
                        std::__cxx11::string::assign((string *)(lVar10 + 0x150),pcVar12);
                        *(undefined4 *)(lVar10 + 0x178) = 0xffffffff;
                        *(undefined8 *)(lVar10 + 0x170) = 0xffffffff00000000;
                        local_1ec = local_1ec + 1;
                        *(undefined1 *)(lVar10 + 0x18c) = 0;
                        *(undefined1 *)(lVar10 + 0x18d) = 0;
                        std::
                        vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                        ::push_back((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                                     *)&local_1c0,(shared_ptr *)(local_200 + 0x10));
                      }
                      goto LAB_00268874;
                    }
                    puVar14 = local_138;
                  }
                  if (puVar14 != auStack_128) {
                    operator_delete(puVar14);
                  }
                }
                    /* try { // try from 00268af4 to 00268ba3 has its CatchHandler @ 00268e34 */
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
                uVar13 = Json::Value::asCString(pVVar9);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
                uVar7 = Json::Value::asInt(pVVar9);
                ecLog(1,2,&DAT_003e7610,
                      "[OTAManager]addOTAPhoneDownloadResult: [sid=%s, vc=%d] is not in current mOTAResultList"
                      ,uVar13,uVar7);
                __s = operator_new(0x198);
                pOVar11 = memset(__s,0,0x198);
                *(OTAResult **)(pOVar11 + 0x18) = pOVar11 + 0x28;
                *(OTAResult **)(pOVar11 + 0x38) = pOVar11 + 0x48;
                *(OTAResult **)(pOVar11 + 0x68) = pOVar11 + 0x78;
                *(OTAResult **)(pOVar11 + 0x88) = pOVar11 + 0x98;
                *(OTAResult **)(pOVar11 + 0xa8) = pOVar11 + 0xb8;
                *(OTAResult **)(pOVar11 + 200) = pOVar11 + 0xd8;
                *(OTAResult **)(pOVar11 + 0xe8) = pOVar11 + 0xf8;
                *(OTAResult **)(pOVar11 + 0x110) = pOVar11 + 0x120;
                *(OTAResult **)(pOVar11 + 0x130) = pOVar11 + 0x140;
                *(OTAResult **)(pOVar11 + 0x150) = pOVar11 + 0x160;
                std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
                __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
                          ((__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>
                            *)&local_138,pOVar11);
                puVar14 = local_138;
                this_00 = (string *)(local_138 + 0x18);
                *(undefined4 *)(local_138 + 0x10) = 0;
                    /* try { // try from 00268bc0 to 00268e23 has its CatchHandler @ 00268ea8 */
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign(this_00,pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
                uVar7 = Json::Value::asInt(pVVar9);
                *(undefined4 *)(puVar14 + 0x60) = uVar7;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign((string *)(puVar14 + 0x38),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
                uVar13 = Json::Value::asInt64(pVVar9);
                *(undefined8 *)(puVar14 + 0x58) = uVar13;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign((string *)(puVar14 + 0x88),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign((string *)(puVar14 + 0x68),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign((string *)(puVar14 + 0xa8),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') {
                  pcVar12 = "";
                }
                else {
                  pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
                  pcVar12 = (char *)Json::Value::asCString(pVVar9);
                }
                std::__cxx11::string::assign((string *)(puVar14 + 200),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
                cVar1 = Json::Value::isString(pVVar9);
                if (cVar1 == '\0') {
                  pcVar12 = "";
                }
                else {
                  pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
                  pcVar12 = (char *)Json::Value::asCString(pVVar9);
                }
                std::__cxx11::string::assign((string *)(puVar14 + 0xe8),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
                uVar2 = Json::Value::asInt(pVVar9);
                puVar14[0x108] = uVar2;
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign((string *)(puVar14 + 0x110),pcVar12);
                pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
                pcVar12 = (char *)Json::Value::asCString(pVVar9);
                std::__cxx11::string::assign((string *)(puVar14 + 0x130),pcVar12);
                pVVar8 = (Value *)Json::Value::operator[](pVVar8,"icon");
                pcVar12 = (char *)Json::Value::asCString(pVVar8);
                std::__cxx11::string::assign((string *)(puVar14 + 0x150),pcVar12);
                *(undefined8 *)(puVar14 + 0x170) = 0xffffffff00000000;
                *(undefined4 *)(puVar14 + 0x178) = 0xffffffff;
                puVar14[0x18c] = 0;
                puVar14[0x18d] = 0;
                local_1ec = local_1ec + 1;
                std::__cxx11::
                list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>const&>
                          (local_200,local_200,(Value *)&local_138);
                std::
                vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                ::push_back((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                             *)&local_1c0,(shared_ptr *)&local_138);
                if (local_130 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
                  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_130);
                }
              }
LAB_00268874:
              iVar4 = iVar4 + 1;
            } while (iVar3 != iVar4);
            if (lStack_1b8 != local_1c0) {
              postOTANotify(this,1,(vector *)&local_1c0);
            }
            ecLog(1,2,&DAT_003e7610,
                  "[OTAManager]addOTAPhoneDownloadResult: cnt=%d, validCnt=%d, end",iVar4,local_1ec)
            ;
            ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAPhoneDownloadResult: mOTAResultList.size=%d",
                  *(undefined8 *)(this + 0x170));
            ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAPhoneDownloadResult: end");
            if (local_1c8 != '\0') {
              std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1d0);
            }
            goto LAB_002686a8;
          }
        }
      }
    }
  }
  ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAPhoneDownloadResult: invalid cnt=%d",0);
LAB_002686a8:
  if (local_1a8[0] != auStack_198) {
    operator_delete(local_1a8[0]);
  }
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::~vector((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
             *)&local_1c0);
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_160);
  Json::Value::~Value(aVStack_188);
  return 0;
}

