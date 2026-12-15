// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_ht_cap_ie_to_sta_ht_cap
// address: 0x1096e0
// body: available
// range: 0x1096e0-0x10982b inclusive
// range: 0x109830-0x109833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_ht_cap_ie_to_sta_ht_cap(long param_1,ushort *param_2,ushort *param_3)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  code *pcVar5;
  long lVar6;
  int iVar7;
  
  _mcount();
  if (param_3 == (ushort *)0x0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x109834);
    (*pcVar5)();
  }
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[10] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  if ((param_2 != (ushort *)0x0) && (*(char *)(param_1 + 0x1e) != '\0')) {
    *(undefined1 *)(param_3 + 1) = 1;
    uVar4 = (*(ushort *)(param_1 + 0x1c) | 0xef8c) & *param_2;
    *param_3 = uVar4;
    uVar3 = *(ushort *)(param_1 + 0x1c);
    if ((uVar3 >> 7 & 1) == 0) {
      *param_3 = uVar4 & 0xfcff;
      uVar3 = *(ushort *)(param_1 + 0x1c);
    }
    if ((uVar3 & 0x300) == 0) {
      *param_3 = *param_3 & 0xff7f;
    }
    uVar4 = param_2[1];
    *(byte *)((long)param_3 + 3) = (byte)uVar4 & 3;
    *(byte *)(param_3 + 2) = (byte)uVar4 >> 2 & 7;
    bVar2 = *(byte *)(param_1 + 0x2d);
    *(undefined1 *)((long)param_3 + 0x11) = *(undefined1 *)((long)param_2 + 0xf);
    if ((bVar2 & 1) != 0) {
      iVar7 = 4;
      if ((bVar2 >> 1 & 1) != 0) {
        iVar7 = (bVar2 >> 2 & 3) + 1;
      }
      lVar6 = 0;
      do {
        lVar1 = lVar6 + 1;
        *(byte *)((long)param_3 + lVar6 + 5) =
             *(byte *)(param_1 + lVar6 + 0x21) & *(byte *)((long)param_2 + lVar6 + 3);
        lVar6 = lVar1;
      } while ((int)lVar1 < iVar7);
      if ((bVar2 >> 4 & 1) != 0) {
        lVar6 = 0;
        do {
          lVar1 = lVar6 + 1;
          *(byte *)((long)param_3 + lVar6 + 9) =
               *(byte *)(param_1 + lVar6 + 0x25) & *(byte *)((long)param_2 + lVar6 + 7);
          lVar6 = lVar1;
        } while (lVar1 != 6);
      }
      if ((*(byte *)(param_1 + 0x25) & *(byte *)((long)param_2 + 7) & 1) != 0) {
        *(byte *)((long)param_3 + 9) = *(byte *)((long)param_3 + 9) | 1;
      }
    }
  }
  return;
}

