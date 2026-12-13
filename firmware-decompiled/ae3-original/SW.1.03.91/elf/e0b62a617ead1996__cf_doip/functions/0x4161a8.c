// 功能：功能未能确认；可见对 size、data 的调用。
// rea decompile_all
// name: FUN_004161a8
// address: 0x4161a8
// body: available
// range: 0x4161a8-0x4167ab inclusive
// range: 0x4167f0-0x416807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004161a8(long param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ostream *poVar7;
  undefined1 auStack_10b8 [4096];
  undefined8 local_b8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_b0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_98 [24];
  undefined1 auStack_80 [2];
  ushort local_7e;
  uint local_7c;
  undefined8 local_78;
  allocator<unsigned_char> aaStack_70 [6];
  undefined2 local_6a;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_2c;
  undefined1 *local_28;
  undefined4 local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_c;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_8;
  
  local_8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)(param_2 + 4);
  while( true ) {
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(local_8);
    if (uVar3 < 8) {
      return;
    }
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(local_8);
    uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(local_8);
    FUN_00416120(param_1,uVar4,uVar2,auStack_80);
    local_c = local_7c + 8;
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(local_8);
    if (uVar3 < local_c) break;
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_8);
    local_78 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_8);
    uVar5 = __gnu_cxx::
            __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         *)&local_78,(ulong)local_c);
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 004162a8 to 004162ab has its CatchHandler @ 004167ac */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::
    vector<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
              (avStack_98,uVar4,uVar5,aaStack_70);
    std::allocator<unsigned_char>::~allocator(aaStack_70);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_98);
    uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_98);
                    /* try { // try from 004162f0 to 004162f3 has its CatchHandler @ 004167d8 */
    FUN_00415d28(param_1,"Recv DoIP Pkg",uVar4,uVar2);
    lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_98);
    local_18 = (undefined1 *)(lVar6 + 8);
    local_1c = local_7c;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_b0);
    memset(auStack_10b8,0,0x1000);
    local_20 = 0;
    if (local_7e == 7) {
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_b0);
      uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b0);
      local_20 = FUN_00416084(param_1,auStack_10b8,8,uVar4,uVar2);
      FUN_00415d28(param_1,"Send heart beat need Resp",auStack_10b8,local_20);
      FUN_00415eb4(param_1,*param_2,auStack_10b8,local_20);
      local_38 = FUN_00418664(param_1);
      FUN_00418368(param_1,*param_2,local_38);
    }
    else if (local_7e == 0x8001) {
      if (*(char *)(param_2 + 1) == '\x01') {
        if (3 < local_1c) {
          *(ushort *)(param_1 + 0xfa) = CONCAT11(*local_18,local_18[1]);
          _mmi_vlog(6,&LAB_00426c58,0x146,"m_ta :%d",*(undefined2 *)(param_1 + 0xfa));
          local_6a = CONCAT11(local_18[2],local_18[3]);
          local_b8 = FUN_00419fa8(&DAT_00445410,&local_6a);
          local_68 = FUN_00419fcc(&DAT_00445410);
          cVar1 = FUN_00419fe8(&local_b8,&local_68);
          if (cVar1 == '\0') {
            _mmi_vlog(6,&LAB_00426c58,0x14e,"error DoIP addr");
          }
          else {
            lVar6 = FUN_0041a018(&local_b8);
            *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(lVar6 + 4);
            local_28 = local_18 + 5;
            local_2c = local_1c - 5;
            FUN_004170bc(param_1,*(undefined4 *)(param_1 + 0xf4),local_28,local_2c);
          }
        }
      }
      else {
        _mmi_vlog(6,&LAB_00426c58,0x140,"Connection not routing activated!");
      }
    }
    else if (local_7e == 5) {
      if (1 < local_1c) {
        *(ushort *)((long)param_2 + 6) = CONCAT11(*local_18,local_18[1]);
        *(undefined1 *)(param_2 + 1) = 1;
                    /* try { // try from 004163bc to 0041677f has its CatchHandler @ 004167c4 */
        FUN_00419f5c(avStack_b0,&DAT_004275f0,3);
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_b0);
        uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b0);
        local_20 = FUN_00416084(param_1,auStack_10b8,6,uVar4,uVar2);
        FUN_00415d28(param_1,"Send Routing need Resp",auStack_10b8,local_20);
        FUN_00415eb4(param_1,*param_2,auStack_10b8,local_20);
      }
    }
    else {
      poVar7 = std::operator<<((ostream *)std::cout,"Unsupported DoIP type: 0x");
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,std::hex);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_7e);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,FUN_00418d0c);
      std::operator<<(poVar7,"\n");
    }
    local_58 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_8);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::__normal_iterator<unsigned_char*>
              ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_60,(__normal_iterator *)&local_58);
    local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(local_8);
    local_48 = __gnu_cxx::
               __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
               ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                            *)&local_40,(ulong)local_c);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::__normal_iterator<unsigned_char*>
              ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_50,(__normal_iterator *)&local_48);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::erase(local_8,local_60,local_50);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_b0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_98);
  }
  return;
}

