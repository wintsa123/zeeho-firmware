// 功能：OTAManager：添加 OTAResult。
// rea decompile_all
// name: CarbitECSDK::OTAManager::addOTAResult
// address: 0x269630
// body: available
// range: 0x269630-0x26a3fb inclusive
// range: 0x26a470-0x26a487 inclusive
// range: 0x26a4d4-0x26a4eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x26a3f8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::addOTAResult(void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::OTAManager::addOTAResult(OTAManager *this,void *param_1,uint param_2)

{
  list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *plVar1;
  char cVar2;
  OTAResult OVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  Value *pVVar8;
  Value *pVVar9;
  OTAResult *pOVar10;
  char *pcVar11;
  undefined8 uVar12;
  int local_200;
  int local_1fc;
  pthread_mutex_t *local_1e0;
  char local_1d8;
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c0 [16];
  Value aVStack_1b0 [40];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  __shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2> a_Stack_138 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_130;
  Reader aRStack_110 [272];
  
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 00269674 to 00269677 has its CatchHandler @ 0026a4b8 */
  Json::Value::Value(aVStack_1b0,0);
                    /* try { // try from 00269688 to 0026968b has its CatchHandler @ 0026a4b0 */
  Json::Value::Value(aVStack_188,0);
                    /* try { // try from 0026969c to 0026969f has its CatchHandler @ 0026a4cc */
  Json::Value::Value(aVStack_160,0);
  local_1d0[0] = auStack_1c0;
                    /* try { // try from 002696bc to 002696bf has its CatchHandler @ 0026a4c4 */
  FUN_0025f3f8((string *)local_1d0,param_1,(long)param_1 + (ulong)param_2);
                    /* try { // try from 002696dc to 002697df has its CatchHandler @ 0026a3fc */
  ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAResult: begin");
  cVar2 = Json::Reader::parse(aRStack_110,(string *)local_1d0,aVStack_1b0,true);
  if (cVar2 == '\0') {
    iVar4 = 0;
    iVar7 = 0;
    local_1fc = 0;
    goto LAB_00269800;
  }
  pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"code");
  cVar2 = Json::Value::isInt(pVVar8);
  if (cVar2 == '\0') {
    local_1fc = 0;
  }
  else {
                    /* try { // try from 002698ec to 002698f3 has its CatchHandler @ 0026a3fc */
    pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"code");
    local_1fc = Json::Value::asInt(pVVar8);
    if (0 < local_1fc) {
      local_1fc = 0;
    }
  }
  pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"cnt");
  cVar2 = Json::Value::isInt(pVVar8);
  if (cVar2 == '\0') {
LAB_0026975c:
    iVar7 = 0;
  }
  else {
    pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"data");
    cVar2 = Json::Value::isArray(pVVar8);
    if (cVar2 == '\0') goto LAB_0026975c;
                    /* try { // try from 0026a32c to 0026a37b has its CatchHandler @ 0026a3fc */
    pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"cnt");
    iVar7 = Json::Value::asInt(pVVar8);
    if (iVar7 < 1) goto LAB_0026975c;
    pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"data");
    iVar4 = Json::Value::size(pVVar8);
    if (iVar7 != iVar4) goto LAB_0026975c;
    pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"data");
    Json::Value::Value((Value *)a_Stack_138,pVVar8);
                    /* try { // try from 0026a384 to 0026a387 has its CatchHandler @ 0026a4a0 */
    Json::Value::operator=(aVStack_188,(Value *)a_Stack_138);
    Json::Value::~Value((Value *)a_Stack_138);
  }
  pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"remote");
  cVar2 = Json::Value::isObject(pVVar8);
  iVar4 = 0;
  if (cVar2 != '\0') {
    pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"remote");
    pVVar8 = (Value *)Json::Value::operator[](pVVar8,"cnt");
    cVar2 = Json::Value::isInt(pVVar8);
    if (cVar2 != '\0') {
      pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"remote");
      pVVar8 = (Value *)Json::Value::operator[](pVVar8,"data");
      cVar2 = Json::Value::isArray(pVVar8);
      if (cVar2 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"remote");
        pVVar8 = (Value *)Json::Value::operator[](pVVar8,"cnt");
        iVar4 = Json::Value::asInt(pVVar8);
        if (0 < iVar4) {
                    /* try { // try from 0026a39c to 0026a3df has its CatchHandler @ 0026a3fc */
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"remote");
          pVVar8 = (Value *)Json::Value::operator[](pVVar8,"data");
          iVar5 = Json::Value::size(pVVar8);
          if (iVar4 == iVar5) {
            pVVar8 = (Value *)Json::Value::operator[](aVStack_1b0,"remote");
            pVVar8 = (Value *)Json::Value::operator[](pVVar8,"data");
            Json::Value::Value((Value *)a_Stack_138,pVVar8);
                    /* try { // try from 0026a3e8 to 0026a3eb has its CatchHandler @ 0026a4f0 */
            Json::Value::operator=(aVStack_160,(Value *)a_Stack_138);
            Json::Value::~Value((Value *)a_Stack_138);
            goto LAB_00269800;
          }
        }
        iVar4 = 0;
      }
    }
  }
