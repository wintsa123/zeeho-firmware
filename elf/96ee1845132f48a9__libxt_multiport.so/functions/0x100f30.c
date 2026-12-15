// 功能：功能未能确认；可见对 strdup、strchr 的调用。
// rea decompile_all
// name: FUN_00100f30
// address: 0x100f30
// body: available
// range: 0x100f30-0x10109f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 30b1b23e6de73655758e5868388b3a8d1f1fee30955bc16a72f06689cafb93ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100fcc to 0x100d80 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f30(char *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined2 uVar2;
  ushort uVar3;
  char *__ptr;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ulong uVar9;
  code *pcVar10;
  uint uVar11;
  char *pcVar12;
  
  __ptr = strdup(param_1);
  if (__ptr != (char *)0x0) goto LAB_00100f7c;
  pcVar8 = "strdup failed";
  pcVar10 = *(code **)(_xt_params + 0x28);
  uVar4 = 1;
  do {
    (*pcVar10)(uVar4,pcVar8);
LAB_00100f7c:
    lVar5 = 0;
    do {
      lVar1 = param_2 + lVar5;
      lVar5 = lVar5 + 1;
      *(undefined1 *)(lVar1 + 0x20) = 0;
    } while (lVar5 != 0xf);
    pcVar8 = __ptr;
    for (uVar11 = 0; pcVar8 != (char *)0x0 && uVar11 < 0xf; uVar11 = uVar11 + 1) {
      pcVar6 = strchr(pcVar8,0x2c);
      pcVar12 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        pcVar12 = pcVar6 + 1;
        *pcVar6 = '\0';
      }
      pcVar7 = strchr(pcVar8,0x3a);
      pcVar6 = pcVar7;
      if (pcVar7 != (char *)0x0) {
        if (uVar11 == 0xe) goto LAB_00101008;
        pcVar6 = pcVar7 + 1;
        *pcVar7 = '\0';
      }
      uVar2 = xtables_parse_port(pcVar8,param_3);
      uVar9 = (ulong)uVar11;
      lVar5 = param_2 + uVar9 * 2;
      *(undefined2 *)(lVar5 + 2) = uVar2;
      if (pcVar6 != (char *)0x0) {
        uVar11 = uVar11 + 1;
        *(undefined1 *)(param_2 + uVar9 + 0x20) = 1;
        uVar3 = xtables_parse_port(pcVar6,param_3);
        *(ushort *)(param_2 + (ulong)uVar11 * 2 + 2) = uVar3;
        if (uVar3 <= *(ushort *)(lVar5 + 2)) {
          pcVar8 = "invalid portrange specified";
          pcVar10 = *(code **)(_xt_params + 0x28);
          goto LAB_00101020;
        }
      }
      pcVar8 = pcVar12;
    }
    *(char *)(param_2 + 1) = (char)uVar11;
    if (pcVar8 == (char *)0x0) {
      free(__ptr);
      return;
    }
LAB_00101008:
    pcVar8 = "too many ports specified";
    pcVar10 = *(code **)(_xt_params + 0x28);
LAB_00101020:
    uVar4 = 2;
  } while( true );
}

