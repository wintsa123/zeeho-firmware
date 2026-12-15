// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: ieee80211_scan_policy_rx
// address: 0x1094e8
// body: available
// range: 0x1094e8-0x10962b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_scan_policy_rx(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ushort *puVar9;
  undefined8 local_210;
  undefined8 local_208;
  long lStack_200;
  long local_1f8;
  undefined1 auStack_1f0 [48];
  undefined1 *local_1c0;
  char local_35;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x160);
  lVar7 = *(long *)(lVar8 + 0xf50);
  if (((lVar7 != 0) && (*(long *)(lVar7 + 0x38) != 0)) &&
     (uVar2 = *(uint *)(param_2 + 0x78), 1 < uVar2)) {
    puVar9 = *(ushort **)(param_2 + 200);
    bVar4 = (*puVar9 & 0xc) == 4;
    if (((!bVar4 && 0x16 < uVar2) && (bVar4 || uVar2 != 0x17)) &&
       (param_1 == *(long *)(lVar8 + 0x13b0))) {
      uVar1 = *puVar9 & 0xfc;
      if (uVar1 == 0x50) {
        iVar6 = memcmp(puVar9 + 2,(void *)(param_1 + 0xda0),6);
        if (iVar6 != 0) {
          return;
        }
      }
      else if (uVar1 != 0x80) {
        return;
      }
      if (0x23 < uVar2) {
        ieee802_11_parse_elems(puVar9 + 0x12,(ulong)uVar2 - 0x24,0,auStack_1f0,puVar9 + 8,0);
        if ((local_1c0 == (undefined1 *)0x0) || (local_35 != '\x01')) {
          uVar5 = *(undefined4 *)(param_2 + 0x34);
        }
        else {
          uVar5 = ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_2 + 0x30));
        }
        local_1f8 = __ieee80211_get_channel
                              (*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),uVar5);
        if (local_1f8 != 0) {
          local_208 = *(undefined8 *)(lVar8 + 0x13b0);
          local_210 = 2;
          lStack_200 = lVar7;
          if (*(code **)(lVar7 + 0x38) == (code *)0x0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10962c);
            (*pcVar3)();
          }
          (**(code **)(lVar7 + 0x38))(&local_210);
        }
      }
    }
  }
  return;
}

