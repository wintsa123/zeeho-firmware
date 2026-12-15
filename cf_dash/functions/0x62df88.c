// 功能：功能未能确认；可见对 std::__throw_system_error、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_0062df88
// address: 0x62df88
// body: available
// range: 0x62df88-0x62e953 inclusive
// range: 0x62ea64-0x62ea6f inclusive
// range: 0x62ea78-0x62ea7b inclusive
// range: 0x62ea98-0x62eaa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62e950 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62ea6c to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62ea78 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62eaa0 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062e300) */
/* WARNING: Removing unreachable block (ram,0x0062e828) */
/* WARNING: Removing unreachable block (ram,0x0062e394) */
/* WARNING: Removing unreachable block (ram,0x0062e3a4) */

void FUN_0062df88(long param_1)

{
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  char cVar13;
  byte bVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong *local_118;
  ulong local_110;
  ulong local_108;
  undefined8 uStack_100;
  ulong *local_f8;
  ulong local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  ulong *local_d8;
  ulong local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  undefined1 *local_b8 [2];
  undefined1 auStack_a8 [16];
  undefined1 *local_98 [2];
  undefined1 auStack_88 [16];
  undefined1 *local_78 [2];
  undefined1 auStack_68 [16];
  ulong *local_58;
  ulong local_50;
  ulong local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  ulong local_30;
  long *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_30 = 1;
  local_28 = (long *)0x0;
  local_20 = 0;
  local_10 = 0;
  local_8 = 0;
  local_18 = CONCAT44(local_18._4_4_,0x3f800000);
  local_38 = &local_8;
  iVar9 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x318));
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062ea78 to 0062ea7b has its CatchHandler @ 0062eaa4 */
    std::__throw_system_error(iVar9);
  }
  uVar3 = *(undefined8 *)(param_1 + 0x300);
  uVar4 = *(undefined8 *)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x308) = local_10;
  *(undefined4 *)(param_1 + 0x300) = (undefined4)local_18;
  puVar11 = *(undefined8 **)(param_1 + 0x2e0);
  if (local_38 == &local_8) {
    if ((undefined8 *)(param_1 + 0x310) != puVar11) {
      *(undefined8 **)(param_1 + 0x2e0) = (undefined8 *)(param_1 + 0x310);
      local_38 = puVar11;
    }
  }
  else if (puVar11 == (undefined8 *)(param_1 + 0x310)) {
    *(undefined8 **)(param_1 + 0x2e0) = local_38;
    local_38 = &local_8;
  }
  else {
    *(undefined8 **)(param_1 + 0x2e0) = local_38;
    local_38 = puVar11;
  }
  plVar12 = *(long **)(param_1 + 0x2f0);
  uVar15 = *(ulong *)(param_1 + 0x2e8);
  uVar17 = *(undefined8 *)(param_1 + 0x2f8);
  uVar16 = *(undefined8 *)(param_1 + 0x310);
  *(ulong *)(param_1 + 0x2e8) = local_30;
  *(long **)(param_1 + 0x2f0) = local_28;
  *(undefined8 *)(param_1 + 0x2f8) = local_20;
  *(undefined8 *)(param_1 + 0x310) = local_8;
  if (plVar12 != (long *)0x0) {
    uVar7 = 0;
    if (uVar15 != 0) {
      uVar7 = *(uint *)(plVar12 + 1) / uVar15;
    }
    local_38[(ulong)*(uint *)(plVar12 + 1) - uVar7 * uVar15] = &local_28;
    local_28 = *(long **)(param_1 + 0x2f0);
  }
  if (local_28 != (long *)0x0) {
    uVar7 = 0;
    if (local_30 != 0) {
      uVar7 = *(uint *)(local_28 + 1) / local_30;
    }
    *(long *)(*(long *)(param_1 + 0x2e0) + ((ulong)*(uint *)(local_28 + 1) - uVar7 * local_30) * 8)
         = param_1 + 0x2f0;
  }
  local_30 = uVar15;
  local_28 = plVar12;
  local_20 = uVar17;
  local_18 = uVar3;
  local_10 = uVar4;
  local_8 = uVar16;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x318));
  if (local_28 != (long *)0x0) {
    plVar12 = local_28;
LAB_0062e220:
    do {
      puVar11 = (undefined8 *)plVar12[2];
      plVar5 = (long *)plVar12[3];
      if (plVar5 != (long *)0x0) {
        plVar1 = plVar5 + 1;
        do {
          cVar13 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)*plVar1 + 1;
            cVar13 = ExclusiveMonitorsStatus();
          }
        } while (cVar13 != '\0');
      }
      bVar14 = *(byte *)(puVar11 + 3);
      if (bVar14 == 2) {
        local_118 = &local_108;
                    /* try { // try from 0062e330 to 0062e333 has its CatchHandler @ 0062ea3c */
        FUN_006264a8(&local_118,"TOAST","");
        bVar14 = *(byte *)((long)puVar11 + 0x19);
        if (bVar14 == 2) goto LAB_0062e340;
LAB_0062e294:
        if (bVar14 < 2) {
          if (bVar14 == 0) {
            local_f8 = &local_e8;
                    /* try { // try from 0062e6a8 to 0062e6ab has its CatchHandler @ 0062ea5c */
            FUN_006264a8(&local_f8,"INVALID","");
          }
          else {
            if (bVar14 != 1) goto LAB_0062e58c;
            local_f8 = &local_e8;
                    /* try { // try from 0062e110 to 0062e113 has its CatchHandler @ 0062ea5c */
            FUN_006264a8(&local_f8,"FAULT","");
          }
          goto LAB_0062e114;
        }
        if (bVar14 == 4) {
          local_f8 = &local_e8;
                    /* try { // try from 0062e584 to 0062e5ab has its CatchHandler @ 0062ea5c */
          FUN_006264a8(&local_f8,"WEATHER","");
          goto LAB_0062e114;
        }
        if (bVar14 != 8) {
LAB_0062e58c:
          __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x10,"%d",(string *)local_98)
          ;
                    /* try { // try from 0062e5c4 to 0062e5c7 has its CatchHandler @ 0062ea44 */
          puVar10 = (undefined8 *)
                    std::__cxx11::string::_M_replace((string *)local_98,0,0,"UNKNOWN(",8);
          if ((ulong *)*puVar10 == puVar10 + 2) {
            local_48 = puVar10[2];
            uStack_40 = puVar10[3];
            local_58 = &local_48;
          }
          else {
            local_48 = puVar10[2];
            local_58 = (ulong *)*puVar10;
          }
          local_50 = puVar10[1];
          *puVar10 = puVar10 + 2;
          puVar10[1] = 0;
          *(undefined1 *)(puVar10 + 2) = 0;
          if (local_50 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062eaa0 to 0062eaa3 has its CatchHandler @ 0062e9d0 */
            std::__throw_length_error("basic_string::append");
          }
          uVar15 = local_50 + 1;
          uVar7 = local_48;
          if (local_58 == &local_48) {
            uVar7 = 0xf;
          }
          if (uVar7 < uVar15) {
                    /* try { // try from 0062e8a0 to 0062e8a3 has its CatchHandler @ 0062e9d0 */
            std::__cxx11::string::_M_mutate((string *)&local_58,local_50,0,")",1);
          }
          else {
            *(undefined1 *)((long)local_58 + local_50) = 0x29;
          }
          local_f8 = &local_e8;
          *(undefined1 *)((long)local_58 + uVar15) = 0;
          if (local_58 == &local_48) {
            uStack_e0 = uStack_40;
          }
          else {
            local_f8 = local_58;
          }
          local_e8 = local_48;
          local_f0 = uVar15;
          local_50 = uVar15;
          if (local_98[0] != auStack_88) {
            operator_delete(local_98[0]);
          }
          goto LAB_0062e114;
        }
        local_f8 = &local_e8;
                    /* try { // try from 0062e2c8 to 0062e2cb has its CatchHandler @ 0062ea5c */
        FUN_006264a8(&local_f8,"ACHIEVEMENT","");
        cVar13 = *(char *)((long)puVar11 + 0x1a);
        if (cVar13 == '\x01') goto LAB_0062e2d8;
