// 功能：UpgradeExecutor：处理 Progress 事件。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::onProgress
// address: 0x29237c
// body: available
// range: 0x29237c-0x292ef3 inclusive
// range: 0x292fc0-0x292fdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::onProgress(std::__cxx11::string const&, int) */

void __thiscall
mmi::upgrade::UpgradeExecutor::onProgress(UpgradeExecutor *this,string *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  string *psVar7;
  double dVar8;
  ReportProgressInfo aRStack_358 [32];
  string asStack_338 [32];
  string asStack_318 [32];
  undefined1 local_2f8;
  undefined1 local_2f7;
  undefined1 local_2f6;
  undefined2 local_2f4;
  undefined2 local_2f2;
  undefined2 local_2f0;
  string asStack_2e8 [32];
  string asStack_2c8 [32];
  string asStack_2a8 [32];
  string asStack_288 [32];
  undefined1 local_268;
  undefined1 local_267;
  undefined1 local_266;
  undefined2 local_264;
  undefined2 local_262;
  undefined2 local_260;
  string asStack_258 [32];
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  string asStack_200 [32];
  string asStack_1e0 [32];
  allocator aaStack_1c0 [8];
  string asStack_1b8 [208];
  string asStack_e8 [32];
  allocator aaStack_c8 [8];
  undefined8 local_c0;
  undefined4 local_b4 [9];
  duration<long,std::ratio<1l,1000l>> adStack_90 [12];
  int local_84;
  long local_80;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_78;
  int local_68;
  undefined4 local_64;
  double local_60;
  undefined8 local_58;
  string *local_50;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  *local_48;
  vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
  *local_40;
  unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  *local_38;
  int local_30;
  int local_2c;
  long *local_28;
  int local_1c;
  ulong local_18;
  uint local_c;
  double local_8;
  
  uVar3 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(6,"UpgradeExecutor",0x57,"Component %s: Progress %d%%\n",uVar3,param_2);
  local_28 = *(long **)(this + 0xf8);
  if (local_28 != (long *)0x0) {
    lVar4 = std::
            unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
            ::count((unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                     *)(this + 8),param_1);
    if (lVar4 == 0) {
      local_2c = -1;
    }
    else {
      piVar5 = (int *)std::
                      unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                      ::operator[]((unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                                    *)(this + 8),param_1);
      local_2c = *piVar5;
    }
    if ((-1 < param_2) && (param_2 < 0x65)) {
      local_30 = param_2 - local_2c;
      if ((-1 < local_2c) && (((-1 < local_30 && (local_30 < 10)) && (param_2 != 100)))) {
        return;
      }
      piVar5 = (int *)std::
                      unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                      ::operator[]((unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                                    *)(this + 8),param_1);
      *piVar5 = param_2;
    }
    piVar5 = (int *)std::
                    unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                    ::operator[]((unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                                  *)(this + 8),param_1);
    local_8 = (double)*piVar5;
    std::allocator<char>::allocator();
                    /* try { // try from 002924c4 to 002924c7 has its CatchHandler @ 00292ef4 */
    std::__cxx11::string::string(asStack_1e0,"",aaStack_1c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
    bVar1 = std::operator==(param_1,"MCU");
    if (((bVar1) || (bVar1 = std::operator==(param_1,"BLE"), bVar1)) ||
       ((bVar1 = std::operator==(param_1,"4G"), bVar1 ||
        (bVar1 = std::operator==(param_1,"BLE2"), bVar1)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
                    /* try { // try from 00292570 to 00292a63 has its CatchHandler @ 00292fac */
      std::__cxx11::string::operator=(asStack_1e0,"DASH");
      local_c = 0;
      local_38 = (unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                  *)(this + 8);
      local_208 = std::
                  unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                  ::begin(local_38);
      local_210 = std::
                  unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                  ::end();
      while (bVar1 = std::__detail::operator!=
                               ((_Node_iterator_base *)&local_208,(_Node_iterator_base *)&local_210)
            , bVar1) {
        local_50 = (string *)
                   std::__detail::
                   _Node_iterator<std::pair<std::__cxx11::string_const,int>,false,true>::operator*
                             ((_Node_iterator<std::pair<std::__cxx11::string_const,int>,false,true>
                               *)&local_208);
        bVar1 = std::operator==(local_50,"MCU");
        if (((bVar1) || (bVar1 = std::operator==(local_50,"BLE"), bVar1)) ||
           ((bVar1 = std::operator==(local_50,"4G"), bVar1 ||
            (bVar1 = std::operator==(local_50,"BLE2"), bVar1)))) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          local_c = local_c + *(int *)(local_50 + 0x20);
        }
        std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,int>,false,true>::
        operator++((_Node_iterator<std::pair<std::__cxx11::string_const,int>,false,true> *)
                   &local_208);
      }
      local_18 = 0;
      local_40 = (vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                  *)(this + 0xc0);
      local_218 = std::
                  vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                  ::begin(local_40);
      local_220 = std::
                  vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                  ::end(local_40);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_218,(__normal_iterator *)&local_220),
            bVar1) {
        local_48 = (unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                    *)__gnu_cxx::
                      __normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
                      ::operator*((__normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
                                   *)&local_218);
        plVar6 = (long *)std::
                         unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                         ::operator->(local_48);
        (**(code **)(*plVar6 + 0x40))(asStack_1b8,plVar6);
        std::__cxx11::string::string(asStack_2c8,asStack_1b8);
        ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_1b8);
        bVar1 = std::operator==(asStack_2c8,"MCU");
        if ((((bVar1) || (bVar1 = std::operator==(asStack_2c8,"BLE"), bVar1)) ||
            (bVar1 = std::operator==(asStack_2c8,"4G"), bVar1)) ||
           (bVar1 = std::operator==(asStack_2c8,"BLE2"), bVar1)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          local_18 = local_18 + 1;
        }
        std::__cxx11::string::~string(asStack_2c8);
        __gnu_cxx::
        __normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
        ::operator++((__normal_iterator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>*,std::vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>>
                      *)&local_218);
      }
      cVar2 = (**(code **)(*local_28 + 0x158))(local_28);
      if (cVar2 != '\0') {
        local_18 = local_18 + 1;
      }
      if (local_18 == 0) {
        local_8 = (double)param_2;
      }
      else {
        local_8 = ((double)local_c / ((double)local_18 * 100.0)) * 100.0;
      }
    }
    else {
      bVar1 = std::operator==(param_1,"BMS");
      if (((((bVar1) || (bVar1 = std::operator==(param_1,"BMS2"), bVar1)) ||
           ((bVar1 = std::operator==(param_1,"FRS"), bVar1 ||
            ((bVar1 = std::operator==(param_1,"BRS"), bVar1 ||
             (bVar1 = std::operator==(param_1,"DEM"), bVar1)))))) ||
          (bVar1 = std::operator==(param_1,"ABS"), bVar1)) ||
         ((((bVar1 = std::operator==(param_1,"LABMS"), bVar1 ||
            (bVar1 = std::operator==(param_1,"ALM"), bVar1)) ||
           (bVar1 = std::operator==(param_1,"FLM"), bVar1)) ||
          (bVar1 = std::operator==(param_1,"ADDM"), bVar1)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        std::__cxx11::string::operator=(asStack_1e0,param_1);
      }
      else {
        bVar1 = std::operator==(param_1,"VCU_MCU");
        if (bVar1) {
          std::__cxx11::string::operator=(asStack_1e0,"MCU");
        }
        else {
          bVar1 = std::operator==(param_1,"ADDM_FRS");
          if (bVar1) {
            std::__cxx11::string::operator=(asStack_1e0,"ADDM");
          }
        }
      }
    }
    if (local_8 < 0.0) {
      local_8 = 0.0;
    }
    if (100.0 < local_8) {
      local_8 = 100.0;
    }
    initOverallProgressIfNeeded(this);
    bVar1 = std::operator==(asStack_1e0,"DASH");
    if ((!bVar1) || (cVar2 = (**(code **)(*local_28 + 0x158))(local_28), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::allocator<char>::allocator();
                    /* try { // try from 00292aa4 to 00292aa7 has its CatchHandler @ 00292f18 */
      std::__cxx11::string::string(asStack_e8,"DASH",aaStack_c8);
                    /* try { // try from 00292ab4 to 00292ab7 has its CatchHandler @ 00292f08 */
      local_228 = std::
                  unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                  ::find((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                          *)(this + 0x48),asStack_e8);
      std::__cxx11::string::~string(asStack_e8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
      local_c0 = std::
                 unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                 ::end();
      bVar1 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_228,(_Node_iterator_base *)&local_c0);
      if (bVar1) {
        local_58 = 0x4079300000000000;
        lVar4 = std::__detail::
                _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                              *)&local_228);
        if (*(double *)(lVar4 + 0x20) + 0.5 < 403.0) {
          lVar4 = std::__detail::
                  _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                  ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                                *)&local_228);
                    /* try { // try from 00292b70 to 00292c7b has its CatchHandler @ 00292fac */
          _mmi_vlog(*(undefined8 *)(lVar4 + 0x20),0x4079300000000000,6,"UpgradeExecutor",0xa6,
                    "Overall: refresh DASH weight %.1f -> %.1f (include SOC)");
          lVar4 = std::__detail::
                  _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                  ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                                *)&local_228);
          *(undefined8 *)(lVar4 + 0x20) = 0x4079300000000000;
        }
      }
    }
    updateBigModuleProgress(this,asStack_1e0,local_8);
    local_60 = (double)computeOverallProgress(this);
    local_64 = computeRemainingSeconds(this);
    uVar3 = std::__cxx11::string::c_str(asStack_1e0);
    _mmi_vlog(local_60,local_8,6,"UpgradeExecutor",0xb2,
              "Overall progress: %.2f%% (module=%s modulePct=%.2f) remaining=%us",uVar3,local_64);
    cVar2 = (char)(int)local_60;
    if (cVar2 < '\x01') {
      cVar2 = '\x01';
    }
    local_68 = (int)cVar2;
    dVar8 = round(local_60);
    local_1c = (int)dVar8;
    if (local_1c < 1) {
      local_1c = 1;
    }
    if (99 < local_1c) {
      local_1c = 99;
    }
    (**(code **)(*local_28 + 0x130))(local_28,5,local_68,0,local_64);
    std::__cxx11::string::string(asStack_200);
    local_b4[0] = 0xff00;
                    /* try { // try from 00292c98 to 00292ca7 has its CatchHandler @ 00292f28 */
    psVar7 = (string *)
             std::
             map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
             ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   *)&DAT_0035dce0,(UpgradeFailedCode *)local_b4);
    std::__cxx11::string::operator=(asStack_200,psVar7);
    local_78 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                *)(local_28 + 0x1e);
    local_230 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::begin(local_78);
    local_238 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::end(local_78);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_230,(__normal_iterator *)&local_238),
          bVar1) {
      local_80 = __gnu_cxx::
                 __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                 ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                              *)&local_230);
      cVar2 = std::operator==((string *)(local_80 + 0x18),asStack_1e0);
      if (cVar2 != '\0') {
        ReportProgressInfo::ReportProgressInfo(aRStack_358);
                    /* try { // try from 00292d20 to 00292e1f has its CatchHandler @ 00292f94 */
        std::__cxx11::string::operator=(asStack_318,asStack_1e0);
        local_2f8 = 2;
        local_2f0 = 0xff00;
        std::__cxx11::string::operator=(asStack_2e8,"");
        std::__cxx11::string::operator=((string *)aRStack_358,(string *)(local_80 + 0x38));
        std::__cxx11::string::operator=(asStack_338,(string *)(local_28 + 0x18));
        local_2f6 = (undefined1)local_68;
        local_2f4 = 0;
        local_2f2 = (undefined2)local_64;
        local_2f7 = (char)param_2;
        (**(code **)(*local_28 + 0x120))(local_28,aRStack_358);
        if ((local_8 < 100.0) ||
           (bVar1 = std::operator!=((string *)(local_80 + 0x18),"DASH"), !bVar1)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          local_84 = 1000;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_90,&local_84)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_90);
          ReportProgressInfo::ReportProgressInfo((ReportProgressInfo *)asStack_2c8);
                    /* try { // try from 00292e34 to 00292ec3 has its CatchHandler @ 00292f84 */
          std::__cxx11::string::operator=(asStack_288,asStack_1e0);
          local_268 = 4;
          local_260 = 0xff00;
          std::__cxx11::string::operator=(asStack_258,asStack_200);
          std::__cxx11::string::operator=(asStack_2c8,(string *)(local_80 + 0x38));
          std::__cxx11::string::operator=(asStack_2a8,(string *)(local_28 + 0x18));
          local_266 = (undefined1)local_68;
          local_264 = 0;
          local_262 = (undefined2)local_64;
          local_267 = (char)param_2;
          (**(code **)(*local_28 + 0x120))(local_28,asStack_2c8);
          ReportProgressInfo::~ReportProgressInfo((ReportProgressInfo *)asStack_2c8);
        }
        ReportProgressInfo::~ReportProgressInfo(aRStack_358);
      }
      __gnu_cxx::
      __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
      ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                    *)&local_230);
    }
    std::__cxx11::string::~string(asStack_200);
    std::__cxx11::string::~string(asStack_1e0);
  }
  return;
}

