// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00178c44
// address: 0x178c44
// body: available
// range: 0x178c44-0x178c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0017928c) */
/* WARNING: Removing unreachable block (ram,0x0017929c) */
/* WARNING: Removing unreachable block (ram,0x001790a4) */
/* WARNING: Removing unreachable block (ram,0x001790b4) */

undefined8
FUN_00178c44(long param_1,long *param_2,int param_3,char *param_4,long *param_5,long *param_6)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  AEvent *pAVar8;
  size_t sVar9;
  long lVar10;
  undefined8 uVar11;
  AEvent *pAStack_40;
  long *plStack_38;
  long *plStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl begin");
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
  if (*(char *)(param_1 + 0x108) == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:generateQRCodeUrl no initialized");
    uVar11 = 0xffffffff;
  }
  else {
    pAStack_40 = (AEvent *)0x0;
    plStack_38 = (long *)0x0;
    plVar7 = operator_new(0x50);
    plVar7[1] = 0x100000001;
    *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
    AEvent::AEvent((AEvent *)(plVar7 + 2),0x60000,0);
    plStack_38 = plVar7;
    pAVar8 = (AEvent *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
    apuStack_20[0] = auStack_10;
    pAStack_40 = pAVar8;
    FUN_001736f0((string *)apuStack_20,"ECQRInfo","");
    plVar7 = operator_new(0xf0);
    lVar3 = *param_2;
    lVar10 = param_2[1];
    *plVar7 = (long)&PTR__Content_001cf038;
    plVar7[1] = (long)(plVar7 + 3);
    FUN_001736f0(plVar7 + 1,lVar3,lVar3 + lVar10);
    lVar3 = param_2[4];
    lVar10 = param_2[5];
    plVar7[5] = (long)(plVar7 + 7);
    FUN_001736f0(plVar7 + 5,lVar3,lVar3 + lVar10);
    lVar3 = param_2[8];
    lVar10 = param_2[9];
    plVar7[9] = (long)(plVar7 + 0xb);
    FUN_001736f0(plVar7 + 9,lVar3,lVar3 + lVar10);
    lVar3 = param_2[0xc];
    lVar10 = param_2[0xd];
    plVar7[0xd] = (long)(plVar7 + 0xf);
    FUN_001736f0(plVar7 + 0xd,lVar3,lVar3 + lVar10);
    lVar3 = param_2[0x10];
    lVar10 = param_2[0x11];
    plVar7[0x11] = (long)(plVar7 + 0x13);
    FUN_001736f0(plVar7 + 0x11,lVar3,lVar3 + lVar10);
    lVar3 = param_2[0x14];
    lVar10 = param_2[0x15];
    plVar7[0x15] = (long)(plVar7 + 0x17);
    FUN_001736f0(plVar7 + 0x15,lVar3,lVar3 + lVar10);
    lVar3 = param_2[0x18];
    lVar10 = param_2[0x19];
    plVar7[0x19] = (long)(plVar7 + 0x1b);
    FUN_001736f0(plVar7 + 0x19,lVar3,lVar3 + lVar10);
    plVar7[0x1d] = param_2[0x1c];
    plStack_30 = plVar7;
    AEvent::setVariant(pAVar8,(string *)apuStack_20,(ECVariant *)&plStack_30);
    if (plStack_30 != (long *)0x0) {
      (**(code **)(*plStack_30 + 8))();
    }
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    pAVar8 = pAStack_40;
    if (param_3 != 0) {
      apuStack_20[0] = auStack_10;
      FUN_001736f0((string *)apuStack_20,&DAT_0019a7f8,&DAT_0019a7fc);
      AEvent::setInt32(pAVar8,(string *)apuStack_20,param_3);
      if (apuStack_20[0] != auStack_10) {
        operator_delete(apuStack_20[0]);
      }
      if (param_4 == (char *)0x0) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl no fileName");
      }
      else {
        sVar9 = strlen(param_4);
        plStack_30 = (long *)0x0;
        plStack_28 = (long *)0x0;
        plVar7 = operator_new(0x20);
        plVar7[1] = 0x100000001;
        *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_001cd140;
        ABuffer::ABuffer((ABuffer *)(plVar7 + 2),(int)sVar9);
        plStack_28 = plVar7;
        plVar7 = (long *)(**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
        plStack_30 = plVar7;
        sVar9 = strlen(param_4);
        memcpy((void *)plVar7[1],param_4,sVar9);
        pAVar8 = pAStack_40;
        apuStack_20[0] = auStack_10;
        FUN_001736f0((string *)apuStack_20,"FileName","");
        AEvent::setABuffer(pAVar8,(string *)apuStack_20,(shared_ptr *)&plStack_30);
        if (apuStack_20[0] != auStack_10) {
          operator_delete(apuStack_20[0]);
        }
        plVar7 = plStack_28;
        if (plStack_28 != (long *)0x0) {
          plVar1 = plStack_28 + 1;
          do {
            lVar3 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar3 == 1) {
            (**(code **)(*plStack_28 + 0x10))(plStack_28);
            piVar2 = (int *)((long)plVar7 + 0xc);
            do {
              iVar6 = *piVar2;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar6 == 1) {
              (**(code **)(*plVar7 + 0x18))(plVar7);
            }
          }
        }
      }
      pAVar8 = pAStack_40;
      if (param_5 == (long *)0x0) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl no QRParam");
      }
      else {
        apuStack_20[0] = auStack_10;
        FUN_001736f0((string *)apuStack_20,"QRParam","");
        plStack_30 = operator_new(0x18);
        lVar3 = param_5[1];
        plStack_30[1] = *param_5;
        plStack_30[2] = lVar3;
        *plStack_30 = (long)&PTR__Content_001cf068;
        AEvent::setVariant(pAVar8,(string *)apuStack_20,(ECVariant *)&plStack_30);
        if (plStack_30 != (long *)0x0) {
          (**(code **)(*plStack_30 + 8))();
        }
        if (apuStack_20[0] != auStack_10) {
          operator_delete(apuStack_20[0]);
        }
      }
      pAVar8 = pAStack_40;
      if (param_6 == (long *)0x0) {
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl no bmpParam");
      }
      else {
        apuStack_20[0] = auStack_10;
        FUN_001736f0((string *)apuStack_20,"BMPParam","");
        plStack_30 = operator_new(0x18);
        lVar3 = param_6[1];
        lVar10 = *param_6;
        *plStack_30 = (long)&PTR__Content_001cf098;
        plStack_30[1] = lVar10;
        *(int *)(plStack_30 + 2) = (int)lVar3;
        AEvent::setVariant(pAVar8,(string *)apuStack_20,(ECVariant *)&plStack_30);
        if (plStack_30 != (long *)0x0) {
          (**(code **)(*plStack_30 + 8))();
        }
        if (apuStack_20[0] != auStack_10) {
          operator_delete(apuStack_20[0]);
        }
      }
    }
    (**(code **)(*(long *)(param_1 + 8) + 0x20))(param_1 + 8,&pAStack_40);
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:generateQRCodeUrl end");
    plVar7 = plStack_38;
    if (plStack_38 != (long *)0x0) {
      plVar1 = plStack_38 + 1;
      do {
        lVar3 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar3 == 1) {
        (**(code **)(*plStack_38 + 0x10))(plStack_38);
        piVar2 = (int *)((long)plVar7 + 0xc);
        do {
          iVar6 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    uVar11 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return uVar11;
}

