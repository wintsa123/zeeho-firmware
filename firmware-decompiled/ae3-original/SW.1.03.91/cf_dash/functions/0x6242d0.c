// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_006242d0
// address: 0x6242d0
// body: available
// range: 0x6242d0-0x625307 inclusive
// range: 0x625324-0x62532f inclusive
// range: 0x6253e8-0x6253f3 inclusive
// range: 0x625454-0x62545f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x625304 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62532c to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6253f0 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x62545c to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006249e8) */
/* WARNING: Removing unreachable block (ram,0x006249f8) */

QArrayData * FUN_006242d0(undefined8 *param_1,long *param_2)

{
  pthread_rwlock_t *__rwlock;
  undefined8 *puVar1;
  char *__s;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  QArrayData *pQVar7;
  QArrayData *pQVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  byte bVar12;
  char cVar13;
  ulong uVar14;
  long lVar15;
  QArrayData *local_e0;
  QArrayData *local_d8;
  QArrayData *local_d0;
  QArrayData *local_c8;
  QArrayData *local_c0;
  QArrayData *pQStack_b8;
  QArrayData *local_b0;
  QArrayData *local_a8;
  QArrayData *local_a0;
  QArrayData *pQStack_98;
  QArrayData *local_90;
  QArrayData *local_88;
  QArrayData *local_80;
  QArrayData *pQStack_78;
  QArrayData *local_70 [2];
  QArrayData aQStack_60 [16];
  QArrayData *local_50 [2];
  QArrayData aQStack_40 [16];
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  QArrayData *local_18;
  QArrayData *local_10;
  undefined1 local_8;
  undefined4 local_4;
  
  lVar11 = param_2[1];
  lVar10 = *param_2;
  if (lVar11 != lVar10) {
    uVar14 = 0;
    lVar15 = 0;
    do {
      puVar1 = (undefined8 *)(lVar10 + lVar15);
      uVar14 = uVar14 + 1;
      if (*(char *)((long)puVar1 + 0x61) != '\0') {
        _mmi_vlog(6,"MessageCenterData",0x95,"--- Notification %zu ---",uVar14);
        bVar12 = *(byte *)(puVar1 + 3);
        if (bVar12 == 2) {
          local_d0 = (QArrayData *)&local_c0;
          FUN_00622570(&local_d0,"TOAST","");
LAB_00624818:
          bVar12 = *(byte *)((long)puVar1 + 0x19);
          bVar3 = false;
          if (bVar12 == 2) goto LAB_006243b8;
LAB_00624824:
          if (bVar12 < 2 || bVar3) {
            if (bVar12 == 0) {
              local_b0 = (QArrayData *)&local_a0;
                    /* try { // try from 00624eb0 to 00624eb3 has its CatchHandler @ 00625484 */
              FUN_00622570(&local_b0,"INVALID","");
            }
            else if (bVar12 == 1) {
              local_b0 = (QArrayData *)&local_a0;
                    /* try { // try from 00624854 to 00624857 has its CatchHandler @ 00625484 */
              FUN_00622570(&local_b0,"FAULT","");
            }
            else {
LAB_00624d88:
                    /* try { // try from 00624da4 to 00624da7 has its CatchHandler @ 00625484 */
              __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                        (vsnprintf,0x10,"%d",(string *)local_70);
                    /* try { // try from 00624dc0 to 00624dc3 has its CatchHandler @ 00625390 */
              puVar9 = (undefined8 *)
                       std::__cxx11::string::_M_replace((string *)local_70,0,0,"UNKNOWN(",8);
              local_30 = (QArrayData *)&local_20;
              if ((QArrayData *)*puVar9 == (QArrayData *)(puVar9 + 2)) {
                local_20 = (QArrayData *)puVar9[2];
                local_18 = (QArrayData *)puVar9[3];
              }
              else {
                local_20 = (QArrayData *)puVar9[2];
                local_30 = (QArrayData *)*puVar9;
              }
              local_28 = (QArrayData *)puVar9[1];
              *puVar9 = (QArrayData *)(puVar9 + 2);
              puVar9[1] = 0;
              *(undefined1 *)(puVar9 + 2) = 0;
              if (local_28 == (QArrayData *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062545c to 0062545f has its CatchHandler @ 00625414 */
                std::__throw_length_error("basic_string::append");
              }
              pQVar8 = (QArrayData *)((long)local_28 + 1);
              pQVar7 = local_20;
              if (local_30 == (QArrayData *)&local_20) {
                pQVar7 = (QArrayData *)0xf;
              }
              if (pQVar7 < pQVar8) {
                    /* try { // try from 00625288 to 0062528b has its CatchHandler @ 00625414 */
                std::__cxx11::string::_M_mutate((string *)&local_30,(ulong)local_28,0,")",1);
              }
              else {
                local_30[(long)local_28] = (QArrayData)0x29;
              }
              local_b0 = (QArrayData *)&local_a0;
              local_30[(long)pQVar8] = (QArrayData)0x0;
              if (local_30 == (QArrayData *)&local_20) {
                pQStack_98 = local_18;
              }
              else {
                local_b0 = local_30;
              }
              local_a0 = local_20;
              local_a8 = pQVar8;
              local_28 = pQVar8;
              if (local_70[0] != aQStack_60) {
                operator_delete(local_70[0]);
              }
            }
          }
          else if (bVar12 == 4) {
            local_b0 = (QArrayData *)&local_a0;
                    /* try { // try from 00625120 to 00625123 has its CatchHandler @ 00625484 */
            FUN_00622570(&local_b0,"WEATHER","");
          }
          else {
            if (bVar12 != 8) goto LAB_00624d88;
            local_b0 = (QArrayData *)&local_a0;
                    /* try { // try from 00624c34 to 00624c37 has its CatchHandler @ 00625484 */
            FUN_00622570(&local_b0,"ACHIEVEMENT","");
          }
          cVar13 = *(char *)((long)puVar1 + 0x1a);
          if (cVar13 == '\x01') goto LAB_006243e8;
LAB_00624864:
          if (cVar13 == '\0') {
            local_90 = (QArrayData *)&local_80;
            FUN_00622570(&local_90,&DAT_006e1b80,&DAT_006e1b83);
          }
          else if (cVar13 == '\x02') {
            local_90 = (QArrayData *)&local_80;
                    /* try { // try from 00624d5c to 00624d83 has its CatchHandler @ 00625460 */
            FUN_00622570(&local_90,"WHITE","");
          }
          else if (cVar13 == '\x03') {
            local_90 = (QArrayData *)&local_80;
                    /* try { // try from 00624894 to 00624897 has its CatchHandler @ 00625460 */
            FUN_00622570(&local_90,"INVALID","");
          }
          else {
                    /* try { // try from 00624c58 to 00624c5b has its CatchHandler @ 00625460 */
            __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                      (vsnprintf,0x10,"%d",(string *)local_50);
                    /* try { // try from 00624c74 to 00624c77 has its CatchHandler @ 006253bc */
            puVar9 = (undefined8 *)
                     std::__cxx11::string::_M_replace((string *)local_50,0,0,"UNKNOWN(",8);
            local_30 = (QArrayData *)&local_20;
            if ((QArrayData *)*puVar9 == (QArrayData *)(puVar9 + 2)) {
              local_20 = (QArrayData *)puVar9[2];
              local_18 = (QArrayData *)puVar9[3];
            }
            else {
              local_20 = (QArrayData *)puVar9[2];
              local_30 = (QArrayData *)*puVar9;
            }
            local_28 = (QArrayData *)puVar9[1];
            *puVar9 = (QArrayData *)(puVar9 + 2);
            puVar9[1] = 0;
            *(undefined1 *)(puVar9 + 2) = 0;
            if (local_28 == (QArrayData *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062532c to 0062532f has its CatchHandler @ 00625434 */
              std::__throw_length_error("basic_string::append");
            }
            pQVar8 = (QArrayData *)((long)local_28 + 1);
            pQVar7 = local_20;
            if (local_30 == (QArrayData *)&local_20) {
              pQVar7 = (QArrayData *)0xf;
            }
            if (pQVar7 < pQVar8) {
                    /* try { // try from 0062526c to 0062526f has its CatchHandler @ 00625434 */
              std::__cxx11::string::_M_mutate((string *)&local_30,(ulong)local_28,0,")",1);
            }
            else {
              local_30[(long)local_28] = (QArrayData)0x29;
            }
            local_30[(long)pQVar8] = (QArrayData)0x0;
            if (local_30 == (QArrayData *)&local_20) {
              pQStack_78 = local_18;
              local_90 = (QArrayData *)&local_80;
            }
            else {
              local_90 = local_30;
            }
            local_80 = local_20;
            local_88 = pQVar8;
            local_28 = pQVar8;
            if (local_50[0] != aQStack_40) {
              operator_delete(local_50[0]);
            }
          }
        }
        else {
          if (bVar12 < 3) {
            if (bVar12 == 0) {
              local_d0 = (QArrayData *)&local_c0;
              FUN_00622570(&local_d0,"INVALID","");
            }
            else if (bVar12 == 1) {
              local_d0 = (QArrayData *)&local_c0;
              FUN_00622570(&local_d0,"SPECIAL_ALERT","");
            }
            else {
LAB_00624a18:
              __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                        (vsnprintf,0x10,"%d",(string *)local_50);
                    /* try { // try from 00624a50 to 00624a53 has its CatchHandler @ 00625330 */
              puVar9 = (undefined8 *)
                       std::__cxx11::string::_M_replace((string *)local_50,0,0,"UNKNOWN(",8);
              local_30 = (QArrayData *)&local_20;
              if ((QArrayData *)*puVar9 == (QArrayData *)(puVar9 + 2)) {
                local_20 = (QArrayData *)puVar9[2];
                local_18 = (QArrayData *)puVar9[3];
              }
              else {
                local_20 = (QArrayData *)puVar9[2];
                local_30 = (QArrayData *)*puVar9;
              }
              local_28 = (QArrayData *)puVar9[1];
              *puVar9 = (QArrayData *)(puVar9 + 2);
              puVar9[1] = 0;
              *(undefined1 *)(puVar9 + 2) = 0;
              if (local_28 == (QArrayData *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006253f0 to 006253f3 has its CatchHandler @ 006253f4 */
                std::__throw_length_error("basic_string::append");
              }
              pQVar8 = (QArrayData *)((long)local_28 + 1);
              pQVar7 = local_20;
              if (local_30 == (QArrayData *)&local_20) {
                pQVar7 = (QArrayData *)0xf;
              }
              if (pQVar7 < pQVar8) {
                    /* try { // try from 006252bc to 006252bf has its CatchHandler @ 006253f4 */
                std::__cxx11::string::_M_mutate((string *)&local_30,(ulong)local_28,0,")",1);
              }
              else {
                local_30[(long)local_28] = (QArrayData)0x29;
              }
              local_d0 = (QArrayData *)&local_c0;
              local_30[(long)pQVar8] = (QArrayData)0x0;
              if (local_30 == (QArrayData *)&local_20) {
                pQStack_b8 = local_18;
              }
              else {
                local_d0 = local_30;
              }
              local_c0 = local_20;
              local_c8 = pQVar8;
              local_28 = pQVar8;
              if (local_50[0] != aQStack_40) {
                operator_delete(local_50[0]);
              }
            }
            goto LAB_00624818;
          }
          if (bVar12 == 4) {
            local_d0 = (QArrayData *)&local_c0;
            FUN_00622570(&local_d0,"NOTICE","");
            goto LAB_00624818;
          }
          if (bVar12 < 4) {
            local_d0 = (QArrayData *)&local_c0;
            FUN_00622570(&local_d0,"FAULT","");
            goto LAB_00624818;
          }
          if (bVar12 != 5) goto LAB_00624a18;
          local_d0 = (QArrayData *)&local_c0;
          FUN_00622570(&local_d0,"BLACK_ALERT","");
          bVar12 = *(byte *)((long)puVar1 + 0x19);
          bVar3 = bVar12 == 2;
          if (!bVar3) goto LAB_00624824;
LAB_006243b8:
          local_b0 = (QArrayData *)&local_a0;
                    /* try { // try from 006243d8 to 006243db has its CatchHandler @ 00625484 */
          FUN_00622570(&local_b0,"NOTICE","");
          cVar13 = *(char *)((long)puVar1 + 0x1a);
          if (cVar13 != '\x01') goto LAB_00624864;
LAB_006243e8:
          local_90 = (QArrayData *)&local_80;
                    /* try { // try from 00624404 to 00624407 has its CatchHandler @ 00625460 */
          FUN_00622570(&local_90,"YELLOW","");
        }
                    /* try { // try from 006248e0 to 006248e3 has its CatchHandler @ 00625468 */
        _mmi_vlog(6,"MessageCenterData",0xbd,
                  "%s==> timestamp: %llu, id: %d, title: %s, content: %s, isHandled: %d, isShow: %d, needPlayAudioEffect: %d"
                  ,"Message center notification: ",*puVar1,*(undefined4 *)((long)puVar1 + 0x14),
                  puVar1[4],puVar1[8],*(undefined1 *)(puVar1 + 0xc),
                  *(undefined1 *)((long)puVar1 + 0x61),*(undefined1 *)((long)puVar1 + 0x62));
        if (local_90 != (QArrayData *)&local_80) {
          operator_delete(local_90);
        }
        if (local_b0 != (QArrayData *)&local_a0) {
          operator_delete(local_b0);
        }
        if (local_d0 != (QArrayData *)&local_c0) {
          operator_delete(local_d0);
        }
        bVar12 = *(byte *)((long)puVar1 + 0x19);
        local_e0 = (QArrayData *)&QArrayData::shared_null;
        local_d8 = (QArrayData *)&QArrayData::shared_null;
        local_30 = (QArrayData *)&QArrayData::shared_null;
        local_28 = (QArrayData *)&QArrayData::shared_null;
        local_20 = (QArrayData *)&QArrayData::shared_null;
        local_18 = (QArrayData *)&QArrayData::shared_null;
        local_10 = (QArrayData *)&QArrayData::shared_null;
        if (bVar12 == 2) {
          pQVar7 = (QArrayData *)QString::fromAscii_helper(&DAT_006e1c38,0xc);
          pQVar8 = local_e0;
          if (*(int *)local_e0 == 0) {
LAB_006251c8:
            local_e0 = pQVar7;
            QArrayData::deallocate(pQVar8,2,8);
            pQVar7 = local_e0;
          }
          else if (*(int *)local_e0 != -1) {
            do {
              iVar4 = *(int *)local_e0;
              cVar13 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_e0,0x10);
              if (bVar3) {
                *(int *)local_e0 = iVar4 + -1;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
            if (iVar4 + -1 == 0) goto LAB_006251c8;
          }
          local_e0 = pQVar7;
          pQVar8 = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_meeage_nor.png",0x1b);
          pQVar7 = local_d8;
          if (*(int *)local_d8 != 0) {
            if (*(int *)local_d8 == -1) goto LAB_006244d0;
            do {
              iVar4 = *(int *)local_d8 + -1;
              cVar13 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_d8,0x10);
              if (bVar3) {
                *(int *)local_d8 = iVar4;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
            goto joined_r0x006250f8;
          }
LAB_006244c0:
          local_d8 = pQVar8;
          QArrayData::deallocate(pQVar7,2,8);
          pQVar8 = local_d8;
        }
        else if (bVar12 < 3) {
          if (bVar12 != 0) {
            if (bVar12 != 1) {
LAB_00624f4c:
              local_50[0] = (QArrayData *)QString::fromAscii_helper("UNKNOWN(%1)",0xb);
                    /* try { // try from 00624f88 to 00624f8b has its CatchHandler @ 00625370 */
              QString::arg(local_70,local_50,*(undefined1 *)((long)puVar1 + 0x19),0,10,0x20);
              pQVar8 = local_e0;
              local_e0 = local_70[0];
              local_70[0] = pQVar8;
              if (*(int *)pQVar8 == 0) {
LAB_006251dc:
                QArrayData::deallocate(pQVar8,2,8);
              }
              else if (*(int *)pQVar8 != -1) {
                do {
                  iVar4 = *(int *)pQVar8;
                  cVar13 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
                  if (bVar3) {
                    *(int *)pQVar8 = iVar4 + -1;
                    cVar13 = ExclusiveMonitorsStatus();
                  }
                } while (cVar13 != '\0');
                if (iVar4 + -1 == 0) goto LAB_006251dc;
              }
              if (*(int *)local_50[0] == 0) {
LAB_00624ff0:
                QArrayData::deallocate(local_50[0],2,8);
                pQVar8 = local_d8;
              }
              else {
                pQVar8 = local_d8;
                if (*(int *)local_50[0] != -1) {
                  do {
                    iVar4 = *(int *)local_50[0];
                    cVar13 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(local_50[0],0x10);
                    if (bVar3) {
                      *(int *)local_50[0] = iVar4 + -1;
                      cVar13 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar13 != '\0');
                  if (iVar4 + -1 == 0) goto LAB_00624ff0;
                }
              }
              goto LAB_006244d0;
            }
                    /* try { // try from 0062496c to 006249b7 has its CatchHandler @ 0062534c */
            pQVar7 = (QArrayData *)QString::fromAscii_helper(&DAT_006e1c28,0xc);
            pQVar8 = local_e0;
            if (*(int *)local_e0 == 0) {
LAB_00625204:
              local_e0 = pQVar7;
              QArrayData::deallocate(pQVar8,2,8);
              pQVar7 = local_e0;
            }
            else if (*(int *)local_e0 != -1) {
              do {
                iVar4 = *(int *)local_e0;
                cVar13 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(local_e0,0x10);
                if (bVar3) {
                  *(int *)local_e0 = iVar4 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              if (iVar4 + -1 == 0) goto LAB_00625204;
            }
            local_e0 = pQVar7;
            pQVar8 = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_error_red.png",0x1a);
            pQVar7 = local_d8;
            if (*(int *)local_d8 != 0) {
              if (*(int *)local_d8 != -1) {
                do {
                  iVar4 = *(int *)local_d8 + -1;
                  cVar13 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(local_d8,0x10);
                  if (bVar3) {
                    *(int *)local_d8 = iVar4;
                    cVar13 = ExclusiveMonitorsStatus();
                  }
                } while (cVar13 != '\0');
                goto joined_r0x006250f8;
              }
              goto LAB_006244d0;
            }
            goto LAB_006244c0;
          }
                    /* try { // try from 0062501c to 006250cf has its CatchHandler @ 0062534c */
          QString::fromUtf8_helper("INVALID",7);
          pQVar7 = local_e0;
          local_e0 = local_50[0];
          local_50[0] = pQVar7;
          if (*(int *)pQVar7 == 0) {
LAB_00625058:
            QArrayData::deallocate(pQVar7,2,8);
            pQVar8 = local_d8;
          }
          else {
            pQVar8 = local_d8;
            if (*(int *)pQVar7 != -1) {
              do {
                iVar4 = *(int *)pQVar7;
                cVar13 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar4 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              if (iVar4 + -1 == 0) goto LAB_00625058;
            }
          }
        }
        else {
          if (bVar12 == 4) {
                    /* try { // try from 00624ed0 to 00624f67 has its CatchHandler @ 0062534c */
            pQVar7 = (QArrayData *)QString::fromAscii_helper(&LAB_006e1c68,0xc);
            pQVar8 = local_e0;
            if (*(int *)local_e0 == 0) {
LAB_006251f0:
              local_e0 = pQVar7;
              QArrayData::deallocate(pQVar8,2,8);
              pQVar7 = local_e0;
            }
            else if (*(int *)local_e0 != -1) {
              do {
                iVar4 = *(int *)local_e0;
                cVar13 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(local_e0,0x10);
                if (bVar3) {
                  *(int *)local_e0 = iVar4 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              if (iVar4 + -1 == 0) goto LAB_006251f0;
            }
            local_e0 = pQVar7;
            pQVar8 = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_weather_nor.png",0x1c);
            pQVar7 = local_d8;
            if (*(int *)local_d8 == 0) goto LAB_006244c0;
            if (*(int *)local_d8 == -1) goto LAB_006244d0;
            do {
              iVar4 = *(int *)local_d8 + -1;
              cVar13 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_d8,0x10);
              if (bVar3) {
                *(int *)local_d8 = iVar4;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
          }
          else {
            if (bVar12 != 8) goto LAB_00624f4c;
                    /* try { // try from 00624434 to 006245ff has its CatchHandler @ 0062534c */
            pQVar7 = (QArrayData *)QString::fromAscii_helper(&DAT_006e1c98,0xc);
            pQVar8 = local_e0;
            if (*(int *)local_e0 == 0) {
LAB_00624468:
              local_e0 = pQVar7;
              QArrayData::deallocate(pQVar8,2,8);
              pQVar7 = local_e0;
            }
            else if (*(int *)local_e0 != -1) {
              do {
                iVar4 = *(int *)local_e0;
                cVar13 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(local_e0,0x10);
                if (bVar3) {
                  *(int *)local_e0 = iVar4 + -1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              if (iVar4 + -1 == 0) goto LAB_00624468;
            }
            local_e0 = pQVar7;
            pQVar8 = (QArrayData *)QString::fromAscii_helper("qrc:/icon/ic_star_nor.png",0x19);
            pQVar7 = local_d8;
            if (*(int *)local_d8 == 0) goto LAB_006244c0;
            if (*(int *)local_d8 == -1) goto LAB_006244d0;
            do {
              iVar4 = *(int *)local_d8 + -1;
              cVar13 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_d8,0x10);
              if (bVar3) {
                *(int *)local_d8 = iVar4;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
          }
joined_r0x006250f8:
          pQVar7 = local_d8;
          if (iVar4 == 0) goto LAB_006244c0;
        }
LAB_006244d0:
        local_d8 = pQVar8;
        QString::operator=((QString *)&local_28,(QString *)&local_e0);
        QString::operator=((QString *)&local_30,(QString *)&local_d8);
        FUN_006229a0(&local_90,*param_1,*puVar1);
        pQVar7 = local_20;
        pQVar8 = local_90;
        local_90 = local_20;
        local_20 = pQVar8;
        if (*(int *)pQVar7 == 0) {
LAB_00624bf0:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar4 = *(int *)pQVar7;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624bf0;
        }
        __s = (char *)puVar1[8];
        iVar4 = (int)puVar1[9];
        if (__s != (char *)0x0 && iVar4 == -1) {
          sVar6 = strlen(__s);
          iVar4 = (int)sVar6;
        }
        QString::fromUtf8_helper(__s,iVar4);
        pQVar7 = local_18;
        pQVar8 = local_b0;
        local_b0 = local_18;
        local_18 = pQVar8;
        if (*(int *)pQVar7 == 0) {
LAB_00624bdc:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar4 = *(int *)pQVar7;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624bdc;
        }
        FUN_00622ce0(&local_d0,*param_1,*(undefined4 *)((long)puVar1 + 0x14));
        pQVar7 = local_10;
        pQVar8 = local_d0;
        local_d0 = local_10;
        local_10 = pQVar8;
        if (*(int *)pQVar7 == 0) {
LAB_00624bc8:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar4 = *(int *)pQVar7;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624bc8;
        }
        local_8 = *(undefined1 *)(puVar1 + 0xc);
        local_4 = *(undefined4 *)((long)puVar1 + 0x14);
        FUN_00623840(*param_1,(QString *)&local_30);
        if (*(int *)local_d8 == 0) {
LAB_00624bb8:
          QArrayData::deallocate(local_d8,2,8);
        }
        else if (*(int *)local_d8 != -1) {
          do {
            iVar4 = *(int *)local_d8;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_d8,0x10);
            if (bVar3) {
              *(int *)local_d8 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624bb8;
        }
        if (*(int *)local_e0 == 0) {
LAB_00624ba0:
          QArrayData::deallocate(local_e0,2,8);
        }
        else if (*(int *)local_e0 != -1) {
          do {
            iVar4 = *(int *)local_e0;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_e0,0x10);
            if (bVar3) {
              *(int *)local_e0 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624ba0;
        }
        pQVar8 = local_10;
        if (*(int *)local_10 == 0) {
LAB_00624b88:
          QArrayData::deallocate(local_10,2,8);
        }
        else if (*(int *)local_10 != -1) {
          do {
            iVar4 = *(int *)pQVar8;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624b88;
        }
        pQVar8 = local_18;
        if (*(int *)local_18 == 0) {
LAB_00624b70:
          QArrayData::deallocate(local_18,2,8);
        }
        else if (*(int *)local_18 != -1) {
          do {
            iVar4 = *(int *)pQVar8;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624b70;
        }
        pQVar8 = local_20;
        if (*(int *)local_20 == 0) {
LAB_00624b58:
          QArrayData::deallocate(local_20,2,8);
        }
        else if (*(int *)local_20 != -1) {
          do {
            iVar4 = *(int *)pQVar8;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
            if (bVar3) {
              *(int *)pQVar8 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624b58;
        }
        if (*(int *)local_28 == 0) {
LAB_00624b40:
          QArrayData::deallocate(local_28,2,8);
        }
        else if (*(int *)local_28 != -1) {
          do {
            iVar4 = *(int *)local_28;
            cVar13 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar3) {
              *(int *)local_28 = iVar4 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar4 + -1 == 0) goto LAB_00624b40;
        }
        if (*(int *)local_30 == 0) {
LAB_00624b20:
          QArrayData::deallocate(local_30,2,8);
          lVar10 = *param_2;
          lVar11 = param_2[1];
        }
        else {
          if (*(int *)local_30 != -1) {
            do {
              iVar4 = *(int *)local_30;
              cVar13 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
              if (bVar3) {
                *(int *)local_30 = iVar4 + -1;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
            if (iVar4 + -1 == 0) goto LAB_00624b20;
          }
          lVar10 = *param_2;
          lVar11 = param_2[1];
        }
      }
      lVar15 = lVar15 + 0x68;
    } while (uVar14 < (ulong)((lVar11 - lVar10 >> 3) * 0x4ec4ec4ec4ec4ec5));
  }
  FUN_00623fd8(*param_1,0);
  mmi::utils::defaultFutureHolder();
  pQVar8 = local_30;
  uVar2 = *(undefined4 *)(param_1 + 1);
  __rwlock = (pthread_rwlock_t *)(local_30 + 8);
  iVar4 = pthread_rwlock_wrlock(__rwlock);
  if (iVar4 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625304 to 00625307 has its CatchHandler @ 00625308 */
    std::__throw_system_error(0x23);
  }
  FUN_00622708(pQVar8 + 0x40,uVar2);
  uVar5 = pthread_rwlock_unlock(__rwlock);
  pQVar7 = local_28;
  pQVar8 = (QArrayData *)(ulong)uVar5;
  if (local_28 != (QArrayData *)0x0) {
    pQVar8 = local_28 + 8;
    do {
      iVar4 = *(int *)pQVar8;
      cVar13 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
      if (bVar3) {
        *(int *)pQVar8 = iVar4 + -1;
        cVar13 = ExclusiveMonitorsStatus();
      }
    } while (cVar13 != '\0');
    if (iVar4 == 1) {
      (**(code **)(*(QArrayData **)local_28 + 0x10))(local_28);
      pQVar8 = pQVar7 + 0xc;
      do {
        uVar5 = *(uint *)pQVar8;
        cVar13 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar3) {
          *(uint *)pQVar8 = uVar5 - 1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      pQVar8 = (QArrayData *)(ulong)uVar5;
      if (uVar5 == 1) {
        pQVar8 = (QArrayData *)(**(code **)(*(QArrayData **)pQVar7 + 0x18))(pQVar7);
      }
    }
  }
  return pQVar8;
}

