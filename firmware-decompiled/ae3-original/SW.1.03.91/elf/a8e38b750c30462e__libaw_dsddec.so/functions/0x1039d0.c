// 功能：功能未能确认；可见对 read_dsd_chunk、read_fmt_chunk 的调用。
// rea decompile_all
// name: dsf_init
// address: 0x1039d0
// body: available
// range: 0x1039d0-0x103acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dsf_init(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auStack_60 [8];
  long local_58;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  ulong local_10;
  int local_8;
  
  iVar4 = read_dsd_chunk(auStack_50,param_1);
  if ((iVar4 != 0) && (iVar4 = read_fmt_chunk(auStack_38,param_1), iVar4 != 0)) {
    *(undefined4 *)(param_1 + 0x50) = local_28;
    *(undefined4 *)(param_1 + 0x54) = uStack_24;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(ulong *)(param_1 + 0x40) = local_10;
    *(undefined4 *)(param_1 + 0x28) = local_48;
    *(undefined4 *)(param_1 + 0x2c) = local_1c;
    *(undefined4 *)(param_1 + 0x30) = uStack_18;
    *(ulong *)(param_1 + 0x48) = local_10 >> 3;
    *(int *)(param_1 + 0x60) = local_8;
    *(undefined4 *)(param_1 + 0x58) = local_20;
    *(undefined4 *)(param_1 + 0x5c) = local_14;
    if ((*(long *)(param_1 + 0x50) == 1 && local_8 == 0x1000) &&
       (iVar4 = read_data_header(auStack_60,param_1), iVar4 != 0)) {
      uVar1 = *(uint *)(param_1 + 0x2c);
      lVar3 = 0;
      if ((ulong)uVar1 != 0) {
        lVar3 = (local_58 + -0xc) / (long)(ulong)uVar1;
      }
      uVar5 = *(ulong *)(param_1 + 0x40) >> 3;
      lVar3 = lVar3 - uVar5;
      if ((-1 < lVar3) && (uVar2 = *(uint *)(param_1 + 0x60), lVar3 <= (long)(ulong)uVar2)) {
        *(undefined4 *)(param_1 + 0x80) = 1;
        *(uint *)(param_1 + 0x84) = uVar2;
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x68) = uVar1 * (int)uVar5;
        *(uint *)(param_1 + 0x78) = uVar2;
        *(uint *)(param_1 + 0x7c) = (uint)(*(int *)(param_1 + 0x5c) == 1);
        return 1;
      }
    }
  }
  return 0;
}

