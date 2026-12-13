// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003f787c
// address: 0x3f787c
// body: available
// range: 0x3f787c-0x3f79ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f787c(undefined4 *param_1,void *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char local_80 [128];
  
  if (param_3 == 0) {
    return;
  }
  if (param_1[1] == 0) {
    local_80[0] = '-';
  }
  uVar3 = (ulong)(param_1[1] == 0);
  FUN_003f711c(*param_1,local_80 + uVar3);
  pcVar4 = local_80 + ((int)uVar3 + 3);
  uVar1 = (int)uVar3 + 4;
  do {
    uVar5 = uVar1 - 1;
    if (*pcVar4 != ' ') {
      uVar5 = uVar1;
      break;
    }
    pcVar4 = pcVar4 + -1;
    uVar1 = uVar5;
  } while (uVar5 != 0);
  uVar1 = param_1[2];
  if ((uVar1 != 0) || (param_1[3] != -1)) {
    local_80[uVar5] = '[';
    uVar6 = uVar5 + 1;
    if (uVar1 != 0) {
      iVar2 = snprintf(local_80 + uVar6,(ulong)(0x80 - uVar6),"%u",uVar1);
      uVar6 = uVar6 + iVar2;
    }
    uVar1 = param_1[3];
    if (uVar1 != param_1[2] + 1) {
      local_80[uVar6] = ':';
      uVar6 = uVar6 + 1;
      if (uVar1 != 0xffffffff) {
        iVar2 = snprintf(local_80 + uVar6,(ulong)(0x80 - uVar6),"%u",uVar1);
        uVar6 = iVar2 + uVar6;
      }
    }
    uVar5 = uVar6 + 1;
    local_80[uVar6] = ']';
  }
  uVar1 = param_1[1];
  if (1 < uVar1) {
    uVar6 = uVar5 + 1;
    local_80[uVar5] = '=';
    iVar2 = snprintf(local_80 + uVar6,(ulong)(0x80 - uVar6),"%u",uVar1);
    uVar5 = iVar2 + uVar6;
  }
  uVar1 = param_3 - 1U;
  if (uVar5 < param_3 - 1U) {
    uVar1 = uVar5;
  }
  memcpy(param_2,local_80,(ulong)uVar1);
  *(undefined1 *)((long)param_2 + (ulong)uVar1) = 0;
  return;
}

