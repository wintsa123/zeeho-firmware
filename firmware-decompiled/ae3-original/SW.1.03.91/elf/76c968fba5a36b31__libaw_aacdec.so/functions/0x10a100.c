// 功能：功能未能确认；可见对 GetBits、ByteAlignBitstream 的调用。
// rea decompile_all
// name: FUN_0010a100
// address: 0x10a100
// body: available
// range: 0x10a100-0x10a44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a100(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0xc14) = uVar1;
  uVar1 = GetBits(param_2,2);
  *(undefined4 *)(param_1 + 0xc18) = uVar1;
  uVar1 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0xc1c) = uVar1;
  uVar1 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0xc20) = uVar1;
  uVar1 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0xc24) = uVar1;
  uVar1 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0xc28) = uVar1;
  uVar1 = GetBits(param_2,2);
  *(undefined4 *)(param_1 + 0xc2c) = uVar1;
  uVar1 = GetBits(param_2,3);
  *(undefined4 *)(param_1 + 0xc30) = uVar1;
  uVar1 = GetBits(param_2,4);
  *(undefined4 *)(param_1 + 0xc34) = uVar1;
  uVar1 = GetBits(param_2,1);
  *(undefined4 *)(param_1 + 0xc38) = uVar1;
  if (*(int *)(param_1 + 0xc3c) == 1) {
    uVar1 = GetBits(param_2,4);
    *(undefined4 *)(param_1 + 0xc40) = uVar1;
    iVar2 = GetBits(param_2,1);
    *(int *)(param_1 + 0xc44) = iVar2;
  }
  else {
    iVar2 = GetBits(param_2,1);
    *(int *)(param_1 + 0xc44) = iVar2;
  }
  if (iVar2 == 1) {
    uVar1 = GetBits(param_2,4);
    *(undefined4 *)(param_1 + 0xc48) = uVar1;
    iVar2 = GetBits(param_2,1);
    *(int *)(param_1 + 0xc4c) = iVar2;
  }
  else {
    iVar2 = GetBits(param_2,1);
    *(int *)(param_1 + 0xc4c) = iVar2;
  }
  if (iVar2 == 1) {
    uVar1 = GetBits(param_2,2);
    *(undefined4 *)(param_1 + 0xc50) = uVar1;
    uVar1 = GetBits(param_2,1);
    *(undefined4 *)(param_1 + 0xc54) = uVar1;
  }
  iVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xc58);
  if (0 < *(int *)(param_1 + 0xc20)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2);
      *puVar4 = uVar1;
      uVar1 = GetBits(param_2,4);
      puVar4[0x10] = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc20));
  }
  iVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xcd8);
  if (0 < *(int *)(param_1 + 0xc24)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2);
      *puVar4 = uVar1;
      uVar1 = GetBits(param_2,4);
      puVar4[0x10] = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc24));
  }
  iVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xd58);
  if (0 < *(int *)(param_1 + 0xc28)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2);
      *puVar4 = uVar1;
      uVar1 = GetBits(param_2,4);
      puVar4[0x10] = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc28));
  }
  iVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xdd8);
  if (0 < *(int *)(param_1 + 0xc2c)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2,4);
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc2c));
  }
  iVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xe18);
  if (0 < *(int *)(param_1 + 0xc30)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2,4);
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc30));
  }
  iVar2 = 0;
  puVar4 = (undefined4 *)(param_1 + 0xe58);
  if (0 < *(int *)(param_1 + 0xc34)) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2);
      *puVar4 = uVar1;
      uVar1 = GetBits(param_2,4);
      puVar4[0x10] = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc34));
  }
  iVar2 = 0;
  ByteAlignBitstream(param_2);
  iVar3 = GetBits(param_2,8);
  *(int *)(param_1 + 0xed8) = iVar3;
  puVar4 = (undefined4 *)(param_1 + 0xedc);
  if (0 < iVar3) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = GetBits(param_2,8);
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xed8));
  }
  return;
}

