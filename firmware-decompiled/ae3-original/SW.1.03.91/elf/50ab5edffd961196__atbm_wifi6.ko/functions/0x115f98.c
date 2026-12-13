// 功能：功能未能确认；可见对 _mcount、ieee80211_csa_busy 的调用。
// rea decompile_all
// name: __ieee80211_recalc_idle
// address: 0x115f98
// body: available
// range: 0x115f98-0x116093 inclusive
// range: 0x116098-0x116123 inclusive
// range: 0x116128-0x11613b inclusive
// range: 0x116140-0x1161fb inclusive
// range: 0x116200-0x11623f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __ieee80211_recalc_idle(uint *param_1)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  puVar1 = param_1 + 0x37e;
  bVar4 = false;
  iVar11 = 0;
  _mcount();
  for (puVar8 = *(uint **)(param_1 + 0x37e); puVar8 != puVar1; puVar8 = *(uint **)puVar8) {
    while ((*(ulong *)(puVar8 + 0x5c) & 1) != 0) {
      *(undefined1 *)((long)puVar8 + 0x191) = *(undefined1 *)((long)puVar8 + 0xcef);
      if (puVar8[0x31c] == 2) {
        if (puVar8[0x13c] == 0) {
          if (*(long *)(puVar8 + 0x158) != 0) goto LAB_00115ff4;
          *(undefined1 *)((long)puVar8 + 0xcef) = 1;
          goto LAB_00116014;
        }
        *(undefined1 *)((long)puVar8 + 0xcef) = 0;
        bVar4 = true;
      }
      else {
LAB_00115ff4:
        iVar11 = iVar11 + 1;
        *(undefined1 *)((long)puVar8 + 0xcef) = 0;
      }
      puVar8 = *(uint **)puVar8;
      if (puVar8 == puVar1) goto LAB_00116020;
    }
    *(undefined1 *)((long)puVar8 + 0xcef) = 1;
LAB_00116014:
  }
LAB_00116020:
  bVar5 = false;
  if (*(long *)(*(long *)(param_1 + 0x40) + 0x168) == 0) {
    puVar8 = *(uint **)(param_1 + 0x516);
    if (puVar8 != param_1 + 0x516) {
      do {
        *(undefined1 *)(*(long *)(puVar8 + 0x20) + 0xcef) = 0;
        puVar8 = *(uint **)puVar8;
      } while (puVar8 != param_1 + 0x516);
      bVar5 = true;
    }
  }
  puVar8 = *(uint **)(param_1 + 0x44);
  if (puVar8 != param_1 + 0x44) {
    do {
      *(undefined1 *)(*(long *)(puVar8 + 8) + 0xcef) = 0;
      puVar8 = *(uint **)puVar8;
    } while (puVar8 != param_1 + 0x44);
    bVar5 = true;
  }
  bVar2 = *(long *)(param_1 + 0x4ec) != 0;
  if (bVar2) {
    *(undefined1 *)(*(long *)(param_1 + 0x4ec) + 0xcef) = 0;
  }
  lVar10 = *(long *)(param_1 + 0x530);
  iVar6 = ieee80211_csa_busy(param_1);
  if (iVar6 != 0) {
    iVar11 = iVar11 + 1;
  }
  for (puVar8 = *(uint **)(param_1 + 0x37e); puVar1 != puVar8; puVar8 = *(uint **)puVar8) {
    while ((*(char *)((long)puVar8 + 0x191) == *(char *)((long)puVar8 + 0xcef) ||
           ((*(ulong *)(puVar8 + 0x5c) & 1) == 0))) {
      puVar8 = *(uint **)puVar8;
      if (puVar8 == puVar1) goto LAB_001160d4;
    }
    ieee80211_bss_info_change_notify(puVar8,0x4000);
  }
LAB_001160d4:
  if (((*(long *)(param_1 + 0x536) == 0) || (lVar9 = *(long *)(param_1 + 0x538), lVar9 == 0)) ||
     ((*(ulong *)(lVar9 + 0x170) & 1) == 0)) {
LAB_001160ec:
    if (bVar4) goto LAB_001160f0;
  }
  else {
    if (((bVar2 || bVar5) || ((bool)(lVar10 != 0 | bVar4))) ||
       (*(byte *)(lVar9 + 0xcef) <= (iVar6 != 0))) {
      FUN_00113fe0(param_1,0,0);
      goto LAB_001160ec;
    }
    iVar11 = iVar11 + 1;
    FUN_00113fe0(param_1,1,0);
  }
  if (((lVar10 == 0) && (!bVar5)) && ((!bVar2 && (iVar11 == 0)))) {
    uVar7 = *param_1;
    if ((uVar7 >> 2 & 1) != 0) {
      return 0;
    }
    puVar8 = *(uint **)(param_1 + 0x37e);
    if (puVar1 != puVar8) {
      do {
        if (*(code **)(*(long *)(param_1 + 0x40) + 0x148) != (code *)0x0) {
          (**(code **)(*(long *)(param_1 + 0x40) + 0x148))(param_1,puVar8 + 0x31c,0);
        }
        puVar8 = *(uint **)puVar8;
      } while (puVar8 != puVar1);
      uVar7 = *param_1;
    }
    *param_1 = uVar7 | 4;
    return 0x100;
  }
LAB_001160f0:
  uVar3 = *param_1;
  uVar7 = uVar3 & 4;
  if ((uVar3 >> 2 & 1) != 0) {
    uVar7 = 0x100;
    *param_1 = uVar3 & 0xfffffffb;
  }
  return uVar7;
}

