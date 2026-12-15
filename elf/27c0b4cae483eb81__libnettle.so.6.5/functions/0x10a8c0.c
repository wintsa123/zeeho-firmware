// 功能：功能未能确认；可见调用方 nettle_blowfish_encrypt。
// rea decompile_all
// name: FUN_0010a8c0
// address: 0x10a8c0
// body: available
// range: 0x10a8c0-0x10ace3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a8c0(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar1 = *param_2 ^ *(uint *)(param_1 + 0x1000);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^
          *(uint *)(param_1 + 0x1004) ^ *param_3;
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1008);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x100c);
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1010);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x1014);
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1018);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x101c);
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1020);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x1024);
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1028);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x102c);
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1030);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x1034);
  uVar1 = (*(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00) ^ uVar1 ^ *(uint *)(param_1 + 0x1038);
  uVar2 = (*(int *)(param_1 + (((ulong)(uVar1 >> 0x10) & 0xff) + 0x100) * 4) +
           *(int *)(param_1 + (ulong)(uVar1 >> 0x18) * 4) ^
          *(uint *)(param_1 + (((ulong)(uVar1 >> 8) & 0xff) + 0x200) * 4)) +
          *(int *)(param_1 + (ulong)(byte)uVar1 * 4 + 0xc00) ^ uVar2 ^ *(uint *)(param_1 + 0x103c);
  uVar3 = *(uint *)(param_1 + 0x1040);
  iVar5 = *(int *)(param_1 + (ulong)(uVar2 >> 0x18) * 4);
  iVar6 = *(int *)(param_1 + (((ulong)(uVar2 >> 0x10) & 0xff) + 0x100) * 4);
  uVar7 = *(uint *)(param_1 + (((ulong)(uVar2 >> 8) & 0xff) + 0x200) * 4);
  iVar4 = *(int *)(param_1 + (ulong)(byte)uVar2 * 4 + 0xc00);
  *param_2 = *(uint *)(param_1 + 0x1044) ^ uVar2;
  *param_3 = (iVar6 + iVar5 ^ uVar7) + iVar4 ^ uVar1 ^ uVar3;
  return;
}

