// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00438c60
// address: 0x438c60
// body: available
// range: 0x438c60-0x438e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438c60(undefined8 param_1,long param_2,int param_3,long param_4)

{
  byte bVar1;
  undefined8 uVar2;
  short sVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  
  uVar2 = *(undefined8 *)(param_4 + 0xf9);
  *(undefined8 *)(param_2 + 0x3e) = *(undefined8 *)(param_4 + 0xf1);
  *(undefined8 *)(param_2 + 0x46) = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 0x109);
  *(undefined8 *)(param_2 + 0x4e) = *(undefined8 *)(param_4 + 0x101);
  *(undefined8 *)(param_2 + 0x56) = uVar2;
  *(undefined1 *)(param_2 + 0x5e) = *(undefined1 *)(param_4 + 0x111);
  if ((*(long *)(param_4 + 0x1d8) != 0) && (*(ulong *)(param_4 + 0x1e0) < 0x41)) {
    *(undefined1 *)(param_2 + 0x9f) = 0;
    *(undefined8 *)(param_2 + 0x5f) = 0;
    *(undefined8 *)(param_2 + 0x67) = 0;
    *(undefined8 *)(param_2 + 0x6f) = 0;
    *(undefined8 *)(param_2 + 0x77) = 0;
    *(undefined8 *)(param_2 + 0x7f) = 0;
    *(undefined8 *)(param_2 + 0x87) = 0;
    *(undefined8 *)(param_2 + 0x8f) = 0;
    *(undefined8 *)(param_2 + 0x97) = 0;
    memcpy((undefined8 *)(param_2 + 0x5f),*(void **)(param_4 + 0x1d8),*(size_t *)(param_4 + 0x1e0));
  }
  if ((*(long *)(param_4 + 0x1e8) != 0) && (*(ulong *)(param_4 + 0x1f0) < 0x21)) {
    *(undefined8 *)(param_2 + 0xa0) = 0;
    *(undefined8 *)(param_2 + 0xa8) = 0;
    *(undefined8 *)(param_2 + 0xb0) = 0;
    *(undefined8 *)(param_2 + 0xb8) = 0;
    *(undefined1 *)(param_2 + 0xc0) = 0;
    memcpy((void *)(param_2 + 0xa0),*(void **)(param_4 + 0x1e8),*(size_t *)(param_4 + 0x1f0));
  }
  if ((*(long *)(param_4 + 0x1f8) != 0) && (*(ulong *)(param_4 + 0x200) < 0x21)) {
    *(undefined1 *)(param_2 + 0xe1) = 0;
    *(undefined8 *)(param_2 + 0xc1) = 0;
    *(undefined8 *)(param_2 + 0xc9) = 0;
    *(undefined8 *)(param_2 + 0xd1) = 0;
    *(undefined8 *)(param_2 + 0xd9) = 0;
    memcpy((undefined8 *)(param_2 + 0xc1),*(void **)(param_4 + 0x1f8),*(size_t *)(param_4 + 0x200));
  }
  if ((*(long *)(param_4 + 0x208) != 0) && (*(ulong *)(param_4 + 0x210) < 0x21)) {
    *(undefined1 *)(param_2 + 0x102) = 0;
    *(undefined8 *)(param_2 + 0xe2) = 0;
    *(undefined8 *)(param_2 + 0xea) = 0;
    *(undefined8 *)(param_2 + 0xf2) = 0;
    *(undefined8 *)(param_2 + 0xfa) = 0;
    memcpy((undefined8 *)(param_2 + 0xe2),*(void **)(param_4 + 0x208),*(size_t *)(param_4 + 0x210));
  }
  puVar4 = *(undefined8 **)(param_4 + 0xe8);
  if ((puVar4 != (undefined8 *)0x0) ||
     (puVar4 = *(undefined8 **)(param_4 + 0x120), puVar4 != (undefined8 *)0x0)) {
    *(undefined8 *)(param_2 + 0x36) = *puVar4;
  }
  if (*(void **)(param_4 + 0x128) != (void *)0x0) {
    memcpy((void *)(param_2 + 0x10c),*(void **)(param_4 + 0x128),*(size_t *)(param_4 + 0x130));
    *(undefined8 *)(param_2 + 400) = *(undefined8 *)(param_4 + 0x130);
  }
  pbVar6 = *(byte **)(param_4 + 0x20);
  if (pbVar6 != (byte *)0x0) {
    bVar1 = *(byte *)(param_2 + 0x10a) & 2;
    *(byte *)(param_2 + 0x10a) = bVar1;
    *(byte *)(param_2 + 0x10a) = bVar1 | *pbVar6 & 0xfd;
    *(byte *)(param_2 + 0x10b) = pbVar6[1];
  }
  puVar5 = *(undefined2 **)(param_4 + 0xb8);
  if (puVar5 != (undefined2 *)0x0) {
    *(undefined2 *)(param_2 + 0x45c) = *puVar5;
    *(undefined2 *)(param_2 + 0x45e) = puVar5[1];
  }
  if ((param_3 == 0) &&
     ((sVar3 = *(short *)(param_4 + 0x112), sVar3 != 0 ||
      (sVar3 = *(short *)(param_4 + 0x11c), sVar3 != 0)))) {
    if (*(short *)(param_2 + 0x108) != sVar3) {
      FUN_004384a0(param_1,"Update peer %02x:%02x:%02x:%02x:%02x:%02x config_methods 0x%x -> 0x%x",
                   *(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                   *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                   *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35),
                   *(short *)(param_2 + 0x108),sVar3);
      *(short *)(param_2 + 0x108) = sVar3;
    }
  }
  return;
}

