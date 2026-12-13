// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_004061c0
// address: 0x4061c0
// body: available
// range: 0x4061c0-0x406223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004061c0(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 auVar5 [16];
  
  auVar5 = FUN_00406110();
  do {
    auVar5 = FUN_00405830(auVar5._0_8_,auVar5._8_8_);
    while (puVar3 = PTR_LOOP_0042a420, (undefined **)PTR_LOOP_0042a420 != &PTR_LOOP_0042a420) {
      puVar4 = *(undefined **)PTR_LOOP_0042a420;
      uVar1 = *(ushort *)(PTR_LOOP_0042a420 + 0x18);
      uVar2 = *(undefined2 *)(PTR_LOOP_0042a420 + 0x1a);
      auVar5._8_2_ = uVar2;
      auVar5._0_8_ = puVar4;
      auVar5._10_6_ = 0;
      PTR_LOOP_0042a420 = puVar4;
      *(undefined ***)(puVar4 + 8) = &PTR_LOOP_0042a420;
      *(undefined8 *)puVar3 = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined2 *)(puVar3 + 0x1a) = 0;
      if ((uVar1 >> 9 & 1) != 0) {
        *(ushort *)(puVar3 + 0x18) = uVar1 & 0xfdff;
        auVar5 = (**(code **)(puVar3 + 0x20))
                           (*(undefined4 *)(puVar3 + 0x10),uVar2,*(undefined8 *)(puVar3 + 0x28));
      }
    }
  } while( true );
}

