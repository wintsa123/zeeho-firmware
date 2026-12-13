// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00127020
// address: 0x127020
// body: available
// range: 0x127020-0x1273d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127020(long param_1,uint *param_2,uint *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  
  lVar1 = param_1 + 0x400;
  lVar2 = param_1 + 0x800;
  uVar4 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
  lVar3 = param_1 + 0xc00;
  uVar4 = (uVar4 >> 0x10 | uVar4 << 0x10) ^ *(uint *)(param_1 + 0x1044);
  uVar5 = (param_3[1] & 0xff00ff00) >> 8 | (param_3[1] & 0xff00ff) << 8;
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^
          (uVar5 >> 0x10 | uVar5 << 0x10) ^ *(uint *)(param_1 + 0x1040);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x103c);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1038);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x1034);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1030);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x102c);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1028);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x1024);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1020);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x101c);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1018);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x1014);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1010);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x100c);
  uVar5 = (*(int *)(param_1 + (ulong)(uVar4 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar4 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar4 & 0xff) * 4) ^ uVar5 ^ *(uint *)(param_1 + 0x1008);
  uVar4 = (*(int *)(param_1 + (ulong)(uVar5 >> 0x18) * 4) +
           *(int *)(lVar1 + ((ulong)(uVar5 >> 0x10) & 0xff) * 4) ^
          *(uint *)(lVar2 + ((ulong)(uVar5 >> 8) & 0xff) * 4)) +
          *(int *)(lVar3 + ((ulong)uVar5 & 0xff) * 4) ^ uVar4 ^ *(uint *)(param_1 + 0x1004);
  uVar5 = uVar5 ^ *(uint *)(param_1 + 0x1000);
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  *param_2 = uVar5 >> 0x10 | uVar5 << 0x10;
  param_2[1] = uVar4 >> 0x10 | uVar4 << 0x10;
  return;
}

