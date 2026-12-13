// 功能：CpUartHandler：写入 数据。
// rea decompile_all
// name: mmi::cp::CpUartHandler::writeData
// address: 0x230394
// body: available
// range: 0x230394-0x2308bb inclusive
// range: 0x2308e0-0x2308eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpUartHandler::writeData(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int) */

undefined4
mmi::cp::CpUartHandler::writeData
          (AbsCpChannelHandler *param_1,int param_2,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined4 *puVar5;
  long lVar6;
  void *__src;
  undefined8 uVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 unaff_w19;
  pollfd local_a0;
  shared_lock<std::shared_mutex> asStack_98 [16];
  undefined8 local_88;
  undefined2 local_7a;
  undefined1 auStack_78 [8];
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined2 uStack_6b;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined4 local_60;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_58 [24];
  undefined8 local_40;
  undefined8 local_38;
  ssize_t local_30;
  int local_24;
  long local_20;
  int local_18;
  uint local_14;
  void *local_10;
  int local_8;
  int local_4;
  
  bVar2 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    local_14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  }
  else {
    local_14 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_58);
  local_18 = local_14 + 0x11;
                    /* try { // try from 002303fc to 00230657 has its CatchHandler @ 002308cc */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(avStack_58,(long)local_18);
  if (param_2 != -0x2fffffde) {
    if (param_2 == 0x7fffffff) {
      local_88 = std::chrono::_V2::steady_clock::now();
      local_38 = std::chrono::operator-((time_point *)&local_88,(time_point *)(param_1 + 0x1b0));
      local_40 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_38);
      local_20 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                           ((duration<long,std::ratio<1l,1000l>> *)&local_40);
      if (1999 < local_20) {
        _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x13f,"write ch:%d pid:0x%x, size:%u",
                  *(undefined4 *)(param_1 + 0xf8),0x7fffffff,local_14);
        *(undefined8 *)(param_1 + 0x1b0) = local_88;
      }
    }
    else {
      _mmi_vlog(6,PTR_s_CpUart_0027f3e0,0x143,"write ch:%d pid:0x%x, size:%u",
                *(undefined4 *)(param_1 + 0xf8),param_2,local_14);
    }
  }
  if (local_14 < 0x1001) {
    local_60 = 0x4c444643;
    puVar5 = (undefined4 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_58);
    *puVar5 = local_60;
    uStack_6e = 0;
    local_70 = 1;
    uStack_6f = 0x10;
    uStack_6d = 1;
    uStack_6c = (undefined1)*(undefined4 *)(param_1 + 0xf8);
    uStack_6b = (undefined2)param_2;
    uStack_69 = (undefined1)((uint)param_2 >> 0x10);
    uStack_68 = (undefined1)((uint)param_2 >> 0x18);
    uStack_67 = (undefined1)local_14;
    uStack_66 = (undefined1)(local_14 >> 8);
    lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_58);
    *(ulong *)(lVar6 + 4) =
         CONCAT17(uStack_69,
                  CONCAT25(uStack_6b,
                           CONCAT14(uStack_6c,
                                    CONCAT13(uStack_6d,
                                             CONCAT12(uStack_6e,CONCAT11(uStack_6f,local_70))))));
    *(uint *)(lVar6 + 0xb) = CONCAT13(uStack_66,CONCAT12(uStack_67,CONCAT11(uStack_68,uStack_69)));
    FUN_0022f480(auStack_78);
    FUN_0022f4a0(auStack_78,&local_70,0xb);
    if (local_14 != 0) {
      lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_58);
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      memcpy((void *)(lVar6 + 0xf),__src,(ulong)local_14);
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
      FUN_0022f4a0(auStack_78,uVar7,local_14);
    }
    local_7a = FUN_0022f574(auStack_78);
    lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_58);
    *(undefined2 *)(lVar6 + (ulong)local_14 + 0xf) = local_7a;
    local_4 = 0;
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_98,(shared_mutex *)(param_1 + 0x100));
    if (*(int *)(param_1 + 0x138) < 0) {
      unaff_w19 = 0xfffffffb;
      bVar2 = false;
    }
    else {
      local_8 = local_18;
      local_10 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_58);
      do {
        while( true ) {
          if (local_8 < 1) goto LAB_002307f0;
          local_a0.events = 4;
          local_a0.revents = 0;
          local_a0.fd = *(int *)(param_1 + 0x138);
                    /* try { // try from 002306b8 to 002307df has its CatchHandler @ 002308bc */
          local_24 = poll(&local_a0,1,500);
          if (local_24 < 1) {
            if (local_24 == 0) {
              pcVar8 = "timeout";
            }
            else {
              pcVar8 = "error";
            }
            _mmi_vlog(3,PTR_s_CpUart_0027f3e0,0x17b,"writeData poll %s (ret=%d)",pcVar8,local_24);
            goto LAB_002307f0;
          }
          local_30 = write(*(int *)(param_1 + 0x138),local_10,(long)local_8);
          if (local_30 < 1) break;
          local_4 = (int)local_30 + local_4;
          local_8 = local_8 - (int)local_30;
          local_10 = (void *)((long)local_10 + local_30);
        }
      } while (((-1 < local_30) || (piVar9 = __errno_location(), *piVar9 == 0xb)) ||
              (piVar9 = __errno_location(), puVar1 = PTR_s_CpUart_0027f3e0, *piVar9 == 0xb));
      piVar9 = __errno_location();
      _mmi_vlog(3,puVar1,0x187,"writeData write error(%d)",*piVar9);
LAB_002307f0:
      bVar2 = true;
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_98);
    if (bVar2) {
      if (local_4 == local_18) {
        unaff_w19 = 0;
      }
      else {
                    /* try { // try from 0023081c to 0023089f has its CatchHandler @ 002308cc */
        cVar3 = AbsCpChannelHandler::getEnableExceptionLog(param_1);
        if ((cVar3 == '\0') || (param_1[0x1a8] == (AbsCpChannelHandler)0x0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          AbsCpChannelHandler::notifyChannelWriteError(param_1,*(undefined4 *)(param_1 + 0xf8));
          AbsCpChannelHandler::setEnableExceptionLog(param_1,false);
        }
        _mmi_vlog(3,PTR_s_CpUart_0027f3e0,0x195,"writeData  error, outLen=%d, totalLen=%d",local_4,
                  local_18);
        unaff_w19 = 0xfffffffb;
      }
    }
  }
  else {
    unaff_w19 = 0xfffffffb;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_58);
  return unaff_w19;
}

