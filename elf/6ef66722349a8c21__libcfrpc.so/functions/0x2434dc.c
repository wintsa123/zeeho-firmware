// 功能：FrameParser：解析 NextFrame。
// rea decompile_all
// name: mmi::utils::FrameParser::parseNextFrame
// address: 0x2434dc
// body: available
// range: 0x2434dc-0x243a1b inclusive
// range: 0x243a50-0x243a5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::FrameParser::parseNextFrame(std::vector<unsigned char, std::allocator<unsigned char>
   >&, unsigned int&) */

undefined8 __thiscall
mmi::utils::FrameParser::parseNextFrame(FrameParser *this,vector *param_1,uint *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  lock_guard<std::mutex> alStack_a8 [8];
  string asStack_a0 [32];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  string asStack_60 [32];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_a8,(mutex *)(this + 0x20));
  puVar1 = PTR_s_AsioRpc_00299d68;
  uVar7 = *(undefined8 *)(this + 0x18);
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
                    /* try { // try from 00243540 to 00243543 has its CatchHandler @ 00243a3c */
  FUN_0024321c(asStack_a0,uVar2,uVar3);
  uVar2 = std::__cxx11::string::c_str(asStack_a0);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
                    /* try { // try from 00243580 to 00243583 has its CatchHandler @ 00243a1c */
  _mmi_vlog(7,puVar1,0x3e,"RPC: ddd mCurrentFrameStart=%d, recvbuf: %s, len %zu",uVar7,uVar2,uVar3);
  std::__cxx11::string::~string(asStack_a0);
LAB_0024358c:
  do {
    lVar4 = *(long *)(this + 0x18);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
    if (uVar5 < lVar4 + 0xcU) {
      uVar2 = 0;
LAB_00243a0c:
      std::lock_guard<std::mutex>::~lock_guard(alStack_a8);
      return uVar2;
    }
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
    local_4 = *(int *)(lVar4 + *(long *)(this + 0x18));
                    /* try { // try from 002435f8 to 0024388b has its CatchHandler @ 00243a3c */
    _mmi_vlog(7,PTR_s_AsioRpc_00299d68,0x44,"RPC: magic: 0x%x,",local_4);
    puVar1 = PTR_s_AsioRpc_00299d68;
    if (local_4 == 0x12345678) {
      uVar3 = *(undefined8 *)(this + 0x18);
      uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
      _mmi_vlog(7,puVar1,0x4b,"RPC: mCurrentFrameStart=%d, mRecvBuffer.size(): %zu",uVar3,uVar2);
      lVar4 = *(long *)(this + 0x18);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
      if (uVar5 < lVar4 + 0xcU) {
        uVar2 = 0;
        goto LAB_00243a0c;
      }
      local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
      local_10 = local_10 + *(long *)(this + 0x18);
      if (*(uint *)(local_10 + 4) < 0x20001) {
        local_18 = (ulong)*(uint *)(local_10 + 4) + 0xc;
        _mmi_vlog(7,PTR_s_AsioRpc_00299d68,0x5e,"RPC: type=%d frameTotalSize=%d",
                  *(undefined4 *)(local_10 + 8),local_18);
        uVar5 = *(long *)(this + 0x18) + local_18;
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
        puVar1 = PTR_s_AsioRpc_00299d68;
        if (uVar6 < uVar5) {
          uVar3 = *(undefined8 *)(this + 0x18);
          uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
          _mmi_vlog(7,puVar1,0x62,
                    "RPC: mCurrentFrameStart=%zu frameTotalSize=%d, mRecvBuffer.size()=%zu",uVar3,
                    local_18,uVar2);
          uVar2 = 0;
        }
        else {
          if (*(int *)(local_10 + 4) == 0) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          }
          else {
            local_78 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
            local_80 = __gnu_cxx::
                       __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                    *)&local_78,*(long *)(this + 0x18));
            uVar2 = __gnu_cxx::
                    __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                 *)&local_80,0xc);
            local_68 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
            local_70 = __gnu_cxx::
                       __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                    *)&local_68,*(long *)(this + 0x18));
            uVar3 = __gnu_cxx::
                    __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                 *)&local_70,local_18);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::
            assign<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,uVar2,uVar3);
            puVar1 = PTR_s_AsioRpc_00299d68;
            uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
            uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
            FUN_0024321c(asStack_60,uVar2,uVar3);
            uVar2 = std::__cxx11::string::c_str(asStack_60);
                    /* try { // try from 002438b4 to 002438b7 has its CatchHandler @ 00243a2c */
            _mmi_vlog(7,puVar1,0x6d,"RPC: payload: %s",uVar2);
            std::__cxx11::string::~string(asStack_60);
          }
          *param_2 = *(uint *)(local_10 + 8);
                    /* try { // try from 00243914 to 002439f3 has its CatchHandler @ 00243a3c */
          _mmi_vlog(7,PTR_s_AsioRpc_00299d68,0x74,"RPC: frameType=%d, mCurrentFrameStart=%d",
                    *param_2,*(undefined8 *)(this + 0x18));
          *(long *)(this + 0x18) = *(long *)(this + 0x18) + local_18;
          _mmi_vlog(7,PTR_s_AsioRpc_00299d68,0x78,"RPC: mCurrentFrameStart=%d",
                    *(undefined8 *)(this + 0x18));
          uVar6 = *(ulong *)(this + 0x18);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
          if (uVar6 < uVar5) {
            local_38 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
            __gnu_cxx::
            __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::__normal_iterator<unsigned_char*>
                      ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        *)&local_40,(__normal_iterator *)&local_38);
            local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
            local_28 = __gnu_cxx::
                       __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                    *)&local_20,*(long *)(this + 0x18));
            __gnu_cxx::
            __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::__normal_iterator<unsigned_char*>
                      ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        *)&local_30,(__normal_iterator *)&local_28);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,local_40,local_30
                      );
            *(undefined8 *)(this + 0x18) = 0;
          }
          else {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
            *(undefined8 *)(this + 0x18) = 0;
          }
          uVar2 = 1;
        }
        goto LAB_00243a0c;
      }
      _mmi_vlog(7,PTR_s_AsioRpc_00299d68,0x56,"RPC: payloadLen=%d",*(undefined4 *)(local_10 + 4));
      *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
      goto LAB_0024358c;
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  } while( true );
}

