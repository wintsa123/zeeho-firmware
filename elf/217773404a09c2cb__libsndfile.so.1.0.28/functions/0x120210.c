// 功能：功能未能确认；函数体调用了 FUN_00124dd4、FUN_0012387c。
// rea decompile_all
// name: FUN_00120210
// address: 0x120210
// body: available
// range: 0x120210-0x120363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120210(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8)

{
  short sVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auStack_190 [80];
  undefined1 local_140 [320];
  
  lVar4 = 0;
  puVar5 = local_140;
  do {
    FUN_00124dd4(*(undefined2 *)(param_6 + lVar4),*(undefined2 *)(param_5 + lVar4),param_7,
                 auStack_190);
    FUN_0012387c(param_1,*(undefined2 *)(param_3 + lVar4),*(undefined2 *)(param_4 + lVar4),
                 auStack_190,param_1 + 0xf0);
    lVar2 = 0;
    do {
      *(undefined2 *)(puVar5 + lVar2) = *(undefined2 *)(param_1 + 0xf0 + lVar2);
      lVar2 = lVar2 + 2;
    } while (lVar2 != 0x50);
    lVar4 = lVar4 + 2;
    param_7 = param_7 + 0x1a;
    puVar5 = puVar5 + 0x50;
  } while (lVar4 != 8);
  FUN_00125654(param_1,param_2,local_140,param_8);
  sVar1 = *(short *)(param_1 + 0x284);
  lVar4 = 0;
  do {
    iVar3 = (int)(short)(((ulong)(sVar1 * 0x6e14 + 0x4000) << 0x21) >> 0x30) +
            (int)*(short *)(param_8 + lVar4);
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    sVar1 = (short)iVar3;
    iVar3 = iVar3 * 2;
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    *(ushort *)(param_8 + lVar4) = (ushort)iVar3 & 0xfff8;
    lVar4 = lVar4 + 2;
  } while (lVar4 != 0x140);
  *(short *)(param_1 + 0x284) = sVar1;
  return;
}

