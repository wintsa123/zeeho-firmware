// 功能：功能未能确认；可见对 empty、data 的调用。
// rea decompile_all
// name: FUN_0041791c
// address: 0x41791c
// body: available
// range: 0x41791c-0x41832b inclusive
// range: 0x418354-0x418367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041791c(long param_1,
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  bool bVar8;
  char cVar9;
  undefined4 uVar10;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c0 [24];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined2 local_90;
  undefined1 local_8e;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  allocator<unsigned_char> aaStack_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  byte local_35;
  ushort local_34;
  byte local_32;
  byte local_31;
  long local_30;
  long local_28;
  byte local_1a;
  byte local_19;
  byte *local_18;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_90 = 0x30;
  local_8e = 10;
  bVar8 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (!bVar8) {
    pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_2);
    cVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar11);
    if (cVar9 == '\0') {
      bVar8 = false;
      goto LAB_0041798c;
    }
  }
  bVar8 = true;
LAB_0041798c:
  if (bVar8) {
    _mmi_vlog(4,&LAB_00426c58,0x274,"uds data is null");
  }
  else {
    pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_2);
    uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar11);
    pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_2);
    uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
    FUN_00415d28(param_1,"Uds recv",uVar12,uVar10);
    pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_2);
    local_8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar11);
    local_8c = *local_8;
    local_18 = (byte *)(local_8 + 1);
    local_19 = *local_18;
    local_1a = (byte)((int)(uint)*local_18 >> 4);
    local_c = local_8c;
    local_98 = FUN_0041a9b8(&DAT_00445448,&local_8c);
    local_88 = FUN_0041a9dc(&DAT_00445448);
    cVar9 = FUN_0041a9f8(&local_98,&local_88);
    if (cVar9 != '\0') {
      lVar13 = FUN_0041aa28(&local_98);
      *(undefined2 *)(param_1 + 0xf8) = *(undefined2 *)(lVar13 + 4);
    }
    if (*(char *)(param_1 + 0x11b) != '\0') {
      local_a0 = std::chrono::_V2::steady_clock::now();
      local_78 = std::chrono::operator-((time_point *)&local_a0,(time_point *)(param_1 + 0x120));
      local_80 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_78);
      local_28 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                           ((duration<long,std::ratio<1l,1000l>> *)&local_80);
      if (1000 < local_28) {
        _mmi_vlog(4,&LAB_00426c58,0x28b,"UDS multi-frame receive timeout, reset state");
        *(undefined1 *)(param_1 + 0x11b) = 0;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100));
      }
    }
    if ((*(char *)(param_1 + 0x1e8) != '\0') && (*(char *)(param_1 + 0x1e9) != '\0')) {
      local_a8 = std::chrono::_V2::steady_clock::now();
      local_68 = std::chrono::operator-((time_point *)&local_a8,(time_point *)(param_1 + 0x1f0));
      local_70 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_68);
      local_30 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                           ((duration<long,std::ratio<1l,1000l>> *)&local_70);
      if (2000 < local_30) {
        _mmi_vlog(4,&LAB_00426c58,0x296,"UDS send flow ctrl timeout, abort send");
        *(undefined1 *)(param_1 + 0x1e8) = 0;
        *(undefined1 *)(param_1 + 0x1e9) = 0;
      }
    }
    if (local_1a == 1) {
      local_34 = (local_19 & 0xf) << 8 | (ushort)local_18[1];
      if ((local_34 == 0) || (0xfff < local_34)) {
        _mmi_vlog(4,&LAB_00426c58,0x2b2,"UDS first frame total length invalid: %u",local_34);
      }
      else {
        *(ushort *)(param_1 + 0x118) = local_34;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100));
        std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100),
                   (ulong)local_34);
        local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_58,(__normal_iterator *)&local_50);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100),local_58
                   ,local_18 + 2,local_18 + 8);
        *(undefined1 *)(param_1 + 0x11a) = 1;
        *(undefined1 *)(param_1 + 0x11b) = 1;
        uVar12 = std::chrono::_V2::steady_clock::now();
        *(undefined8 *)(param_1 + 0x120) = uVar12;
        uVar5 = *(undefined2 *)(param_1 + 0x118);
        uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100)
                           );
        _mmi_vlog(6,&LAB_00426c58,0x2c1,
                  "UDS first frame received, total length: %u, current received: %zu",uVar5,uVar12);
        FUN_00416f88(param_1,*(undefined4 *)(param_1 + 0xf4),&local_90,3);
      }
    }
    else {
      if (local_1a < 2) {
        if (local_1a == 0) {
          local_35 = local_19 & 0xf;
          if ((local_35 == 0) || (7 < local_35)) {
            _mmi_vlog(4,&LAB_00426c58,0x2a1,"UDS single frame length invalid: %u",local_35);
            return;
          }
          pbVar2 = local_18 + 1;
          pbVar3 = local_18 + (ulong)local_35 + 1;
          std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00417c6c to 00417c6f has its CatchHandler @ 0041832c */
          FUN_0041a7c0(avStack_c0,pbVar2,pbVar3,aaStack_60);
          std::allocator<unsigned_char>::~allocator(aaStack_60);
          uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_c0);
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_c0);
                    /* try { // try from 00417ca8 to 00417ce7 has its CatchHandler @ 00418340 */
          FUN_00415d28(param_1,"UDS Single Frame Complete:",uVar12,uVar10);
          uVar5 = *(undefined2 *)(param_1 + 0xf8);
          uVar6 = *(undefined2 *)(param_1 + 0xfa);
          uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_c0);
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_c0);
          FUN_00416e40(param_1,uVar5,uVar6,uVar12,uVar10);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c0);
          return;
        }
      }
      else {
        if (local_1a == 2) {
          if (*(char *)(param_1 + 0x11b) != '\x01') {
            _mmi_vlog(4,&LAB_00426c58,0x2ca,
                      "UDS consecutive frame received but not in multi-frame state");
            return;
          }
          local_32 = local_19 & 0xf;
          if (local_32 != *(byte *)(param_1 + 0x11a)) {
            _mmi_vlog(4,&LAB_00426c58,0x2d1,"UDS consecutive frame sn error: expect %u, got %u",
                      *(undefined1 *)(param_1 + 0x11a),local_32);
            *(undefined1 *)(param_1 + 0x11b) = 0;
            std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100));
            return;
          }
          local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                (param_1 + 0x100));
          __gnu_cxx::
          __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::__normal_iterator<unsigned_char*>
                    ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      *)&local_48,(__normal_iterator *)&local_40);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::
          insert<unsigned_char_const*,void>
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100),
                     local_48,local_18 + 1,local_18 + 8);
          bVar4 = local_32;
          uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          _mmi_vlog(6,&LAB_00426c58,0x2db,"UDS consecutive frame sn=%u, received total: %zu/%u",
                    bVar4,uVar12,*(undefined2 *)(param_1 + 0x118));
          iVar1 = *(byte *)(param_1 + 0x11a) + 1;
          iVar7 = -iVar1;
          bVar4 = (byte)iVar1 & 0xf;
          if (-1 < iVar7) {
            bVar4 = -((byte)iVar7 & 0xf);
          }
          *(byte *)(param_1 + 0x11a) = bVar4;
          uVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          if (uVar14 < *(ushort *)(param_1 + 0x118)) {
            FUN_00416f88(param_1,*(undefined4 *)(param_1 + 0xf4),&local_90,3);
            return;
          }
          uVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          if (*(ushort *)(param_1 + 0x118) < uVar14) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100),
                       (ulong)*(ushort *)(param_1 + 0x118));
          }
          uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          FUN_00415d28(param_1,"UDS Multi-frame Complete",uVar12,uVar10);
          uVar5 = *(undefined2 *)(param_1 + 0xf8);
          uVar6 = *(undefined2 *)(param_1 + 0xfa);
          uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                              (param_1 + 0x100));
          FUN_00416e40(param_1,uVar5,uVar6,uVar12,uVar10);
          *(undefined1 *)(param_1 + 0x11b) = 0;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x100));
          _mmi_vlog(6,&LAB_00426c58,0x2ed,"UDS multi-frame receive finished");
          return;
        }
        if (local_1a == 3) {
          _mmi_vlog(6,&LAB_00426c58,0x2f6,"UDS flow control frame received");
          if (*(char *)(param_1 + 0x1e8) == '\0') {
            return;
          }
          if (*(char *)(param_1 + 0x1e9) == '\0') {
            return;
          }
          local_31 = local_19 & 0xf;
          *(uint *)(param_1 + 0x1e0) = (uint)local_18[1];
          *(uint *)(param_1 + 0x1e4) = (uint)local_18[2];
          _mmi_vlog(6,&LAB_00426c58,0x2fd,"FlowCtrl: FS=%d, BS=%d, STmin=%d",local_31,
                    *(undefined4 *)(param_1 + 0x1e0),*(undefined4 *)(param_1 + 0x1e4));
          if (*(int *)(param_1 + 0x1e4) < 0) {
            _mmi_vlog(6,&LAB_00426c58,0x300,"error! m_udsSendSTmin < 0");
            return;
          }
          if (local_31 == 0) {
            *(undefined1 *)(param_1 + 0x1e9) = 0;
            *(undefined1 *)(param_1 + 0x1f8) = 1;
            mmi::utils::BaseService::postMsg((uint)param_1,1);
            return;
          }
          if (local_31 == 1) {
            _mmi_vlog(6,&LAB_00426c58,0x309,"FlowCtrl WAIT");
            return;
          }
          if (local_31 == 2) {
            _mmi_vlog(4,&LAB_00426c58,0x30b,"FlowCtrl OVERFLOW, abort send");
            *(undefined1 *)(param_1 + 0x1e8) = 0;
            *(undefined1 *)(param_1 + 0x1e9) = 0;
            return;
          }
          return;
        }
      }
      _mmi_vlog(4,&LAB_00426c58,0x313,"UDS unknown pci type: 0x%X",local_1a);
    }
  }
  return;
}

