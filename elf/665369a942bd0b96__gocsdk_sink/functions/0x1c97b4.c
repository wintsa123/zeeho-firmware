// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_001c97b4
// address: 0x1c97b4
// body: available
// range: 0x1c97b4-0x1c9a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001c97b4(undefined4 *param_1,int param_2,uint param_3,ushort param_4,undefined4 param_5)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_001c9f98(param_1 + 0x66,(int)(short)param_4);
  if (iVar3 == 0) {
    *(undefined2 *)((long)param_1 + 0x116) = 0;
    if (param_4 < 4) {
      *(ushort *)(param_1 + 2) = param_4;
      *param_1 = param_5;
      FUN_001c9f44(param_1 + 0x58);
      if (param_3 == 0) {
        iVar3 = 0;
      }
      else {
        if ((param_3 & 0xffff0000) == 0) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = 0;
        }
        if ((param_3 << iVar3 & 0xff000000) == 0) {
          iVar3 = (int)(short)((short)iVar3 + 8);
        }
        if ((param_3 << iVar3 & 0xf0000000) == 0) {
          iVar3 = (int)(short)((short)iVar3 + 4);
        }
        if ((param_3 << iVar3 & 0xc0000000) == 0) {
          iVar3 = (int)(short)((short)iVar3 + 2);
        }
        if (-1 < (int)(param_3 << iVar3)) {
          iVar3 = (int)(short)((short)iVar3 + 1);
        }
      }
      sVar2 = (short)iVar3 + -0x17;
      *(short *)(param_1 + 0x57) = sVar2;
      if (sVar2 < 0) {
        *(undefined2 *)(param_1 + 0x57) = 0;
      }
      *(undefined2 *)(param_1 + 0x57) = 0;
      if (*(short *)(param_1 + 2) == 2) {
        param_3 = 0xff;
        param_2 = 0;
      }
      iVar1 = param_3 - param_2;
      iVar3 = iVar1 + 3;
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      param_1[0x53] = param_2;
      param_1[0x51] = param_3;
      iVar3 = param_3 + (iVar3 >> 2);
      param_1[0x50] = iVar3;
      param_1[0x52] = iVar3;
      param_1[0x55] = param_3;
      param_1[0x56] = 0;
      param_1[0x4f] = param_3;
      if (*(short *)(param_1 + 2) == 2) {
        param_1[0x4f] = 0x7f;
      }
      param_1[0x4c] = param_1[0x4f];
      param_1[0x4e] = 0x7f;
      param_1[0x54] = param_1[0x53] + ((param_1[0x50] - param_1[0x53]) * 10 >> 8);
      *(undefined2 *)(param_1 + 0x47) = 0;
      *(undefined2 *)((long)param_1 + 0x11e) = 0;
      *(undefined2 *)(param_1 + 0x48) = 0;
      *(undefined2 *)((long)param_1 + 0x122) = 0;
      *(undefined2 *)(param_1 + 0x49) = 0;
      *(undefined2 *)(param_1 + 0x4b) = 0;
      *(undefined2 *)(param_1 + 0x4d) = 0;
      *(undefined2 *)(param_1 + 0x4a) = 0x208;
      *(undefined2 *)((long)param_1 + 0x126) = 0x154;
      *(undefined2 *)((long)param_1 + 0x12a) = 0;
      param_1[0x1c] = 0;
      *(undefined2 *)(param_1 + 0x46) = 400;
      *(undefined2 *)((long)param_1 + 0x11a) = 0;
      for (iVar3 = 0; iVar3 < 10; iVar3 = (int)(short)((short)iVar3 + 1)) {
        param_1[(long)iVar3 + 0x1d] = 1000;
      }
      param_1[0x19] = 0x4e2;
      *(undefined2 *)(param_1 + 0x45) = 0;
      param_1[0x1a] = 0x3f9c;
      for (iVar3 = 0; iVar3 < 5; iVar3 = (int)(short)((short)iVar3 + 1)) {
        param_1[(long)iVar3 + 0x27] = 0;
      }
      for (iVar3 = 0; iVar3 < 10; iVar3 = (int)(short)((short)iVar3 + 1)) {
        param_1[(long)iVar3 + 0x31] = 0;
        param_1[(long)iVar3 + 0x3b] = 0;
      }
      *(undefined2 *)((long)param_1 + 0x12e) = 0;
      thunk_FUN_001fa914(param_1 + 0xf,0,8);
      *(undefined2 *)(param_1 + 6) = 0x2a;
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined2 *)(param_1 + 3) = 3;
      *(undefined2 *)((long)param_1 + 0xe) = 9;
      iVar3 = FUN_001c9640(param_1,*(undefined8 *)(param_1 + 3));
      if (iVar3 == -1) {
        *(undefined2 *)((long)param_1 + 0x1a) = 18000;
        uVar4 = 0xffffffff;
      }
      else {
        param_1[0x1b] = param_1[7];
        *(undefined2 *)(param_1 + 0xa6) = 0;
        if (param_2 < (int)param_3) {
          uVar4 = 0;
          if ((param_3 & 0xfc000000) != 0) {
            uVar4 = 0xffffffff;
          }
        }
        else {
          uVar4 = 0xffffffff;
        }
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  else {
    *(undefined2 *)((long)param_1 + 0x1a) = 0x4652;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

