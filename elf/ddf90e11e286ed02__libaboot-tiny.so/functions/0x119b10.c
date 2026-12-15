// 功能：功能未能确认；检查 uVar2 与掩码 0x1ff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00119b10
// address: 0x119b10
// body: available
// range: 0x119b10-0x119dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119b10(char *param_1,long param_2,int param_3)

{
  char *pcVar1;
  ulong uVar2;
  undefined1 *puVar3;
  char cVar4;
  long lVar5;
  long local_40;
  char *local_38;
  short local_12;
  char *local_10;
  ulong local_8;
  
  lVar5 = DAT_00151048;
  *(long *)(DAT_00151048 + 0x448) = *(long *)(DAT_00151048 + 0x448) - param_2;
  local_40 = param_2;
  local_38 = param_1;
  uVar2 = *(ulong *)(lVar5 + 0x440);
  while (local_8 = uVar2, local_40 != 0) {
    if (*(long *)(lVar5 + 0x430) == 0) {
      FUN_00105f78();
      local_8 = 0;
    }
    if (*(ulong *)(lVar5 + 0x438) < local_8 + 5) {
      *(ulong *)(lVar5 + 0x440) = local_8;
      FUN_001188dc();
      local_8 = 0;
      uVar2 = local_8;
    }
    else {
      puVar3 = (undefined1 *)(*(long *)(lVar5 + 0x430) + local_8);
      local_10 = puVar3 + 1;
      *puVar3 = 0x7e;
      uVar2 = local_8 + 1;
      if (param_3 != 0) {
        *local_10 = '}';
        local_10 = puVar3 + 3;
        puVar3[2] = (byte)param_3 ^ 0x20;
        uVar2 = local_8 + 3;
      }
      local_8 = uVar2;
      local_12 = *(short *)(lVar5 + 0x42c);
      while (((local_40 != 0 && (local_8 + 3 < *(ulong *)(lVar5 + 0x438))) && (local_12 != 0))) {
        cVar4 = *local_38;
        if (cVar4 == '}') {
          pcVar1 = local_10 + 1;
          *local_10 = '}';
          local_10 = local_10 + 2;
          *pcVar1 = ']';
          local_8 = local_8 + 2;
        }
        else if (cVar4 == '~') {
          *local_10 = '}';
          local_10[1] = '^';
          local_8 = local_8 + 2;
          local_10 = local_10 + 2;
        }
        else {
          *local_10 = cVar4;
          local_8 = local_8 + 1;
          local_10 = local_10 + 1;
        }
        local_40 = local_40 + -1;
        local_38 = local_38 + 1;
        local_12 = local_12 + -1;
      }
      *local_10 = '~';
      uVar2 = local_8 + 1;
      if ((local_40 == 0) && (*(long *)(lVar5 + 0x448) == 0)) {
        if ((uVar2 & 0x1ff) == 0) {
          local_10[1] = '~';
          uVar2 = local_8 + 2;
        }
        local_8 = uVar2;
        *(ulong *)(lVar5 + 0x440) = local_8;
        FUN_001188dc();
        local_8 = 0;
        uVar2 = local_8;
      }
    }
  }
  *(ulong *)(lVar5 + 0x440) = local_8;
  return;
}

