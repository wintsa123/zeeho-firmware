// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: gpgrt_fopenmem
// address: 0x10c504
// body: available
// range: 0x10c504-0x10c507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gpgrt_fopenmem(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  ulong uVar4;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_18 = 0;
  iVar2 = FUN_00105f28(param_2,&uStack_20,&uStack_1c,0);
  if (iVar2 == 0) {
    uVar1 = uStack_20 | 2;
    uVar4 = 0;
    if (param_1 != 0) {
      uVar4 = param_1 + 0x1fffU & 0xffffffffffffe000;
    }
    uStack_20 = uVar1;
    puVar3 = (uint *)FUN_0010549c(0x50);
    if (puVar3 != (uint *)0x0) {
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0x2000;
      puVar3[0xd] = 0;
      *(byte *)(puVar3 + 0xe) = (byte)puVar3[0xe] | 1;
      *(undefined1 **)(puVar3 + 0x10) = &LAB_001066bc;
      *(code **)(puVar3 + 0x12) = FUN_00105e84;
      *puVar3 = uVar1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *(ulong *)(puVar3 + 6) = uVar4;
      puVar3[8] = 0;
      puVar3[9] = 0;
      pcStack_50 = FUN_00107084;
      pcStack_48 = FUN_00106eb0;
      pcStack_40 = FUN_0010642c;
      pcStack_38 = FUN_00105ee8;
      pcStack_30 = FUN_001074b4;
      uStack_10 = 0;
      uStack_8 = 0;
      iVar2 = FUN_001075b0(&uStack_18,puVar3,&uStack_10,0,&pcStack_50,uStack_20,uStack_1c,0);
      if (iVar2 != 0) {
        FUN_00105ee8(puVar3);
      }
      return uStack_18;
    }
  }
  return 0;
}

