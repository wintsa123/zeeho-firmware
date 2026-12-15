// 功能：功能未能确认；可见对 secure_getenv、strlen 的调用。
// rea decompile_all
// name: FUN_0015cdf0
// address: 0x15cdf0
// body: available
// range: 0x15cdf0-0x15cf6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015cdf0(char *param_1,ulong param_2,char *param_3,char *param_4,int param_5)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  size_t sVar6;
  char *pcVar7;
  size_t sVar8;
  
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    param_4 = "file";
    sVar6 = 4;
    if (param_5 == 0) goto LAB_0015ce34;
LAB_0015ced4:
    pcVar7 = (char *)secure_getenv("TMPDIR");
    if ((pcVar7 == (char *)0x0) || (iVar3 = FUN_0015cdb0(), iVar3 == 0)) {
      if ((param_3 == (char *)0x0) || (iVar3 = FUN_0015cdb0(param_3), iVar3 == 0)) {
LAB_0015cf08:
        param_3 = "/tmp";
        iVar3 = FUN_0015cdb0(&LAB_0021b550);
        sVar8 = 4;
        if (iVar3 == 0) {
          puVar2 = PTR_00246e40;
          lVar1 = tpidr_el0;
          *(undefined4 *)(puVar2 + lVar1) = 2;
          return 0xffffffff;
        }
        goto LAB_0015ce74;
      }
    }
    else {
      param_3 = pcVar7;
    }
  }
  else {
    sVar6 = strlen(param_4);
    if (5 < sVar6) {
      sVar6 = 5;
    }
    if (param_5 != 0) goto LAB_0015ced4;
LAB_0015ce34:
    if (param_3 == (char *)0x0) goto LAB_0015cf08;
  }
  sVar4 = strlen(param_3);
  if ((sVar4 < 2) || (sVar8 = sVar4 - 1, param_3[sVar4 - 1] != '/')) {
    sVar8 = sVar4;
  }
  else {
    while ((sVar4 = sVar8 - 1, sVar4 != 0 && (param_3[sVar4] == '/'))) {
      sVar8 = sVar4;
    }
  }
LAB_0015ce74:
  if (param_2 < sVar6 + 8 + sVar8) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    uVar5 = 0xffffffff;
    *(undefined4 *)(puVar2 + lVar1) = 0x16;
  }
  else {
    sprintf(param_1,"%.*s/%.*sXXXXXX",(int)sVar8,param_3,(int)sVar6,param_4);
    uVar5 = 0;
  }
  return uVar5;
}

