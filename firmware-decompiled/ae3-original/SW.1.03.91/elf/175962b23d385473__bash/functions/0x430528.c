// 功能：功能未能确认；可见对 strvec_len、strvec_create 的调用。
// rea decompile_all
// name: FUN_00430528
// address: 0x430528
// body: available
// range: 0x430528-0x430633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00430528(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = 0;
  iVar1 = strvec_len();
  lVar2 = strvec_create(iVar1 + 1);
  do {
    puVar5 = (undefined8 *)*param_1;
    if (puVar5 == (undefined8 *)0x0) {
      *(undefined8 *)(lVar2 + (long)(int)uVar7 * 8) = 0;
      return lVar2;
    }
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      if ((*(uint *)(puVar5 + 5) >> 3 & 1) == 0) {
        if ((*(uint *)(puVar5 + 5) & 0x44) == 0) {
          pcVar6 = (char *)puVar5[1];
          goto LAB_004305a8;
        }
      }
      else {
        pcVar6 = (char *)named_function_string(0,puVar5[1],0);
LAB_004305a8:
        if (pcVar6 != (char *)0x0) goto LAB_004305ac;
      }
    }
    else {
LAB_004305ac:
      if ((char *)puVar5[2] == pcVar6) {
        sVar3 = strlen(pcVar6);
        pcVar4 = (char *)xmalloc(sVar3 + 1);
        pcVar4 = strcpy(pcVar4,pcVar6);
      }
      else {
        pcVar4 = (char *)FUN_0042fc7c(*puVar5,pcVar6,*(uint *)(puVar5 + 5) & 8);
      }
      uVar8 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
      *(char **)(lVar2 + uVar8) = pcVar4;
      if ((char *)puVar5[2] != pcVar6) {
        pcVar6 = (char *)0x0;
        if (pcVar4 != (char *)0x0) {
          sVar3 = strlen(pcVar4);
          pcVar6 = (char *)xmalloc(sVar3 + 1);
          pcVar6 = strcpy(pcVar6,*(char **)(lVar2 + uVar8));
        }
        puVar5[2] = pcVar6;
      }
      uVar7 = (ulong)((int)uVar7 + 1);
    }
    param_1 = param_1 + 1;
  } while( true );
}

