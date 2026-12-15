// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00131780
// address: 0x131780
// body: available
// range: 0x131780-0x131933 inclusive
// range: 0x131938-0x131aab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131780(long param_1,undefined8 param_2,ulong *param_3,void *param_4)

{
  byte *param5;
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  byte *param2;
  void *__s;
  char *param0;
  ulong __n;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  
  _mcount();
  lVar13 = *(long *)(param_1 + 0x9e0);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk(&DAT_002ba310,atbm_log);
  }
  else {
    param2 = (byte *)atbm_mem_alloc(0x1a4,0x24000c0);
    if (param2 != (byte *)0x0) {
      memset(param2,0,0x1a4);
      __s = (void *)atbm_mem_alloc(0x8a4,0x24000c0);
      if (__s != (void *)0x0) {
        memset(__s,0,0x8a4);
        param0 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
        if (param0 == (char *)0x0) {
          return 0xfffffff4;
        }
        printk(&DAT_002ba330,atbm_log,(short)param_3[1],0x1a4);
        uVar11 = (ulong)(ushort)param_3[1];
        uVar10 = *param_3;
        lVar5 = sp_el0;
        bVar7 = CARRY8(uVar10,uVar11);
        uVar1 = uVar10 + uVar11;
        uVar2 = 0;
        if (!bVar7 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar5 + 8);
        }
        if (bVar7) {
          uVar1 = 0xffffffffffffffff;
        }
        __n = uVar11;
        if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar7) || uVar1 == uVar2 + !bVar7
           ) {
          __n = __arch_copy_from_user(param0,uVar10,uVar11);
        }
        if ((__n != 0) && (memset(param0 + (uVar11 - __n),0,__n), (int)__n != 0)) {
          atbm_mem_free(param0);
          return 0xffffffea;
        }
        param5 = param2 + 3;
        printk(&DAT_002ba350,atbm_log,param0);
        sscanf(param0,"best_ch_scan2,%d,%d,%d,%32s",(int *)param2,(int *)(param2 + 1),
               (int *)(param2 + 2),(char *)param5);
        printk(&DAT_002ba378,atbm_log,*param2);
        printk(&DAT_002ba398,atbm_log,param2[1]);
        printk(&DAT_002ba3b0,atbm_log,param2[2]);
        puVar6 = atbm_log;
        if ((*param2 == 0) || (param2[1] < *param2 || param2[1] == 0)) {
          uVar12 = 0xffffffea;
          printk(&DAT_002ba3c8,atbm_log);
        }
        else {
          *(undefined1 *)((long)__s + 0x8a3) = 0;
          *(undefined1 *)((long)__s + 0x800) = 2;
          uVar12 = 0xffffffff;
          printk(&DAT_002ba478,puVar6,param5);
          uVar3 = *(undefined8 *)(param2 + 0xb);
          *(undefined8 *)((long)__s + 0x80a) = *(undefined8 *)param5;
          *(undefined8 *)((long)__s + 0x812) = uVar3;
          uVar3 = *(undefined8 *)(param2 + 0x1b);
          *(undefined8 *)((long)__s + 0x81a) = *(undefined8 *)(param2 + 0x13);
          *(undefined8 *)((long)__s + 0x822) = uVar3;
          *(undefined1 *)((long)__s + 0x89f) = 0;
          iVar9 = atbm_dev_best_channel_scan_end_process
                            (param_1 + 0x880,*param2,param2[1],__s,param2 + 0x24);
          if (-1 < iVar9) {
            uVar12 = 0xffffffea;
            cVar8 = atbm_internal_channel_auto_select_results
                              (param_1 + 0x880,__s,param2 + 0x24,*(undefined4 *)(param2 + 0x124));
            if (cVar8 != '\0') {
              bVar4 = *(byte *)((long)__s + 0x8a0);
              param2[2] = 0;
              *(uint *)(param2 + 0x128) = (uint)bVar4;
              lVar13 = __ieee80211_get_channel(*(undefined8 *)(lVar13 + 0x20),0x143c);
              if (lVar13 != 0) {
                param2[2] = 1;
                printk(&DAT_002ba410,atbm_log);
              }
              memcpy(param2 + 300,(void *)((long)__s + 0x82a),0x75);
              printk(&DAT_002ba4b0,atbm_log,*(undefined4 *)(param2 + 0x128));
              if (param_4 == (void *)0x0) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0;
                memcpy(param_4,param2,0x1a4);
                *(undefined2 *)(param_3 + 1) = 0x1a4;
              }
            }
          }
        }
        atbm_mem_free(param0);
        atbm_mem_free(param2);
        atbm_mem_free(__s);
        return uVar12;
      }
      atbm_mem_free(param2);
    }
  }
  return 0xffffff9c;
}

