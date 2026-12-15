// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::now、localtime 的调用。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::refreshTime
// address: 0x12c730
// body: available
// range: 0x12c730-0x12cdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012ccfc) */
/* WARNING: Removing unreachable block (ram,0x0012c9f8) */
/* WARNING: Removing unreachable block (ram,0x0012cd90) */
/* WARNING: Removing unreachable block (ram,0x0012cda0) */
/* WARNING: Removing unreachable block (ram,0x0012ccec) */
/* WARNING: Type propagation algorithm not settling */
/* mmi::vehicle::VehicleInfoManagerService::refreshTime() */

void __thiscall
mmi::vehicle::VehicleInfoManagerService::refreshTime(VehicleInfoManagerService *this)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  tm *ptVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  undefined4 *puVar9;
  long *plVar10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var11;
  undefined8 uVar12;
  string *psVar13;
  string *psVar14;
  long lVar15;
  code *pcVar16;
  string *psVar17;
  long local_a8;
  string *local_a0;
  string *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  string *local_80;
  ulong local_78;
  ulong local_70 [2];
  string *local_60;
  ulong local_58;
  ulong local_50 [2];
  string *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_30;
  undefined8 uStack_28;
  string *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_10 [2];
  
  psVar14 = (string *)&local_80;
  local_a8 = std::chrono::_V2::system_clock::now();
  local_a8 = local_a8 / 1000000000;
  ptVar7 = localtime(&local_a8);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",psVar14,(ulong)(uint)ptVar7->tm_year);
                    /* try { // try from 0012c7c4 to 0012c7c7 has its CatchHandler @ 0012ce1c */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_60,(ulong)(uint)ptVar7->tm_mon);
  if (local_80 == (string *)local_70) {
    local_70[0] = 0xf;
  }
  uVar2 = local_78 + local_58;
  if (local_70[0] < uVar2) {
    if (local_60 == (string *)local_50) {
      local_50[0] = 0xf;
    }
    if (local_50[0] < uVar2) {
                    /* try { // try from 0012c814 to 0012c817 has its CatchHandler @ 0012ceac */
      std::__cxx11::string::_M_mutate(psVar14,local_78,0,(char *)local_60,local_58);
      goto LAB_0012c81c;
    }
                    /* try { // try from 0012cc64 to 0012cc67 has its CatchHandler @ 0012ceac */
    psVar14 = (string *)
              std::__cxx11::string::_M_replace((string *)&local_60,0,0,(char *)local_80,local_78);
    local_40 = (string *)&local_30;
    psVar13 = psVar14 + 0x10;
    psVar17 = *(string **)psVar14;
    if (psVar17 == psVar13) goto LAB_0012cc88;
LAB_0012c844:
    local_40 = psVar17;
    local_30 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar14 + 0x10);
  }
  else {
    if (local_58 != 0) {
      if (local_58 == 1) {
        local_80[local_78] = *local_60;
      }
      else {
        memcpy(local_80 + local_78,local_60,local_58);
      }
    }
LAB_0012c81c:
    local_78 = uVar2;
    local_80[uVar2] = (string)0x0;
    local_40 = (string *)&local_30;
    psVar13 = (string *)local_70;
    psVar17 = local_80;
    if (local_80 != psVar13) goto LAB_0012c844;
LAB_0012cc88:
    local_30 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar14 + 0x10);
    uStack_28 = *(undefined8 *)(psVar14 + 0x18);
  }
  local_38 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(psVar14 + 8);
  psVar14[0x10] = (string)0x0;
  uVar3 = ptVar7->tm_mday;
  *(string **)psVar14 = psVar13;
  *(undefined8 *)(psVar14 + 8) = 0;
                    /* try { // try from 0012c878 to 0012c87b has its CatchHandler @ 0012ce34 */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_20,(ulong)uVar3);
  p_Var11 = local_30;
  if (local_40 == (string *)&local_30) {
    p_Var11 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0xf;
  }
  p_Var8 = local_38 + (long)local_18;
  if (p_Var11 < p_Var8) {
    if (local_20 == (string *)local_10) {
      local_10[0] = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0xf;
    }
    if (local_10[0] < p_Var8) {
                    /* try { // try from 0012c8c8 to 0012c8cb has its CatchHandler @ 0012ce6c */
      std::__cxx11::string::_M_mutate
                ((string *)&local_40,(ulong)local_38,0,(char *)local_20,(ulong)local_18);
      goto LAB_0012c8d0;
    }
                    /* try { // try from 0012cca8 to 0012ccab has its CatchHandler @ 0012ce6c */
    psVar14 = (string *)
              std::__cxx11::string::_M_replace
                        ((string *)&local_20,0,0,(char *)local_40,(ulong)local_38);
    psVar17 = psVar14 + 0x10;
    local_a0 = *(string **)psVar14;
    if (local_a0 == psVar17) goto LAB_0012ccc8;
LAB_0012c8f8:
    local_90 = *(undefined8 *)(psVar14 + 0x10);
  }
  else {
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x1) {
        local_40[(long)local_38] = *local_20;
      }
      else {
        memcpy(local_40 + (long)local_38,local_20,(size_t)local_18);
      }
    }
