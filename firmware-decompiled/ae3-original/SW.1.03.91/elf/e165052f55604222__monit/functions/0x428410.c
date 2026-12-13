// 功能：检查 filesystem。
// rea decompile_all
// name: check_filesystem
// address: 0x428410
// body: available
// range: 0x428410-0x428e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42844c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 check_filesystem(undefined8 *param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined *puVar17;
  int iVar18;
  float fVar19;
  double dVar20;
  double dVar21;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined2 local_68;
  undefined8 local_60;
  undefined2 local_58;
  undefined8 local_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined2 local_38;
  undefined8 local_30;
  undefined2 local_28;
  undefined8 local_20;
  undefined2 local_18;
  undefined8 local_10;
  undefined2 local_8;
  undefined1 local_6;
  
  if (param_1 == (undefined8 *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/validate.c",0x572);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  cVar1 = filesystem_usage();
  puVar12 = (undefined8 *)param_1[0x1e];
  if (cVar1 == '\0') {
    uVar14 = 0;
    for (; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)puVar12[1]) {
      uVar14 = 1;
      Event_post(param_1,0x200,1,*puVar12,"unable to read filesystem \'%s\' state",param_1[0x37]);
    }
    for (puVar12 = (undefined8 *)param_1[0x1f]; puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[1]) {
      Event_post(param_1,0x40000000,0,*puVar12,"filesystem \'%s\' doesn\'t exist",param_1[0x37]);
    }
  }
  else {
    for (; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)puVar12[1]) {
      Event_post(param_1,0x200,0,*puVar12,"succeeded getting filesystem statistics for \'%s\'",
                 param_1[0x37]);
    }
    uVar16 = 0;
    for (puVar12 = (undefined8 *)param_1[0x1f]; puVar12 != (undefined8 *)0x0;
        puVar12 = (undefined8 *)puVar12[1]) {
      uVar16 = 1;
      Event_post(param_1,0x40000000,1,*puVar12,"filesystem \'%s\' exists",param_1[0x37]);
    }
    cVar1 = FUN_004263a0(param_1,*(undefined4 *)(param_1[0x32] + 0x4c));
    uVar14 = 1;
    if (cVar1 != '\x01') {
      uVar14 = uVar16;
    }
    cVar1 = FUN_00427974(param_1,*(undefined4 *)(param_1[0x32] + 0x44));
    uVar16 = 1;
    if (cVar1 != '\x01') {
      uVar16 = uVar14;
    }
    cVar1 = FUN_00427a04(param_1,*(undefined4 *)(param_1[0x32] + 0x48));
    lVar5 = param_1[0x32];
    uVar14 = 1;
    if (cVar1 != '\x01') {
      uVar14 = uVar16;
    }
    if (*(char *)(lVar5 + 0x50) != '\0') {
      puVar12 = (undefined8 *)param_1[0x1d];
      if (*(char *)(lVar5 + 0x150) == '\0') {
        for (; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)puVar12[1]) {
          Event_post(param_1,0x2000,4,*puVar12,"filesystem flags has not changed [current flags %s]"
                     ,param_1[0x32] + 0x50);
        }
      }
      else {
        *(undefined1 *)(lVar5 + 0x150) = 0;
        for (; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)puVar12[1]) {
          Event_post(param_1,0x2000,2,*puVar12,"filesystem flags changed to %s",param_1[0x32] + 0x50
                    );
        }
      }
    }
    for (puVar13 = (undefined1 *)param_1[0xf]; puVar13 != (undefined1 *)0x0;
        puVar13 = *(undefined1 **)(puVar13 + 0x20)) {
      fVar19 = *(float *)(puVar13 + 0x10);
      if ((fVar19 < 0.0) && (*(long *)(puVar13 + 8) < 0)) {
        LogError("\'%s\' error: filesystem limit not set\n",*param_1);
        goto LAB_004285b0;
      }
      switch(*puVar13) {
      case 10:
        lVar5 = param_1[0x32];
        if (0 < *(long *)(lVar5 + 0x20)) {
          if (fVar19 < 0.0) {
            cVar1 = Util_evalQExpression
                              (puVar13[1],*(undefined8 *)(lVar5 + 0x30),*(undefined8 *)(puVar13 + 8)
                              );
            if (cVar1 != '\0') {
              pcVar8 = "inode usage %lld matches resource limit [inode usage %s %lld]";
              puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
              puVar6 = *(undefined1 **)(param_1[0x32] + 0x30);
              puVar7 = *(undefined1 **)(puVar13 + 8);
              goto LAB_00428760;
            }
          }
          else {
            cVar1 = Util_evalDoubleQExpression((double)*(float *)(lVar5 + 0x38),(double)fVar19);
            if (cVar1 != '\0') {
              pcVar8 = "inode usage %.1f%% matches resource limit [inode usage %s %.1f%%]";
              dVar20 = (double)*(float *)(puVar13 + 0x10);
              dVar21 = (double)*(float *)(param_1[0x32] + 0x38);
              puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
              goto LAB_00428710;
            }
          }
          pcVar8 = "inode usage test succeeded [current inode usage = %.1f%%]";
          dVar21 = (double)*(float *)(param_1[0x32] + 0x38);
          break;
        }
LAB_004286ac:
        uVar11 = *param_1;
        pcVar8 = "\'%s\' filesystem doesn\'t support inodes\n";
LAB_004286b8:
        LogDebug(pcVar8,uVar11);
        goto LAB_00428b24;
      case 0xb:
        lVar5 = param_1[0x32];
        if (*(long *)(lVar5 + 0x20) < 1) goto LAB_004286ac;
        if (fVar19 < 0.0) {
          cVar1 = Util_evalQExpression
                            (puVar13[1],*(undefined8 *)(lVar5 + 0x28),*(undefined8 *)(puVar13 + 8));
          if (cVar1 != '\0') {
            pcVar8 = "inode free %lld matches resource limit [inode free %s %lld]";
            puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
            puVar6 = *(undefined1 **)(param_1[0x32] + 0x28);
            puVar7 = *(undefined1 **)(puVar13 + 8);
            goto LAB_00428760;
          }
        }
        else {
          cVar1 = Util_evalDoubleQExpression
                            (100.0 - (double)*(float *)(lVar5 + 0x38),(double)fVar19);
          if (cVar1 != '\0') {
            pcVar8 = "inode free %.1f%% matches resource limit [inode free %s %.1f%%]";
            dVar20 = (double)*(float *)(puVar13 + 0x10);
            puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
            dVar21 = 100.0 - (double)*(float *)(param_1[0x32] + 0x38);
            goto LAB_00428710;
          }
        }
        pcVar8 = "inode free test succeeded [current inode free = %.1f%%]";
        dVar21 = 100.0 - (double)*(float *)(param_1[0x32] + 0x38);
        break;
      case 0xc:
        lVar5 = param_1[0x32];
        if (fVar19 < 0.0) {
          iVar18 = *(int *)(lVar5 + 0x40);
          if (iVar18 < 1) {
            iVar18 = 1;
          }
          lVar5 = (long)iVar18 * *(long *)(lVar5 + 0x18);
          cVar1 = Util_evalQExpression(puVar13[1],lVar5,*(undefined8 *)(puVar13 + 8));
          if (cVar1 != '\0') {
            Str_bytes2str((double)lVar5,auStack_90);
            Str_bytes2str((double)*(long *)(puVar13 + 8),auStack_80);
            pcVar8 = "space usage %s matches resource limit [space usage %s %s]";
            puVar7 = auStack_80;
            puVar6 = auStack_90;
            puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
LAB_00428760:
            uVar11 = *(undefined8 *)(puVar13 + 0x18);
            goto LAB_00428764;
          }
        }
        else {
          cVar1 = Util_evalDoubleQExpression((double)*(float *)(lVar5 + 0x3c),(double)fVar19);
          if (cVar1 != '\0') {
            pcVar8 = "space usage %.1f%% matches resource limit [space usage %s %.1f%%]";
            dVar20 = (double)*(float *)(puVar13 + 0x10);
            dVar21 = (double)*(float *)(param_1[0x32] + 0x3c);
            puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
LAB_00428710:
            Event_post(dVar21,dVar20,param_1,2,1,*(undefined8 *)(puVar13 + 0x18),pcVar8,puVar17);
            goto LAB_004285b0;
          }
        }
        pcVar8 = "space usage test succeeded [current space usage = %.1f%%]";
        dVar21 = (double)*(float *)(param_1[0x32] + 0x3c);
        break;
      case 0xd:
        lVar5 = param_1[0x32];
        if (fVar19 < 0.0) {
          iVar18 = *(int *)(lVar5 + 0x40);
          if (iVar18 < 1) {
            iVar18 = 1;
          }
          lVar5 = (long)iVar18 * *(long *)(lVar5 + 0x10);
          cVar1 = Util_evalQExpression(puVar13[1],lVar5,*(undefined8 *)(puVar13 + 8));
          if (cVar1 != '\0') {
            Str_bytes2str((double)lVar5,auStack_90);
            Str_bytes2str((double)*(long *)(puVar13 + 8),auStack_80);
            pcVar8 = "space free %s matches resource limit [space free %s %s]";
            puVar7 = auStack_80;
            puVar6 = auStack_90;
            puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
            goto LAB_00428760;
          }
        }
        else {
          cVar1 = Util_evalDoubleQExpression
                            (100.0 - (double)*(float *)(lVar5 + 0x3c),(double)fVar19);
          if (cVar1 != '\0') {
            pcVar8 = "space free %.1f%% matches resource limit [space free %s %.1f%%]";
            dVar20 = (double)*(float *)(puVar13 + 0x10);
            puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
            dVar21 = 100.0 - (double)*(float *)(param_1[0x32] + 0x3c);
            goto LAB_00428710;
          }
        }
        pcVar8 = "space free test succeeded [current space free = %.1f%%]";
        dVar21 = 100.0 - (double)*(float *)(param_1[0x32] + 0x3c);
        break;
      default:
        LogError("\'%s\' error -- unknown resource type: [%d]\n",*param_1);
        goto LAB_004285b0;
      case 0x15:
        cVar1 = Statistics_initialized(param_1[0x32] + 0x180);
        if (cVar1 == '\0') {
          pcVar8 = "\'%s\' warning -- no data are available for bytes read rate test\n";
          uVar11 = *param_1;
          goto LAB_004286b8;
        }
        uVar15 = Statistics_deltaNormalize(param_1[0x32] + 0x180);
        cVar1 = Util_evalDoubleQExpression(uVar15,(double)*(long *)(puVar13 + 8),puVar13[1]);
        uVar11 = *(undefined8 *)(puVar13 + 0x18);
        if (cVar1 != '\0') {
          local_18 = 0;
          local_20 = 0;
          puVar6 = (undefined1 *)Str_bytes2str(uVar15,&local_20);
          puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
          local_30 = 0;
          local_28 = 0;
          puVar7 = (undefined1 *)Str_bytes2str((double)*(long *)(puVar13 + 8),&local_30);
          pcVar8 = "read rate %s/s matches resource limit [read %s %s/s]";
          goto LAB_00428764;
        }
        local_38 = 0;
        local_40 = 0;
        uVar15 = Str_bytes2str(uVar15,&local_40);
        pcVar8 = "read rate test succeeded [current read = %s/s]";
LAB_00428b10:
        Event_post(param_1,2,0,uVar11,pcVar8,uVar15);
        goto LAB_00428b24;
      case 0x16:
        cVar1 = Statistics_initialized(param_1[0x32] + 0x158);
        if (cVar1 == '\0') {
          pcVar8 = "\'%s\' warning -- no data are available for read rate test\n";
          uVar11 = *param_1;
          goto LAB_004286b8;
        }
        dVar21 = (double)Statistics_deltaNormalize(param_1[0x32] + 0x158);
        cVar1 = Util_evalDoubleQExpression(dVar21,(double)*(long *)(puVar13 + 8),puVar13[1]);
        if (cVar1 != '\0') {
          uVar11 = *(undefined8 *)(puVar13 + 8);
          pcVar8 = "read rate %.1f operations/s matches resource limit [read %s %llu operations/s]";
          puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
LAB_00428b98:
          uVar15 = *(undefined8 *)(puVar13 + 0x18);
LAB_00428b9c:
          Event_post(dVar21,param_1,2,1,uVar15,pcVar8,puVar17,uVar11);
          goto LAB_004285b0;
        }
        pcVar8 = "read rate test succeeded [current read = %.1f operations/s]";
        break;
      case 0x17:
        cVar1 = Statistics_initialized(param_1[0x32] + 0x1d0);
        if (cVar1 == '\0') {
          pcVar8 = "\'%s\' warning -- no data are available for bytes write rate test\n";
          uVar11 = *param_1;
          goto LAB_004286b8;
        }
        uVar15 = Statistics_deltaNormalize(param_1[0x32] + 0x1d0);
        cVar1 = Util_evalDoubleQExpression(uVar15,(double)*(long *)(puVar13 + 8),puVar13[1]);
        uVar11 = *(undefined8 *)(puVar13 + 0x18);
        if (cVar1 == '\0') {
          local_68 = 0;
          local_70 = 0;
          uVar15 = Str_bytes2str(uVar15,&local_70);
          pcVar8 = "write rate test succeeded [current write = %s/s]";
          goto LAB_00428b10;
        }
        local_48 = 0;
        local_50 = 0;
        puVar6 = (undefined1 *)Str_bytes2str(uVar15,&local_50);
        puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
        local_60 = 0;
        local_58 = 0;
        puVar7 = (undefined1 *)Str_bytes2str((double)*(long *)(puVar13 + 8),&local_60);
        pcVar8 = "write rate %s/s matches resource limit [write %s %s/s]";
LAB_00428764:
        Event_post(param_1,2,1,uVar11,pcVar8,puVar6,puVar17,puVar7);
LAB_004285b0:
        uVar14 = 1;
        goto LAB_00428b24;
      case 0x18:
        cVar1 = Statistics_initialized(param_1[0x32] + 0x1a8);
        if (cVar1 == '\0') {
          pcVar8 = "\'%s\' warning -- no data are available for write rate test\n";
          uVar11 = *param_1;
          goto LAB_004286b8;
        }
        dVar21 = (double)Statistics_deltaNormalize(param_1[0x32] + 0x1a8);
        cVar1 = Util_evalDoubleQExpression(dVar21,(double)*(long *)(puVar13 + 8),puVar13[1]);
        if (cVar1 != '\0') {
          pcVar8 = 
          "write rate %.1f operations/s matches resource limit [write %s %llu operations/s]";
          uVar11 = *(undefined8 *)(puVar13 + 8);
          puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
          goto LAB_00428b98;
        }
        pcVar8 = "write rate test succeeded [current write = %.1f operations/s]";
        break;
      case 0x19:
        cVar1 = Statistics_initialized(param_1[0x32] + 0x1f8);
        cVar2 = Statistics_initialized(param_1[0x32] + 0x220);
        cVar3 = Statistics_initialized(param_1[0x32] + 0x248);
        cVar4 = Statistics_initialized(param_1[0x32] + 0x270);
        if (!((cVar1 != '\0' || cVar2 != '\0') || (cVar3 != '\0' || cVar4 != '\0'))) {
          pcVar8 = "\'%s\' warning -- no data are available for service time test\n";
          uVar11 = *param_1;
          goto LAB_004286b8;
        }
        dVar21 = 0.0;
        if (cVar1 != '\0') {
          uVar9 = Statistics_delta(param_1[0x32] + 0x1f8);
          dVar21 = (double)uVar9 + 0.0;
        }
        if (cVar2 != '\0') {
          uVar9 = Statistics_delta(param_1[0x32] + 0x220);
          dVar21 = dVar21 + (double)uVar9;
        }
        if (cVar3 != '\0') {
          uVar9 = Statistics_delta(param_1[0x32] + 0x248);
          dVar21 = dVar21 + (double)uVar9;
        }
        if (cVar4 != '\0') {
          uVar9 = Statistics_delta(param_1[0x32] + 0x270);
          dVar21 = dVar21 + (double)uVar9;
        }
        lVar5 = Statistics_delta(param_1[0x32] + 0x158);
        lVar10 = Statistics_delta(param_1[0x32] + 0x1a8);
        if ((double)(ulong)(lVar5 + lVar10) <= 0.0) {
          dVar21 = 0.0;
        }
        else {
          dVar21 = dVar21 / (double)(ulong)(lVar5 + lVar10);
        }
        cVar1 = Util_evalDoubleQExpression(dVar21,(double)*(long *)(puVar13 + 8),puVar13[1]);
        if (cVar1 != '\0') {
          uVar15 = *(undefined8 *)(puVar13 + 0x18);
          puVar17 = (&operatorshortnames)[(byte)puVar13[1]];
          local_10 = 0;
          local_8 = 0;
          local_6 = 0;
          uVar11 = Str_time2str((double)*(long *)(puVar13 + 8),&local_10);
          pcVar8 = 
          "service time %.3fms/operation matches resource limit [service time %s %s/operation]";
          goto LAB_00428b9c;
        }
        pcVar8 = "service time test succeeded [current service time = %.3f ms/operations]";
      }
      Event_post(dVar21,param_1,2,0,*(undefined8 *)(puVar13 + 0x18),pcVar8);
LAB_00428b24:
    }
  }
  return uVar14;
}

