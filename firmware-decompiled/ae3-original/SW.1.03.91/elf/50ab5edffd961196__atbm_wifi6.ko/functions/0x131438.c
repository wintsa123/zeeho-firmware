// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00131438
// address: 0x131438
// body: available
// range: 0x131438-0x131727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131438(long param_1,undefined8 param_2,ulong *param_3,void *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  char *param0;
  undefined8 uVar7;
  void *__s;
  ulong __n;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  byte local_118;
  byte local_117;
  undefined1 local_116 [2];
  undefined1 auStack_114 [256];
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 0x9e0);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk(&DAT_002ba310,atbm_log);
    uVar7 = 0xffffff9c;
  }
  else {
    memset(&local_118,0,0x114);
    param0 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    uVar7 = 0xfffffff4;
    if (param0 != (char *)0x0) {
      printk(&DAT_002ba330,atbm_log,(short)param_3[1],0x114);
      uVar9 = (ulong)(ushort)param_3[1];
      uVar8 = *param_3;
      lVar3 = sp_el0;
      bVar4 = CARRY8(uVar8,uVar9);
      uVar1 = uVar8 + uVar9;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar3 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      __n = uVar9;
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4)
      {
        __n = __arch_copy_from_user(param0,uVar8,uVar9);
      }
      if ((__n == 0) || (memset(param0 + (uVar9 - __n),0,__n), (int)__n == 0)) {
        printk(&DAT_002ba350,atbm_log,param0);
        __s = (void *)atbm_mem_alloc(0x8a4,0x24000c0);
        if (__s == (void *)0x0) {
          atbm_mem_free(param0);
          uVar7 = 0xffffff9c;
        }
        else {
          memset(__s,0,0x8a4);
          sscanf(param0,"best_ch_scan3,%d,%d,%d",(int *)&local_118,(int *)&local_117,
                 (int *)local_116);
          printk(&DAT_002ba378,atbm_log,local_118);
          printk(&DAT_002ba398,atbm_log,local_117);
          printk(&DAT_002ba3b0,atbm_log,local_116[0]);
          if ((local_118 == 0) || (local_117 == 0 || local_117 < local_118)) {
            uVar7 = 0xffffffea;
            printk(&DAT_002ba3c8,atbm_log,local_118,local_117);
          }
          else {
            memset(auStack_114,0,0x108);
            *(undefined1 *)((long)__s + 0x8a3) = 0;
            *(undefined1 *)((long)__s + 0x800) = 3;
            *(undefined1 *)((long)__s + 0x89f) = 0;
            uVar7 = 0xffffffff;
            iVar6 = atbm_dev_best_channel_scan_end_process
                              (param_1 + 0x880,local_118,local_117,__s,auStack_114);
            if (-1 < iVar6) {
              uVar7 = 0xffffffea;
              cVar5 = atbm_internal_channel_auto_select_results2
                                (param_1 + 0x880,__s,auStack_114,local_14);
              if (cVar5 != '\0') {
                local_c = (uint)*(byte *)((long)__s + 0x808);
                local_10 = (uint)*(byte *)((long)__s + 0x807);
                local_8 = (uint)*(byte *)((long)__s + 0x809);
                local_116[0] = 0;
                lVar10 = __ieee80211_get_channel(*(undefined8 *)(lVar10 + 0x20),0x143c);
                if (lVar10 != 0) {
                  local_116[0] = 1;
                  printk(&DAT_002ba410,atbm_log);
                }
                printk(&DAT_002ba430,atbm_log,local_10,local_c,local_8);
                if (param_4 == (void *)0x0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = 0;
                  memcpy(param_4,&local_118,0x114);
                  *(undefined2 *)(param_3 + 1) = 0x114;
                }
              }
            }
          }
          atbm_mem_free(param0);
          atbm_mem_free(__s);
        }
      }
      else {
        atbm_mem_free(param0);
        uVar7 = 0xffffffea;
      }
    }
  }
  return uVar7;
}

