// 功能：功能未能确认；记录 BleUpgrade 日志“Initializing ble upgrade...”。
// rea decompile_all
// name: mmi::upgrade::BleUpgrade::initialize
// address: 0x29af08
// body: available
// range: 0x29af08-0x29b523 inclusive
// range: 0x29b588-0x29b59b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::BleUpgrade::initialize() */

undefined8 __thiscall mmi::upgrade::BleUpgrade::initialize(BleUpgrade *this)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  code *pcVar11;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  char local_2c8;
  undefined1 local_2c7;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_2c0 [24];
  undefined8 local_2a8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_2a0 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_290 [24];
  undefined1 local_278;
  undefined4 uStack_277;
  undefined4 uStack_273;
  undefined4 uStack_26f;
  ifstream aiStack_268 [528];
  undefined1 local_58 [16];
  allocator aaStack_48 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  duration<long,std::ratio<1l,1000l>> adStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  char local_11;
  double local_10;
  byte local_1;
  
  local_1 = 0;
  _mmi_vlog(6,"BleUpgrade",0x33,"Initializing ble upgrade...");
  uVar3 = std::operator|(4,2);
  std::ifstream::ifstream(aiStack_268,this + 0x58,uVar3);
                    /* try { // try from 0029af74 to 0029b08b has its CatchHandler @ 0029b574 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 == '\0') {
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x58));
    _mmi_vlog(3,"BleUpgrade",0x3a,"Failed to open file: %s",uVar8);
    *(undefined4 *)(this + 0xfc) = 0;
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
    uVar8 = 0xffffffff;
  }
  else {
    local_58 = std::istream::tellg();
    lVar5 = std::fpos::operator_cast_to_long((fpos *)local_58);
    *(int *)(this + 0xfc) = (int)lVar5;
    std::ifstream::close();
    if ((*(uint *)(this + 0xfc) & 0xff) == 0) {
      *(uint *)(this + 0xf8) = *(uint *)(this + 0xfc) >> 8;
    }
    else {
      *(uint *)(this + 0xf8) = (*(uint *)(this + 0xfc) >> 8) + 1;
    }
    _mmi_vlog(6,"BleUpgrade",0x44,"Total packets: %d, total data size: %d",
              *(undefined4 *)(this + 0xf8),*(undefined4 *)(this + 0xfc));
    local_278 = 1;
    uStack_277 = *(undefined4 *)(this + 0xfc);
    uStack_273 = *(undefined4 *)(this + 0xf8);
    uStack_26f = *(undefined4 *)(this + 0x9c);
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0029b0d0 to 0029b0d3 has its CatchHandler @ 0029b524 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_290,0xd,aaStack_48);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_48);
    puVar6 = (undefined8 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_290);
    *puVar6 = CONCAT35((undefined3)uStack_273,CONCAT41(uStack_277,local_278));
    *(ulong *)((long)puVar6 + 5) = CONCAT44(uStack_26f,uStack_273);
                    /* try { // try from 0029b108 to 0029b10b has its CatchHandler @ 0029b564 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_290);
LAB_0029b10c:
    do {
      if (2 < local_1) {
LAB_0029b4f4:
        IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,1);
        uVar8 = 0;
        goto LAB_0029b504;
      }
      plVar7 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0xe8) + 8));
      pcVar11 = *(code **)(*plVar7 + 0x50);
      uVar3 = *(undefined4 *)(this + 0xf4);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_40,asStack_2a0);
                    /* try { // try from 0029b16c to 0029b16f has its CatchHandler @ 0029b534 */
      iVar4 = (*pcVar11)(plVar7,uVar3,0x3000f007,0,asStack_40,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_40);
      if (iVar4 != 0) {
        uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029b1c0 to 0029b2cb has its CatchHandler @ 0029b554 */
        _mmi_vlog(3,"BleUpgrade",0x56,"Failed to send need upgrade msg(%s)",uVar8);
        local_1 = local_1 + 1;
        if (2 < local_1) {
          uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
          _mmi_vlog(3,"BleUpgrade",0x59,"Failed to send need upgrade msg(%s)",uVar8);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          uVar8 = 0xffffffff;
          goto LAB_0029b504;
        }
        _mmi_vlog(6,"BleUpgrade",0x5d,"Retrying to send need upgrade msg...");
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_30,(int *)&DAT_002e3f08);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_30);
        goto LAB_0029b10c;
      }
      local_10 = 0.0;
      local_11 = '\0';
      do {
        if (2000.0 <= local_10) break;
        local_2a8 = std::chrono::_V2::steady_clock::now();
        (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                  (avStack_2c0,*(undefined8 *)(this + 0xe8),0xb000f007,2000);
        lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_2c0);
        if (lVar5 == 2) {
          pcVar9 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_2c0,0);
          local_2c8 = *pcVar9;
          puVar10 = (undefined1 *)
                    std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                              (avStack_2c0,1);
          local_2c7 = *puVar10;
          if (local_2c8 == '\x02') {
                    /* try { // try from 0029b348 to 0029b44b has its CatchHandler @ 0029b544 */
            _mmi_vlog(6,"BleUpgrade",0x6d,"Received OtaBleConfirmUpgradeToSocMsg, status: %d",
                      local_2c7);
            local_11 = '\x01';
            bVar1 = false;
          }
          else {
            local_2d0 = std::chrono::_V2::steady_clock::now();
            local_28 = std::chrono::operator-((time_point *)&local_2d0,(time_point *)&local_2a8);
            local_2d8 = std::chrono::
                        duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                  ((duration *)&local_28);
            lVar5 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                              ((duration<long,std::ratio<1l,1000l>> *)&local_2d8);
            local_10 = local_10 + (double)lVar5;
            _mmi_vlog(3,"BleUpgrade",0x75,
                      "get OtaBleConfirmUpgradeToSocMsg status error(%d), drop!!!",local_2c7);
            local_11 = '\0';
            bVar1 = true;
          }
        }
        else {
          local_2e0 = std::chrono::_V2::steady_clock::now();
          local_20 = std::chrono::operator-((time_point *)&local_2e0,(time_point *)&local_2a8);
          local_2e8 = std::chrono::
                      duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                ((duration *)&local_20);
          lVar5 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_2e8);
          local_10 = local_10 + (double)lVar5;
          uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_2c0);
          _mmi_vlog(3,"BleUpgrade",0x7e,
                    "get OtaBleConfirmUpgradeToSocMsg data size  error(%d), drop!!!",uVar8);
          local_11 = '\0';
          bVar1 = true;
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_2c0);
      } while (bVar1);
      if (local_11 == '\x01') goto LAB_0029b4f4;
      local_1 = local_1 + 1;
    } while (local_1 < 3);
                    /* try { // try from 0029b4cc to 0029b4ff has its CatchHandler @ 0029b554 */
    _mmi_vlog(3,"BleUpgrade",0x87,"Failed to get OtaBleConfirmUpgradeToSocMsg for %d times",
              (uint)local_1 * 3);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
    uVar8 = 0xffffffff;
LAB_0029b504:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_2a0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_290);
  }
  std::ifstream::~ifstream(aiStack_268);
  return uVar8;
}

