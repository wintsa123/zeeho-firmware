// 功能：OTAManager：创建 BinResults。
// rea decompile_all
// name: CarbitECSDK::OTAManager::createBinResults
// address: 0x267ab0
// body: available
// range: 0x267ab0-0x268337 inclusive
// range: 0x2683a8-0x2683b3 inclusive
// range: 0x2683d0-0x2683db inclusive
// range: 0x268490-0x268493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x268334 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2683b0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2683d8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268490 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other dec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::createBinResults() */

void __thiscall CarbitECSDK::OTAManager::createBinResults(OTAManager *this)

{
  OTAManager *pOVar1;
  char cVar2;
  OTAResult OVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  size_t sVar7;
  Value *pVVar8;
  OTAResult *__s;
  char *pcVar9;
  undefined8 uVar10;
  OTAManager *pOVar11;
  OTAManager *this_00;
  pthread_mutex_t *local_270;
  char local_268;
  undefined1 *local_260 [2];
  undefined1 auStack_250 [16];
  char *local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined1 *local_220 [2];
  undefined1 auStack_210 [16];
  undefined8 *local_200;
  long local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 *local_1e0;
  long local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 *local_1c0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  Value aVStack_1a0 [40];
  char acStack_178 [104];
  Reader aRStack_110 [272];
  
  pOVar1 = this + 0x78;
  if (*(OTAManager **)(this + 0x78) != pOVar1) {
    local_260[0] = auStack_250;
    FUN_0025f3f8((string *)local_260,&DAT_003ec588,&DAT_003ec589);
                    /* try { // try from 00267b24 to 00267b27 has its CatchHandler @ 0026847c */
    Json::Reader::Reader(aRStack_110);
                    /* try { // try from 00267b38 to 00267b3b has its CatchHandler @ 00268474 */
    Json::Value::Value(aVStack_1a0,0);
    local_270 = (pthread_mutex_t *)(this + 0x3a0);
    local_268 = 0;
    iVar4 = pthread_mutex_lock(local_270);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00268490 to 00268493 has its CatchHandler @ 00268494 */
      std::__throw_system_error(iVar4);
    }
    local_268 = '\x01';
    if (pOVar1 != *(OTAManager **)(this + 0x78)) {
      this_00 = *(OTAManager **)(this + 0x78);
      do {
        snprintf(acStack_178,100,"%d",*(int *)(this_00 + 0x38));
                    /* try { // try from 00267bc4 to 00267bc7 has its CatchHandler @ 00268488 */
        std::operator+((string *)(this + 0x20),(string *)local_260);
                    /* try { // try from 00267bd0 to 00267bd3 has its CatchHandler @ 0026846c */
        puVar6 = (undefined8 *)
                 std::__cxx11::string::_M_append
                           ((string *)local_220,*(char **)(this_00 + 0x18),
                            *(ulong *)(this_00 + 0x20));
        if ((undefined8 *)*puVar6 == puVar6 + 2) {
          local_1f0 = puVar6[2];
          uStack_1e8 = puVar6[3];
          local_200 = &local_1f0;
        }
        else {
          local_1f0 = puVar6[2];
          local_200 = (undefined8 *)*puVar6;
        }
        local_1f8 = puVar6[1];
        *puVar6 = puVar6 + 2;
        puVar6[1] = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        if (local_1f8 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00268334 to 00268337 has its CatchHandler @ 00268338 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 00267c24 to 00267c27 has its CatchHandler @ 00268338 */
        puVar6 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_200,".",1);
        if ((undefined8 *)*puVar6 == puVar6 + 2) {
          local_1d0 = puVar6[2];
          uStack_1c8 = puVar6[3];
          local_1e0 = &local_1d0;
        }
        else {
          local_1d0 = puVar6[2];
          local_1e0 = (undefined8 *)*puVar6;
        }
        local_1d8 = puVar6[1];
        *puVar6 = puVar6 + 2;
        puVar6[1] = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        sVar7 = strlen(acStack_178);
        if (0x7fffffffffffffffU - local_1d8 < sVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002683b0 to 002683b3 has its CatchHandler @ 002683b4 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 00267c88 to 00267c8b has its CatchHandler @ 002683b4 */
        puVar6 = (undefined8 *)
                 std::__cxx11::string::_M_append((string *)&local_1e0,acStack_178,sVar7);
        local_1c0 = &local_1b0;
        if ((undefined8 *)*puVar6 == puVar6 + 2) {
          local_1b0 = puVar6[2];
          uStack_1a8 = puVar6[3];
        }
        else {
          local_1b0 = puVar6[2];
          local_1c0 = (undefined8 *)*puVar6;
        }
        local_1b8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar6[1];
        *puVar6 = puVar6 + 2;
        puVar6[1] = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        if (0x7fffffffffffffffU - (long)local_1b8 < 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002683d8 to 002683db has its CatchHandler @ 002683dc */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 00267ce4 to 00267ce7 has its CatchHandler @ 002683dc */
        puVar6 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_1c0,".msg",4);
        local_240 = (char *)&local_230;
        if ((char *)*puVar6 == (char *)(puVar6 + 2)) {
          local_230 = puVar6[2];
          uStack_228 = puVar6[3];
        }
        else {
          local_230 = puVar6[2];
          local_240 = (char *)*puVar6;
        }
        local_238 = puVar6[1];
        *puVar6 = puVar6 + 2;
        puVar6[1] = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        if (local_1c0 != &local_1b0) {
          operator_delete(local_1c0);
        }
        if (local_1e0 != &local_1d0) {
          operator_delete(local_1e0);
        }
        if (local_200 != &local_1f0) {
          operator_delete(local_200);
        }
        if (local_220[0] != auStack_210) {
          operator_delete(local_220[0]);
        }
                    /* try { // try from 00267d74 to 00267d77 has its CatchHandler @ 002683fc */
        ABuffer::ABuffer((ABuffer *)&local_1e0,0);
                    /* try { // try from 00267d84 to 00267dab has its CatchHandler @ 00268424 */
        readFile(this,local_240,(ABuffer *)&local_1e0);
        Json::Value::clear(aVStack_1a0);
        local_1c0 = &local_1b0;
        FUN_0025f3f8((string *)&local_1c0,local_1d8,local_1d8 + ((ulong)local_1e0 & 0xffffffff));
                    /* try { // try from 00267dbc to 00267dbf has its CatchHandler @ 00268434 */
        cVar2 = Json::Reader::parse(aRStack_110,(string *)&local_1c0,aVStack_1a0,true);
        if (local_1c0 != &local_1b0) {
          operator_delete(local_1c0);
        }
        if (cVar2 == '\0') {
LAB_00267dfc:
          pOVar11 = *(OTAManager **)this_00;
          *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
          std::__detail::_List_node_base::_M_unhook((_List_node_base *)this_00);
          if (*(_List_node_base **)(this_00 + 0x80) != (_List_node_base *)(this_00 + 0x90)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x80));
          }
          if (*(_List_node_base **)(this_00 + 0x60) != (_List_node_base *)(this_00 + 0x70)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x60));
          }
          if (*(_List_node_base **)(this_00 + 0x40) != (_List_node_base *)(this_00 + 0x50)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x40));
          }
          if (*(_List_node_base **)(this_00 + 0x18) != (_List_node_base *)(this_00 + 0x28)) {
            operator_delete(*(_List_node_base **)(this_00 + 0x18));
          }
          operator_delete(this_00);
        }
        else {
                    /* try { // try from 00267dec to 00267df3 has its CatchHandler @ 00268424 */
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"sid");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
                    /* try { // try from 00267f74 to 002682fb has its CatchHandler @ 00268424 */
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vc");
          cVar2 = Json::Value::isInt(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vcDesc");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vcDetail");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vcTitle");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"md5Path");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"packagePath");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"iconPath");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"name");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"size");
          cVar2 = Json::Value::isUInt64(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"createTime");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"modifyTime");
          cVar2 = Json::Value::isString(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"isFullDist");
          cVar2 = Json::Value::isInt(pVVar8);
          if (cVar2 == '\0') goto LAB_00267dfc;
          __s = operator_new(0x198);
          memset(__s,0,0x198);
          *(OTAResult **)(__s + 0x18) = __s + 0x28;
          *(OTAResult **)(__s + 0x38) = __s + 0x48;
          *(OTAResult **)(__s + 0x68) = __s + 0x78;
          *(OTAResult **)(__s + 0x88) = __s + 0x98;
          *(OTAResult **)(__s + 0xa8) = __s + 0xb8;
          *(OTAResult **)(__s + 200) = __s + 0xd8;
          *(OTAResult **)(__s + 0xe8) = __s + 0xf8;
          *(OTAResult **)(__s + 0x110) = __s + 0x120;
          *(OTAResult **)(__s + 0x130) = __s + 0x140;
          *(OTAResult **)(__s + 0x150) = __s + 0x160;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"sid");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x18),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vc");
          uVar5 = Json::Value::asUInt(pVVar8);
          *(undefined4 *)(__s + 0x60) = uVar5;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vcDesc");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x68),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vcDetail");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0xa8),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"vcTitle");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x88),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"md5Path");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x130),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"packagePath");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x110),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"iconPath");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x150),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"name");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0x38),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"size");
          uVar10 = Json::Value::asUInt64(pVVar8);
          *(undefined8 *)(__s + 0x58) = uVar10;
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"createTime");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 200),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"modifyTime");
          pcVar9 = (char *)Json::Value::asCString(pVVar8);
          std::__cxx11::string::assign((string *)(__s + 0xe8),pcVar9);
          pVVar8 = (Value *)Json::Value::operator[](aVStack_1a0,"isFullDist");
          OVar3 = (OTAResult)Json::Value::asInt(pVVar8);
          __s[0x108] = OVar3;
          std::__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2>::
          __shared_ptr<CarbitECSDK::OTAManager::OTAResult,void>
                    ((__shared_ptr<CarbitECSDK::OTAManager::OTAResult,(__gnu_cxx::_Lock_policy)2> *)
                     &local_1c0,__s);
                    /* try { // try from 00268308 to 0026830b has its CatchHandler @ 00268454 */
          std::__cxx11::
          list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
          ::_M_insert<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>
                    ((list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      *)(this + 0x388),
                     (list<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                      *)(this + 0x388),(string *)&local_1c0);
          if (local_1b8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1b8);
          }
          pOVar11 = *(OTAManager **)this_00;
        }
        ABuffer::~ABuffer((ABuffer *)&local_1e0);
        if (local_240 != (char *)&local_230) {
          operator_delete(local_240);
        }
        this_00 = pOVar11;
      } while (pOVar11 != pOVar1);
    }
                    /* try { // try from 00267eb4 to 00267eb7 has its CatchHandler @ 00268488 */
    ecLog(1,1,"DEBUG","[OTAManager]createBinResults: mBinResultList.size=%d",
          *(undefined8 *)(this + 0x398));
    if (local_268 != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_270);
    }
    Json::Value::~Value(aVStack_1a0);
    Json::Reader::~Reader(aRStack_110);
    if (local_260[0] == auStack_250) {
      return;
    }
    operator_delete(local_260[0]);
  }
  return;
}

