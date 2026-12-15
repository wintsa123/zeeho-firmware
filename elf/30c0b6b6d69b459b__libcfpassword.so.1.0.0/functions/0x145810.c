// 功能：PasswordManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::password::PasswordManagerService::onRpcRequest
// address: 0x145810
// body: available
// range: 0x145810-0x145bff inclusive
// range: 0x145c98-0x145ca3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::password::PasswordManagerService::onRpcRequest
          (PasswordManagerService *this,undefined8 param_1,int param_2,undefined4 param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_6)

{
  PasswordManagerService PVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f0 [20];
  undefined4 local_dc;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [20];
  undefined4 local_c4;
  shared_lock<std::shared_mutex> asStack_c0 [16];
  undefined2 local_b0;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a8 [20];
  undefined4 local_94;
  ulong local_90;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  ulong local_78;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  ulong local_38;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [20];
  int local_c;
  char local_5;
  undefined4 local_4;
  
  _mmi_vlog(6,PTR_s_Password_001681c0,0xab,"PasswordManagerService cmd: %d",param_2);
  local_4 = 0xffffffea;
  if (param_2 == 0x6b) {
    local_94 = 8;
    local_90 = 4;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_90);
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_a8);
    puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *puVar5 = local_94;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_88,a_Stack_a8);
                    /* try { // try from 001458e4 to 001458e7 has its CatchHandler @ 00145c00 */
    mmi::utils::BaseService::setProperty(this,2,0x4000700a,0,asStack_88,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_88);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_a8);
  }
  else if (param_2 == 2000) {
    local_5 = '\x01';
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 4) {
      local_5 = '\0';
    }
    else {
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        PVar1 = this[(long)local_c + 0x108];
        pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                   (pvVar2,(long)local_c);
        if ((uint)(byte)PVar1 != *pbVar4 + 0x30) {
          local_5 = '\0';
          break;
        }
      }
    }
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_6);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar2,2);
    if (local_5 == '\x01') {
      local_dc = 4;
      local_38 = 4;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_38);
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_f0);
      puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      *puVar5 = local_dc;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_30,a_Stack_f0);
                    /* try { // try from 00145b60 to 00145b63 has its CatchHandler @ 00145c60 */
      mmi::utils::BaseService::setProperty(this,2,0x4000700a,0,asStack_30,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_30);
                    /* try { // try from 00145b70 to 00145b73 has its CatchHandler @ 00145c70 */
      resetPassState(this);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_f0)
      ;
    }
    else {
      if (this[0x114] != (PasswordManagerService)0x0) {
        this[0x114] = (PasswordManagerService)((char)this[0x114] + -1);
        mmi::utils::MmiStorage::setInt32((string *)&DAT_00168258,(uint)(byte)this[0x114]);
      }
      if (this[0x114] == (PasswordManagerService)0x0) {
        mmi::utils::MmiStorage::setInt32((string *)&DAT_00168258,(uint)(byte)this[0x114]);
        local_c4 = 5;
        local_78 = 4;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_78);
        pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_d8);
        puVar5 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
        *puVar5 = local_c4;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_70,a_Stack_d8);
                    /* try { // try from 00145a94 to 00145a97 has its CatchHandler @ 00145c1c */
        mmi::utils::BaseService::setProperty(this,2,0x4000700a,0,asStack_70,0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_70);
                    /* try { // try from 00145aa4 to 00145aa7 has its CatchHandler @ 00145c4c */
        lockPassState(this);
        std::allocator<char>::allocator();
                    /* try { // try from 00145ac0 to 00145ac3 has its CatchHandler @ 00145c3c */
        std::__cxx11::string::string(asStack_60,"",aaStack_40);
                    /* try { // try from 00145ad0 to 00145ad3 has its CatchHandler @ 00145c2c */
        sendPasswordState(this,asStack_60);
        std::__cxx11::string::~string(asStack_60);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        local_4 = 0;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_d8);
        goto LAB_00145bc4;
      }
    }
    local_b0 = CONCAT11(this[0x114],local_5);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_c0,(shared_mutex *)(this + 200));
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_6);
    puVar6 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *puVar6 = local_b0;
    local_4 = 0;
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_c0);
  }
LAB_00145bc4:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,param_6);
                    /* try { // try from 00145bec to 00145bef has its CatchHandler @ 00145c84 */
  mmi::utils::BaseService::replyClientExt(this,param_1,param_3,local_4,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  return local_4;
}

