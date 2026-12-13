// 功能：功能未能确认；可见对 full_pathname、xrealloc 的调用。
// rea decompile_all
// name: FUN_0044b14c
// address: 0x44b14c
// body: available
// range: 0x44b14c-0x44b2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044b14c(undefined8 param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t sVar6;
  char *__s1;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_80 [48];
  undefined8 local_50;
  undefined8 local_38;
  undefined8 local_28;
  
  uVar8 = 0;
  pcVar3 = (char *)full_pathname();
  uVar1 = DAT_004b21b8;
  lVar4 = DAT_004b21b0;
  while( true ) {
    if ((int)uVar1 <= (int)uVar8) {
      DAT_004b21b8 = uVar1 + 1;
      uVar8 = -(ulong)(DAT_004b21b8 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_004b21b8 << 3;
      lVar4 = xrealloc(lVar4,uVar8);
      DAT_004b21b0 = lVar4;
      puVar5 = (undefined8 *)xmalloc(0x30);
      *puVar5 = pcVar3;
      pcVar3 = (char *)0x0;
      if (param_2 != (char *)0x0) {
        sVar6 = strlen(param_2);
        pcVar3 = (char *)xmalloc(sVar6 + 1);
        pcVar3 = strcpy(pcVar3,param_2);
      }
      lVar9 = uVar8 - 8;
      puVar5[1] = pcVar3;
      *(undefined4 *)(puVar5 + 5) = 0;
      lVar7 = DAT_004b21c0;
      *(undefined8 **)(lVar4 + lVar9) = puVar5;
      if (lVar7 == 0) {
        lVar7 = shell_start_time;
      }
      lVar4 = *(long *)(DAT_004b21b0 + lVar9);
      *(long *)(lVar4 + 0x10) = lVar7;
      *(long *)(lVar4 + 0x18) = lVar7;
      *(undefined8 *)(lVar4 + 0x20) = 0;
      *(undefined4 *)(lVar4 + 0x28) = 0;
      return (ulong)uVar1;
    }
    __s1 = (char *)**(undefined8 **)(lVar4 + uVar8 * 8);
    if ((*__s1 == *pcVar3) && (iVar2 = strcmp(__s1,pcVar3), iVar2 == 0)) break;
    uVar8 = uVar8 + 1;
  }
  iVar2 = mailstat(pcVar3,auStack_80);
  if (iVar2 == 0) {
    lVar4 = *(long *)(DAT_004b21b0 + uVar8 * 8);
    *(undefined8 *)(lVar4 + 0x10) = local_38;
    *(undefined8 *)(lVar4 + 0x18) = local_28;
    *(undefined8 *)(lVar4 + 0x20) = local_50;
    *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 1;
  }
  free(pcVar3);
  return uVar8 & 0xffffffff;
}

