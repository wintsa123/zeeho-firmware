// 功能：功能未能确认；可见对 AudioWAVinit_get_bits、get_bits 的调用。
// rea decompile_all
// name: AudioWAVg726_decode_frame
// address: 0x10a5f8
// body: available
// range: 0x10a5f8-0x10a64b inclusive
// range: 0x10a650-0x10a6c3 inclusive
// range: 0x10a6c8-0x10a70b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioWAVg726_decode_frame
              (long param_1,undefined2 *param_2,int *param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined1 auStack_18 [24];
  
  lVar9 = *(long *)(param_1 + 0xa0);
  iVar4 = param_5 * 8;
  uVar3 = *(uint *)(lVar9 + 0x78);
  AudioWAVinit_get_bits(auStack_18,param_4,iVar4);
  iVar7 = *(int *)(lVar9 + 0x70);
  puVar10 = param_2;
  if (iVar7 != 0) {
    iVar1 = *(int *)(lVar9 + 0x74);
    iVar2 = *(int *)(lVar9 + 0x78);
    bVar5 = get_bits(auStack_18);
    uVar6 = FUN_0010a030(lVar9,(char)(1 << (ulong)(uVar3 & 0x1f)) - 1U &
                               ((byte)(iVar1 << (ulong)(iVar2 - iVar7 & 0x1f)) | bVar5));
    *param_2 = uVar6;
    puVar10 = param_2 + 1;
  }
  while( true ) {
    iVar7 = AudioWAVget_bits_count(auStack_18);
    if (iVar4 < iVar7 + *(int *)(lVar9 + 0x78)) break;
    uVar8 = get_bits(auStack_18,*(int *)(lVar9 + 0x78));
    uVar6 = FUN_0010a030(lVar9,uVar8);
    *puVar10 = uVar6;
    puVar10 = puVar10 + 1;
  }
  iVar7 = AudioWAVget_bits_count();
  *(int *)(lVar9 + 0x70) = iVar4 - iVar7;
  uVar8 = get_bits(auStack_18,iVar4 - iVar7);
  *(undefined4 *)(lVar9 + 0x74) = uVar8;
  *param_3 = (int)puVar10 - (int)param_2;
  return param_5;
}

