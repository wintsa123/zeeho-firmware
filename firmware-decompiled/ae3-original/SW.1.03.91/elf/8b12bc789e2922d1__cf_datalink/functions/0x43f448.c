// 功能：功能未能确认；可见对 mmi::utils::Message::setWhat、mmi::utils::Message::setInt32 的调用。
// rea decompile_all
// name: FUN_0043f448
// address: 0x43f448
// body: available
// range: 0x43f448-0x43fafb inclusive
// range: 0x43fbe8-0x43fbef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043fa34) */
/* WARNING: Removing unreachable block (ram,0x0043fa44) */

undefined4
FUN_0043f448(long param_1,long *param_2,undefined4 param_3,uint param_4,undefined8 *param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  undefined1 *puVar2;
  bool bVar3;
  size_t __n;
  char cVar4;
  long *plVar5;
  uint *__dest;
  ulong uVar6;
  void *__dest_00;
  string *psVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  int *piVar11;
  int iVar12;
  long *plVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  long *plVar17;
  undefined4 uVar18;
  ulong uVar19;
  long lVar20;
  uint *puVar21;
  ulong uVar22;
  uint *puVar23;
  int local_6c;
  string *local_68;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_60;
  string *local_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_50;
  undefined1 local_48 [16];
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  void **local_28;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  void *local_18;
  long lStack_10;
  long local_8;
  
  if (param_4 == 0xca) {
    plVar5 = (long *)*param_5;
    if (plVar5 != (long *)0x0) {
      puVar2 = (undefined1 *)*plVar5;
      if (8 < (ulong)(plVar5[1] - (long)puVar2)) {
        if (*(uint *)(puVar2 + 5) == 0) {
          puVar15 = (undefined1 *)0x0;
        }
        else {
          puVar15 = puVar2 + 9;
          if ((ulong)(plVar5[1] - (long)puVar2) < (ulong)*(uint *)(puVar2 + 5) + 9) {
            return 0xffffffea;
          }
        }
        iVar12 = *(int *)(param_1 + 0x128);
        uVar18 = *(undefined4 *)(puVar2 + 1);
        if (iVar12 == 0) {
          iVar12 = 1;
          *(undefined4 *)(param_1 + 0x128) = 2;
        }
        else {
          *(int *)(param_1 + 0x128) = iVar12 + 1;
        }
        FUN_00439e50(&local_30,uVar18,iVar12,puVar15);
                    /* try { // try from 0043f85c to 0043f85f has its CatchHandler @ 0043fbe4 */
        cVar4 = FUN_0043a188(param_1,*puVar2,&local_30);
        uVar18 = 0xffffffba;
        if (cVar4 != '\0') {
          uVar18 = 0;
        }
        if (local_18 == (void *)0x0) {
          return uVar18;
        }
        operator_delete(local_18);
        return uVar18;
      }
    }
    return 0xffffffea;
  }
  if (0xca < param_4) {
    if (param_4 == 0xcb) {
      plVar5 = (long *)*param_5;
      if (plVar5 == (long *)0x0) {
        return 0xffffffea;
      }
      puVar2 = (undefined1 *)*plVar5;
      if ((ulong)(plVar5[1] - (long)puVar2) < 0xd) {
        return 0xffffffea;
      }
      if (*(uint *)(puVar2 + 9) == 0) {
        local_6c = *(int *)(param_1 + 0x128);
        *(int *)(param_1 + 0x128) = local_6c + 1;
        if (local_6c == 0) {
          puVar15 = (undefined1 *)0x0;
          *(undefined4 *)(param_1 + 0x128) = 2;
          local_6c = 1;
        }
        else {
          puVar15 = (undefined1 *)0x0;
        }
      }
      else {
        if ((ulong)(plVar5[1] - (long)puVar2) < (ulong)*(uint *)(puVar2 + 9) + 0xd) {
          return 0xffffffea;
        }
        local_6c = *(int *)(param_1 + 0x128);
        *(int *)(param_1 + 0x128) = local_6c + 1;
        if (local_6c == 0) {
          local_6c = 1;
          puVar15 = puVar2 + 0xd;
          *(undefined4 *)(param_1 + 0x128) = 2;
        }
        else {
          puVar15 = puVar2 + 0xd;
        }
      }
      FUN_00439e50(&local_30,*(undefined4 *)(puVar2 + 1),local_6c,puVar15);
                    /* try { // try from 0043f690 to 0043f6d3 has its CatchHandler @ 0043fbdc */
      cVar4 = FUN_0043a188(param_1,*puVar2,&local_30);
      if (cVar4 == '\0') {
        uVar18 = 0xffffffba;
      }
      else {
        uVar16 = *(uint *)(puVar2 + 5);
        if (30000 < uVar16) {
          uVar16 = 30000;
        }
        local_58 = (string *)local_48;
        if (uVar16 < 100) {
          uVar16 = 100;
        }
        FUN_00439cc0((string *)&local_58,*param_2,*param_2 + param_2[1]);
        local_38 = param_3;
                    /* try { // try from 0043f6e0 to 0043f6e3 has its CatchHandler @ 0043fbbc */
        psVar7 = (string *)FUN_0043cfc0(param_1 + 0xf0,&local_6c);
        std::__cxx11::string::operator=(psVar7,(string *)&local_58);
        *(undefined4 *)(psVar7 + 0x20) = local_38;
        if (local_58 != (string *)local_48) {
          operator_delete(local_58);
        }
                    /* try { // try from 0043f718 to 0043f71b has its CatchHandler @ 0043fbdc */
        std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
        __shared_ptr<std::allocator<mmi::utils::Message>>(&local_68,0,(string *)&local_58);
                    /* try { // try from 0043f724 to 0043f73b has its CatchHandler @ 0043fbb4 */
        mmi::utils::Message::setWhat((uint)local_68);
        psVar7 = local_68;
        FUN_0043a110((string *)&local_58,&DAT_0044d1a8);
                    /* try { // try from 0043f748 to 0043f74b has its CatchHandler @ 0043fb94 */
        mmi::utils::Message::setInt32(psVar7,(int)(string *)&local_58);
        if (local_58 != (string *)local_48) {
          operator_delete(local_58);
        }
        local_58 = *(string **)(param_1 + 0x48);
        local_50 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x50);
        if (local_50 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var1 = local_50 + 8;
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar3) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
                    /* try { // try from 0043f794 to 0043f797 has its CatchHandler @ 0043fb68 */
        mmi::utils::Message::setTarget(local_68,(string *)&local_58);
        if (local_50 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_50);
        }
        local_58 = local_68;
        local_50 = local_60;
        uVar8 = *(undefined8 *)(param_1 + 0x38);
        if (local_60 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var1 = local_60 + 8;
          do {
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
            if (bVar3) {
              *(int *)p_Var1 = *(int *)p_Var1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
                    /* try { // try from 0043f7dc to 0043f7df has its CatchHandler @ 0043fb34 */
        mmi::utils::Looper::post(uVar8,(string *)&local_58,uVar16);
        if (local_50 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_50);
        }
        if (local_60 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_60);
        }
        uVar18 = 0xffffff8d;
      }
      if (local_18 == (void *)0x0) {
        return uVar18;
      }
      operator_delete(local_18);
      return uVar18;
    }
    if (param_4 != 0xcc) {
      return 0xffffffea;
    }
    plVar5 = (long *)*param_5;
    if (plVar5 == (long *)0x0) {
      return 0xffffffea;
    }
    puVar2 = (undefined1 *)*plVar5;
    if ((ulong)(plVar5[1] - (long)puVar2) < 9) {
      return 0xffffffea;
    }
    local_30 = CONCAT13(local_30._3_1_,0x101);
    local_28._2_6_ = (uint6)((ulong)local_28 >> 0x10) & 0xffff;
    local_20 = 0;
    local_28 = (void **)((ulong)local_28._2_6_ << 0x10);
    local_2c = *(undefined4 *)(puVar2 + 1);
    local_1e = 0;
    local_1d = 0;
    local_1c = 0;
    local_18 = (void *)0x0;
    lStack_10 = 0;
    local_8 = 0;
    if (*(uint *)(puVar2 + 5) != 0) {
      uVar19 = (ulong)*(uint *)(puVar2 + 5);
      if ((ulong)(plVar5[1] - (long)puVar2) < uVar19 + 9) {
        return 0xffffffea;
      }
                    /* try { // try from 0043f588 to 0043f5c7 has its CatchHandler @ 0043fb6c */
      __dest_00 = operator_new(uVar19);
      memcpy(__dest_00,puVar2 + 9,uVar19);
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
      }
      local_8 = (long)__dest_00 + uVar19;
      local_18 = __dest_00;
    }
    lStack_10 = local_8;
    FUN_0043a188(param_1,*puVar2,&local_30);
    if (local_18 == (void *)0x0) {
      return 0;
    }
    operator_delete(local_18);
    return 0;
  }
  if (param_4 == 200) {
    plVar5 = (long *)*param_5;
    if (plVar5 == (long *)0x0) {
      return 0xffffffea;
    }
    puVar2 = (undefined1 *)*plVar5;
    if ((ulong)(plVar5[1] - (long)puVar2) < 0xd) {
      return 0xffffffea;
    }
    if ((ulong)(plVar5[1] - (long)puVar2) < (ulong)*(uint *)(puVar2 + 9) + 0xd) {
      return 0xffffffea;
    }
    local_48[0] = 0;
    local_58 = (string *)local_48;
    uVar18 = 0xffffffea;
    local_50 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    if (*(uint *)(puVar2 + 9) == 0) {
      return 0xffffffea;
    }
                    /* try { // try from 0043f8b0 to 0043f8b3 has its CatchHandler @ 0043fbf0 */
    std::__cxx11::string::_M_replace
              ((string *)&local_58,0,0,puVar2 + 0xd,(ulong)*(uint *)(puVar2 + 9));
    if (local_50 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      uVar18 = 0xffffffea;
    }
    else if (*(int *)(puVar2 + 5) != 0) {
      local_28 = &local_18;
      local_30 = *(int *)(puVar2 + 5);
                    /* try { // try from 0043fa7c to 0043fa7f has its CatchHandler @ 0043fbf0 */
      FUN_00439cc0(&local_28,local_58,local_58 + (long)local_50);
                    /* try { // try from 0043fa88 to 0043fa8b has its CatchHandler @ 0043fafc */
      piVar11 = (int *)FUN_0043cca8(param_1 + 0xb8,puVar2 + 1);
      *piVar11 = local_30;
      std::__cxx11::string::operator=((string *)(piVar11 + 2),(string *)&local_28);
      if (local_28 != &local_18) {
        operator_delete(local_28);
      }
                    /* try { // try from 0043fad4 to 0043fad7 has its CatchHandler @ 0043fbf0 */
      _mmi_vlog(6,"DataLinkService",0x14e,"receiveFile src=%u pid=0x%08X maxSize=%u",*puVar2,
                *(undefined4 *)(puVar2 + 1),*(undefined4 *)(puVar2 + 5));
      uVar18 = 0;
    }
    if (local_58 == (string *)local_48) {
      return uVar18;
    }
    operator_delete(local_58);
    return uVar18;
  }
  if (param_4 != 0xc9) {
    return 0xffffffea;
  }
  plVar5 = (long *)*param_5;
  if (plVar5 == (long *)0x0) {
    return 0xffffffea;
  }
  puVar2 = (undefined1 *)*plVar5;
  if ((ulong)(plVar5[1] - (long)puVar2) < 5) {
    return 0xffffffea;
  }
  uVar19 = (ulong)*(uint *)(puVar2 + 1);
  if (uVar19 == 0) {
    __dest = (uint *)0x0;
    puVar23 = (uint *)0x0;
  }
  else {
    __dest = operator_new(uVar19 * 4);
    uVar6 = 0;
    do {
      __dest[uVar6] = 0;
      uVar6 = uVar6 + 1;
    } while (uVar19 != uVar6);
    puVar23 = __dest + uVar19;
    if (*(uint *)(puVar2 + 1) != 0) {
      __n = (ulong)*(uint *)(puVar2 + 1) * 4;
      uVar18 = 0xffffffea;
      lVar20 = *(long *)*param_5;
      if ((ulong)(((long *)*param_5)[1] - lVar20) < __n + 5) goto LAB_0043f4fc;
      memcpy(__dest,(void *)(lVar20 + 5),__n);
    }
  }
                    /* try { // try from 0043f940 to 0043fa1f has its CatchHandler @ 0043fb80 */
  plVar5 = (long *)FUN_0043f348(param_1 + 0x80,puVar2);
  if (__dest != puVar23) {
    puVar21 = __dest;
    do {
      uVar16 = *puVar21;
      uVar19 = plVar5[1];
      uVar22 = (ulong)uVar16;
      uVar6 = 0;
      if (uVar19 != 0) {
        uVar6 = uVar22 / uVar19;
      }
      lVar20 = uVar22 - uVar6 * uVar19;
      plVar17 = *(long **)(*plVar5 + lVar20 * 8);
      if (plVar17 != (long *)0x0) {
        uVar14 = *(uint *)((long *)*plVar17 + 1);
        plVar9 = (long *)*plVar17;
        do {
          plVar13 = plVar9;
          if (uVar16 == uVar14) {
            if (*plVar17 != 0) goto LAB_0043f9b8;
            break;
          }
          plVar9 = (long *)*plVar13;
          if (plVar9 == (long *)0x0) break;
          uVar14 = *(uint *)(plVar9 + 1);
          uVar6 = 0;
          if (uVar19 != 0) {
            uVar6 = uVar14 / uVar19;
          }
          plVar17 = plVar13;
        } while (lVar20 == (ulong)uVar14 - uVar6 * uVar19);
      }
      puVar10 = operator_new(0x10);
      *puVar10 = 0;
      *(uint *)(puVar10 + 1) = uVar16;
      FUN_0043d408(plVar5,lVar20,uVar22,puVar10);
LAB_0043f9b8:
      puVar21 = puVar21 + 1;
    } while (puVar23 != puVar21);
  }
  _mmi_vlog(6,"DataLinkService",0x13a,"listenData src=%u pids=%zu",*puVar2,
            (long)puVar23 - (long)__dest >> 2);
  uVar18 = 0;
  if (__dest == (uint *)0x0) {
    return 0;
  }
LAB_0043f4fc:
  operator_delete(__dest);
  return uVar18;
}

