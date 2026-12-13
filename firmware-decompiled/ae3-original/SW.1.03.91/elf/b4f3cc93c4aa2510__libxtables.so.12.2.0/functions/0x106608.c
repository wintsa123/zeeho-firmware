// 功能：功能未能确认；可见对 strncpy、strrchr 的调用。
// rea decompile_all
// name: xtables_ip6parse_any
// address: 0x106608
// body: available
// range: 0x106608-0x10676b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xtables_ip6parse_any(char *param_1,long *param_2,undefined8 *param_3,uint *param_4)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  char acStack_100 [255];
  undefined1 local_1;
  
  strncpy(acStack_100,param_1,0xff);
  local_1 = 0;
  pcVar6 = strrchr(acStack_100,0x2f);
  pcVar7 = pcVar6;
  if (pcVar6 != (char *)0x0) {
    pcVar7 = pcVar6 + 1;
    *pcVar6 = '\0';
  }
  puVar8 = (undefined8 *)FUN_00106150(pcVar7);
  uVar3 = puVar8[1];
  *param_3 = *puVar8;
  param_3[1] = uVar3;
  iVar5 = memcmp(param_3,&DAT_0011bc34,0x10);
  if (iVar5 == 0) {
    strcpy(acStack_100,"::");
  }
  lVar9 = FUN_00106260(acStack_100,param_4);
  uVar4 = *param_4;
  uVar12 = 0;
  uVar13 = 0;
  *param_2 = lVar9;
  do {
    if (uVar13 == uVar4) {
      return;
    }
    lVar10 = 0;
    piVar1 = (int *)(lVar9 + uVar12 * 0x10);
    do {
      *(uint *)((long)piVar1 + lVar10) =
           *(uint *)((long)piVar1 + lVar10) & *(uint *)((long)param_3 + lVar10);
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0x10);
    uVar11 = (uint)uVar12;
    for (lVar10 = 0; uVar14 = uVar11 + 1, (uint)lVar10 < uVar11; lVar10 = lVar10 + 1) {
      if ((((*(int *)(lVar9 + lVar10 * 0x10) == *piVar1) &&
           (lVar2 = lVar9 + lVar10 * 0x10, *(int *)(lVar2 + 4) == piVar1[1])) &&
          (*(int *)(lVar2 + 8) == piVar1[2])) && (*(int *)(lVar2 + 0xc) == piVar1[3])) {
        uVar14 = *param_4;
        *param_4 = uVar14 - 1;
        *(undefined4 *)(lVar9 + uVar12 * 0x10) = *(undefined4 *)(lVar9 + (ulong)(uVar14 - 1) * 0x10)
        ;
        uVar14 = uVar11;
        break;
      }
    }
    uVar13 = uVar13 + 1;
    uVar12 = (ulong)uVar14;
  } while( true );
}