LAB_0062e120:
        if (cVar13 == '\0') {
          local_d8 = &local_c8;
          FUN_006264a8(&local_d8,&DAT_006e1b80,&DAT_006e1b83);
        }
        else if (cVar13 == '\x02') {
          local_d8 = &local_c8;
                    /* try { // try from 0062e430 to 0062e483 has its CatchHandler @ 0062ea54 */
          FUN_006264a8(&local_d8,"WHITE","");
        }
        else if (cVar13 == '\x03') {
          local_d8 = &local_c8;
                    /* try { // try from 0062e154 to 0062e157 has its CatchHandler @ 0062ea54 */
          FUN_006264a8(&local_d8,"INVALID","");
        }
        else {
          __gnu_cxx::__to_xstring<std::__cxx11::string,char>(vsnprintf,0x10,"%d",(string *)local_78)
          ;
                    /* try { // try from 0062e49c to 0062e49f has its CatchHandler @ 0062ea4c */
          puVar10 = (undefined8 *)
                    std::__cxx11::string::_M_replace((string *)local_78,0,0,"UNKNOWN(",8);
          if ((ulong *)*puVar10 == puVar10 + 2) {
            local_48 = puVar10[2];
            uStack_40 = puVar10[3];
            local_58 = &local_48;
          }
          else {
            local_48 = puVar10[2];
            local_58 = (ulong *)*puVar10;
          }
          local_50 = puVar10[1];
          *puVar10 = puVar10 + 2;
          puVar10[1] = 0;
          *(undefined1 *)(puVar10 + 2) = 0;
          if (local_50 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062e950 to 0062e953 has its CatchHandler @ 0062e954 */
            std::__throw_length_error("basic_string::append");
          }
          uVar15 = local_50 + 1;
          uVar7 = local_48;
          if (local_58 == &local_48) {
            uVar7 = 0xf;
          }
          if (uVar7 < uVar15) {
                    /* try { // try from 0062e884 to 0062e887 has its CatchHandler @ 0062e954 */
            std::__cxx11::string::_M_mutate((string *)&local_58,local_50,0,")",1);
          }
          else {
            *(undefined1 *)((long)local_58 + local_50) = 0x29;
          }
          local_d8 = &local_c8;
          *(undefined1 *)((long)local_58 + uVar15) = 0;
          if (local_58 == &local_48) {
            uStack_c0 = uStack_40;
          }
          else {
            local_d8 = local_58;
          }
          local_c8 = local_48;
          local_d0 = uVar15;
          local_50 = uVar15;
          if (local_78[0] != auStack_68) {
            operator_delete(local_78[0]);
          }
        }
      }
      else {
        if (bVar14 < 3) {
          if (bVar14 == 0) {
            local_118 = &local_108;
                    /* try { // try from 0062e6c8 to 0062e6ef has its CatchHandler @ 0062ea3c */
            FUN_006264a8(&local_118,"INVALID","");
          }
          else if (bVar14 == 1) {
            local_118 = &local_108;
                    /* try { // try from 0062e38c to 0062e38f has its CatchHandler @ 0062ea3c */
            FUN_006264a8(&local_118,"SPECIAL_ALERT","");
          }
          else {
LAB_0062e6d0:
            __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                      (vsnprintf,0x10,"%d",(string *)local_b8);
                    /* try { // try from 0062e708 to 0062e70b has its CatchHandler @ 0062ea70 */
            puVar10 = (undefined8 *)
                      std::__cxx11::string::_M_replace((string *)local_b8,0,0,"UNKNOWN(",8);
            if ((ulong *)*puVar10 == puVar10 + 2) {
              local_48 = puVar10[2];
              uStack_40 = puVar10[3];
              local_58 = &local_48;
            }
            else {
              local_48 = puVar10[2];
              local_58 = (ulong *)*puVar10;
            }
            local_50 = puVar10[1];
            *puVar10 = puVar10 + 2;
            puVar10[1] = 0;
            *(undefined1 *)(puVar10 + 2) = 0;
            if (local_50 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062ea6c to 0062ea6f has its CatchHandler @ 0062ea04 */
              std::__throw_length_error("basic_string::append");
            }
            uVar15 = local_50 + 1;
            uVar7 = local_48;
            if (local_58 == &local_48) {
              uVar7 = 0xf;
            }
            if (uVar7 < uVar15) {
                    /* try { // try from 0062e8dc to 0062e8df has its CatchHandler @ 0062ea04 */
              std::__cxx11::string::_M_mutate((string *)&local_58,local_50,0,")",1);
              *(undefined1 *)((long)local_58 + uVar15) = 0;
              if (local_58 == &local_48) goto LAB_0062e8fc;
LAB_0062e790:
              local_118 = local_58;
            }
            else {
              *(undefined1 *)((long)local_58 + local_50) = 0x29;
              *(undefined1 *)((long)local_58 + uVar15) = 0;
              if (local_58 != &local_48) goto LAB_0062e790;
LAB_0062e8fc:
              uStack_100 = uStack_40;
              local_118 = &local_108;
            }
            local_110 = uVar15;
            local_108 = local_48;
            local_50 = uVar15;
            if (local_b8[0] != auStack_a8) {
              operator_delete(local_b8[0]);
            }
          }
        }
        else if (bVar14 == 4) {
          local_118 = &local_108;
          FUN_006264a8(&local_118,"NOTICE","");
        }
        else if (bVar14 < 4) {
          local_118 = &local_108;
                    /* try { // try from 0062e7d8 to 0062e7fb has its CatchHandler @ 0062ea3c */
          FUN_006264a8(&local_118,"FAULT","");
        }
        else {
          if (bVar14 != 5) goto LAB_0062e6d0;
          local_118 = &local_108;
          FUN_006264a8(&local_118,"BLACK_ALERT","");
        }
        bVar14 = *(byte *)((long)puVar11 + 0x19);
        if (bVar14 != 2) goto LAB_0062e294;
LAB_0062e340:
        local_f8 = &local_e8;
                    /* try { // try from 0062e360 to 0062e363 has its CatchHandler @ 0062ea5c */
        FUN_006264a8(&local_f8,"NOTICE","");
LAB_0062e114:
        cVar13 = *(char *)((long)puVar11 + 0x1a);
        if (cVar13 != '\x01') goto LAB_0062e120;
LAB_0062e2d8:
        local_d8 = &local_c8;
                    /* try { // try from 0062e2f8 to 0062e2fb has its CatchHandler @ 0062ea54 */
        FUN_006264a8(&local_d8,"YELLOW","");
      }
                    /* try { // try from 0062e1a4 to 0062e1a7 has its CatchHandler @ 0062ea7c */
      _mmi_vlog(6,"Notifidata",0xbd,
                "%s==> timestamp: %llu, id: %d, title: %s, content: %s, isHandled: %d, isShow: %d, needPlayAudioEffect: %d"
                ,"processPendingNotification: ",*puVar11,*(undefined4 *)((long)puVar11 + 0x14),
                puVar11[4],puVar11[8],*(undefined1 *)(puVar11 + 0xc),
                *(undefined1 *)((long)puVar11 + 0x61),*(undefined1 *)((long)puVar11 + 0x62));
      if (local_d8 != &local_c8) {
        operator_delete(local_d8);
      }
      if (local_f8 != &local_e8) {
        operator_delete(local_f8);
      }
      if (local_118 != &local_108) {
        operator_delete(local_118);
      }
                    /* try { // try from 0062e1ec to 0062e283 has its CatchHandler @ 0062ea3c */
      FUN_0062db68(param_1,puVar11);
      if (plVar5 == (long *)0x0) {
LAB_0062e218:
        plVar12 = (long *)*plVar12;
        if (plVar12 == (long *)0x0) break;
        goto LAB_0062e220;
      }
      plVar1 = plVar5 + 1;
      do {
        lVar8 = *plVar1;
        cVar13 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar8 + -1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      if ((int)lVar8 != 1) goto LAB_0062e218;
      (**(code **)(*plVar5 + 0x10))(plVar5);
      piVar2 = (int *)((long)plVar5 + 0xc);
      do {
        iVar9 = *piVar2;
        cVar13 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar9 + -1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      if (iVar9 != 1) goto LAB_0062e218;
      (**(code **)(*plVar5 + 0x18))(plVar5);
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
  }
  FUN_0062f428(&local_38);
  return;
}

