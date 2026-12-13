// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0018d440
// address: 0x18d440
// body: available
// range: 0x18d440-0x18d573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0018d440(int *param_1,char *param_2,size_t param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  char *param3;
  char *param4;
  
  if (param_1 == (int *)0x0) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x16;
    return (char *)0x0;
  }
  if (0x7ffff893 < param_1[5]) goto LAB_0018d51c;
  if ((uint)param_1[6] < 7) {
    param3 = (&PTR_DAT_00244fa8)[param_1[6]];
    uVar4 = param_1[4];
    if (0xb < uVar4) goto LAB_0018d510;
LAB_0018d494:
    param4 = (&PTR_DAT_00244fa8)[(int)(uVar4 + 0xe)];
  }
  else {
    uVar4 = param_1[4];
    param3 = "???";
    if (uVar4 < 0xc) goto LAB_0018d494;
LAB_0018d510:
    param4 = "???";
  }
  iVar3 = snprintf(param_2,param_3,"%.3s %.3s%3d %.2d:%.2d:%.2d %d\n",param3,param4,param_1[3],
                   param_1[2],param_1[1],*param_1,param_1[5] + 0x76c);
  if (iVar3 < 0) {
    param_2 = (char *)0x0;
  }
  else if (param_3 <= (ulong)(long)iVar3) {
LAB_0018d51c:
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x4b;
    return (char *)0x0;
  }
  return param_2;
}

