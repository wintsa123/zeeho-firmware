// 功能：UDSDeviceCanUpgrade：发送 CanFrame。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendCanFrame
// address: 0x2c64a4
// body: available
// range: 0x2c64a4-0x2c6967 inclusive
// range: 0x2c69b4-0x2c69d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendCanFrame(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, unsigned int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendCanFrame
          (UDSDeviceCanUpgrade *this,vector *param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long *plVar7;
  long lVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined1 uVar9;
  undefined1 uVar10;
  code *pcVar11;
  undefined1 uVar12;
  undefined4 unaff_w20;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  uint local_94;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_78 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_68 [24];
  uint local_50;
  undefined1 auStack_4c [8];
  uchar auStack_44 [4];
  lock_guard<std::mutex> alStack_40 [8];
  allocator aaStack_38 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  duration<long,std::ratio<1l,1000l>> adStack_20 [8];
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  ulong local_8;
  
  if (*(long *)(this + 0xe8) == 0) {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x614,"mUpgradeService is null");
    unaff_w20 = 0;
  }
  else {
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    if (uVar4 < 9) {
      std::lock_guard<std::mutex>::lock_guard(alStack_40,(mutex *)(this + 0x250));
      local_94 = param_2;
      if (param_2 == 0) {
        local_94 = *(uint *)(this + 0xf0);
      }
      local_50 = local_94;
      memset(auStack_4c,0xaa,8);
      local_8 = 0;
      while (uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1),
            local_8 < uVar4) {
        puVar6 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,local_8);
        auStack_4c[local_8] = *puVar6;
        local_8 = local_8 + 1;
      }
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c6620 to 002c6623 has its CatchHandler @ 002c6968 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
                (avStack_68,(uchar *)&local_50,auStack_44,aaStack_38);
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_38);
      local_10 = 3;
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
                    /* try { // try from 002c6650 to 002c6653 has its CatchHandler @ 002c6998 */
        std::
        make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                  (avStack_68);
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(this + 0xe8) + 8));
        pcVar11 = *(code **)(*plVar7 + 0x50);
        uVar1 = *(undefined4 *)(this + 0xfc);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_30,a_Stack_78);
                    /* try { // try from 002c66a4 to 002c66a7 has its CatchHandler @ 002c6978 */
        local_14 = (*pcVar11)(plVar7,2,uVar1,0,asStack_30,1);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_30);
        uVar3 = local_50;
        if (local_14 == 0) {
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (lVar8 == 0) {
            uVar16 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,0);
            uVar16 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 2) {
            uVar17 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1);
            uVar17 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 3) {
            uVar10 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,2);
            uVar10 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 4) {
            uVar12 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,3);
            uVar12 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 5) {
            uVar13 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,4);
            uVar13 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 6) {
            uVar14 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,5);
            uVar14 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 7) {
            uVar15 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,6);
            uVar15 = *puVar6;
          }
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (uVar4 < 8) {
            uVar9 = 0;
          }
          else {
            puVar6 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,7);
            uVar9 = *puVar6;
          }
                    /* try { // try from 002c6878 to 002c68fb has its CatchHandler @ 002c6988 */
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x649,
                    "Sent CAN frame (ID:0x%X, size=%zu): [%02X %02X %02X %02X %02X %02X %02X %02X]",
                    uVar3,uVar5,uVar16,uVar17,uVar10,uVar12,uVar13,uVar14,uVar15,uVar9);
          unaff_w20 = 1;
          bVar2 = false;
        }
        else {
          uVar1 = *(undefined4 *)(this + 0xfc);
          this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_78);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x64d,
                    "setProperty failed: result=%d, pid=0x%X, size=%zu, retry %d/%d",local_14,uVar1,
                    uVar5,local_c + 1,3);
          local_18 = 10;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_20,&local_18)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_20);
          bVar2 = true;
        }
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_78);
        if (!bVar2) goto LAB_002c6950;
      }
                    /* try { // try from 002c6948 to 002c694b has its CatchHandler @ 002c6998 */
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x650,"Failed to send CAN frame after %d attempts",3);
      unaff_w20 = 0;
LAB_002c6950:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_68);
      std::lock_guard<std::mutex>::~lock_guard(alStack_40);
    }
    else {
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x619,"CAN frame size exceeds 8 bytes: %d",uVar5);
      unaff_w20 = 0;
    }
  }
  return unaff_w20;
}

