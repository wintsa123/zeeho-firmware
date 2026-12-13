// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_updata_extra_ie
// address: 0x101200
// body: available
// range: 0x101200-0x1012eb inclusive
// range: 0x1012f0-0x10138f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_updata_extra_ie(long param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
  _mcount();
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_002b5f18,"drivers/net/wireless/GN340/hal_apollo/mac80211/main.c",0x403);
    dump_stack();
  }
  if (param_2 != 0) {
    if (param_2 < 3) {
      if ((*(int *)(param_1 + 0xc70) == 3) && (*(long *)(param_1 + 0x480) != 0)) {
        if (param_2 == 1) {
          lVar3 = *(long *)(param_1 + 0x490);
          puVar2 = (undefined8 *)atbm_mem_zalloc(param_3[1] + 0x10,0x24000c0);
          if (puVar2 == (undefined8 *)0x0) {
            return 0;
          }
          *puVar2 = puVar2 + 2;
          puVar2[1] = param_3[1];
          memcpy(puVar2 + 2,(void *)*param_3,param_3[1]);
          *(undefined8 **)(param_1 + 0x490) = puVar2;
        }
        else {
          lVar3 = *(long *)(param_1 + 0x498);
          puVar2 = (undefined8 *)atbm_mem_zalloc(param_3[1] + 0x10,0x24000c0);
          if (puVar2 == (undefined8 *)0x0) {
            return 0;
          }
          *puVar2 = puVar2 + 2;
          puVar2[1] = param_3[1];
          memcpy(puVar2 + 2,(void *)*param_3,param_3[1]);
          *(undefined8 **)(param_1 + 0x498) = puVar2;
        }
        synchronize_rcu();
        ieee80211_bss_info_change_notify(param_1,0x8300);
LAB_001012cc:
        if (lVar3 == 0) {
          return 1;
        }
        atbm_mem_free(lVar3);
        return 1;
      }
    }
    else if ((param_2 == 3) && (*(int *)(param_1 + 0xc70) == 2)) {
      lVar3 = *(long *)(param_1 + 0x568);
      puVar2 = (undefined8 *)atbm_mem_zalloc(param_3[1] + 0x10,0x24000c0);
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = puVar2 + 2;
        puVar2[1] = param_3[1];
        memcpy(puVar2 + 2,(void *)*param_3,param_3[1]);
        *(undefined8 **)(param_1 + 0x568) = puVar2;
        synchronize_rcu();
        goto LAB_001012cc;
      }
    }
  }
  return 0;
}

