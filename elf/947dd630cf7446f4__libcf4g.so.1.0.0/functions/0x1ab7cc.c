// 功能：FourGManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::onCPProperty
// address: 0x1ab7cc
// body: available
// range: 0x1ab7cc-0x1abefb inclusive
// range: 0x1abf9c-0x1abfbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::four_g::FourGManagerService::onCPProperty
          (FourGManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined2 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  FourGManagerService *pFVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  undefined4 *puVar8;
  long *plVar9;
  ostream *poVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  code *pcVar14;
  ofstream aoStack_328 [520];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_120 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_110 [16];
  unique_lock<std::shared_mutex> auStack_100 [16];
  FourGManagerService local_f0;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  unique_lock<std::shared_mutex> auStack_d8 [16];
  undefined4 local_c8 [2];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c0 [16];
  unique_lock<std::shared_mutex> auStack_b0 [16];
  FourGManagerService local_a0 [8];
  ulong local_98;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_90 [16];
  ulong local_80;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  ulong local_68;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [20];
  int local_3c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  undefined4 *local_28;
  char *local_20;
  FourGManagerService *local_18;
  long local_10;
  char local_3;
  char local_2;
  char local_1;
  
  if (param_3 == 0x6000001e) {
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
    if (lVar11 == 0) {
      _mmi_vlog(3,PTR_DAT_002027d0,0x1a6,"ADV_PID_CLOUD_ONLINE_STATE DATA ERROR");
      return;
    }
    plVar9 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar14 = *(code **)(*plVar9 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_50,param_5);
                    /* try { // try from 001abdd4 to 001abdd7 has its CatchHandler @ 001abf64 */
    (*pcVar14)(plVar9,7,asStack_50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
    return;
  }
  if (param_3 < 0x6000001f) {
    if (param_3 == 0x24000176) {
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_28 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      local_c8[0] = *local_28;
      local_2 = '\0';
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_d8,(shared_mutex *)(this + 0x90));
      iVar4 = memcmp(this + 0xcc,local_c8,4);
      if (iVar4 != 0) {
        *(undefined4 *)(this + 0xcc) = local_c8[0];
        local_2 = '\x01';
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_d8);
      if (local_2 == '\0') {
        return;
      }
      local_80 = 4;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_80);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_e8);
      puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      *puVar8 = local_c8[0];
      plVar9 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 8));
      pcVar14 = *(code **)(*plVar9 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_78,a_Stack_e8);
                    /* try { // try from 001aba74 to 001aba77 has its CatchHandler @ 001abf18 */
      (*pcVar14)(plVar9,2,asStack_78);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_78);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_e8)
      ;
      return;
    }
    if (param_3 == 0x24000221) {
      local_20 = "/sys/class/gpio/gpio269/value";
      uVar5 = std::operator|(0x10,0x20);
      std::ofstream::ofstream(aoStack_328,local_20,uVar5);
                    /* try { // try from 001abc60 to 001abd43 has its CatchHandler @ 001abf50 */
      cVar3 = std::ofstream::is_open();
      if (cVar3 == '\x01') {
        poVar10 = std::operator<<((ostream *)aoStack_328,"1");
        std::ostream::operator<<(poVar10,std::flush<char,std::char_traits<char>>);
        std::ofstream::close();
        usleep(200000);
        uVar5 = std::operator|(0x10,0x20);
        std::ofstream::open(aoStack_328,local_20,uVar5);
        cVar3 = std::ofstream::is_open();
        if (cVar3 != '\0') {
          poVar10 = std::operator<<((ostream *)aoStack_328,"0");
          std::ostream::operator<<(poVar10,std::flush<char,std::char_traits<char>>);
          std::ofstream::close();
        }
      }
      else {
        _mmi_vlog(3,PTR_DAT_002027d0,0x194,"Cannot open %s",local_20);
      }
      std::ofstream::~ofstream(aoStack_328);
      return;
    }
LAB_001abecc:
    _mmi_vlog(3,PTR_DAT_002027d0,0x1bc,"invalid cfcp pid=0x%x",param_3);
    return;
  }
  if (param_3 == 0xe000001a) {
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
    if (uVar12 < 3) {
      _mmi_vlog(3,PTR_DAT_002027d0,0x1af,"ADV_PID_VCDM_REQUEST_GNSS_INFO_RESULT DATA ERROR");
      return;
    }
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
    local_3c = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_3c);
    uVar1 = *(undefined2 *)(local_10 + 1);
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_120);
                    /* try { // try from 001abe6c to 001abe6f has its CatchHandler @ 001abf88 */
    puVar13 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar7,0);
    *puVar13 = (char)uVar1;
    plVar9 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar14 = *(code **)(*plVar9 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_38,a_Stack_120);
                    /* try { // try from 001abeb0 to 001abeb3 has its CatchHandler @ 001abf78 */
    (*pcVar14)(plVar9,6,asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_120);
    return;
  }
  if (param_3 != 0xe000001b) {
    if (param_3 == 0xe0000013) {
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_18 = (FourGManagerService *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      FourGInfo::FourGInfo((FourGInfo *)local_a0);
      local_a0[0] = *local_18;
      _mmi_vlog(6,PTR_DAT_002027d0,0x14f,"fourGInfo signalValue::%u ",*local_18);
      local_1 = '\0';
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_b0,(shared_mutex *)(this + 0x90));
      if (this[200] != local_a0[0]) {
        this[200] = local_a0[0];
        local_1 = '\x01';
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_b0);
      if (local_1 == '\0') {
        return;
      }
      local_98 = 1;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_98);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_c0);
      pFVar6 = (FourGManagerService *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      *pFVar6 = local_a0[0];
      plVar9 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 8));
      pcVar14 = *(code **)(*plVar9 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_90,a_Stack_c0);
                    /* try { // try from 001ab97c to 001ab97f has its CatchHandler @ 001abefc */
      (*pcVar14)(plVar9,1,asStack_90);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_90);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_c0)
      ;
      return;
    }
    goto LAB_001abecc;
  }
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_5);
  if (bVar2) {
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar7);
    if (cVar3 != '\x01') {
      bVar2 = true;
      goto LAB_001abad0;
    }
  }
  bVar2 = false;
LAB_001abad0:
  if (bVar2) {
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*(param_5);
    pFVar6 = (FourGManagerService *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](pvVar7,0);
    local_f0 = *pFVar6;
  }
  else {
    _mmi_vlog(3,PTR_DAT_002027d0,0x177,"qrcode data invalid");
  }
  _mmi_vlog(6,PTR_DAT_002027d0,0x17a,"old=%u, new=%u",this[0xd0],local_f0);
  local_3 = '\0';
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_100,(shared_mutex *)(this + 0x90));
  if (this[0xd0] != local_f0) {
    this[0xd0] = local_f0;
    local_3 = '\x01';
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_100);
  if (local_3 != '\0') {
    local_68 = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_68);
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_110);
    pFVar6 = (FourGManagerService *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
    *pFVar6 = local_f0;
    plVar9 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar14 = *(code **)(*plVar9 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_60,a_Stack_110);
                    /* try { // try from 001abc14 to 001abc17 has its CatchHandler @ 001abf34 */
    (*pcVar14)(plVar9,5,asStack_60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_110);
  }
  return;
}

