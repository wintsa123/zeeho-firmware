// 功能：功能未能确认；可见对 snd_pcm_mmap 的调用。
// rea decompile_all
// name: snd1_pcm_direct_initialize_secondary_slave
// address: 0x18ea34
// body: available
// range: 0x18ea34-0x18ebcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_direct_initialize_secondary_slave(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  *(byte *)(param_2 + 0x170) = *(byte *)(param_2 + 0x170) | 4;
  *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 1;
  lVar6 = *(long *)(param_1 + 0x20);
  uVar1 = *(uint *)(lVar6 + 0x16c);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(lVar6 + 0x158);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(lVar6 + 0x15c);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(lVar6 + 0x160);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(lVar6 + 0x164);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(lVar6 + 0x168);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(lVar6 + 0x170);
  *(ulong *)(param_2 + 0x48) = (ulong)uVar1;
  uVar8 = *(undefined8 *)(lVar6 + 0x174);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(lVar6 + 0x17c);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(lVar6 + 0x180);
  uVar2 = *(undefined4 *)(lVar6 + 0x184);
  *(undefined8 *)(param_2 + 0x54) = uVar8;
  *(undefined4 *)(param_2 + 100) = uVar2;
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(lVar6 + 0x188);
  uVar3 = *(uint *)(lVar6 + 0x1b0);
  uVar2 = *(undefined4 *)(lVar6 + 0x1b4);
  uVar8 = *(undefined8 *)(lVar6 + 0x1cc);
  uVar4 = *(undefined4 *)(lVar6 + 0x1d4);
  *(ulong *)(param_2 + 0x70) = (ulong)*(uint *)(lVar6 + 400);
  *(ulong *)(param_2 + 0x80) = (ulong)*(uint *)(lVar6 + 0x194);
  *(ulong *)(param_2 + 0x88) = (ulong)*(uint *)(lVar6 + 0x198);
  *(ulong *)(param_2 + 0x90) = (ulong)*(uint *)(lVar6 + 0x19c);
  *(ulong *)(param_2 + 0x98) = (ulong)*(uint *)(lVar6 + 0x1a0);
  uVar7 = *(ulong *)(lVar6 + 0x1a8);
  *(undefined4 *)(param_2 + 0xac) = uVar2;
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(lVar6 + 0x1b8);
  *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(lVar6 + 0x1bc);
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(lVar6 + 0x1c0);
  *(ulong *)(param_2 + 0xc0) = (ulong)*(uint *)(lVar6 + 0x1c4);
  uVar9 = (ulong)*(uint *)(lVar6 + 0x1c8);
  *(undefined4 *)(param_2 + 0xd8) = uVar4;
  uVar2 = *(undefined4 *)(lVar6 + 0x1d8);
  uVar4 = *(undefined4 *)(lVar6 + 0x1dc);
  *(ulong *)(param_2 + 200) = uVar9;
  *(undefined8 *)(param_2 + 0xd0) = uVar8;
  *(undefined4 *)(param_2 + 0xdc) = uVar2;
  *(undefined4 *)(param_2 + 0xe0) = uVar4;
  *(uint *)(param_2 + 0xa8) = uVar3 & 0xfff7ffff;
  if ((long)uVar7 < 0) {
    uVar7 = uVar9;
    while (uVar7 * 2 <= 0x7fffffffffffffff - uVar9) {
      uVar7 = uVar7 * 2;
    }
  }
  *(ulong *)(param_2 + 0xa0) = uVar7;
  *(ulong *)(param_1 + 0x60) = (ulong)uVar1;
  *(ulong *)(param_1 + 0x68) = uVar9;
  *(ulong *)(param_1 + 0x70) = uVar7;
  iVar5 = snd_pcm_mmap(param_2);
  if (iVar5 < 0) {
    (*(code *)snd_lib_error)
              ("pcm_direct.c",0x62d,"snd1_pcm_direct_initialize_secondary_slave",0,
               "unable to mmap channels");
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}

