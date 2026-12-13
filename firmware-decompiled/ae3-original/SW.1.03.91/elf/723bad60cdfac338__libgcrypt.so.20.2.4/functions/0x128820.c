// 功能：功能未能确认；函数体调用了 FUN_00127b18。
// rea decompile_all
// name: FUN_00128820
// address: 0x128820
// body: available
// range: 0x128820-0x128cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128820(int *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_w8;
  uint extraout_w8_00;
  uint extraout_w8_01;
  uint extraout_w8_02;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  uint extraout_w9_02;
  uint extraout_w12;
  uint extraout_w12_00;
  uint extraout_w13;
  uint extraout_w13_00;
  uint *extraout_x15;
  
  uVar4 = (*(uint *)(param_3 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 4) & 0xff00ff) << 8;
  uVar1 = FUN_00127b18((uVar4 >> 0x10 | uVar4 << 0x10) + param_1[0xf],
                       *(undefined1 *)((long)param_1 + 0x4f));
  puVar2 = &DAT_001705c0;
  uVar1 = FUN_00127b18(param_1[0xe] -
                       (((*(uint *)(&DAT_001705c0 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
                         *(uint *)(&DAT_001705c0 + (uVar1 >> 0x18 & 0xff) * 4)) -
                        *(int *)(&DAT_001705c0 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) +
                        *(int *)(&DAT_001711c0 + (uVar1 & 0xff) * 4) ^ extraout_w9),
                       *(undefined1 *)((long)param_1 + 0x4e));
  uVar1 = FUN_00127b18((*(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) +
                        *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4) ^
                       *(uint *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) -
                       *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w8 ^ param_1[0xd],
                       *(undefined1 *)((long)param_1 + 0x4d));
  uVar4 = (*(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4) +
          *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
          *(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
          *(uint *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w9_00;
  uVar1 = FUN_00127b18(uVar4 + param_1[0xc],(char)param_1[0x13]);
  uVar3 = ((*(uint *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
           *(uint *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
          *(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) +
          *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w8_00;
  uVar1 = FUN_00127b18(param_1[0xb] - uVar3,*(undefined1 *)((long)param_1 + 0x4b));
  uVar4 = (*(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) +
           *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4) ^
          *(uint *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) -
          *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ uVar4;
  uVar1 = FUN_00127b18(uVar4 ^ param_1[10],*(undefined1 *)((long)param_1 + 0x4a));
  uVar3 = (*(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4) +
          *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
          *(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
          *(uint *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ uVar3;
  uVar1 = FUN_00127b18(uVar3 + param_1[9],*(undefined1 *)((long)param_1 + 0x49));
  uVar1 = FUN_00127b18(param_1[8] -
                       (((*(uint *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
                         *(uint *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
                        *(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) +
                        *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ uVar4),(char)param_1[0x12]);
  uVar1 = FUN_00127b18((*(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) +
                        *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4) ^
                       *(uint *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) -
                       *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ uVar3 ^ param_1[7],
                       *(undefined1 *)((long)param_1 + 0x47));
  uVar1 = FUN_00127b18(((*(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4) +
                        *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
                        *(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
                        *(uint *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w13) + param_1[6],
                       *(undefined1 *)((long)param_1 + 0x46));
  uVar1 = FUN_00127b18(param_1[5] -
                       (((*(uint *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
                         *(uint *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
                        *(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) +
                        *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w12),
                       *(undefined1 *)((long)param_1 + 0x45));
  uVar1 = FUN_00127b18((*(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) +
                        *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4) ^
                       *(uint *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) -
                       *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w13_00 ^ param_1[4],
                       (char)param_1[0x11]);
  uVar1 = FUN_00127b18(((*(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4) +
                        *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
                        *(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
                        *(uint *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w12_00) +
                       param_1[3],*(undefined1 *)((long)param_1 + 0x43));
  uVar1 = FUN_00127b18(param_1[2] -
                       (((*(uint *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
                         *(uint *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
                        *(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) +
                        *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w9_01),
                       *(undefined1 *)((long)param_1 + 0x42));
  uVar1 = FUN_00127b18((*(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) +
                        *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4) ^
                       *(uint *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) -
                       *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w8_01 ^ param_1[1],
                       *(undefined1 *)((long)param_1 + 0x41));
  uVar4 = (*(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4) +
          *(int *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
          *(int *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
          *(uint *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w9_02;
  uVar1 = FUN_00127b18(uVar4 + *param_1,(char)param_1[0x10]);
  uVar3 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar4 = ((*(uint *)(puVar2 + ((uVar1 >> 0x10 & 0xff) + 0x100) * 4) ^
           *(uint *)(puVar2 + (uVar1 >> 0x18 & 0xff) * 4)) -
          *(int *)(puVar2 + ((uVar1 >> 8 & 0xff) + 0x200) * 4)) +
          *(int *)(puVar2 + (uVar1 & 0xff) * 4 + 0xc00) ^ extraout_w8_02;
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  *extraout_x15 = uVar4 >> 0x10 | uVar4 << 0x10;
  extraout_x15[1] = uVar3 >> 0x10 | uVar3 << 0x10;
  return;
}

