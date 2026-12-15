// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: atbm_internal_freq_set
// address: 0x165f78
// body: available
// range: 0x165f78-0x16611b inclusive
// range: 0x166120-0x166207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_internal_freq_set(long param_1,ushort *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  char *param0;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_20;
  undefined4 local_18;
  
  _mcount();
  uVar8 = *(undefined8 *)(param_1 + 0x50);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_002c2170,"drivers/net/wireless/GN340/hal_apollo/internal_cmd.c",0x146e);
    dump_stack();
  }
  uVar1 = *param_2;
  if (uVar1 != 0) {
    uVar6 = (uint)uVar1;
    if (uVar6 < 0xe) {
      iVar3 = (uVar6 - 1) * 5 + 0x96c;
    }
    else if (uVar6 == 0xe) {
      iVar3 = 0x9b4;
    }
    else {
      iVar3 = (uint)uVar1 + uVar6 * 4 + 5000;
    }
    lVar4 = __ieee80211_get_channel(*(undefined8 *)(param_1 + 0x20),iVar3);
    if (lVar4 != 0) {
      if ((char)param_2[8] == '\0') {
        uVar5 = (ulong)*(ushort *)(lVar4 + 4);
        *(ulong *)(param_2 + 4) = uVar5;
      }
      else {
        uVar5 = *(ulong *)(param_2 + 4);
      }
      if (uVar5 - 0x8fc < 0x12d) {
        mutex_lock(param_1 + 0xe58);
        __ieee80211_recalc_idle(param_1);
        mutex_unlock(param_1 + 0xe58);
        param0 = (char *)atbm_mem_zalloc(0x690,0x24000c0);
        if (param0 != (char *)0x0) {
          iVar3 = snprintf(param0,0x690,"set_freq %d %d",(uint)*param_2,*(int *)(param_2 + 4));
          if (iVar3 < 1) {
            uVar7 = 0;
            printk(&DAT_002c2350,atbm_log,"atbm_internal_freq_set",0x1496);
          }
          else if (iVar3 + 1 < 0x691) {
            local_18 = (undefined4)*(ulong *)(param_2 + 4);
            local_20 = lVar4;
            wifi_special_freq = local_18;
            if (*(ulong *)(param_2 + 4) == (ulong)*(ushort *)(lVar4 + 4)) {
              ieee80211_special_freq_clear(param_1,&local_20);
            }
            else {
              cVar2 = ieee80211_special_freq_update();
              if (cVar2 == '\0') {
                uVar7 = 0;
                printk(&DAT_002c2350,atbm_log,"atbm_internal_freq_set",0x14a7);
                goto LAB_001660a8;
              }
            }
            uVar7 = 1;
            iVar3 = wsm_write_mib(uVar8,0x1039,param0,(long)(iVar3 + 1),0);
            if (iVar3 < 0) {
              uVar7 = 0;
              ieee80211_special_freq_clear(param_1,&local_20);
              printk(&DAT_002c2350,atbm_log,"atbm_internal_freq_set",0x14b0);
            }
          }
          else {
            uVar7 = 0;
            printk(&DAT_002c2350,atbm_log,"atbm_internal_freq_set",0x149b);
          }
LAB_001660a8:
          atbm_mem_free(param0);
          return uVar7;
        }
        printk(&DAT_002c2350,atbm_log,"atbm_internal_freq_set",0x148e);
      }
      else {
        printk(&DAT_002c2350,atbm_log,"atbm_internal_freq_set",0x147c);
      }
    }
  }
  return 0;
}

