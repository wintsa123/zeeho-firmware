// 功能：功能未能确认；记录 SIFDeviceUpgrade 日志“BootRequest”。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::bootRequest
// address: 0x2d3bec
// body: available
// range: 0x2d3bec-0x2d40af inclusive
// range: 0x2d4120-0x2d412b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::bootRequest() */

undefined8 __thiscall mmi::upgrade::SIFDeviceUpgrade::bootRequest(SIFDeviceUpgrade *this)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_118 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_100 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e8 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_d0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_b8 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_88 [24];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  duration<long,std::ratio<1l,1000l>> adStack_48 [8];
  int local_40;
  char local_39;
  long local_38;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_29 = 10;
  local_2a = 6;
  local_2b = 10;
  local_2c = 0x14;
  _mmi_vlog(6,"SIFDeviceUpgrade",0x145,"BootRequest");
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002d3c58 to 002d3c5b has its CatchHandler @ 002d40b0 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_88,0x30,aaStack_70);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_70);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_b8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_d0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_e8);
                    /* try { // try from 002d3c90 to 002d3c93 has its CatchHandler @ 002d40ec */
  std::__cxx11::string::string(asStack_68,(string *)(this + 0x58));
                    /* try { // try from 002d3ca8 to 002d3cab has its CatchHandler @ 002d40c4 */
  cVar3 = S19Format::getS0Data(asStack_68,avStack_a0,avStack_b8,avStack_d0,avStack_e8);
  std::__cxx11::string::~string(asStack_68);
  if (cVar3 == '\x01') {
    puVar5 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_88,0);
    *puVar5 = 0x10;
    puVar5 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_88,1);
    *puVar5 = 2;
    for (local_8 = 2; local_8 < 0x30; local_8 = local_8 + 1) {
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_88,local_8);
      *puVar5 = 0x20;
    }
    local_38 = 2;
    local_10 = 0;
    while( true ) {
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0);
      if ((local_10 < uVar6) && (local_10 < 10)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) break;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_a0,local_10);
      uVar1 = *puVar5;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_88,local_10 + local_38);
      *puVar5 = uVar1;
      local_10 = local_10 + 1;
    }
    local_38 = local_38 + 10;
    local_18 = 0;
    while( true ) {
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b8);
      if ((local_18 < uVar6) && (local_18 < 6)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) break;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_b8,local_18);
      uVar1 = *puVar5;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_88,local_18 + local_38);
      *puVar5 = uVar1;
      local_18 = local_18 + 1;
    }
    local_38 = local_38 + 6;
    local_20 = 0;
    while( true ) {
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_d0);
      if ((local_20 < uVar6) && (local_20 < 10)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) break;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_d0,local_20);
      uVar1 = *puVar5;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_88,local_20 + local_38);
      *puVar5 = uVar1;
      local_20 = local_20 + 1;
    }
    local_38 = local_38 + 10;
    local_28 = 0;
    while( true ) {
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e8);
      if ((local_28 < uVar6) && (local_28 < 0x14)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) break;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_e8,local_28);
      uVar1 = *puVar5;
      puVar5 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_88,local_28 + local_38);
      *puVar5 = uVar1;
      local_28 = local_28 + 1;
    }
    SIFDevice::getRequestBootMsg((uchar)this[0xf0],'0',avStack_88);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_118);
                    /* try { // try from 002d3fe0 to 002d406b has its CatchHandler @ 002d40d4 */
    local_39 = sendAndWaitResponse(this,avStack_100,avStack_118,'P',4000,(uchar)this[0xf1]);
    if (local_39 == '\x01') {
      local_40 = 2000;
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_48,&local_40);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_48);
      uVar4 = 0;
    }
    else {
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
      _mmi_vlog(3,"SIFDeviceUpgrade",0x172,"Failed to get boot response(%s)",uVar4);
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
      uVar4 = 0xffffffff;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_118);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_100);
  }
  else {
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002d3cfc to 002d3faf has its CatchHandler @ 002d40ec */
    _mmi_vlog(3,"SIFDeviceUpgrade",0x14b,"Failed to get s19 data(%s)",uVar4);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
    uVar4 = 0xffffffff;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_d0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_b8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_88);
  return uVar4;
}

