// 功能：检查 net。
// rea decompile_all
// name: check_net
// address: 0x42a234
// body: available
// range: 0x42a234-0x42acf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 check_net(long param_1)

{
  bool bVar1;
  undefined1 uVar2;
  pthread_key_t __key;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined *puVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  double dVar20;
  int local_384;
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [16];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  local_200[0] = 0;
  local_208 = pthread_getspecific(Exception_Stack);
  pthread_setspecific(Exception_Stack,local_360);
  bVar1 = true;
  uVar2 = 0;
  iVar4 = _setjmp(&_Stack_358);
  if (iVar4 == 0) {
    Link_update(**(undefined8 **)(param_1 + 400));
    local_384 = 0;
  }
  else {
    local_384 = 2;
    bVar1 = false;
    for (puVar10 = *(undefined8 **)(param_1 + 0x120); puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[1]) {
      Event_post(param_1,0x800000,1,*puVar10,"link data collection failed -- %s",local_200);
    }
  }
  __key = Exception_Stack;
  if (local_384 == 0) {
    pvVar5 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(__key,*(void **)((long)pvVar5 + 0x158));
  }
  if (local_384 == 1) {
    Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
  }
  if (bVar1) {
    for (puVar10 = *(undefined8 **)(param_1 + 0x120); puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[1]) {
      Event_post(param_1,0x800000,0,*puVar10,"link data collection succeeded");
    }
    iVar4 = Link_getState(**(undefined8 **)(param_1 + 400));
    puVar10 = *(undefined8 **)(param_1 + 0x120);
    if (iVar4 != 0) {
      for (; puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[1]) {
        Event_post(param_1,0x800000,0,*puVar10,"link up");
      }
      lVar6 = Link_getErrorsOutPerSecond(**(undefined8 **)(param_1 + 400));
      for (puVar10 = *(undefined8 **)(param_1 + 0x120); puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)puVar10[1]) {
        if (lVar6 < 1) {
          Event_post(param_1,0x800000,0,*puVar10,"upload errors check succeeded");
        }
        else {
          uVar2 = 1;
          Event_post(param_1,0x800000,1,*puVar10,"%lld upload errors detected",lVar6);
        }
      }
      lVar6 = Link_getErrorsInPerSecond(**(undefined8 **)(param_1 + 400));
      for (puVar10 = *(undefined8 **)(param_1 + 0x120); puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)puVar10[1]) {
        if (lVar6 < 1) {
          Event_post(param_1,0x800000,0,*puVar10,"download errors check succeeded");
        }
        else {
          uVar2 = 1;
          Event_post(param_1,0x800000,1,*puVar10,"%lld download errors detected",lVar6);
        }
      }
      iVar4 = Link_getDuplex(**(undefined8 **)(param_1 + 400));
      lVar6 = Link_getSpeed(**(undefined8 **)(param_1 + 400));
      piVar11 = *(int **)(param_1 + 0x128);
      puVar15 = &DAT_00482186;
      if (iVar4 == 0) {
        puVar15 = &DAT_0048218b;
      }
      for (; piVar11 != (int *)0x0; piVar11 = *(int **)(piVar11 + 6)) {
        if ((0 < lVar6) && (*(long *)(piVar11 + 2) != 0)) {
          if ((iVar4 < 0) || (*piVar11 == iVar4)) {
            pcVar9 = "link mode has not changed since last cycle [current mode is %s-duplex]";
            uVar14 = 4;
          }
          else {
            pcVar9 = "link mode is now %s-duplex";
            uVar14 = 2;
          }
          Event_post(param_1,0x1000000,uVar14,*(undefined8 *)(piVar11 + 4),pcVar9,puVar15);
          if (*(long *)(piVar11 + 2) == lVar6) {
            pcVar9 = "link speed has not changed since last cycle [current speed = %.0lf Mb/s]";
            uVar14 = 4;
          }
          else {
            pcVar9 = "link speed changed to %.0lf Mb/s";
            uVar14 = 2;
          }
          Event_post((double)lVar6 / 1000000.0,param_1,0x1000000,uVar14,*(undefined8 *)(piVar11 + 4)
                     ,pcVar9);
        }
        *piVar11 = iVar4;
        *(long *)(piVar11 + 2) = lVar6;
      }
      dVar17 = (double)Link_getSaturationOutPerSecond(**(undefined8 **)(param_1 + 400));
      dVar18 = (double)Link_getSaturationInPerSecond(**(undefined8 **)(param_1 + 400));
      if ((0.0 <= dVar17) && (0.0 <= dVar18)) {
        for (pbVar12 = *(byte **)(param_1 + 0x130); pbVar12 != (byte *)0x0;
            pbVar12 = *(byte **)(pbVar12 + 0x10)) {
          if (iVar4 == 0) {
            dVar20 = dVar17 + dVar18;
            cVar3 = Util_evalDoubleQExpression(dVar20,(double)*(float *)(pbVar12 + 4),*pbVar12);
            uVar14 = *(undefined8 *)(pbVar12 + 8);
            if (cVar3 != '\0') {
              pcVar9 = "link saturation of %.1f%% matches limit [saturation %s %.1f%%]";
              fVar19 = *(float *)(pbVar12 + 4);
              puVar15 = (&operatorshortnames)[*pbVar12];
              goto LAB_0042a7bc;
            }
            pcVar9 = "link saturation check succeeded [current saturation %.1f%%]";
LAB_0042a800:
            Event_post(dVar20,param_1,0x2000000,0,uVar14,pcVar9);
          }
          else {
            cVar3 = Util_evalDoubleQExpression(dVar17,(double)*(float *)(pbVar12 + 4),*pbVar12);
            if (cVar3 == '\0') {
              Event_post(dVar17,param_1,0x2000000,0,*(undefined8 *)(pbVar12 + 8),
                         "link upload saturation check succeeded [current upload saturation %.1f%%]"
                        );
            }
            else {
              Event_post(dVar17,(double)*(float *)(pbVar12 + 4),param_1,0x2000000,1,
                         *(undefined8 *)(pbVar12 + 8),
                         "link upload saturation of %.1f%% matches limit [saturation %s %.1f%%]",
                         (&operatorshortnames)[*pbVar12]);
            }
            cVar3 = Util_evalDoubleQExpression(dVar18,(double)*(float *)(pbVar12 + 4),*pbVar12);
            uVar14 = *(undefined8 *)(pbVar12 + 8);
            dVar20 = dVar18;
            if (cVar3 == '\0') {
              pcVar9 = 
              "link download saturation check succeeded [current download saturation %.1f%%]";
              goto LAB_0042a800;
            }
            fVar19 = *(float *)(pbVar12 + 4);
            pcVar9 = "link download saturation of %.1f%% matches limit [saturation %s %.1f%%]";
            puVar15 = (&operatorshortnames)[*pbVar12];
LAB_0042a7bc:
            Event_post(dVar20,(double)fVar19,param_1,0x2000000,1,uVar14,pcVar9,puVar15);
          }
        }
      }
      for (pbVar12 = *(byte **)(param_1 + 0x138); pbVar12 != (byte *)0x0;
          pbVar12 = *(byte **)(pbVar12 + 0x20)) {
        if (*(int *)(pbVar12 + 4) == 0x3c) {
          uVar13 = *(undefined4 *)(pbVar12 + 8);
LAB_0042a880:
          lVar6 = Link_getBytesOutPerMinute(**(undefined8 **)(param_1 + 400),uVar13);
        }
        else if (*(int *)(pbVar12 + 4) == 0xe10) {
          if (*(int *)(pbVar12 + 8) == 1) {
            uVar13 = 0x3c;
            goto LAB_0042a880;
          }
          lVar6 = Link_getBytesOutPerHour(**(undefined8 **)(param_1 + 400));
        }
        else {
          lVar6 = Link_getBytesOutPerSecond();
        }
        if (lVar6 < 0) {
LAB_0042a948:
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar8 = Str_bytes2str((double)lVar6,auStack_380);
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar16 = Util_timestr(*(undefined4 *)(pbVar12 + 4));
          Event_post(param_1,0x8000000,0,uVar14,
                     "%supload check succeeded [current upload rate %s in last %d %s]",pcVar9,uVar8,
                     uVar13,uVar16);
        }
        else {
          cVar3 = Util_evalQExpression(*pbVar12,lVar6,*(undefined8 *)(pbVar12 + 0x10));
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          if (cVar3 == '\0') goto LAB_0042a948;
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar8 = Str_bytes2str((double)lVar6,auStack_380);
          puVar15 = (&operatorshortnames)[*pbVar12];
          uVar16 = Str_bytes2str((double)*(ulong *)(pbVar12 + 0x10),auStack_370);
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar7 = Util_timestr(*(undefined4 *)(pbVar12 + 4));
          Event_post(param_1,0x8000000,1,uVar14,
                     "%supload %s matches limit [upload rate %s %s in last %d %s]",pcVar9,uVar8,
                     puVar15,uVar16,uVar13,uVar7);
        }
      }
      for (pbVar12 = *(byte **)(param_1 + 0x140); pbVar12 != (byte *)0x0;
          pbVar12 = *(byte **)(pbVar12 + 0x20)) {
        if (*(int *)(pbVar12 + 4) == 0x3c) {
          uVar13 = *(undefined4 *)(pbVar12 + 8);
LAB_0042a9c8:
          lVar6 = Link_getPacketsOutPerMinute(**(undefined8 **)(param_1 + 400),uVar13);
        }
        else if (*(int *)(pbVar12 + 4) == 0xe10) {
          if (*(int *)(pbVar12 + 8) == 1) {
            uVar13 = 0x3c;
            goto LAB_0042a9c8;
          }
          lVar6 = Link_getPacketsOutPerHour(**(undefined8 **)(param_1 + 400));
        }
        else {
          lVar6 = Link_getPacketsOutPerSecond();
        }
        if (lVar6 < 0) {
LAB_0042aa74:
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar8 = Util_timestr();
          Event_post(param_1,0x20000000,0,uVar14,
                     "%supload packets check succeeded [current upload packets %lld in last %d %s]",
                     pcVar9,lVar6,uVar13,uVar8);
        }
        else {
          cVar3 = Util_evalQExpression(*pbVar12,lVar6,*(undefined8 *)(pbVar12 + 0x10));
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          if (cVar3 == '\0') goto LAB_0042aa74;
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar16 = *(undefined8 *)(pbVar12 + 0x10);
          puVar15 = (&operatorshortnames)[*pbVar12];
          uVar8 = Util_timestr(*(int *)(pbVar12 + 4));
          Event_post(param_1,0x20000000,1,uVar14,
                     "%supload packets %lld matches limit [upload packets %s %lld in last %d %s]",
                     pcVar9,lVar6,puVar15,uVar16,uVar13,uVar8);
        }
      }
      for (pbVar12 = *(byte **)(param_1 + 0x148); pbVar12 != (byte *)0x0;
          pbVar12 = *(byte **)(pbVar12 + 0x20)) {
        if (*(int *)(pbVar12 + 4) == 0x3c) {
          uVar13 = *(undefined4 *)(pbVar12 + 8);
LAB_0042aae0:
          lVar6 = Link_getBytesInPerMinute(**(undefined8 **)(param_1 + 400),uVar13);
        }
        else if (*(int *)(pbVar12 + 4) == 0xe10) {
          if (*(int *)(pbVar12 + 8) == 1) {
            uVar13 = 0x3c;
            goto LAB_0042aae0;
          }
          lVar6 = Link_getBytesInPerHour(**(undefined8 **)(param_1 + 400));
        }
        else {
          lVar6 = Link_getBytesInPerSecond();
        }
        if (lVar6 < 0) {
LAB_0042aba8:
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar8 = Str_bytes2str((double)lVar6,auStack_380);
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar16 = Util_timestr(*(undefined4 *)(pbVar12 + 4));
          Event_post(param_1,0x4000000,0,uVar14,
                     "%sdownload check succeeded [current download rate %s in last %d %s]",pcVar9,
                     uVar8,uVar13,uVar16);
        }
        else {
          cVar3 = Util_evalQExpression(*pbVar12,lVar6,*(undefined8 *)(pbVar12 + 0x10));
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          if (cVar3 == '\0') goto LAB_0042aba8;
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar8 = Str_bytes2str((double)lVar6,auStack_380);
          puVar15 = (&operatorshortnames)[*pbVar12];
          uVar16 = Str_bytes2str((double)*(ulong *)(pbVar12 + 0x10),auStack_370);
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar7 = Util_timestr(*(undefined4 *)(pbVar12 + 4));
          Event_post(param_1,0x4000000,1,uVar14,
                     "%sdownload %s matches limit [download rate %s %s in last %d %s]",pcVar9,uVar8,
                     puVar15,uVar16,uVar13,uVar7);
        }
      }
      pbVar12 = *(byte **)(param_1 + 0x150);
      do {
        if (pbVar12 == (byte *)0x0) {
          return uVar2;
        }
        if (*(int *)(pbVar12 + 4) == 0x3c) {
          uVar13 = *(undefined4 *)(pbVar12 + 8);
LAB_0042ac04:
          lVar6 = Link_getPacketsInPerMinute(**(undefined8 **)(param_1 + 400),uVar13);
        }
        else if (*(int *)(pbVar12 + 4) == 0xe10) {
          if (*(int *)(pbVar12 + 8) == 1) {
            uVar13 = 0x3c;
            goto LAB_0042ac04;
          }
          lVar6 = Link_getPacketsInPerHour(**(undefined8 **)(param_1 + 400));
        }
        else {
          lVar6 = Link_getPacketsInPerSecond();
        }
        if (lVar6 < 0) {
LAB_0042acb0:
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar8 = Util_timestr();
          Event_post(param_1,0x10000000,0,uVar14,
                     "%sdownload packets check succeeded [current download packets %lld in last %d %s]"
                     ,pcVar9,lVar6,uVar13,uVar8);
        }
        else {
          cVar3 = Util_evalQExpression(*pbVar12,lVar6,*(undefined8 *)(pbVar12 + 0x10));
          uVar14 = *(undefined8 *)(pbVar12 + 0x18);
          if (cVar3 == '\0') goto LAB_0042acb0;
          pcVar9 = "";
          if (*(int *)(pbVar12 + 4) != 1) {
            pcVar9 = "total ";
          }
          uVar13 = *(undefined4 *)(pbVar12 + 8);
          uVar16 = *(undefined8 *)(pbVar12 + 0x10);
          puVar15 = (&operatorshortnames)[*pbVar12];
          uVar8 = Util_timestr(*(int *)(pbVar12 + 4));
          Event_post(param_1,0x10000000,1,uVar14,
                     "%sdownload packets %lld matches limit [download packets %s %lld in last %d %s]"
                     ,pcVar9,lVar6,puVar15,uVar16,uVar13,uVar8);
        }
        pbVar12 = *(byte **)(pbVar12 + 0x20);
      } while( true );
    }
    for (; puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[1]) {
      Event_post(param_1,0x800000,1,*puVar10,"link down");
    }
  }
  return 1;
}

