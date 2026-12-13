// 功能：功能未能确认；可见对 _mcount、ieee80211_connection_loss 的调用。
// rea decompile_all
// name: atbm_vht_80M_adapter_rx_check
// address: 0x10e248
// body: available
// range: 0x10e248-0x10e29b inclusive
// range: 0x10e2a0-0x10e47f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atbm_vht_80M_adapter_rx_check(long param_1,long param_2)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  if ((atbm_80M_adapter >> 1 & 1) == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  if ((uVar5 >> 0x18 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 8) != '\x01') {
    return;
  }
  lVar7 = *(long *)(param_2 + 0x20);
  if (((lVar7 == 0) || (*(char *)(lVar7 + 0xc52) != '\0')) ||
     (((uint)*(undefined8 *)(param_2 + 0xb0) >> 0x17 & 1) == 0)) {
    if (*(char *)(lVar7 + 0xc50) != '\0') {
      return;
    }
LAB_0010e3d0:
    if ((*(long *)(lVar7 + 0xc60) - _jiffies) + 0x4e2 < 0) {
      *(long *)(lVar7 + 0xc60) = _jiffies;
    }
    return;
  }
  if (*(char *)(lVar7 + 0xc50) == '\0') goto LAB_0010e3d0;
  if ((((uint)*(undefined8 *)(param_2 + 0xb0) >> 0x19 & 1) == 0) &&
     (((uint)*(undefined8 *)(param_2 + 0xb0) >> 0x1a & 1) == 0)) {
    return;
  }
  if (*(int *)(lVar7 + 0xc70) != 2 && *(int *)(lVar7 + 0xc70) != 8) {
    return;
  }
  lVar6 = *(long *)(param_2 + 0x78);
  if (lVar6 == 0) {
    return;
  }
  if ((uVar5 >> 10 & 1) == 0) {
LAB_0010e318:
    if (((uVar5 & 0x900000) != 0) && (3 < *(byte *)(param_1 + 10))) {
      *(int *)(lVar7 + 0xc54) = *(int *)(lVar7 + 0xc54) + 1;
      uVar5 = *(uint *)(param_1 + 0x14);
    }
  }
  else if (((uVar5 & 0x900000) != 0) && (3 < *(byte *)(param_1 + 10))) {
    *(int *)(lVar7 + 0xc54) = *(int *)(lVar7 + 0xc54) + 1;
    uVar5 = *(uint *)(param_1 + 0x14);
    goto LAB_0010e318;
  }
  if (((uVar5 >> 9 & 1) != 0) && (2 < *(byte *)(param_1 + 10))) {
    *(int *)(lVar7 + 0xc54) = *(int *)(lVar7 + 0xc54) + 1;
  }
  lVar4 = _jiffies;
  uVar5 = *(int *)(lVar7 + 0xc5c) + 1;
  *(uint *)(lVar7 + 0xc5c) = uVar5;
  if (-1 < (*(long *)(lVar7 + 0xc60) - lVar4) + 0xfa) {
    return;
  }
  if (*(uint *)(lVar7 + 0xc54) == 0) {
    if ((0x32 < uVar5) || (0x32 < (uint)(*(int *)(lVar6 + 0x3f8) - *(int *)(lVar7 + 0xc58)))) {
      bVar3 = *(byte *)(lVar6 + 0x358);
      if (bVar3 < 0x26) {
        if (bVar3 < 0x1a) {
          if (bVar3 < 0xe) goto LAB_0010e3ac;
          bVar1 = 0x11 < bVar3;
        }
        else {
          bVar1 = 0x1e < bVar3;
        }
      }
      else {
        bVar1 = 0x2a < bVar3;
      }
      if (((bVar1) && (-0x32 < *(int *)(lVar6 + 0x37c) && 10 < uVar5)) &&
         (*(undefined1 *)(lVar7 + 0xc51) = 0, (*(ulong *)(lVar7 + 0x170) & 1) != 0)) {
        ieee80211_connection_loss(lVar7 + 0xc70);
      }
    }
  }
  else if ((900 < *(uint *)(lVar7 + 0xc54)) && (-0x32 < *(int *)(lVar6 + 0x37c) && 1000 < uVar5)) {
    *(undefined1 *)(lVar7 + 0xc52) = 1;
  }
LAB_0010e3ac:
  *(undefined4 *)(lVar7 + 0xc5c) = 0;
  lVar4 = _jiffies;
  uVar2 = *(undefined4 *)(lVar6 + 0x3f8);
  *(undefined4 *)(lVar7 + 0xc54) = 0;
  *(undefined4 *)(lVar7 + 0xc58) = uVar2;
  *(long *)(lVar7 + 0xc60) = lVar4;
  return;
}

