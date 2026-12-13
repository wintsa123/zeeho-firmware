// 功能：功能未能确认；可见对 bpf_image 的调用。
// rea decompile_all
// name: bpf_dump
// address: 0x11e1a4
// body: available
// range: 0x11e1a4-0x11e27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * bpf_dump(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *__s;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *param_1;
  puVar3 = *(ushort **)(param_1 + 2);
  if (param_2 < 3) {
    iVar4 = 0;
    if (param_2 == 2) {
      for (; iVar4 < (int)uVar1; iVar4 = iVar4 + 1) {
        uVar2 = printf("{ 0x%x, %d, %d, 0x%08x },\n",(uint)*puVar3,(uint)(byte)puVar3[1],
                       (uint)*(byte *)((long)puVar3 + 3),*(uint *)(puVar3 + 2));
        param_1 = (uint *)(ulong)uVar2;
        puVar3 = puVar3 + 4;
      }
    }
    else {
      for (; iVar4 < (int)uVar1; iVar4 = iVar4 + 1) {
        __s = (char *)bpf_image(puVar3,iVar4);
        puVar3 = puVar3 + 4;
        uVar2 = puts(__s);
        param_1 = (uint *)(ulong)uVar2;
      }
    }
  }
  else {
    uVar2 = printf("%d\n",(ulong)uVar1);
    for (iVar4 = 0; param_1 = (uint *)(ulong)uVar2, iVar4 < (int)uVar1; iVar4 = iVar4 + 1) {
      uVar2 = printf("%u %u %u %u\n",(uint)*puVar3,(uint)(byte)puVar3[1],
                     (uint)*(byte *)((long)puVar3 + 3),*(uint *)(puVar3 + 2));
      puVar3 = puVar3 + 4;
    }
  }
  return param_1;
}

