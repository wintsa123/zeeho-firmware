// 功能：功能未能确认；可见分配内存、释放内存的操作。
// rea decompile_all
// name: ObexUtilServActivateStartEx
// address: 0x3866ec
// body: available
// range: 0x3866ec-0x386903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilServActivateStartEx
          (long param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,undefined1 param_5,
          undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
          undefined2 param_10,undefined8 *param_11,undefined4 param_12,long param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,long param_17,long param_18,
          undefined8 param_19,long param_20,undefined8 param_21,ushort param_22,short param_23,
          undefined1 param_24)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if ((((param_1 == 0) || (param_13 == 0)) || (param_17 == 0 || param_18 == 0)) || (param_20 == 0))
  {
    uVar2 = 1;
  }
  else {
    puVar1 = (undefined8 *)CsrPmemAlloc(0xa0);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    FUN_00383b3c(param_1,param_24);
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[8] = 0;
    puVar1[10] = 0;
    *(undefined2 *)((long)puVar1 + 0x14) = 0;
    *(undefined1 *)((long)puVar1 + 2) = 0;
    *(undefined1 *)((long)puVar1 + 0x9a) = 0;
    *(undefined1 *)puVar1 = 1;
    CsrPmemFree(puVar1[4]);
    if (param_11 == (undefined8 *)0x0) {
      puVar1[4] = 0;
    }
    else {
      puVar1[4] = *param_11;
      *param_11 = 0;
    }
    *(undefined8 **)(param_1 + 0x118) = puVar1;
    *(undefined4 *)(param_1 + 0x30) = param_4;
    *(undefined1 *)(param_1 + 0x1c) = 3;
    *(undefined1 *)(param_1 + 0x2c) = param_5;
    *(undefined2 *)(param_1 + 0x120) = param_6;
    *(undefined2 *)((long)puVar1 + 4) = param_3;
    puVar1[6] = param_13;
    puVar1[7] = param_14;
    puVar1[9] = param_15;
    puVar1[0xb] = param_17;
    puVar1[0xc] = param_18;
    *(undefined4 *)(puVar1 + 1) = param_12;
    puVar1[0xd] = param_19;
    if (param_23 == 0) {
      param_23 = 0x20;
    }
    puVar1[0xe] = param_20;
    if (0xff00 < param_22) {
      param_22 = 0xff00;
    }
    *(undefined1 *)((long)puVar1 + 0x29) = 0;
    *(undefined2 *)((long)puVar1 + 0xc) = param_2;
    *(undefined2 *)((long)puVar1 + 0x16) = param_8;
    *(undefined2 *)(puVar1 + 3) = param_10;
    *(undefined2 *)((long)puVar1 + 0x1a) = param_7;
    *(undefined2 *)(puVar1 + 0x11) = param_9;
    puVar1[0x12] = param_21;
    uVar2 = 0;
    *(short *)(param_1 + 0x150) = param_23;
    *(short *)(param_1 + 0x160) = param_23;
    *(ushort *)(param_1 + 0x4c) = param_22;
    FUN_00385eb0(param_1);
  }
  if (param_11 != (undefined8 *)0x0) {
    CsrPmemFree(*param_11);
    *param_11 = 0;
  }
  return uVar2;
}

