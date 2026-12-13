// 功能：功能未能确认；记录 BleUpgrade 日志“Retrying to send trans data msg...”。
// rea decompile_all
// name: mmi::upgrade::BleUpgrade::transferData
// address: 0x29b59c
// body: available
// range: 0x29b59c-0x29be0f inclusive
// range: 0x29be74-0x29be87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::BleUpgrade::transferData() */

undefined4 __thiscall mmi::upgrade::BleUpgrade::transferData(BleUpgrade *this)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  long *plVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined4 unaff_w19;
  code *pcVar15;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  char local_2d0;
  int local_2cf;
  undefined1 local_2cb;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_2c8 [24];
  undefined8 local_2b0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_2a8 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_298 [24];
  undefined4 local_280;
  undefined1 uStack_27c;
  ifstream aiStack_278 [528];
  undefined4 local_68;
  undefined4 local_64;
  allocator aaStack_60 [4];
  undefined4 local_5c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [20];
  undefined4 local_44;
  duration<long,std::ratio<1l,1000l>> adStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_24;
  undefined4 local_20;
  byte local_1a;
  char local_19;
  double local_18;
  ushort local_e;
  uint local_c;
  int local_8;
  char local_1;
  
  std::ifstream::ifstream(aiStack_278,this + 0x58,4);
                    /* try { // try from 0029b5cc to 0029b6bf has its CatchHandler @ 0029be60 */
  cVar6 = std::ifstream::is_open();
  if (cVar6 == '\x01') {
    local_1 = '\0';
    local_8 = 0;
    local_c = 0;
    local_e = 0;
    if (*(int *)(this + 0xf4) == 2) {
      local_68 = 3;
      (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_68);
    }
    else {
      local_64 = 4;
      (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_64);
    }
    do {
      if (*(uint *)(this + 0xfc) <= local_c) {
                    /* try { // try from 0029bdc4 to 0029bdfb has its CatchHandler @ 0029be60 */
        std::ifstream::close();
        local_20 = 5;
        (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_20);
        unaff_w19 = 0;
        break;
      }
      if (local_8 == *(int *)(this + 0xf8) + -1) {
        local_e = (short)*(undefined4 *)(this + 0xfc) - (short)local_c;
      }
      else {
        local_e = 0x100;
      }
      local_280._1_3_ = (undefined3)local_8;
      local_280 = CONCAT31(local_280._1_3_,3);
      uStack_27c = (undefined1)((uint)local_8 >> 0x18);
      uVar9 = (ulong)local_e;
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0029b744 to 0029b747 has its CatchHandler @ 0029be10 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                (avStack_298,uVar9 + 5,aaStack_60);
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_60);
      puVar10 = (undefined4 *)
                std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_298);
      *puVar10 = local_280;
      *(uint *)((long)puVar10 + 1) = CONCAT13(uStack_27c,local_280._1_3_);
      lVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_298);
                    /* try { // try from 0029b784 to 0029b83f has its CatchHandler @ 0029be50 */
      std::istream::read((char *)aiStack_278,lVar11 + 5);
      uVar9 = std::istream::gcount();
      if (uVar9 == local_e) {
        std::
        make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                  (avStack_298);
LAB_0029b840:
        do {
          if ('\x02' < local_1) {
LAB_0029bd44:
            cVar6 = '\0';
            if ((ulong)*(uint *)(this + 0xfc) != 0) {
              cVar6 = (char)(((ulong)local_c * 99) / (ulong)*(uint *)(this + 0xfc));
            }
            local_1a = cVar6 + 1;
            IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,(uint)local_1a);
            bVar5 = true;
            goto LAB_0029bd88;
          }
          plVar12 = (long *)std::
                            __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(*(long *)(this + 0xe8) + 8));
          pcVar15 = *(code **)(*plVar12 + 0x50);
          uVar1 = *(undefined4 *)(this + 0xf4);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_58,asStack_2a8);
                    /* try { // try from 0029b8a0 to 0029b8a3 has its CatchHandler @ 0029be20 */
          iVar7 = (*pcVar15)(plVar12,uVar1,0x3000f007,0,asStack_58,1);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_58);
          if (iVar7 != 0) {
            uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029b8f4 to 0029ba3f has its CatchHandler @ 0029be40 */
            _mmi_vlog(3,"BleUpgrade",0xc5,"Failed to send trans data msg(%s)",uVar8);
            local_1 = local_1 + '\x01';
            if ('\x02' < local_1) {
              uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
              _mmi_vlog(3,"BleUpgrade",200,"Failed to send trans data msg(%s)",uVar8);
              IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
              local_44 = 5;
              (**(code **)(**(long **)(this + 0xe8) + 0x2a8))
                        (*(undefined8 *)(this + 0xe8),&local_44);
              unaff_w19 = 0xffffffff;
              bVar5 = false;
              goto LAB_0029bd88;
            }
            _mmi_vlog(6,"BleUpgrade",0xcd,"Retrying to send trans data msg...");
            std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                      (adStack_40,(int *)&DAT_002e3f08);
            std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_40);
            goto LAB_0029b840;
          }
          local_18 = 0.0;
          local_19 = '\0';
          do {
            if (2000.0 <= local_18) break;
            local_2b0 = std::chrono::_V2::steady_clock::now();
            (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                      (avStack_2c8,*(undefined8 *)(this + 0xe8),0xb000f007,2000);
            lVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_2c8);
            if (lVar11 == 6) {
              pcVar13 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_2c8,0);
              local_2d0 = *pcVar13;
              puVar14 = (undefined1 *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  (avStack_2c8,1);
              uVar2 = *puVar14;
              puVar14 = (undefined1 *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  (avStack_2c8,2);
              uVar3 = *puVar14;
              puVar14 = (undefined1 *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  (avStack_2c8,3);
              uVar4 = *puVar14;
              puVar14 = (undefined1 *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  (avStack_2c8,4);
              local_2cf = CONCAT13(*puVar14,CONCAT12(uVar4,CONCAT11(uVar3,uVar2)));
              puVar14 = (undefined1 *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  (avStack_2c8,5);
              local_2cb = *puVar14;
              if ((local_2d0 == '\x04') && (local_8 == local_2cf)) {
                    /* try { // try from 0029bb30 to 0029bc5b has its CatchHandler @ 0029be30 */
                _mmi_vlog(6,"BleUpgrade",0xde,
                          "Received OtaBleConfirmDataToSocMsg, status: %d ->packIndex %d",local_2cb,
                          local_8);
                local_c = local_c + local_e;
                local_8 = local_8 + 1;
                local_1 = '\0';
                local_19 = '\x01';
                bVar5 = false;
              }
              else {
                local_2d8 = std::chrono::_V2::steady_clock::now();
                local_38 = std::chrono::operator-((time_point *)&local_2d8,(time_point *)&local_2b0)
                ;
                local_2e0 = std::chrono::
                            duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                      ((duration *)&local_38);
                lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                   ((duration<long,std::ratio<1l,1000l>> *)&local_2e0);
                local_18 = local_18 + (double)lVar11;
                _mmi_vlog(3,"BleUpgrade",0xea,
                          "get OtaBleConfirmDataToSocMsg status error(%d), ->packIndex %d drop!!!",
                          local_8,local_2cb);
                local_19 = '\0';
                bVar5 = true;
              }
            }
            else {
              local_2e8 = std::chrono::_V2::steady_clock::now();
              local_30 = std::chrono::operator-((time_point *)&local_2e8,(time_point *)&local_2b0);
              local_2f0 = std::chrono::
                          duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                    ((duration *)&local_30);
              lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                 ((duration<long,std::ratio<1l,1000l>> *)&local_2f0);
              local_18 = local_18 + (double)lVar11;
              uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_2c8);
              _mmi_vlog(3,"BleUpgrade",0xf3,
                        "get OtaBleConfirmDataToSocMsg data size error(%d), ->packIndex %d drop!!!",
                        uVar8,local_8);
              local_19 = '\0';
              bVar5 = true;
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_2c8);
          } while (bVar5);
          if (local_19 == '\x01') goto LAB_0029bd44;
          local_1 = local_1 + '\x01';
        } while (local_1 < '\x03');
                    /* try { // try from 0029bce4 to 0029bd83 has its CatchHandler @ 0029be40 */
        _mmi_vlog(3,"BleUpgrade",0xfc,"Failed to get OtaBleConfirmDataToSocMsg for %d times",
                  local_1 * 2 + (int)local_1);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
        local_24 = 5;
        (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_24);
        unaff_w19 = 0xffffffff;
        bVar5 = false;
LAB_0029bd88:
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_2a8);
        if (bVar5) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
      }
      else {
        _mmi_vlog(3,"BleUpgrade",0xba,"Failed to read expected number of bytes from file");
        std::ifstream::close();
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_298);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff09);
        local_5c = 5;
        (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_5c);
        unaff_w19 = 0xffffffff;
        bVar5 = false;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_298);
    } while (bVar5);
  }
  else {
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x58));
    _mmi_vlog(3,"BleUpgrade",0x9a,"Failed to open file: %s",uVar8);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
    unaff_w19 = 0xffffffff;
  }
  std::ifstream::~ifstream(aiStack_278);
  return unaff_w19;
}

