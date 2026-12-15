// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: FUN_0011bde8
// address: 0x11bde8
// body: available
// range: 0x11bde8-0x11bec3 inclusive
// range: 0x11bec8-0x11bf43 inclusive
// range: 0x11bf48-0x11bfab inclusive
// range: 0x11bfb0-0x11bfd3 inclusive
// range: 0x11bfd8-0x11c01f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0011bde8(long param_1,long param_2,long param_3,undefined8 param_4,ulong param_5)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  _mcount();
  uVar5 = (uint)((param_5 & 0xffff) >> 4);
  if (*(uint *)(param_3 + 0x78) < 0x96) {
    DAT_002d0d54 = DAT_002d0d54 + 1;
    if (DAT_002d0d54 < 0x33) goto LAB_0011bee0;
    DAT_002d0d54 = 0x32;
    DAT_002caad0 = 0x3e;
    _raw_spin_lock(param_2 + 0x10);
    uVar2 = *(ushort *)(param_2 + 0xb8);
    if ((uVar5 - uVar2 & 0xfff) < 0x801) goto LAB_0011be74;
LAB_0011bf00:
    uVar9 = 0;
    if ((*(uint *)(param_3 + 0x3c) >> 0x13 & 1) == 0) goto LAB_0011bf0c;
  }
  else {
    if ((DAT_002d0d54 < 0x14) || (DAT_002d0d54 = DAT_002d0d54 + -0x14, DAT_002d0d54 < 0x14)) {
      DAT_002d0d54 = 0;
      DAT_002caad0 = 0x7d;
    }
LAB_0011bee0:
    _raw_spin_lock(param_2 + 0x10);
    uVar2 = *(ushort *)(param_2 + 0xb8);
    if (0x800 < (uVar5 - uVar2 & 0xfff)) goto LAB_0011bf00;
LAB_0011be74:
    uVar6 = (uint)uVar2;
    uVar3 = *(ushort *)(param_2 + 0xbe);
    uVar8 = (uint)uVar3;
    if (((uVar5 - (uVar8 + uVar2 & 0xffff) & 0xfff) < 0x801) &&
       (uVar1 = (uVar5 - uVar3) + 1 & 0xfff, 0x800 < (uVar2 - uVar1 & 0xfff))) {
      while( true ) {
        uVar6 = uVar6 - *(ushort *)(param_2 + 0xbc) & 0xfff;
        sVar4 = 0;
        if (uVar3 != 0) {
          sVar4 = (short)(uVar6 / uVar3);
        }
        FUN_0011b748(param_2,(short)uVar6 - sVar4 * uVar3,param_4);
        uVar6 = (uint)*(ushort *)(param_2 + 0xb8);
        if ((uVar6 - uVar1 & 0xfff) < 0x801) break;
        uVar3 = *(ushort *)(param_2 + 0xbe);
        uVar6 = (uint)*(ushort *)(param_2 + 0xb8);
      }
      uVar8 = (uint)*(ushort *)(param_2 + 0xbe);
    }
    uVar1 = uVar5 - *(ushort *)(param_2 + 0xbc) & 0xfff;
    sVar4 = 0;
    if (uVar8 != 0) {
      sVar4 = (short)(uVar1 / uVar8);
    }
    uVar7 = (ulong)(ushort)((short)uVar1 - sVar4 * (short)uVar8);
    if (*(long *)(*(long *)(param_2 + 0x18) + uVar7 * 8) == 0) {
      if ((uVar6 == uVar5) && (*(short *)(param_2 + 0xba) == 0)) {
        uVar9 = 0;
        *(ushort *)(param_2 + 0xb8) = (short)uVar6 + 1U & 0xfff;
      }
      else {
        *(long *)(*(long *)(param_2 + 0x18) + uVar7 * 8) = param_3;
        uVar9 = 1;
        *(undefined8 *)(*(long *)(param_2 + 0x20) + uVar7 * 8) = _jiffies;
        *(short *)(param_2 + 0xba) = *(short *)(param_2 + 0xba) + 1;
        FUN_0011bae0(param_1 + 0x20,param_2,param_4);
      }
      goto LAB_0011bf0c;
    }
  }
  uVar9 = 1;
  consume_skb(param_3);
LAB_0011bf0c:
  _raw_spin_unlock(param_2 + 0x10);
  return uVar9;
}

