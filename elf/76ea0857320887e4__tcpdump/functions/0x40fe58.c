// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0040fe58
// address: 0x40fe58
// body: available
// range: 0x40fe58-0x40ff17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0040fe58(long param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  ushort *puVar7;
  ulong uVar8;
  ulong uVar9;
  code *pcVar10;
  ushort *puVar11;
  undefined1 auVar12 [16];
  
  pcVar5 = (code *)(ulong)((uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8);
  uVar1 = (uint)(param_2[1] >> 8) | (param_2[1] & 0xff00ff) << 8;
  uVar6 = (ulong)uVar1;
  uVar2 = (uint)(param_2[2] >> 8) | (param_2[2] & 0xff00ff) << 8;
  uVar4 = (ulong)uVar2;
  uVar8 = uVar4;
  uVar9 = uVar6;
  pcVar10 = pcVar5;
  puVar11 = (ushort *)(&DAT_0051ea48 + ((ulong)(uVar2 ^ uVar1) & 0xfff) * 0x20);
  while( true ) {
    auVar12._8_8_ = uVar4;
    auVar12._0_8_ = param_1;
    puVar7 = *(ushort **)(puVar11 + 0xc);
    if (puVar7 == (ushort *)0x0) {
      *puVar11 = (ushort)uVar4;
      puVar11[1] = (ushort)uVar6;
      puVar11[2] = (ushort)pcVar5;
      pvVar3 = calloc(1,0x20);
      *(void **)(puVar11 + 0xc) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        return puVar11;
      }
      pcVar5 = *(code **)(param_1 + 0xa0);
      auVar12 = (*pcVar5)(param_1,"lookup_emem: calloc");
    }
    uVar4 = auVar12._8_8_;
    param_1 = auVar12._0_8_;
    if ((((uint)*puVar11 == (uint)uVar8) && ((uint)puVar11[1] == (uint)uVar9)) &&
       ((uint)puVar11[2] == (uint)pcVar10)) break;
    puVar11 = puVar7;
  }
  return puVar11;
}

