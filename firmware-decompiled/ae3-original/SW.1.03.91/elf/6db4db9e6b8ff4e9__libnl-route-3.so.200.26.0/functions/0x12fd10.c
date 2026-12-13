// 功能：功能未能确认；可见对 __errno_location、nla_parse_nested 的调用。
// rea decompile_all
// name: FUN_0012fd10
// address: 0x12fd10
// body: available
// range: 0x12fd10-0x12ff0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0012fd10(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_78 [8];
  long local_70;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  
  if (2 < _nl_debug) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    fprintf(_stderr,"DBG<3>%20s:%-4u %s: Parsing MACsec link info\n","lib/route/link/macsec.c",0x7a,
            "macsec_parse");
    *piVar6 = iVar1;
  }
  uVar7 = nla_parse_nested(auStack_78,0xe,param_2,&DAT_0016a5b0);
  if ((-1 < (int)uVar7) && (uVar7 = FUN_0012fc94(param_1), -1 < (int)uVar7)) {
    lVar8 = *(long *)(param_1 + 0x440);
    if (local_70 != 0) {
      uVar7 = nla_get_u64();
      *(undefined8 *)(lVar8 + 8) = uVar7;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 1;
    }
    if (local_38 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x31) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x40;
    }
    if (local_58 != 0) {
      uVar7 = nla_get_u64();
      *(undefined8 *)(lVar8 + 0x18) = uVar7;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 4;
    }
    if (local_60 != 0) {
      uVar3 = nla_get_u8();
      *(ushort *)(lVar8 + 0x20) = uVar3 & 0xff;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 2;
    }
    if (local_48 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x2c) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x10;
    }
    if (local_10 != 0) {
      uVar4 = nla_get_u8();
      *(uint *)(lVar8 + 0x28) = uVar4 & 0xff;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x800;
    }
    if (local_40 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x32) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x20;
    }
    if (local_30 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x2d) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x80;
    }
    if (local_28 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x2e) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x100;
    }
    if (local_20 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x2f) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x200;
    }
    if (local_18 != 0) {
      uVar2 = nla_get_u8();
      *(undefined1 *)(lVar8 + 0x30) = uVar2;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 0x400;
    }
    if (local_50 != 0) {
      uVar5 = nla_get_u32();
      *(undefined4 *)(lVar8 + 0x24) = uVar5;
      *(uint *)(lVar8 + 0x34) = *(uint *)(lVar8 + 0x34) | 8;
    }
    uVar7 = 0;
  }
  return uVar7;
}

