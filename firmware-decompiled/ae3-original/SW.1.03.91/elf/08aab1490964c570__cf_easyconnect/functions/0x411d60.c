// 功能：功能未能确认；记录 EasyConnect 日志“RPC_CMD_VIDEO_SHOW_STATE data size error”。
// rea decompile_all
// name: FUN_00411d60
// address: 0x411d60
// body: available
// range: 0x411d60-0x41246f inclusive
// range: 0x412590-0x4125a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411d60(long param_1,string *param_2,undefined4 param_3,uint param_4,
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_5)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  undefined4 *puVar7;
  long *plVar8;
  type *ptVar9;
  code *pcVar10;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1e8 [20];
  undefined4 local_1d4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1d0 [20];
  undefined4 local_1bc;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1b8 [20];
  undefined4 local_1a4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1a0 [20];
  undefined4 local_18c;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_188 [20];
  undefined4 local_174;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_170 [20];
  undefined4 local_15c;
  ulong local_158;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_150 [16];
  ulong local_140;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_138 [16];
  ulong local_128;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_120 [16];
  ulong local_110;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_108 [16];
  ulong local_f8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> asStack_e0 [16];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> asStack_80 [16];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [23];
  char local_1;
  
  uVar2 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(7,"EasyConnect",0x74,"EasyConnectManagerService::handleRequest: %s %u %u",uVar2,param_3,
            param_4);
  if (*(long *)(param_1 + 8) == 0) {
    _mmi_vlog(7,"EasyConnect",0x77,"EasyConnectRpcRequestHandler::handleRequest: service is null");
  }
  else if (param_4 == 5) {
    local_18c = FUN_0040f6e4(*(undefined8 *)(param_1 + 8));
    local_128 = 4;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_128);
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_1a0);
    puVar7 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    *puVar7 = local_18c;
    plVar8 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(param_1 + 8) + 0xf8));
    pcVar10 = *(code **)(*plVar8 + 0x30);
    ptVar9 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                       ((shared_ptr *)a_Stack_1a0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_120,(shared_ptr *)ptVar9);
                    /* try { // try from 0041200c to 0041200f has its CatchHandler @ 004124a8 */
    (*pcVar10)(plVar8,param_2,param_3,asStack_120);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_120);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_1a0);
  }
  else {
    if (param_4 < 6) {
      if (param_4 == 3) {
        local_15c = FUN_0040f398(*(undefined8 *)(param_1 + 8));
        local_158 = 4;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_158);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_170);
        puVar7 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
        *puVar7 = local_15c;
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(param_1 + 8) + 0xf8));
        pcVar10 = *(code **)(*plVar8 + 0x30);
        ptVar9 = std::
                 move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                           ((shared_ptr *)a_Stack_170);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_150,(shared_ptr *)ptVar9);
                    /* try { // try from 00411ec4 to 00411ec7 has its CatchHandler @ 00412470 */
        (*pcVar10)(plVar8,param_2,param_3,asStack_150);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_150);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_170);
        return;
      }
      if (param_4 == 4) {
        local_174 = FUN_0040f544(*(undefined8 *)(param_1 + 8));
        local_140 = 4;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_140);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_188);
        puVar7 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
        *puVar7 = local_174;
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(param_1 + 8) + 0xf8));
        pcVar10 = *(code **)(*plVar8 + 0x30);
        ptVar9 = std::
                 move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                           ((shared_ptr *)a_Stack_188);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_138,(shared_ptr *)ptVar9);
                    /* try { // try from 00411f68 to 00411f6b has its CatchHandler @ 0041248c */
        (*pcVar10)(plVar8,param_2,param_3,asStack_138);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_138);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_188);
        return;
      }
    }
    else {
      if (param_4 == 7) {
        local_1bc = FUN_0040f804(*(undefined8 *)(param_1 + 8));
        local_f8 = 4;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_f8);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_1d0);
        puVar7 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
        *puVar7 = local_1bc;
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(param_1 + 8) + 0xf8));
        pcVar10 = *(code **)(*plVar8 + 0x30);
        ptVar9 = std::
                 move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                           ((shared_ptr *)a_Stack_1d0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_f0,(shared_ptr *)ptVar9);
                    /* try { // try from 00412154 to 00412157 has its CatchHandler @ 004124e0 */
        (*pcVar10)(plVar8,param_2,param_3,asStack_f0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_f0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_1d0);
        return;
      }
      if (param_4 < 7) {
        local_1a4 = FUN_0040f774(*(undefined8 *)(param_1 + 8));
        local_110 = 4;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_110);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_1b8);
        puVar7 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
        *puVar7 = local_1a4;
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(param_1 + 8) + 0xf8));
        pcVar10 = *(code **)(*plVar8 + 0x30);
        ptVar9 = std::
                 move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                           ((shared_ptr *)a_Stack_1b8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_108,(shared_ptr *)ptVar9);
                    /* try { // try from 004120b0 to 004120b3 has its CatchHandler @ 004124c4 */
        (*pcVar10)(plVar8,param_2,param_3,asStack_108);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_108);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_1b8);
        return;
      }
      if (param_4 == 8) {
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
        if (lVar3 == 0) {
          _mmi_vlog(3,"EasyConnect",0xa2,"RPC_CMD_VIDEO_SHOW_STATE data size error");
        }
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        puVar4 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar6,0);
        _mmi_vlog(6,"EasyConnect",0xa4,"RPC_CMD_VIDEO_SHOW_STATE %d ",*puVar4);
        pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar6,0);
        cVar1 = *pcVar5;
        local_1 = cVar1 != '\0';
        lVar3 = FUN_00412e00(*(long *)(param_1 + 8) + 0x80);
        *(bool *)(lVar3 + 0x18) = cVar1 != '\0';
        lVar3 = FUN_00412e00(*(long *)(param_1 + 8) + 0x80);
        if (*(long *)(lVar3 + 0x10) == 0) {
          return;
        }
        if (local_1 == '\0') {
          plVar8 = (long *)std::
                           __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(*(long *)(param_1 + 8) + 0x128));
          pcVar10 = *(code **)(*plVar8 + 0x60);
          std::allocator<char>::allocator();
                    /* try { // try from 00412340 to 00412343 has its CatchHandler @ 00412560 */
          std::__cxx11::string::string(asStack_70,"easyconnect_mirror_state",aaStack_50);
          std::allocator<char>::allocator();
                    /* try { // try from 0041235c to 0041235f has its CatchHandler @ 00412548 */
          std::__cxx11::string::string(asStack_48,"false",aaStack_28);
                    /* try { // try from 0041237c to 0041237f has its CatchHandler @ 00412538 */
          (*pcVar10)(asStack_80,plVar8,asStack_70,asStack_48);
          std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr(asStack_80);
          std::__cxx11::string::~string(asStack_48);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
          std::__cxx11::string::~string(asStack_70);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
          return;
        }
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(param_1 + 8) + 0x128));
        pcVar10 = *(code **)(*plVar8 + 0x60);
        std::allocator<char>::allocator();
                    /* try { // try from 0041229c to 0041229f has its CatchHandler @ 00412524 */
        std::__cxx11::string::string(asStack_d0,"easyconnect_mirror_state",aaStack_b0);
        std::allocator<char>::allocator();
                    /* try { // try from 004122b8 to 004122bb has its CatchHandler @ 0041250c */
        std::__cxx11::string::string(asStack_a8,"true",aaStack_88);
                    /* try { // try from 004122d8 to 004122db has its CatchHandler @ 004124fc */
        (*pcVar10)(asStack_e0,plVar8,asStack_d0,asStack_a8);
        std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr(asStack_e0);
        std::__cxx11::string::~string(asStack_a8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
        std::__cxx11::string::~string(asStack_d0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
        return;
      }
    }
    _mmi_vlog(7,"EasyConnect",0xba,"EasyConnectRpcRequestHandler::handleRequest: unknown cmd: %u",
              param_4);
    local_1d4 = 0xffffffda;
    local_20 = 4;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_20);
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_1e8);
    puVar7 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    *puVar7 = local_1d4;
    plVar8 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(param_1 + 8) + 0xf8));
    pcVar10 = *(code **)(*plVar8 + 0x30);
    ptVar9 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                       ((shared_ptr *)a_Stack_1e8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,(shared_ptr *)ptVar9);
                    /* try { // try from 00412454 to 00412457 has its CatchHandler @ 00412574 */
    (*pcVar10)(plVar8,param_2,param_3,asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_1e8);
  }
  return;
}

