// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00440a18
// address: 0x440a18
// body: available
// range: 0x440a18-0x440da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00440a18(undefined8 param_1,char *param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  size_t __n;
  ushort uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *param0;
  byte bVar8;
  long lVar9;
  uint uVar10;
  ulong param1;
  long *plVar11;
  undefined1 auStack_f90 [24];
  char acStack_f78 [40];
  undefined1 auStack_f50 [32];
  byte *local_f30;
  undefined8 local_ed8;
  undefined8 uStack_ed0;
  byte *local_e70;
  long local_e68;
  char acStack_e5f [33];
  ushort local_e3e;
  uint local_c88 [2];
  long local_c80 [400];
  
  memset(auStack_f50,0,0x2c8);
  iVar4 = FUN_0044052c(param_1,auStack_f50);
  if (iVar4 != 0) {
    return -1;
  }
  param0 = param_2;
  if (local_f30 != (byte *)0x0) {
    iVar4 = snprintf(param_2,param_3 - (long)param_2,"p2p_dev_capab=0x%x\np2p_group_capab=0x%x\n",
                     (uint)*local_f30,(uint)local_f30[1]);
    if ((ulong)(param_3 - (long)param_2) <= (ulong)(long)iVar4) {
      return 0;
    }
    param0 = param_2 + iVar4;
  }
  if (local_e68 != 0) {
    pcVar6 = (char *)FUN_00450a8c(local_e68,local_c88,0x15);
    iVar4 = snprintf(param0,param_3 - (long)param0,"p2p_primary_device_type=%s\n",pcVar6);
    if ((iVar4 < 0) || ((ulong)(param_3 - (long)param0) <= (ulong)(long)iVar4)) goto LAB_00440c00;
    param0 = param0 + iVar4;
  }
  iVar4 = snprintf(param0,param_3 - (long)param0,"p2p_device_name=%s\n",acStack_e5f);
  if ((ulong)(long)iVar4 < (ulong)(param_3 - (long)param0)) {
    param0 = param0 + iVar4;
    if (local_e70 != (byte *)0x0) {
      snprintf(param0,param_3 - (long)param0,"p2p_device_addr=%02x:%02x:%02x:%02x:%02x:%02x\n",
               (uint)*local_e70,(uint)local_e70[1],(uint)local_e70[2],(uint)local_e70[3],
               (uint)local_e70[4],(uint)local_e70[5]);
      if ((ulong)(param_3 - (long)param0) < 0x23) goto LAB_00440c00;
      param0 = param0 + 0x22;
    }
    iVar4 = snprintf(param0,param_3 - (long)param0,"p2p_config_methods=0x%x\n",(uint)local_e3e);
    if ((ulong)(long)iVar4 < (ulong)(param_3 - (long)param0)) {
      param0 = param0 + iVar4;
      iVar5 = FUN_004408d8(local_ed8,uStack_ed0,local_c88);
      iVar4 = 0;
      if (-1 < iVar5) {
        plVar11 = local_c80;
        pcVar6 = param0;
        for (uVar10 = 0; uVar10 < local_c88[0]; uVar10 = uVar10 + 1) {
          pbVar1 = (byte *)*plVar11;
          pbVar2 = (byte *)plVar11[1];
          snprintf(pcVar6,param_3 - (long)pcVar6,
                   "p2p_group_client: dev=%02x:%02x:%02x:%02x:%02x:%02x iface=%02x:%02x:%02x:%02x:%02x:%02x"
                   ,(uint)*pbVar1,(uint)pbVar1[1],(uint)pbVar1[2],(uint)pbVar1[3],(uint)pbVar1[4],
                   (uint)pbVar1[5],(uint)*pbVar2,(uint)pbVar2[1],(uint)pbVar2[2],(uint)pbVar2[3],
                   (uint)pbVar2[4],(uint)pbVar2[5]);
          if ((ulong)(param_3 - (long)pcVar6) < 0x40) break;
          pcVar6 = pcVar6 + 0x3f;
          bVar8 = *(byte *)(plVar11 + 2);
          uVar3 = *(ushort *)((long)plVar11 + 0x12);
          pcVar7 = (char *)FUN_00450a8c(plVar11[3],auStack_f90,0x15);
          iVar4 = snprintf(pcVar6,param_3 - (long)pcVar6,
                           " dev_capab=0x%x config_methods=0x%x dev_type=%s",(uint)bVar8,(uint)uVar3
                           ,pcVar7);
          if ((iVar4 < 0) || ((ulong)(param_3 - (long)pcVar6) <= (ulong)(long)iVar4)) break;
          pcVar6 = pcVar6 + iVar4;
          for (bVar8 = 0; param1 = param_3 - (long)pcVar6, bVar8 < *(byte *)(plVar11 + 4);
              bVar8 = bVar8 + 1) {
            pcVar7 = (char *)FUN_00450a8c(plVar11[5] + (ulong)bVar8 * 8,auStack_f90,0x15);
            iVar4 = snprintf(pcVar6,param1," dev_type=%s",pcVar7);
            if ((iVar4 < 0) || (param1 <= (ulong)(long)iVar4)) goto LAB_00440bf4;
            pcVar6 = pcVar6 + iVar4;
          }
          __n = plVar11[7];
          memcpy(acStack_f78,(void *)plVar11[6],__n);
          acStack_f78[__n] = '\0';
          for (lVar9 = (long)((int)__n + -1); -1 < (int)lVar9; lVar9 = lVar9 + -1) {
            iVar4 = FUN_00415c40(acStack_f78[lVar9]);
            if (iVar4 != 0) {
              acStack_f78[lVar9] = '_';
            }
          }
          iVar4 = snprintf(pcVar6,param1," dev_name=\'%s\'\n",acStack_f78);
          if (iVar4 < 0) break;
          plVar11 = plVar11 + 8;
          if (param1 <= (ulong)(long)iVar4) break;
          pcVar6 = pcVar6 + iVar4;
        }
LAB_00440bf4:
        iVar4 = (int)pcVar6 - (int)param0;
        if (iVar4 < 0) goto LAB_00440c00;
      }
      param0 = param0 + iVar4;
    }
  }
LAB_00440c00:
  return (int)param0 - (int)param_2;
}

