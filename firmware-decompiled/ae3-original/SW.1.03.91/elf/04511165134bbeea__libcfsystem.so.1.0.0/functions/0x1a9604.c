// 功能：SystemManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::system::SystemManagerService::onCPProperty
// address: 0x1a9604
// body: available
// range: 0x1a9604-0x1a9a97 inclusive
// range: 0x1a9bb0-0x1a9bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::system::SystemManagerService::onCPProperty
          (SystemManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined *puVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_98 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [23];
  undefined1 local_1;
  
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_e8,param_5);
                    /* try { // try from 001a9640 to 001a9643 has its CatchHandler @ 001a9a98 */
  cVar2 = isDataValid(this,asStack_e8,param_3);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_e8)
  ;
  if (cVar2 == '\x01') {
    if (param_3 == 0x3000f02c) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      puVar1 = PTR_s_SystemService_001f6028;
      if (lVar4 != 0) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        puVar6 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
        _mmi_vlog(3,puVar1,0x372,"ADV_PID_ATE_EOL_MODE data %d value:%d",uVar5,*puVar6);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
        local_1 = *pcVar7 == '\x02';
        if ((bool)local_1) {
          notifyMcuSystemInfo(this);
        }
      }
    }
    else if (param_3 < 0x3000f02d) {
      if (param_3 == 0x30000003) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_d8,param_5);
                    /* try { // try from 001a97cc to 001a97cf has its CatchHandler @ 001a9aac */
        handleSystemInfoEvent(this,0,asStack_d8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_d8);
      }
      else if (param_3 < 0x30000004) {
        if (param_3 == 0x30000001) {
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_88,param_5);
                    /* try { // try from 001a98a8 to 001a98ab has its CatchHandler @ 001a9b10 */
          handleSystemInfoEvent(this,5,asStack_88);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_88);
        }
        else if (param_3 == 0x30000002) {
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_b8,param_5);
                    /* try { // try from 001a9824 to 001a9827 has its CatchHandler @ 001a9ad4 */
          handleSystemInfoEvent(this,2,asStack_b8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_b8);
        }
      }
      else if (param_3 == 0x30000006) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_a8,param_5);
                    /* try { // try from 001a9850 to 001a9853 has its CatchHandler @ 001a9ae8 */
        handleSystemInfoEvent(this,3,asStack_a8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_a8);
      }
      else if (param_3 == 0x30000007) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_98,param_5);
                    /* try { // try from 001a987c to 001a987f has its CatchHandler @ 001a9afc */
        handleSystemInfoEvent(this,4,asStack_98);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_98);
      }
      else if (param_3 == 0x30000004) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_18,param_5);
                    /* try { // try from 001a99d8 to 001a99db has its CatchHandler @ 001a9b9c */
        handleVehicleConfigEvent(this,asStack_18);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_18);
      }
    }
    else if (param_3 == 0xb000f033) {
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_78,param_5);
                    /* try { // try from 001a98d4 to 001a98d7 has its CatchHandler @ 001a9b24 */
      handleSystemInfoEvent(this,6,asStack_78);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_78);
    }
    else if (param_3 < 0xb000f034) {
      if (param_3 == 0xb000f015) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_58,param_5);
                    /* try { // try from 001a992c to 001a992f has its CatchHandler @ 001a9b4c */
        handleVcdmInternalVersion(this,4,asStack_58);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_58);
      }
      else if (param_3 == 0xb000f032) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_68,param_5);
                    /* try { // try from 001a9900 to 001a9903 has its CatchHandler @ 001a9b38 */
        handleSystemInfoEvent(this,7,asStack_68);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_68);
      }
      else if (param_3 == 0x50000005) {
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_48,param_5);
                    /* try { // try from 001a9958 to 001a995b has its CatchHandler @ 001a9b60 */
        handleVcdmInternalVersion(this,6,asStack_48);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_48);
      }
    }
    else if (param_3 == 0xe0000010) {
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_38,param_5);
                    /* try { // try from 001a9984 to 001a9987 has its CatchHandler @ 001a9b74 */
      handleVcdmInternalVersion(this,5,asStack_38);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_38);
    }
    else if (param_3 == 0xe0000014) {
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_c8,param_5);
                    /* try { // try from 001a97f8 to 001a97fb has its CatchHandler @ 001a9ac0 */
      handleSystemInfoEvent(this,1,asStack_c8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_c8);
    }
    else if (param_3 == 0xd000000e) {
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,param_5);
                    /* try { // try from 001a99b0 to 001a99b3 has its CatchHandler @ 001a9b88 */
      handleVcdmInternalVersion(this,7,asStack_28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
    }
  }
  else {
    _mmi_vlog(4,PTR_s_SystemService_001f6028,0x334,"onCPProperty Invalid data for pid=0x%x",param_3)
    ;
  }
  return;
}

