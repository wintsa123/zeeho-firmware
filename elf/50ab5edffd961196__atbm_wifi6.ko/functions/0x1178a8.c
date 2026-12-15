// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001178a8
// address: 0x1178a8
// body: available
// range: 0x1178a8-0x117c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001178a8(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 *__dest;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined1 uStack_20;
  undefined1 local_1f;
  long local_18;
  int local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined8 local_8;
  
  lVar1 = param_2 + 0x880;
  uVar9 = 0xffffffa1;
  _mcount();
  lVar10 = *(long *)(param_2 + 0x9e0);
  mutex_lock(lVar10 + 0xe58);
  if (*(int *)(param_2 + 0x14f0) != 3) goto LAB_001178f8;
  iVar4 = ieee80211_csa_busy(lVar10);
  if (iVar4 != 0) {
    uVar9 = 0xfffffff0;
    printk(&DAT_002b7e58,atbm_log,param_2 + 0xa00,*(undefined4 *)(lVar10 + 0x1a20));
    goto LAB_001178f8;
  }
  iVar4 = ieee80211_get_channel_mode(lVar10,lVar1);
  puVar2 = atbm_log;
  if (iVar4 == 2) {
    uVar9 = 0xfffffff0;
    uVar5 = ieee80211_get_channel_mode(lVar10,lVar1);
    printk(&DAT_002b7e78,puVar2,param_2 + 0xa00,uVar5);
    goto LAB_001178f8;
  }
  if (*(long *)(lVar10 + 0x13d8) == *param_3) {
    uVar9 = 0;
    cfg80211_chandef_create(&uStack_20,*(long *)(lVar10 + 0x13d8),*(undefined4 *)(param_2 + 0x1550))
    ;
    ieee80211_ch_switch_notify(lVar1,&uStack_20);
    goto LAB_001178f8;
  }
  if ((((param_3[3] == 0) || (param_3[4] == 0)) || (param_3[0x12] == 0)) ||
     (((param_3[0x13] == 0 || (param_3[9] == 0)) || ((param_3[10] == 0 || (param_3[0x18] == 0))))))
  {
    uVar9 = 0xffffffea;
    goto LAB_001178f8;
  }
  uVar9 = 0xffffffea;
  if (param_3[0x19] == 0) goto LAB_001178f8;
  lVar6 = FUN_001177e0(param_3 + 3);
  if (lVar6 != 0) {
    lVar7 = FUN_001177e0(param_3 + 0x12);
    if (lVar7 == 0) {
      uVar9 = 0xfffffff4;
      atbm_mem_free(lVar6);
      goto LAB_001178f8;
    }
    if (param_3[8] == 0) {
      puVar8 = (undefined8 *)0x0;
LAB_001179cc:
      ieee80211_ap_flush_csa(lVar1);
      memcpy((void *)(param_2 + 0xea0),param_3,0xf8);
      *(long *)(param_2 + 0xe68) = *param_3;
      *(undefined1 *)(param_2 + 0xe99) = *(undefined1 *)((long)param_3 + 0xf2);
      *(undefined1 *)(param_2 + 0xe98) = *(undefined1 *)((long)param_3 + 0xf1);
      if ((undefined2 *)param_3[0xf] != (undefined2 *)0x0) {
        *(undefined2 *)(param_2 + 0xe70) = *(undefined2 *)param_3[0xf];
      }
      if ((undefined2 *)param_3[0x10] != (undefined2 *)0x0) {
        *(undefined2 *)(param_2 + 0xe72) = *(undefined2 *)param_3[0x10];
      }
      *(long *)(param_2 + 0xe78) = lVar6;
      *(long *)(param_2 + 0xe80) = lVar7;
      *(undefined8 **)(param_2 + 0xe88) = puVar8;
      *(undefined8 *)(param_2 + 0xe90) = 0;
      iVar4 = (int)param_3[1];
      local_18 = *param_3;
      local_1f = 1;
      local_10 = 1;
      if (iVar4 != 1) {
        if (iVar4 == 0) {
          local_10 = 0;
        }
        else {
          if (iVar4 != 2) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x117b24);
            (*pcVar3)();
          }
          local_10 = ((uint)*(ushort *)(local_18 + 4) < *(uint *)((long)param_3 + 0xc)) + 2;
        }
      }
      local_c = *(undefined1 *)(param_2 + 0xe98);
      local_a = *(undefined1 *)((long)param_3 + 0xf2);
      local_8 = _jiffies;
      local_b = (undefined1)*(undefined2 *)(local_18 + 6);
      iVar4 = ieee80211_start_csa_work(lVar1,&uStack_20);
      uVar9 = 0;
      if (iVar4 == 0) goto LAB_001178f8;
      *(undefined8 *)(param_2 + 0xe78) = 0;
      *(undefined8 *)(param_2 + 0xe80) = 0;
      *(undefined8 *)(param_2 + 0xe88) = 0;
      *(undefined8 *)(param_2 + 0xe90) = 0;
    }
    else {
      puVar8 = (undefined8 *)0x0;
      if (param_3[0xe] == 0) goto LAB_001179cc;
      puVar8 = (undefined8 *)atbm_mem_zalloc(param_3[0xe] + param_3[0xc] + 0x40,0x24000c0);
      if (puVar8 != (undefined8 *)0x0) {
        __dest = puVar8 + 8;
        *puVar8 = __dest;
        lVar11 = param_3[0xe];
        puVar8[1] = (void *)((long)__dest + lVar11);
        *(int *)(puVar8 + 2) = (int)param_3[0xe];
        *(int *)((long)puVar8 + 0x14) = (int)param_3[0xc];
        memcpy(__dest,(void *)param_3[8],param_3[9]);
        if (param_3[0xc] != 0) {
          memcpy((void *)((long)__dest + lVar11),(void *)param_3[6],param_3[0xc]);
        }
        goto LAB_001179cc;
      }
    }
    atbm_mem_free(lVar6);
    atbm_mem_free(lVar7);
    if (puVar8 != (undefined8 *)0x0) {
      uVar9 = 0xfffffff4;
      atbm_mem_free(puVar8);
      goto LAB_001178f8;
    }
  }
  uVar9 = 0xfffffff4;
LAB_001178f8:
  mutex_unlock(lVar10 + 0xe58);
  return uVar9;
}

