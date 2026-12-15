// 功能：功能未能确认；可见对 strcmp、strchr 的调用。
// rea decompile_all
// name: internal_getopt
// address: 0x473b34
// body: available
// range: 0x473b34-0x473e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong internal_getopt(long *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  ulong uVar10;
  byte *__s1;
  long lVar11;
  long lVar12;
  
  cVar1 = *param_2;
  if (cVar1 == '+') {
    param_2 = param_2 + 1;
  }
  if (param_1 == (long *)0x0) {
    list_optarg = (char *)0x0;
    loptend = (long *)0x0;
    return 0xffffffff;
  }
  if (DAT_004b2aa8 != param_1) {
    DAT_004b2ab0 = 1;
    loptend = (long *)0x0;
    DAT_004b2aa8 = param_1;
    lcurrent = param_1;
  }
  plVar5 = lcurrent;
  iVar7 = DAT_004b2ab0;
  if (DAT_004b2ab0 == 1) {
    if (lcurrent == (long *)0x0) {
      loptend = lcurrent;
      DAT_004b2aa8 = (long *)0x0;
      return 0xffffffff;
    }
    __s1 = *(byte **)lcurrent[1];
    bVar2 = *__s1;
    if (bVar2 != 0x2d) {
      if (cVar1 != '+') {
        DAT_004b2aa8 = (long *)0x0;
        loptend = plVar5;
        return 0xffffffff;
      }
      if (bVar2 != 0x2b) {
        DAT_004b2aa8 = (long *)0x0;
        loptend = plVar5;
        return 0xffffffff;
      }
    }
    bVar3 = __s1[1];
    if (bVar3 == 0) {
      DAT_004b2aa8 = (long *)0x0;
      loptend = plVar5;
      return 0xffffffff;
    }
    if (bVar2 == 0x2d) {
      iVar6 = strcmp((char *)__s1,"--help");
      if (iVar6 == 0) {
        DAT_004b2aa8 = (long *)0x0;
        loptend = plVar5;
        return 0xffffff9d;
      }
      if ((bVar3 == 0x2d) && (__s1[2] == 0)) {
        DAT_004b2aa8 = (long *)0x0;
        loptend = (long *)*plVar5;
        return 0xffffffff;
      }
    }
    DAT_004a98dc = bVar2;
    list_opttype = (uint)bVar2;
  }
  lVar11 = (long)iVar7;
  lVar12 = *(long *)plVar5[1];
  bVar2 = *(byte *)(lVar12 + lVar11);
  uVar10 = (ulong)bVar2;
  list_optopt = (uint)bVar2;
  if ((list_optopt == 0x3a) || (pcVar8 = strchr(param_2,(uint)bVar2), pcVar8 == (char *)0x0)) {
    DAT_004a98dd = bVar2;
    sh_invalidopt();
    DAT_004b2ab0 = DAT_004b2ab0 + 1;
    if (*(char *)(*(long *)lcurrent[1] + (long)DAT_004b2ab0) == '\0') {
      lcurrent = (long *)*lcurrent;
      DAT_004b2ab0 = 1;
    }
    if (lcurrent == (long *)0x0) {
      list_optarg = (char *)0x0;
      return 0x3f;
    }
    list_optarg = (char *)0x0;
    loptend = (long *)*lcurrent;
    return 0x3f;
  }
  cVar4 = pcVar8[1];
  if ((byte)(cVar4 - 0x3aU) < 2) {
    puVar9 = (undefined8 *)*plVar5;
    if (*(char *)(lVar12 + lVar11 + 1) != '\0') {
      DAT_004b2ab0 = 1;
      lcurrent = puVar9;
      list_optarg = (char *)(lVar12 + lVar11 + 1);
      return uVar10;
    }
    if (puVar9 == (undefined8 *)0x0) {
      if (cVar4 != ';') {
        DAT_004a98dd = bVar2;
        sh_needarg();
        DAT_004b2ab0 = 1;
        list_optarg = (char *)0x0;
        return 0x3f;
      }
    }
    else {
      list_optarg = *(char **)puVar9[1];
      if ((cVar4 == ':') ||
         (((*list_optarg != '-' && ((cVar1 != '+' || (*list_optarg != '+')))) ||
          (list_optarg[1] == '\0')))) {
        DAT_004b2ab0 = 1;
        lcurrent = (long *)*puVar9;
        return uVar10;
      }
    }
    DAT_004b2ab0 = 1;
    lcurrent = puVar9;
    list_optarg = (char *)0x0;
    return uVar10;
  }
  if (cVar4 != '#') {
    DAT_004b2ab0 = iVar7 + 1;
    if (*(char *)(lVar12 + DAT_004b2ab0) == '\0') {
      DAT_004b2ab0 = 1;
      lcurrent = (long *)*plVar5;
    }
    list_optarg = (char *)0x0;
    return uVar10;
  }
  cVar1 = *(char *)(lVar12 + lVar11 + 1);
  if (cVar1 != '\0') {
    if ((byte)(cVar1 - 0x30U) < 10) {
      lcurrent = (long *)*plVar5;
      list_optarg = (char *)(lVar12 + lVar11 + 1);
      return uVar10;
    }
    list_optarg = (char *)0x0;
    return uVar10;
  }
  if ((*plVar5 == 0) || (iVar7 = legal_number(**(undefined8 **)(*plVar5 + 8),0), iVar7 == 0)) {
    DAT_004a98dd = bVar2;
    sh_neednumarg();
    DAT_004b2ab0 = 1;
    list_optarg = (char *)0x0;
    return 0x3f;
  }
  puVar9 = (undefined8 *)*lcurrent;
  lcurrent = (long *)*puVar9;
  list_optarg = (char *)*(undefined8 *)puVar9[1];
  return uVar10;
}