LAB_0012c8d0:
    local_38 = p_Var8;
    local_40[(long)p_Var8] = (string)0x0;
    psVar17 = (string *)&local_30;
    psVar14 = (string *)&local_40;
    local_a0 = local_40;
    if (local_40 != psVar17) goto LAB_0012c8f8;
LAB_0012ccc8:
    local_a0 = (string *)&local_90;
    local_90 = *(undefined8 *)(psVar14 + 0x10);
    uStack_88 = *(undefined8 *)(psVar14 + 0x18);
  }
  local_98 = *(string **)(psVar14 + 8);
  *(string **)psVar14 = psVar17;
  *(undefined8 *)(psVar14 + 8) = 0;
  psVar14[0x10] = (string)0x0;
  if (local_20 != (string *)local_10) {
    operator_delete(local_20);
  }
  if (local_40 != (string *)&local_30) {
    operator_delete(local_40);
  }
  if (local_60 != (string *)local_50) {
    operator_delete(local_60);
  }
  if (local_80 != (string *)local_70) {
    operator_delete(local_80);
  }
  psVar14 = *(string **)(this + 0x150);
  if ((psVar14 != local_98) ||
     ((psVar14 != (string *)0x0 &&
      (iVar6 = memcmp(*(void **)(this + 0x148),local_a0,(size_t)psVar14), iVar6 != 0)))) {
                    /* try { // try from 0012c978 to 0012c97b has its CatchHandler @ 0012ce64 */
    p_Var8 = operator_new(0x28);
    *(undefined8 *)(p_Var8 + 0x10) = 0;
    *(undefined8 *)(p_Var8 + 0x18) = 0;
    *(undefined ***)p_Var8 = &PTR___Sp_counted_ptr_inplace_00148850;
    *(undefined8 *)(p_Var8 + 8) = 0x100000001;
    *(undefined8 *)(p_Var8 + 0x20) = 0;
                    /* try { // try from 0012c9a0 to 0012c9a3 has its CatchHandler @ 0012ce0c */
    puVar9 = operator_new(4);
    lVar15 = *(long *)p_Var8;
    *puVar9 = 0;
    *(undefined4 **)(p_Var8 + 0x10) = puVar9;
    *(undefined4 **)(p_Var8 + 0x18) = puVar9 + 1;
    *(undefined4 **)(p_Var8 + 0x20) = puVar9 + 1;
    local_20 = (string *)(**(code **)(lVar15 + 0x20))(p_Var8,&std::_Sp_make_shared_tag::typeinfo);
    **(undefined4 **)local_20 = 3;
    plVar10 = *(long **)(this + 0x130);
    pcVar16 = *(code **)(*plVar10 + 0x50);
    p_Var11 = p_Var8 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar5) {
        *(int *)p_Var11 = *(int *)p_Var11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    local_18 = p_Var8;
                    /* try { // try from 0012ca1c to 0012ca1f has its CatchHandler @ 0012cdc4 */
    (*pcVar16)(plVar10,2,0x4000700a,0,(string *)&local_20,0);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
                    /* try { // try from 0012ca38 to 0012ca3b has its CatchHandler @ 0012ceb4 */
    mmi::utils::MmiStorage::setString((string *)&DAT_0014ce78,(string *)&local_a0);
    psVar14 = local_98;
    psVar17 = *(string **)(this + 0x148);
    psVar13 = (string *)0xf;
    if (psVar17 != (string *)(this + 0x158)) {
      psVar13 = *(string **)(this + 0x158);
    }
    if (psVar13 < local_98) {
      local_40 = local_98;
                    /* try { // try from 0012cd2c to 0012cd2f has its CatchHandler @ 0012ceb4 */
      psVar17 = (string *)FUN_001282f8((string *)&local_40);
      if ((string *)(this + 0x158) != *(string **)(this + 0x148)) {
        operator_delete(*(string **)(this + 0x148));
      }
      *(string **)(this + 0x148) = psVar17;
      *(string **)(this + 0x158) = local_40;
    }
    if (psVar14 != (string *)0x0) {
      if (psVar14 == (string *)0x1) {
        *psVar17 = *local_a0;
        psVar17 = *(string **)(this + 0x148);
      }
      else {
        memcpy(psVar17,local_a0,(size_t)psVar14);
        psVar17 = *(string **)(this + 0x148);
      }
    }
    *(string **)(this + 0x150) = psVar14;
    psVar17[(long)psVar14] = (string)0x0;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
  }
                    /* try { // try from 0012ca90 to 0012ca93 has its CatchHandler @ 0012ce64 */
  p_Var11 = operator_new(0x100);
  *(undefined8 *)(p_Var11 + 8) = 0x100000001;
  local_20 = (string *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  *(undefined ***)p_Var11 = &PTR___Sp_counted_ptr_inplace_00148818;
                    /* try { // try from 0012cabc to 0012cabf has its CatchHandler @ 0012ce8c */
  mmi::utils::Message::Message((Message *)(p_Var11 + 0x10),0,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  lVar15 = (**(code **)(*(long *)p_Var11 + 0x20))(p_Var11,&std::_Sp_make_shared_tag::typeinfo);
  if ((lVar15 != 0) &&
     ((*(long *)(lVar15 + 0x10) == 0 || (*(int *)(*(long *)(lVar15 + 0x10) + 8) == 0)))) {
    *(long *)(lVar15 + 8) = lVar15;
    p_Var8 = p_Var11 + 0xc;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
      if (bVar5) {
        *(int *)p_Var8 = *(int *)p_Var8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar10 = *(long **)(lVar15 + 0x10);
    piVar1 = (int *)((long)plVar10 + 0xc);
    if (plVar10 != (long *)0x0) {
      do {
        iVar6 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar10 + 0x18))();
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar15 + 0x10) = p_Var11;
        goto LAB_0012cb4c;
      }
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar15 + 0x10) = p_Var11;
  }
LAB_0012cb4c:
                    /* try { // try from 0012cb54 to 0012cb57 has its CatchHandler @ 0012cdfc */
  mmi::utils::Message::setWhat((uint)lVar15);
  local_20 = *(string **)(this + 0x28);
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x30);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var8 = local_18 + 8;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
      if (bVar5) {
        *(int *)p_Var8 = *(int *)p_Var8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
                    /* try { // try from 0012cb8c to 0012cb8f has its CatchHandler @ 0012ce04 */
  mmi::utils::Message::setTarget(lVar15,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  uVar12 = *(undefined8 *)(this + 0x18);
  p_Var8 = p_Var11 + 8;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(p_Var8,0x10);
    if (bVar5) {
      *(int *)p_Var8 = *(int *)p_Var8 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  local_20 = (string *)lVar15;
  local_18 = p_Var11;
                    /* try { // try from 0012cbcc to 0012cbcf has its CatchHandler @ 0012ce08 */
  mmi::utils::Looper::post(uVar12,(string *)&local_20,1000);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var11);
  if (local_a0 != (string *)&local_90) {
    operator_delete(local_a0);
  }
  return;
}

