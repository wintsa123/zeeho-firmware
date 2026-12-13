// 功能：功能未能确认；可见对 alignDataToBoundary、size 的调用。
// rea decompile_all
// name: mmi::audio::Mp3ToHexExecutor::generateIntelHex
// address: 0x1ebf7c
// body: available
// range: 0x1ebf7c-0x1ec4a3 inclusive
// range: 0x1ec4c8-0x1ec4d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001ec190 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* mmi::audio::Mp3ToHexExecutor::generateIntelHex(std::vector<unsigned char, std::allocator<unsigned
   char> > const&, std::__cxx11::string const&, unsigned int, unsigned long, unsigned char) */

undefined8
mmi::audio::Mp3ToHexExecutor::generateIntelHex
          (vector *param_1,string *param_2,uint param_3,ulong param_4,uchar param_5)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ostream *poVar6;
  ulong uVar7;
  byte *pbVar8;
  ofstream aoStack_278 [520];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_70 [24];
  ulong local_58;
  ulong local_50 [3];
  byte local_37;
  ushort local_36;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  ulong local_30;
  undefined4 local_28;
  uint local_24;
  ulong local_20;
  byte local_12;
  byte local_11;
  ulong local_10;
  ulong local_8;
  
  alignDataToBoundary((Mp3ToHexExecutor *)param_1,(vector *)param_4,(ulong)param_5,(uchar)param_4);
  puVar1 = TAG;
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_70);
                    /* try { // try from 001ec000 to 001ec023 has its CatchHandler @ 001ec4b4 */
  _mmi_vlog(6,puVar1,0x7d,"Data aligned from %u to %u bytes (boundary: %u)",uVar3,uVar4,param_4);
  uVar2 = std::operator|(0x10,0x20);
  std::ofstream::ofstream(aoStack_278,param_2,uVar2);
                    /* try { // try from 001ec028 to 001ec487 has its CatchHandler @ 001ec4a4 */
  std::ofstream::is_open();
  puVar1 = TAG;
  if ((uVar2 & 0xff) == 1) {
    local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_70);
    local_8 = 0;
    while( true ) {
      if (local_20 <= local_8) break;
      local_24 = param_3 + (int)local_8;
      local_58 = (ulong)(int)(0x10000 - (local_24 & 0xffff));
      local_50[0] = local_20 - local_8;
      local_28 = local_24;
      puVar5 = std::min<unsigned_long>(&local_58,local_50);
      local_30 = *puVar5;
      local_31 = (byte)(local_28 >> 0x18);
      local_32 = (byte)(local_28 >> 0x10);
      local_33 = -(local_31 + local_32 + '\x06');
      poVar6 = std::operator<<((ostream *)aoStack_278,":02000004");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,std::uppercase);
      std::ostream::operator<<(poVar6,std::hex);
      uVar7 = std::setfill<char>('0');
      std::operator<<(uVar7,uVar7 & 0xffffffff);
      uVar7 = std::setw(2);
      poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
      std::ostream::operator<<(poVar6,(uint)local_31);
      uVar7 = std::setw(2);
      poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
      std::ostream::operator<<(poVar6,(uint)local_32);
      uVar7 = std::setw(2);
      poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(uint)local_33);
      std::operator<<(poVar6,"\n");
      local_10 = 0;
      while( true ) {
        if (local_30 <= local_10) break;
        local_50[1] = 0x10;
        local_50[2] = local_30 - local_10;
        puVar5 = std::min<unsigned_long>(local_50 + 1,local_50 + 2);
        local_34 = (byte)*puVar5;
        local_36 = (short)local_10 + (short)local_28;
        local_11 = (char)(local_36 >> 8) + local_34 + (char)local_36;
        std::operator<<((ostream *)aoStack_278,":");
        uVar7 = std::setw(2);
        poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
        std::ostream::operator<<(poVar6,(uint)local_34);
        uVar7 = std::setw(4);
        poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_36);
        std::operator<<(poVar6,"00");
        local_12 = 0;
        while( true ) {
          if (local_34 <= local_12) break;
          pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_70,local_8 + local_10 + (ulong)local_12);
          local_37 = *pbVar8;
          local_11 = local_11 + local_37;
          uVar7 = std::setw(2);
          poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
          std::ostream::operator<<(poVar6,(uint)local_37);
          local_12 = local_12 + 1;
        }
        local_11 = -local_11;
        uVar7 = std::setw(2);
        poVar6 = std::operator<<(uVar7,uVar7 & 0xffffffff);
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,(uint)local_11);
        std::operator<<(poVar6,"\n");
        local_10 = local_10 + 0x10;
      }
      local_8 = local_8 + local_30;
    }
    std::operator<<((ostream *)aoStack_278,":00000001FF\n");
    puVar1 = TAG;
    uVar3 = std::__cxx11::string::c_str(param_2);
    _mmi_vlog(6,puVar1,200,"Created Intel HEX: %s, (aligned to %u bytes)",uVar3,param_4);
    _mmi_vlog(6,TAG,0xc9,"Start address in HEX file: %x",param_3);
    uVar3 = 1;
  }
  else {
    uVar3 = std::__cxx11::string::c_str(param_2);
    _mmi_vlog(3,puVar1,0x81,"Failed to open output file,hexPath: %s.",uVar3);
    uVar3 = 0;
  }
  std::ofstream::~ofstream(aoStack_278);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_70);
  return uVar3;
}

