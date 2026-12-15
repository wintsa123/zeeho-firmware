// 功能：功能未能确认；可见对 _mcount、strlen 的调用。
// rea decompile_all
// name: ieee80211_alloc_name
// address: 0x1265e8
// body: available
// range: 0x1265e8-0x126793 inclusive
// range: 0x126798-0x12686b inclusive
// range: 0x126870-0x1268ab inclusive
// range: 0x1268b0-0x126903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * ieee80211_alloc_name(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  long *plVar13;
  
  _mcount();
  pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x170);
  if (pcVar12 == (char *)0x0) {
    pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x130);
    sVar3 = strlen(param_2);
    iVar10 = (int)sVar3;
    sVar3 = strlen(pcVar12);
    iVar2 = (int)sVar3;
    iVar11 = iVar10 + iVar2;
  }
  else {
    sVar3 = strlen(param_2);
    iVar10 = (int)sVar3;
    sVar3 = strlen(pcVar12);
    iVar2 = (int)sVar3;
    iVar11 = iVar10 + iVar2;
  }
  iVar11 = iVar11 + 2;
  lVar1 = param_1 + 0x15c4;
  iVar2 = iVar2 + iVar10 + 2;
  _raw_spin_lock_bh(lVar1);
  if (iVar2 < 0x81) {
    puVar9 = *(undefined8 **)(param_1 + 0x15a8);
    puVar8 = (undefined8 *)(param_1 + 0x15a8);
    puVar4 = (undefined8 *)*puVar9;
    if (puVar9 != puVar8) {
      puVar5 = puVar4;
      if (param_2 == (char *)puVar9[2]) {
        puVar5 = puVar9;
LAB_001266a4:
        puVar9 = (undefined8 *)puVar5[1];
        puVar4[1] = puVar9;
        *puVar9 = puVar4;
        *puVar5 = 0xdead000000000100;
        puVar5[1] = &DAT_dead000000000200;
        atbm_mem_free();
        puVar4 = (undefined8 *)atbm_mem_alloc((long)iVar2 + 0x40,0x2080020);
        if (puVar4 != (undefined8 *)0x0) {
          plVar13 = puVar4 + 8;
          *(short *)(puVar4 + 4) = (short)iVar2;
          puVar4[2] = param_2;
          puVar4[3] = plVar13;
          pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x170);
          if (pcVar12 == (char *)0x0) {
            pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x130);
          }
          sVar3 = strlen(pcVar12);
          memcpy(plVar13,pcVar12,sVar3);
          pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x170);
          if (pcVar12 == (char *)0x0) {
            pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x130);
          }
          sVar3 = strlen(pcVar12);
          *(undefined1 *)((long)plVar13 + sVar3) = 0x2d;
          pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x170);
          if (pcVar12 == (char *)0x0) {
            pcVar12 = *(char **)(*(long *)(param_1 + 0x20) + 0x130);
          }
          sVar3 = strlen(pcVar12);
          sVar6 = strlen(param_2);
          memcpy((void *)((long)plVar13 + sVar3 + 1),param_2,sVar6 + 1);
          puVar9 = *(undefined8 **)(param_1 + 0x15b0);
          *(undefined8 **)(param_1 + 0x15b0) = puVar4;
          *puVar4 = puVar8;
          puVar4[1] = puVar9;
          *puVar9 = puVar4;
          _raw_spin_unlock_bh(lVar1);
          return plVar13;
        }
      }
      else {
        while (puVar4 = (undefined8 *)*puVar5, puVar5 != puVar8) {
          if (param_2 == (char *)puVar5[2]) goto LAB_001266a4;
          puVar5 = puVar4;
        }
      }
    }
  }
  _raw_spin_unlock_bh(lVar1);
  _raw_spin_lock_bh(lVar1);
  if (iVar11 < 0) {
    plVar13 = (long *)0x0;
  }
  else if (iVar11 < 0x80) {
    plVar7 = (long *)atbm_mem_zalloc((long)iVar11 + 0x40,0x2080020);
    if (plVar7 == (long *)0x0) {
      plVar13 = (long *)0x0;
      printk(&DAT_002b8a50,atbm_log,"ieee80211_alloc_name");
    }
    else {
      plVar13 = plVar7 + 8;
      *(short *)(plVar7 + 4) = (short)iVar11;
      plVar7[2] = (long)param_2;
      plVar7[3] = (long)plVar13;
      sVar3 = strlen(pcVar12);
      memcpy(plVar13,pcVar12,sVar3);
      sVar3 = strlen(pcVar12);
      *(undefined1 *)((long)plVar13 + sVar3) = 0x2d;
      sVar3 = strlen(pcVar12);
      sVar6 = strlen(param_2);
      memcpy((void *)((long)plVar13 + sVar3 + 1),param_2,sVar6 + 1);
      puVar8 = *(undefined8 **)(param_1 + 0x15b0);
      *(long **)(param_1 + 0x15b0) = plVar7;
      *plVar7 = param_1 + 0x15a8;
      plVar7[1] = (long)puVar8;
      *puVar8 = plVar7;
    }
  }
  else {
    plVar13 = (long *)0x0;
    printk(&DAT_002b8a30,atbm_log,"ieee80211_alloc_name");
  }
  _raw_spin_unlock_bh(lVar1);
  return plVar13;
}

