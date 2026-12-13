// 功能：功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。
// rea decompile_all
// name: FUN_0016c744
// address: 0x16c744
// body: available
// range: 0x16c744-0x16c747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016d318) */
/* WARNING: Removing unreachable block (ram,0x0016d328) */
/* WARNING: Removing unreachable block (ram,0x0016d2d4) */
/* WARNING: Removing unreachable block (ram,0x0016d2e4) */

void FUN_0016c744(ECSDKFrameworkImpl *param_1,undefined8 *param_2)

{
  long *plVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  bool bVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  undefined *puVar10;
  char *__s1;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *pvVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  AEvent *pAVar19;
  code *pcVar20;
  ulong uVar21;
  long *plStack_188;
  long *plStack_180;
  AEvent *pAStack_178;
  long *plStack_170;
  undefined4 uStack_168;
  undefined8 uStack_164;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_148;
  undefined8 *puStack_140;
  undefined8 *puStack_138;
  long lStack_130;
  long lStack_128;
  long lStack_120;
  undefined4 uStack_118;
  undefined8 *puStack_110;
  size_t sStack_108;
  undefined8 auStack_100 [2];
  undefined4 *puStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d0;
  undefined8 *puStack_c8;
  undefined8 *puStack_c0;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 *apuStack_98 [2];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_58;
  undefined8 *puStack_50;
  undefined8 *puStack_48;
  long lStack_40;
  long lStack_38;
  long lStack_30;
  undefined4 uStack_28;
  undefined8 *puStack_20;
  size_t sStack_18;
  undefined8 auStack_10 [2];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_startMirror()_begin");
  puStack_110 = auStack_100;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_15c = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  puStack_140 = (undefined8 *)0x0;
  puStack_138 = (undefined8 *)0x0;
  lStack_130 = 0;
  lStack_128 = 0;
  lStack_120 = 0;
  uStack_118 = 0;
  FUN_00168250(&puStack_110,"");
  plStack_188 = (long *)0x0;
  if (param_1[0xdc] != (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_mIsInterrupt is true");
    goto LAB_0016c7f4;
  }
  if (param_1[0xd9] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:startMirror_mIsTransportOpen is false");
    goto LAB_0016c7f4;
  }
  if (param_1[0xdb] != (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_001973f8,"[ECSDKFrameworkImpl]:startMirror_mirror already started");
    goto LAB_0016c7f4;
  }
  uStack_78 = &uStack_68;
  pAVar19 = (AEvent *)*param_2;
  FUN_00168250((string *)&uStack_78,"mirrorConfig","");
  cVar8 = AEvent::findVariant(pAVar19,(string *)&uStack_78,(ECVariant *)&plStack_188);
  if (uStack_78 != &uStack_68) {
    operator_delete(uStack_78);
  }
  if (cVar8 == '\0') {
LAB_0016ce40:
    if (param_1[0xda] != (ECSDKFrameworkImpl)0x0) {
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_mTransportType = %d",
            *(undefined4 *)(param_1 + 0x158));
      plVar14 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar9 = (**(code **)(*plVar14 + 0x80))();
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_startMirror() = %d",iVar9);
      if (iVar9 == 0) {
        param_1[0xdb] = (ECSDKFrameworkImpl)0x1;
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:startMirror_start mirror successfully");
        iVar9 = -7;
      }
      else if ((iVar9 + 6U & 0xfffffffd) == 0) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKFrameworkImpl]:startMirror_starting mirror errror");
      }
      else {
        usleep(200000);
        pcVar20 = *(code **)(*(long *)(param_1 + 8) + 0x20);
        uStack_78 = (undefined4 *)0x0;
        uStack_70 = (long *)0x0;
        plVar14 = operator_new(0x50);
        plVar14[1] = 0x100000001;
        *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
        AEvent::AEvent((AEvent *)(plVar14 + 2),10,0);
        uStack_70 = plVar14;
        uStack_78 = (undefined4 *)
                    (**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar20)(param_1 + 8,(string *)&uStack_78);
        plVar14 = uStack_70;
        if (uStack_70 != (long *)0x0) {
          plVar1 = uStack_70 + 1;
          do {
            lVar7 = *plVar1;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = (int)lVar7 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if ((int)lVar7 == 1) {
            (**(code **)(*uStack_70 + 0x10))(uStack_70);
            piVar2 = (int *)((long)plVar14 + 0xc);
            do {
              iVar4 = *piVar2;
              cVar8 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar6) {
                *piVar2 = iVar4 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar4 == 1) {
              (**(code **)(*plVar14 + 0x18))(plVar14);
            }
          }
        }
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:startMirror_starting mirror, return value: %d",
              iVar9);
        iVar9 = -7;
      }
      pAStack_178 = (AEvent *)0x0;
      plStack_170 = (long *)0x0;
      plVar14 = operator_new(0x50);
      plVar14[1] = 0x100000001;
      *plVar14 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
      AEvent::AEvent((AEvent *)(plVar14 + 2),2,0);
      plStack_170 = plVar14;
      pAStack_178 = (AEvent *)
                    (**(code **)(*plVar14 + 0x20))(plVar14,&std::_Sp_make_shared_tag::typeinfo);
      puStack_f0 = &uStack_e0;
      FUN_00168250(&puStack_f0,"startMirror","");
      pAVar19 = pAStack_178;
      uStack_78 = &uStack_68;
      FUN_00168250((string *)&uStack_78,"OptType","");
      plVar14 = operator_new(0x28);
      *plVar14 = (long)&PTR__Content_001cd400;
      plVar14[1] = (long)(plVar14 + 3);
      FUN_00168250(plVar14 + 1,puStack_f0,(long)puStack_f0 + CONCAT44(uStack_e4,uStack_e8));
      plStack_180 = plVar14;
      AEvent::setVariant(pAVar19,(string *)&uStack_78,(ECVariant *)&plStack_180);
      if (plStack_180 != (long *)0x0) {
        (**(code **)(*plStack_180 + 8))();
      }
      if (uStack_78 != &uStack_68) {
        operator_delete(uStack_78);
      }
      pAVar19 = pAStack_178;
      uStack_78 = &uStack_68;
      FUN_00168250((string *)&uStack_78,"result","");
      AEvent::setInt32(pAVar19,(string *)&uStack_78,iVar9);
      if (uStack_78 != &uStack_68) {
        operator_delete(uStack_78);
      }
      if (((ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0) &&
         (iVar9 = __cxa_guard_acquire(), iVar9 != 0)) {
        DAT_001d3f68 = 0;
        DAT_001d3f70 = 0;
        DAT_001d3f78 = 0;
        DAT_001d3f80 = 0;
        DAT_001d3f88 = 0;
        DAT_001d3f90 = 0;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance =
             &PTR_start_001cddd0;
        DAT_001d3f60 = 0x32;
        std::condition_variable::condition_variable((condition_variable *)&DAT_001d3f98);
        DAT_001d3fd8 = (void *)0x0;
        DAT_001d3fe0 = 8;
        DAT_001d3fe8 = (void *)0x0;
        DAT_001d3ff0 = (void *)0x0;
        DAT_001d3ff8 = 0;
        DAT_001d4000 = (void *)0x0;
        DAT_001d4008 = (void *)0x0;
        DAT_001d4010 = (void *)0x0;
        DAT_001d4018 = 0;
        DAT_001d4020 = (void *)0x0;
        DAT_001d3fc8 = 0;
        DAT_001d3fd0 = 0;
        pvVar15 = operator_new(0x40);
        uVar11 = DAT_001d3fe0 - 1U >> 1;
        pvVar3 = (void *)((long)pvVar15 + uVar11 * 8);
        DAT_001d3fd8 = pvVar15;
        DAT_001d3fe8 = operator_new(0x200);
        DAT_001d3ff8 = (long)DAT_001d3fe8 + 0x200;
        *(void **)((long)pvVar15 + uVar11 * 8) = DAT_001d3fe8;
        DAT_001d4028 = 3;
        DAT_001d402c = 1;
        DAT_001d3ff0 = DAT_001d3fe8;
        DAT_001d4000 = pvVar3;
        DAT_001d4008 = DAT_001d3fe8;
        DAT_001d4010 = DAT_001d3fe8;
        DAT_001d4018 = DAT_001d3ff8;
        DAT_001d4020 = pvVar3;
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                             instance);
        __cxa_atexit(ECSDKFrameWork::CallBackEventManager::~CallBackEventManager,
                     &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      ECSDKFrameWork::CallBackEventManager::postEvent
                ((CallBackEventManager *)
                 &ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 (shared_ptr *)&pAStack_178);
      if (puStack_f0 != &uStack_e0) {
        operator_delete(puStack_f0);
      }
      plVar14 = plStack_170;
      if (plStack_170 != (long *)0x0) {
        plVar1 = plStack_170 + 1;
        do {
          lVar7 = *plVar1;
          cVar8 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar7 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*plStack_170 + 0x10))(plStack_170);
          piVar2 = (int *)((long)plVar14 + 0xc);
          do {
            iVar9 = *piVar2;
            cVar8 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar14 + 0x18))(plVar14);
          }
        }
      }
      goto LAB_0016c7f4;
    }
  }
  else {
    if (plStack_188 == (long *)0x0) {
      puVar10 = &void::typeinfo;
    }
    else {
      puVar10 = (undefined *)(**(code **)(*plStack_188 + 0x10))();
    }
    __s1 = *(char **)(puVar10 + 8);
    if (((__s1 != "N14ECSDKFrameWork14ECMirrorConfigE") &&
        ((*__s1 == '*' || (iVar9 = strcmp(__s1,"N14ECSDKFrameWork14ECMirrorConfigE"), iVar9 != 0))))
       || (plVar14 = plStack_188, plStack_188 == (long *)0xfffffffffffffff8)) {
      FUN_001382b8();
LAB_0016d580:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uStack_58 = (undefined2)plStack_188[5];
    uVar21 = plStack_188[7] - plStack_188[6];
    uStack_78 = (undefined4 *)plStack_188[1];
    uVar11 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
    uStack_70 = (long *)plStack_188[2];
    uStack_68 = (undefined4)plStack_188[3];
    uStack_64 = *(undefined4 *)((long)plStack_188 + 0x1c);
    uStack_60 = (undefined4)plStack_188[4];
    puStack_50 = (undefined8 *)0x0;
    puStack_48 = (undefined8 *)0x0;
    lStack_40 = 0;
    puVar12 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      if (0xba2e8ba2e8ba2e8 < uVar11) goto LAB_0016d580;
      puVar12 = operator_new(uVar21);
    }
    lStack_40 = (long)puVar12 + uVar21;
    puVar17 = (undefined8 *)plVar14[6];
    puVar13 = (undefined8 *)plVar14[7];
    puStack_48 = puVar12;
    if (puVar17 != puVar13) {
      puVar16 = puVar17;
      puVar18 = puVar12;
      do {
        if (puVar18 != (undefined8 *)0x0) {
          uVar5 = puVar16[1];
          *puVar18 = *puVar16;
          puVar18[1] = uVar5;
          *(undefined8 *)((long)puVar18 + 0xe) = *(undefined8 *)((long)puVar16 + 0xe);
        }
        puVar16 = (undefined8 *)((long)puVar16 + 0x16);
        puVar18 = (undefined8 *)((long)puVar18 + 0x16);
      } while (puVar13 != puVar16);
      puStack_48 = (undefined8 *)
                   ((long)puVar12 +
                   ((((ulong)((long)puVar13 - ((long)puVar17 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
                    0x7fffffffffffffff) + 1) * 0x16);
    }
    lStack_38 = plVar14[9];
    lStack_30 = plVar14[10];
    uStack_28 = (undefined4)plVar14[0xb];
    puStack_20 = auStack_10;
    puStack_50 = puVar12;
    FUN_00168250(&puStack_20,plVar14[0xc],plVar14[0xc] + plVar14[0xd]);
    puVar12 = puStack_140;
    uStack_148 = uStack_58;
    uStack_168 = (undefined4)uStack_78;
    uStack_164 = CONCAT44((undefined4)uStack_70,uStack_78._4_4_);
    uStack_15c = CONCAT44(uStack_68,uStack_70._4_4_);
    uStack_154 = uStack_64;
    uStack_150 = uStack_60;
    puStack_140 = puStack_50;
    puStack_138 = puStack_48;
    lStack_130 = lStack_40;
    puStack_50 = (void *)0x0;
    puStack_48 = (undefined8 *)0x0;
    lStack_40 = 0;
    if (puVar12 != (undefined8 *)0x0) {
      operator_delete(puVar12);
    }
    uVar5 = auStack_100[0];
    puVar12 = puStack_110;
    uStack_118 = uStack_28;
    lStack_128 = lStack_38;
    lStack_120 = lStack_30;
    if (puStack_20 == auStack_10) {
      sStack_108 = sStack_18;
      if (sStack_18 != 0) {
        if (sStack_18 == 1) {
          *(undefined1 *)puStack_110 = (undefined1)auStack_10[0];
          sStack_108 = sStack_18;
        }
        else {
          memcpy(puStack_110,puStack_20,sStack_18);
          sStack_108 = sStack_18;
        }
      }
      *(undefined1 *)((long)puStack_110 + sStack_108) = 0;
    }
    else {
      if (puStack_110 != auStack_100) {
        puStack_110 = puStack_20;
        sStack_108 = sStack_18;
        auStack_100[0] = auStack_10[0];
        if (puVar12 != (undefined8 *)0x0) {
          puStack_20 = puVar12;
          auStack_10[0] = uVar5;
          goto LAB_0016caec;
        }
      }
      auStack_100[0] = auStack_10[0];
      sStack_108 = sStack_18;
      puStack_110 = puStack_20;
      puStack_20 = auStack_10;
    }
LAB_0016caec:
    sStack_18 = 0;
    *(undefined1 *)puStack_20 = 0;
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (puStack_50 != (void *)0x0) {
      operator_delete(puStack_50);
    }
    puVar12 = *(undefined8 **)(param_1 + 0x108);
    puVar17 = *(undefined8 **)(param_1 + 0x110);
    uVar21 = (long)puVar17 - (long)puVar12;
    uStack_d0 = *(undefined2 *)(param_1 + 0x100);
    puStack_f0 = *(undefined4 **)(param_1 + 0xe0);
    uStack_e8 = *(undefined4 *)(param_1 + 0xe8);
    uVar11 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
    uStack_e4 = *(undefined4 *)(param_1 + 0xec);
    uStack_e0 = *(undefined4 *)(param_1 + 0xf0);
    uStack_dc = *(undefined4 *)(param_1 + 0xf4);
    uStack_d8 = *(undefined4 *)(param_1 + 0xf8);
    puStack_c8 = (undefined8 *)0x0;
    puStack_c0 = (undefined8 *)0x0;
    lStack_b8 = 0;
    puVar13 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      if (0xba2e8ba2e8ba2e8 < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar13 = operator_new(uVar21);
      puVar12 = *(undefined8 **)(param_1 + 0x108);
      puVar17 = *(undefined8 **)(param_1 + 0x110);
    }
    lStack_b8 = (long)puVar13 + uVar21;
    puStack_c0 = puVar13;
    if (puVar17 != puVar12) {
      puVar16 = puVar12;
      puVar18 = puVar13;
      do {
        if (puVar18 != (undefined8 *)0x0) {
          uVar5 = puVar16[1];
          *puVar18 = *puVar16;
          puVar18[1] = uVar5;
          *(undefined8 *)((long)puVar18 + 0xe) = *(undefined8 *)((long)puVar16 + 0xe);
        }
        puVar16 = (undefined8 *)((long)puVar16 + 0x16);
        puVar18 = (undefined8 *)((long)puVar18 + 0x16);
      } while (puVar16 != puVar17);
      puStack_c0 = (undefined8 *)
                   ((long)puVar13 +
                   ((((ulong)((long)puVar16 - ((long)puVar12 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
                    0x7fffffffffffffff) + 1) * 0x16);
    }
    uStack_a0 = *(undefined4 *)(param_1 + 0x130);
    apuStack_98[0] = auStack_88;
    uStack_b0 = *(undefined8 *)(param_1 + 0x120);
    uStack_a8 = *(undefined8 *)(param_1 + 0x128);
    puStack_c8 = puVar13;
    FUN_00168250(apuStack_98,*(long *)(param_1 + 0x138),
                 *(long *)(param_1 + 0x138) + *(long *)(param_1 + 0x140));
    uVar21 = (long)puStack_138 - (long)puStack_140;
    uStack_58 = uStack_148;
    uVar11 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
    uStack_78 = (undefined4 *)CONCAT44((undefined4)uStack_164,uStack_168);
    uStack_70 = (long *)CONCAT44((undefined4)uStack_15c,uStack_164._4_4_);
    uStack_68 = uStack_15c._4_4_;
    uStack_64 = uStack_154;
    uStack_60 = uStack_150;
    puStack_50 = (undefined8 *)0x0;
    puStack_48 = (undefined8 *)0x0;
    lStack_40 = 0;
    puVar12 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      if (0xba2e8ba2e8ba2e8 < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar12 = operator_new(uVar21);
    }
    lStack_40 = (long)puVar12 + uVar21;
    puStack_48 = puVar12;
    if (puStack_138 != puStack_140) {
      puVar17 = puStack_140;
      puVar13 = puVar12;
      do {
        if (puVar13 != (undefined8 *)0x0) {
          uVar5 = puVar17[1];
          *puVar13 = *puVar17;
          puVar13[1] = uVar5;
          *(undefined8 *)((long)puVar13 + 0xe) = *(undefined8 *)((long)puVar17 + 0xe);
        }
        puVar17 = (undefined8 *)((long)puVar17 + 0x16);
        puVar13 = (undefined8 *)((long)puVar13 + 0x16);
      } while (puVar17 != puStack_138);
      puStack_48 = (undefined8 *)
                   ((long)puVar12 +
                   ((((ulong)((long)puVar17 - ((long)puStack_140 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3
                    & 0x7fffffffffffffff) + 1) * 0x16);
    }
    puStack_20 = auStack_10;
    uStack_28 = uStack_118;
    lStack_38 = lStack_128;
    lStack_30 = lStack_120;
    puStack_50 = puVar12;
    FUN_00168250(&puStack_20,puStack_110,(undefined1 *)((long)puStack_110 + sStack_108));
    cVar8 = ECSDKFrameWork::ECSDKFrameworkImpl::isECMirrorConfigSame
                      (param_1,&puStack_f0,(string *)&uStack_78);
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
    if (puStack_50 != (undefined8 *)0x0) {
      operator_delete(puStack_50);
    }
    if (apuStack_98[0] != auStack_88) {
      operator_delete(apuStack_98[0]);
    }
    if (puStack_c8 != (undefined8 *)0x0) {
      operator_delete(puStack_c8);
    }
    if (cVar8 != '\0') goto LAB_0016ce40;
    *(undefined4 *)(param_1 + 0xe0) = uStack_168;
    *(undefined4 *)(param_1 + 0xe4) = (undefined4)uStack_164;
    *(undefined4 *)(param_1 + 0xe8) = uStack_164._4_4_;
    *(undefined4 *)(param_1 + 0xec) = (undefined4)uStack_15c;
    *(undefined4 *)(param_1 + 0xf0) = uStack_15c._4_4_;
    *(undefined4 *)(param_1 + 0xf4) = uStack_154;
    *(undefined4 *)(param_1 + 0xf8) = uStack_150;
    *(undefined2 *)(param_1 + 0x100) = uStack_148;
    std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
              ((vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *)
               (param_1 + 0x108),(vector *)&puStack_140);
    *(undefined4 *)(param_1 + 0x130) = uStack_118;
    *(long *)(param_1 + 0x120) = lStack_128;
    *(long *)(param_1 + 0x128) = lStack_120;
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x138));
    ECSDKFrameWork::ECSDKFrameworkImpl::closeMirrorConnection(param_1);
  }
  ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection(param_1);
LAB_0016c7f4:
  if (plStack_188 != (long *)0x0) {
    (**(code **)(*plStack_188 + 8))();
  }
  if (puStack_110 != auStack_100) {
    operator_delete(puStack_110);
  }
  if (puStack_140 != (undefined8 *)0x0) {
    operator_delete(puStack_140);
  }
  return;
}

