// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00459e68
// address: 0x459e68
// body: available
// range: 0x459e68-0x459fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00459e68(long param_1,char *param_2,size_t param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != 0) {
    uVar1 = *(int *)(param_1 + 0x50) - 1;
    if (uVar1 < 8) {
      pcVar6 = *(char **)(&DAT_004e3968 + (ulong)uVar1 * 8);
    }
    else {
      pcVar6 = "UNKNOWN";
    }
    pcVar5 = "ForceUnauthorized";
    if (*(int *)(param_1 + 0x34) == 1) {
      pcVar5 = "ForceAuthorized";
    }
    iVar2 = snprintf(param_2,param_3,"Supplicant PAE state=%s\nsuppPortStatus=%s\n",pcVar6,
                     pcVar5 + 5);
    if ((-1 < iVar2) && (uVar4 = (ulong)iVar2, uVar4 < param_3)) {
      if (param_4 != 0) {
        if (*(uint *)(param_1 + 0x2c) < 3) {
          pcVar6 = (&PTR_DAT_004e39a8)[*(uint *)(param_1 + 0x2c)];
        }
        else {
          pcVar6 = "Unknown";
        }
        uVar1 = *(int *)(param_1 + 0x7c) - 1;
        if (uVar1 < 8) {
          pcVar5 = *(char **)(&DAT_004e39c0 + (ulong)uVar1 * 8);
        }
        else {
          pcVar5 = "UNKNOWN";
        }
        iVar3 = snprintf(param_2 + uVar4,param_3 - uVar4,
                         "heldPeriod=%u\nauthPeriod=%u\nstartPeriod=%u\nmaxStart=%u\nportControl=%s\nSupplicant Backend state=%s\n"
                         ,*(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x8c),
                         *(uint *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70),pcVar6,pcVar5);
        if (iVar3 < 0) {
          return iVar2;
        }
        if (param_3 - uVar4 <= (ulong)(long)iVar3) {
          return iVar2;
        }
        iVar2 = iVar2 + iVar3;
      }
      iVar3 = FUN_0045be34(*(undefined8 *)(param_1 + 200),param_2 + iVar2,param_3 - (long)iVar2,
                           param_4);
      return iVar2 + iVar3;
    }
  }
  return 0;
}

