// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: ieee80211_recalc_ps_vif
// address: 0x10c870
// body: available
// range: 0x10c870-0x10c8db inclusive
// range: 0x10c8e0-0x10c993 inclusive
// range: 0x10c998-0x10ca47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_recalc_ps_vif(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  
  plVar1 = (long *)(param_1 + 0xdf8);
  _mcount();
  plVar10 = *(long **)(param_1 + 0xdf8);
  if (plVar1 != plVar10) {
    bVar4 = false;
    plVar7 = plVar10;
    do {
      if (((plVar7[0x2e] & 1U) != 0) && ((int)plVar7[0x18e] != 2)) {
        bVar4 = true;
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != plVar1);
    do {
      while (((plVar10[0x2e] & 1U) == 0 || ((int)plVar10[0x18e] != 2))) {
LAB_0010c8e0:
        plVar10 = (long *)*plVar10;
        if (plVar10 == plVar1) goto LAB_0010c914;
      }
      if (((bVar4) ||
          (((*(char *)((long)plVar10 + 0x58a) == '\0' || (*(char *)((long)plVar10 + 0x589) != '\0'))
           || (plVar10[0xac] == 0)))) ||
         ((*(long *)(plVar10[0xac] + 0x18) == 0 || ((*(uint *)((long)plVar10 + 0x58c) & 3) != 0))))
      {
LAB_0010c904:
        *(undefined1 *)((long)plVar10 + 0x192) = 0;
      }
      else {
        __rcu_read_lock();
        lVar8 = sta_info_get(plVar10,plVar10 + 0xaf);
        if (lVar8 != 0) {
          uVar11 = *(undefined8 *)(lVar8 + 0xb0);
          __rcu_read_unlock();
          if (((uint)uVar11 >> 3 & 1) != 0) {
            iVar5 = (uint)*(ushort *)((long)plVar10 + 0xc96) * 0x400;
            iVar2 = iVar5;
            if (0 < param_2 && param_2 < iVar5) {
              iVar2 = param_2;
            }
            *(int *)((long)plVar10 + 0x204) = iVar2;
            *(int *)((long)plVar10 + 0xcf4) = iVar2;
            bVar3 = *(byte *)(plVar10[0xac] + 0xa5);
            uVar9 = (uint)bVar3;
            if (bVar3 < 2) {
              uVar9 = 1;
              uVar6 = 1;
            }
            else {
              uVar6 = 0;
              if (*(ushort *)((long)plVar10 + 0xc96) != 0) {
                uVar6 = param_2 / iVar5;
              }
              if ((int)(uint)bVar3 < (int)uVar6) {
                uVar6 = (uint)bVar3;
              }
            }
            *(undefined1 *)((long)plVar10 + 0x192) = 1;
            *(uint *)(plVar10 + 0x19f) = uVar6;
            *(uint *)(plVar10 + 0x1a0) = uVar9;
            goto LAB_0010c8e0;
          }
          goto LAB_0010c904;
        }
        __rcu_read_unlock();
        *(undefined1 *)((long)plVar10 + 0x192) = 0;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar10 != plVar1);
LAB_0010c914:
    for (plVar10 = *(long **)(param_1 + 0xdf8); plVar10 != plVar1; plVar10 = (long *)*plVar10) {
      while (*(char *)((long)plVar10 + 0x192) == '\0') {
        if ((char)plVar10[0x19e] == '\0') goto LAB_0010c930;
        *(undefined1 *)(plVar10 + 0x19e) = 0;
        ieee80211_bss_info_change_notify(plVar10,0x10000);
        plVar10 = (long *)*plVar10;
        if (plVar10 == plVar1) {
          return;
        }
      }
      if (*(long *)(param_1 + 0xe88) == 0) {
        *(undefined1 *)(plVar10 + 0x19e) = 1;
        ieee80211_bss_info_change_notify(plVar10,0x10000);
      }
LAB_0010c930:
    }
  }
  return;
}