LAB_00269800:
  local_1e0 = (pthread_mutex_t *)(this + 0x178);
  local_1d8 = 0;
  iVar5 = pthread_mutex_lock(local_1e0);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026a3f8 to 0026a3fb has its CatchHandler @ 0026a3fc */
    std::__throw_system_error(iVar5);
  }
  local_1d8 = '\x01';
                    /* try { // try from 00269848 to 0026987b has its CatchHandler @ 0026a450 */
  ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAResult: mOTAResultList.size=%d, cnt=%d, remoteCnt=%d",
        *(undefined8 *)(this + 0x170),iVar7,iVar4);
  plVar1 = (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *)(this + 0x160);
  if (plVar1 == *(list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  **)(this + 0x160)) {
    local_200 = 0;
    iVar5 = 0;
    if (iVar7 != 0) {
      do {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_188,iVar5);
        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
        cVar2 = Json::Value::isString(pVVar9);
        if (cVar2 == '\0') {
LAB_00269934:
                    /* try { // try from 00269950 to 00269db3 has its CatchHandler @ 0026a450 */
          ecLog(1,4,"ERROR","[OTAManager]addOTAResult:to phone, missing some keys in %d json object"
                ,iVar5);
        }
        else {
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
          cVar2 = Json::Value::isInt(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
          cVar2 = Json::Value::isInt(pVVar9);
          if (cVar2 == '\0') {
            pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
            cVar2 = Json::Value::isBool(pVVar9);
            if (cVar2 == '\0') goto LAB_00269934;
          }
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"icon");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
          cVar2 = Json::Value::isInt(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269934;
          pOVar10 = operator_new(0x198);
          memset(pOVar10,0,0x198);
          *(OTAResult **)(pOVar10 + 0x18) = pOVar10 + 0x28;
          *(OTAResult **)(pOVar10 + 0x38) = pOVar10 + 0x48;
          *(OTAResult **)(pOVar10 + 0x68) = pOVar10 + 0x78;
          *(OTAResult **)(pOVar10 + 0x88) = pOVar10 + 0x98;
          *(OTAResult **)(pOVar10 + 0xa8) = pOVar10 + 0xb8;
          *(OTAResult **)(pOVar10 + 200) = pOVar10 + 0xd8;
          *(OTAResult **)(pOVar10 + 0xe8) = pOVar10 + 0xf8;
          *(OTAResult **)(pOVar10 + 0x110) = pOVar10 + 0x120;
          *(OTAResult **)(pOVar10 + 0x130) = pOVar10 + 0x140;
          *(OTAResult **)(pOVar10 + 0x150) = pOVar10 + 0x160;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x18),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x38),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
          uVar12 = Json::Value::asInt64(pVVar9);
          *(undefined8 *)(pOVar10 + 0x58) = uVar12;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(pOVar10 + 0x60) = uVar6;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x88),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x68),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0xa8),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') {
            pcVar11 = "";
          }
          else {
            pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
            pcVar11 = (char *)Json::Value::asCString(pVVar9);
          }
          std::__cxx11::string::assign((string *)(pOVar10 + 200),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') {
            pcVar11 = "";
          }
          else {
            pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
            pcVar11 = (char *)Json::Value::asCString(pVVar9);
          }
          std::__cxx11::string::assign((string *)(pOVar10 + 0xe8),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
          OVar3 = (OTAResult)Json::Value::asInt(pVVar9);
          pOVar10[0x108] = OVar3;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x110),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x130),pcVar11);
          pVVar8 = (Value *)Json::Value::operator[](pVVar8,"icon");
          pcVar11 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x150),pcVar11);
          *(undefined4 *)(pOVar10 + 0x178) = 0xffffffff;
          *(undefined8 *)(pOVar10 + 0x170) = 0xffffffff00000000;
          pOVar10[0x18c] = (OTAResult)0x0;
          local_200 = local_200 + 1;
          pOVar10[0x18d] = (OTAResult)0x0;
          std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>(a_Stack_138,pOVar10);
                    /* try { // try from 00269dc0 to 00269dc3 has its CatchHandler @ 0026a488 */
          std::__cxx11::
          list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
                    (plVar1,plVar1,a_Stack_138);
          if (local_130 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_130);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar7);
    }
    if (iVar4 == 0) {
      iVar7 = 0;
    }
    else {
      iVar5 = 0;
      iVar7 = 0;
      do {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_160,iVar5);
        pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
        cVar2 = Json::Value::isString(pVVar9);
        if (cVar2 == '\0') {
LAB_00269e00:
                    /* try { // try from 00269e1c to 0026a283 has its CatchHandler @ 0026a450 */
          ecLog(1,4,"ERROR",
                "[OTAManager]addOTAResult:to remote, missing some keys in %d json object",iVar5);
        }
        else {
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
          cVar2 = Json::Value::isInt(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
          cVar2 = Json::Value::isInt(pVVar9);
          if (cVar2 == '\0') {
            pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
            cVar2 = Json::Value::isBool(pVVar9);
            if (cVar2 == '\0') goto LAB_00269e00;
          }
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"icon");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
          cVar2 = Json::Value::isInt(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') goto LAB_00269e00;
          pOVar10 = operator_new(0x198);
          memset(pOVar10,0,0x198);
          *(OTAResult **)(pOVar10 + 0x18) = pOVar10 + 0x28;
          *(OTAResult **)(pOVar10 + 0x38) = pOVar10 + 0x48;
          *(OTAResult **)(pOVar10 + 0x68) = pOVar10 + 0x78;
          *(OTAResult **)(pOVar10 + 0x88) = pOVar10 + 0x98;
          *(OTAResult **)(pOVar10 + 0xa8) = pOVar10 + 0xb8;
          *(OTAResult **)(pOVar10 + 200) = pOVar10 + 0xd8;
          *(OTAResult **)(pOVar10 + 0xe8) = pOVar10 + 0xf8;
          *(OTAResult **)(pOVar10 + 0x110) = pOVar10 + 0x120;
          *(OTAResult **)(pOVar10 + 0x130) = pOVar10 + 0x140;
          *(OTAResult **)(pOVar10 + 0x150) = pOVar10 + 0x160;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"sid");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x18),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"name");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x38),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"size");
          uVar12 = Json::Value::asInt64(pVVar9);
          *(undefined8 *)(pOVar10 + 0x58) = uVar12;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vc");
          uVar6 = Json::Value::asInt(pVVar9);
          *(undefined4 *)(pOVar10 + 0x60) = uVar6;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcTitle");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x88),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDesc");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x68),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"vcDetail");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0xa8),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') {
            pcVar11 = "";
          }
          else {
            pVVar9 = (Value *)Json::Value::operator[](pVVar8,"createTime");
            pcVar11 = (char *)Json::Value::asCString(pVVar9);
          }
          std::__cxx11::string::assign((string *)(pOVar10 + 200),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
          cVar2 = Json::Value::isString(pVVar9);
          if (cVar2 == '\0') {
            pcVar11 = "";
          }
          else {
            pVVar9 = (Value *)Json::Value::operator[](pVVar8,"modifyTime");
            pcVar11 = (char *)Json::Value::asCString(pVVar9);
          }
          std::__cxx11::string::assign((string *)(pOVar10 + 0xe8),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"isFullDist");
          OVar3 = (OTAResult)Json::Value::asInt(pVVar9);
          pOVar10[0x108] = OVar3;
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"package");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x110),pcVar11);
          pVVar9 = (Value *)Json::Value::operator[](pVVar8,"md5");
          pcVar11 = (char *)Json::Value::asCString(pVVar9);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x130),pcVar11);
          pVVar8 = (Value *)Json::Value::operator[](pVVar8,"icon");
          pcVar11 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(pOVar10 + 0x150),pcVar11);
          pOVar10[0x18d] = (OTAResult)0x1;
          *(undefined8 *)(pOVar10 + 0x170) = 0xffffffff00000000;
          *(undefined4 *)(pOVar10 + 0x178) = 0xffffffff;
          iVar7 = iVar7 + 1;
          pOVar10[0x18c] = (OTAResult)0x0;
          std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>(a_Stack_138,pOVar10);
                    /* try { // try from 0026a290 to 0026a293 has its CatchHandler @ 0026a4ec */
          std::__cxx11::
          list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
                    (plVar1,plVar1,a_Stack_138);
          if (local_130 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_130);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar4);
    }
                    /* try { // try from 0026a2c0 to 0026a30f has its CatchHandler @ 0026a450 */
    ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAResult: mOTAResultList.size=%d",
          *(undefined8 *)(this + 0x170));
    ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAResult: validCnt=%d, validRemoteCnt=%d",local_200,
          iVar7);
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1e0);
    postOTANotify(this,local_1fc);
    ecLog(1,2,&DAT_003e7610,"[OTAManager]addOTAResult: end");
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]addOTAResult: repeat recv results");
  }
  if (local_1d8 != '\0') {
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1e0);
  }
  if (local_1d0[0] != auStack_1c0) {
    operator_delete(local_1d0[0]);
  }
  Json::Value::~Value(aVStack_160);
  Json::Value::~Value(aVStack_188);
  Json::Value::~Value(aVStack_1b0);
  Json::Reader::~Reader(aRStack_110);
  return 0;
}

