// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: initprocesstree_sysdep
// address: 0x438b84
// body: available
// range: 0x438b84-0x43917b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x438bd0 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int initprocesstree_sysdep(long *param_1,uint param_2)

{
  double dVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  int local_21ac;
  glob64_t local_21a8;
  sysinfo local_2160 [36];
  int local_1160;
  int local_115c;
  undefined4 local_1158;
  undefined4 local_1154;
  undefined4 local_1150;
  uchar local_114c [4];
  long lStack_1148;
  long lStack_1140;
  long local_1138;
  int local_1130 [2];
  ulong local_1128;
  ulong local_1120;
  ulong local_1118;
  undefined8 local_1110;
  undefined8 local_1108;
  char acStack_1100 [4096];
  undefined1 auStack_100 [256];
  
  if (param_1 == (long *)0x0) {
    LogCritical("AssertException: reference at %s:%d\naborting..\n","src/process/sysdep_LINUX.c",
                0x156);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = glob64("/proc/[0-9]*",0,(__errfunc *)0x0,&local_21a8);
  if (iVar3 == 0) {
    lVar6 = Mem_calloc(0xa0,local_21a8.gl_pathc,"initprocesstree_sysdep",
                       "src/process/sysdep_LINUX.c",0x15f);
    memset(&local_1160,0,0x1160);
    iVar3 = sysinfo(local_2160);
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      lVar11 = 0;
      pcVar5 = strerror(*piVar4);
      LogError("system statistic error -- cannot get system uptime: %s\n",pcVar5);
    }
    else {
      lVar11 = Time_now();
      lVar11 = lVar11 - CONCAT71(local_2160[0].uptime._1_7_,(char)local_2160[0].uptime);
    }
    iVar10 = 0;
    for (uVar12 = 0; uVar12 < local_21a8.gl_pathc; uVar12 = uVar12 + 1) {
      local_1160 = atoi(local_21a8.gl_pathv[uVar12] + 6);
      cVar2 = file_readProc(local_2160,0x1000,"stat",local_1160,0);
      if (cVar2 == '\0') {
        pcVar5 = "system statistic error -- cannot read /proc/%d/stat\n";
LAB_00438d2c:
        LogDebug(pcVar5,local_1160);
      }
      else {
        pcVar5 = strrchr((char *)local_2160,0x29);
        if (pcVar5 == (char *)0x0) {
LAB_00438d4c:
          pcVar5 = "system statistic error -- file /proc/%d/stat parse error\n";
          goto LAB_00438d2c;
        }
        *pcVar5 = '\0';
        iVar3 = sscanf((char *)local_2160,"%*d (%255s",acStack_1100);
        if (iVar3 != 1) {
          pcVar5 = "system statistic error -- file /proc/%d/stat process name parse error\n";
          goto LAB_00438d2c;
        }
        iVar3 = sscanf(pcVar5 + 2,
                       "%c %d %*d %*d %*d %*d %*u %*u %*u %*u %*u %lu %lu %ld %ld %*d %*d %d %*u %llu %*u %ld %*u %*u %*u %*u %*u %*u %*u %*u %*u %*u %*u %*u %*u %*d %*d\n"
                       ,local_114c,&local_115c,&local_1128,&local_1120,&lStack_1148,&lStack_1140,
                       local_1130,&local_1118,&local_1138);
        if (iVar3 != 9) goto LAB_00438d4c;
        cVar2 = file_readProc(local_2160,0x1000,"status",local_1160,0);
        if (cVar2 == '\0') {
          pcVar5 = "system statistic error -- cannot read /proc/%d/status\n";
          goto LAB_00438d2c;
        }
        pcVar5 = strstr((char *)local_2160,"Uid:");
        if (pcVar5 == (char *)0x0) {
          pcVar5 = "system statistic error -- cannot find process uid\n";
LAB_00438e4c:
          LogDebug(pcVar5);
        }
        else {
          iVar3 = sscanf(pcVar5 + 4,"\t%d\t%d",&local_1158,&local_1154);
          if (iVar3 != 2) {
            pcVar5 = "system statistic error -- cannot read process uid\n";
            goto LAB_00438e4c;
          }
          pcVar5 = strstr((char *)local_2160,"Gid:");
          if (pcVar5 == (char *)0x0) {
            pcVar5 = "system statistic error -- cannot find process gid\n";
            goto LAB_00438e4c;
          }
          iVar3 = sscanf(pcVar5 + 4,"\t%d",&local_1150);
          if (iVar3 != 1) {
            pcVar5 = "system statistic error -- cannot read process gid\n";
            goto LAB_00438e4c;
          }
          if ((DAT_004a2bc0 != 0) &&
             (cVar2 = file_readProc(local_2160,0x1000,"io",local_1160,0), cVar2 != '\0')) {
            pcVar5 = strstr((char *)local_2160,"read_bytes:");
            if (pcVar5 == (char *)0x0) {
              pcVar5 = "system statistic error -- cannot find process read_bytes\n";
            }
            else {
              iVar3 = sscanf(pcVar5 + 0xb,"\t%lu",&local_1110);
              if (iVar3 == 1) {
                pcVar5 = strstr((char *)local_2160,"write_bytes:");
                if (pcVar5 == (char *)0x0) {
                  pcVar5 = "system statistic error -- cannot find process write_bytes\n";
                }
                else {
                  iVar3 = sscanf(pcVar5 + 0xc,"\t%lu",&local_1108);
                  if (iVar3 == 1) goto LAB_00438fa4;
                  pcVar5 = "system statistic error -- cannot get process write bytes\n";
                }
              }
              else {
                pcVar5 = "system statistic error -- cannot get process read bytes\n";
              }
            }
            goto LAB_00438e4c;
          }
LAB_00438fa4:
          if ((param_2 & 1) != 0) {
            local_21ac = 0;
            cVar2 = file_readProc(local_2160,0x1000,"cmdline",local_1160,&local_21ac);
            if (cVar2 == '\0') {
              pcVar5 = "system statistic error -- cannot read /proc/%d/cmdline\n";
              goto LAB_00438d2c;
            }
            for (lVar7 = 0; (int)lVar7 < local_21ac + -1; lVar7 = lVar7 + 1) {
              if (*(char *)((long)local_2160[0].loads + lVar7 + -8) == '\0') {
                *(undefined1 *)((long)local_2160[0].loads + lVar7 + -8) = 0x20;
              }
            }
            if ((char)local_2160[0].uptime != '\0') {
              snprintf(acStack_1100,0x1000,"%s",(char *)local_2160);
            }
          }
          cVar2 = file_readProc(auStack_100,0x100,"attr/current",local_1160,0);
          if (cVar2 != '\0') {
            Str_trim(auStack_100);
          }
          dVar1 = DAT_004a2bc8;
          lVar7 = lVar6 + (long)iVar10 * 0xa0;
          *(int *)(lVar7 + 4) = local_1160;
          *(int *)(lVar7 + 8) = local_115c;
          *(undefined4 *)(lVar7 + 0x10) = local_1158;
          *(undefined4 *)(lVar7 + 0x14) = local_1154;
          *(undefined4 *)(lVar7 + 0x18) = local_1150;
          *(int *)(lVar7 + 0x30) = local_1130[0];
          if (lVar11 < 1) {
            lVar8 = 0;
          }
          else {
            lVar8 = (long)(DAT_004a6100 / 10.0 -
                          (double)((long)((double)local_1118 / dVar1) + lVar11));
          }
          *(long *)(lVar7 + 0x88) = lVar8;
          iVar10 = iVar10 + 1;
          *(long *)(lVar7 + 0x48) = local_1138 * DAT_004a2bd0;
          *(undefined8 *)(lVar7 + 0x60) = local_1110;
          *(undefined8 *)(lVar7 + 0x78) = local_1108;
          *(bool *)(lVar7 + 1) = local_114c[0] == 'Z';
          *(double *)(lVar7 + 0x28) = ((double)(local_1128 + local_1120) / dVar1) * 10.0;
          uVar9 = Str_dup(acStack_1100);
          *(undefined8 *)(lVar7 + 0x90) = uVar9;
          uVar9 = Str_dup(auStack_100);
          *(undefined8 *)(lVar7 + 0x98) = uVar9;
          memset(&local_1160,0,0x1160);
        }
      }
    }
    *param_1 = lVar6;
    globfree64(&local_21a8);
  }
  else {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    iVar10 = 0;
    LogError("system statistic error -- glob failed: %d (%s)\n",iVar3,pcVar5);
  }
  return iVar10;
}

