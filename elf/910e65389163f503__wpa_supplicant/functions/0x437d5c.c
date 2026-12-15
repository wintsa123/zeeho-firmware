// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// rea decompile_all
// name: thunk_FUN_00440a18
// address: 0x437d5c
// body: available
// range: 0x437d5c-0x437d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_00440a18(undefined8 param_1,char *param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  size_t __n;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *__s;
  char *__s_00;
  byte bVar7;
  long lVar8;
  uint uVar9;
  ulong __maxlen;
  long *plVar10;
  undefined1 auStack_f90 [24];
  undefined1 auStack_f78 [40];
  undefined1 auStack_f50 [32];
  byte *pbStack_f30;
  undefined8 uStack_ed8;
  undefined8 uStack_ed0;
  byte *pbStack_e70;
  long lStack_e68;
  undefined1 auStack_e5f [33];
  ushort uStack_e3e;
  uint auStack_c88 [2];
  long alStack_c80 [400];
  
  memset(auStack_f50,0,0x2c8);
  iVar4 = FUN_0044052c(param_1,auStack_f50);
  if (iVar4 != 0) {
    return -1;
  }
  __s_00 = param_2;
  if (pbStack_f30 != (byte *)0x0) {
    iVar4 = snprintf(param_2,param_3 - (long)param_2,"p2p_dev_capab=0x%x\np2p_group_capab=0x%x\n",
                     (ulong)*pbStack_f30,(ulong)pbStack_f30[1]);
    if ((ulong)(param_3 - (long)param_2) <= (ulong)(long)iVar4) {
      return 0;
    }
    __s_00 = param_2 + iVar4;
  }
  if (lStack_e68 != 0) {
    uVar6 = FUN_00450a8c(lStack_e68,auStack_c88,0x15);
    iVar4 = snprintf(__s_00,param_3 - (long)__s_00,"p2p_primary_device_type=%s\n",uVar6);
    if ((iVar4 < 0) || ((ulong)(param_3 - (long)__s_00) <= (ulong)(long)iVar4)) goto LAB_00440c00;
    __s_00 = __s_00 + iVar4;
  }
  iVar4 = snprintf(__s_00,param_3 - (long)__s_00,"p2p_device_name=%s\n",auStack_e5f);
  if ((ulong)(long)iVar4 < (ulong)(param_3 - (long)__s_00)) {
    __s_00 = __s_00 + iVar4;
    if (pbStack_e70 != (byte *)0x0) {
      snprintf(__s_00,param_3 - (long)__s_00,"p2p_device_addr=%02x:%02x:%02x:%02x:%02x:%02x\n",
               (ulong)*pbStack_e70,(ulong)pbStack_e70[1],(ulong)pbStack_e70[2],(ulong)pbStack_e70[3]
               ,(ulong)pbStack_e70[4],(uint)pbStack_e70[5]);
      if ((ulong)(param_3 - (long)__s_00) < 0x23) goto LAB_00440c00;
      __s_00 = __s_00 + 0x22;
    }
    iVar4 = snprintf(__s_00,param_3 - (long)__s_00,"p2p_config_methods=0x%x\n",(ulong)uStack_e3e);
    if ((ulong)(long)iVar4 < (ulong)(param_3 - (long)__s_00)) {
      __s_00 = __s_00 + iVar4;
      iVar5 = FUN_004408d8(uStack_ed8,uStack_ed0,auStack_c88);
      iVar4 = 0;
      if (-1 < iVar5) {
        plVar10 = alStack_c80;
        __s = __s_00;
        for (uVar9 = 0; uVar9 < auStack_c88[0]; uVar9 = uVar9 + 1) {
          pbVar1 = (byte *)*plVar10;
          pbVar2 = (byte *)plVar10[1];
          snprintf(__s,param_3 - (long)__s,
                   "p2p_group_client: dev=%02x:%02x:%02x:%02x:%02x:%02x iface=%02x:%02x:%02x:%02x:%02x:%02x"
                   ,(ulong)*pbVar1,(ulong)pbVar1[1],(ulong)pbVar1[2],(ulong)pbVar1[3],
                   (ulong)pbVar1[4],(uint)pbVar1[5],(uint)*pbVar2,(uint)pbVar2[1],(uint)pbVar2[2],
                   (uint)pbVar2[3],(uint)pbVar2[4],(uint)pbVar2[5]);
          if ((ulong)(param_3 - (long)__s) < 0x40) break;
          __s = __s + 0x3f;
          bVar7 = *(byte *)(plVar10 + 2);
          uVar3 = *(ushort *)((long)plVar10 + 0x12);
          uVar6 = FUN_00450a8c(plVar10[3],auStack_f90,0x15);
          iVar4 = snprintf(__s,param_3 - (long)__s," dev_capab=0x%x config_methods=0x%x dev_type=%s"
                           ,(ulong)bVar7,(ulong)uVar3,uVar6);
          if ((iVar4 < 0) || ((ulong)(param_3 - (long)__s) <= (ulong)(long)iVar4)) break;
          __s = __s + iVar4;
          for (bVar7 = 0; __maxlen = param_3 - (long)__s, bVar7 < *(byte *)(plVar10 + 4);
              bVar7 = bVar7 + 1) {
            uVar6 = FUN_00450a8c(plVar10[5] + (ulong)bVar7 * 8,auStack_f90,0x15);
            iVar4 = snprintf(__s,__maxlen," dev_type=%s",uVar6);
            if ((iVar4 < 0) || (__maxlen <= (ulong)(long)iVar4)) goto LAB_00440bf4;
            __s = __s + iVar4;
          }
          __n = plVar10[7];
          memcpy(auStack_f78,(void *)plVar10[6],__n);
          auStack_f78[__n] = 0;
          for (lVar8 = (long)((int)__n + -1); -1 < (int)lVar8; lVar8 = lVar8 + -1) {
            iVar4 = FUN_00415c40(auStack_f78[lVar8]);
            if (iVar4 != 0) {
              auStack_f78[lVar8] = 0x5f;
            }
          }
          iVar4 = snprintf(__s,__maxlen," dev_name=\'%s\'\n",auStack_f78);
          if (iVar4 < 0) break;
          plVar10 = plVar10 + 8;
          if (__maxlen <= (ulong)(long)iVar4) break;
          __s = __s + iVar4;
        }
LAB_00440bf4:
        iVar4 = (int)__s - (int)__s_00;
        if (iVar4 < 0) goto LAB_00440c00;
      }
      __s_00 = __s_00 + iVar4;
    }
  }
LAB_00440c00:
  return (int)__s_00 - (int)param_2;
}

