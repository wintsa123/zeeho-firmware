// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001e2528
// address: 0x1e2528
// body: available
// range: 0x1e2528-0x1e269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e2528(char *param_1,void *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined2 local_8;
  byte local_6;
  
  if (3 < param_3) {
    param_3 = 3;
  }
  local_8 = 0;
  local_6 = 0;
  memcpy(&local_8,param_2,(ulong)param_3);
  if (param_3 == 2) {
    uVar3 = ((byte)local_8 & 0xf) << 2 | (uint)(local_8._1_1_ >> 6);
    if ((byte)local_8 >> 4 != 0) {
      cVar1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"[(int)uVar3];
      *param_1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
                 [(int)(uint)((byte)local_8 >> 4)];
      cVar2 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
              [(ulong)local_8._1_1_ & 0x3f];
      param_1[1] = cVar1;
      param_1[2] = cVar2;
      param_1[3] = '\0';
      return 3;
    }
    if (uVar3 == 0) {
      *param_1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
                 [(int)(uint)(byte)local_8];
      goto LAB_001e2680;
    }
    *param_1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"[(int)uVar3];
    param_1[1] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
                 [(ulong)local_8._1_1_ & 0x3f];
  }
  else {
    if (param_3 == 3) {
      *param_1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
                 [(byte)local_8 >> 2];
      param_1[1] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
                   [(int)(((byte)local_8 & 3) << 4 | (uint)(local_8._1_1_ >> 4))];
      cVar1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
              [(ulong)local_6 & 0x3f];
      param_1[2] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
                   [(int)((local_8._1_1_ & 0xf) << 2 | (uint)(local_6 >> 6))];
      param_1[3] = cVar1;
      return 4;
    }
    if (param_3 != 1) {
      return 0xffffff37;
    }
    cVar1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
            [(ulong)(byte)local_8 & 0x3f];
    if ((byte)local_8 >> 6 == 0) {
      *param_1 = cVar1;
LAB_001e2680:
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      return 1;
    }
    *param_1 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz./"
               [(int)(uint)((byte)local_8 >> 6)];
    param_1[1] = cVar1;
  }
  param_1[2] = '\0';
  param_1[3] = '\0';
  return 2;
}

