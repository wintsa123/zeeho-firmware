// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0040fec0
// address: 0x40fec0
// body: available
// range: 0x40fec0-0x40ff87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fec0(void)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  long lVar5;
  undefined4 local_408 [2];
  undefined4 local_400;
  undefined1 auStack_3fc [1020];
  
  puVar4 = DAT_0042aa88;
  uVar1 = FUN_0040fd80(auStack_3fc,0x3fc);
  snprintf((char *)local_408,5,"%04x",(ulong)uVar1);
  local_400 = local_408[0];
  if (puVar4 != &DAT_0042a9f0) {
    do {
      lVar2 = FUN_004034e0();
      lVar5 = *(long *)(puVar4 + 0x20);
      memcpy((void *)(lVar2 + 0x30),&local_400,(long)(int)(uVar1 + 4));
      pcVar3 = *(code **)(lVar5 + 0x70);
      *(uint *)(lVar2 + 8) = uVar1 + 4;
      (*pcVar3)(lVar5,lVar2);
      puVar4 = *(undefined **)(puVar4 + 0x98);
    } while (puVar4 != &DAT_0042a9f0);
  }
  return;
}

