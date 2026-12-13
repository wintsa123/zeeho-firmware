// 功能：功能未能确认；可见对 xtables_option_parse、strdup 的调用。
// rea decompile_all
// name: FUN_00100e14
// address: 0x100e14
// body: available
// range: 0x100e14-0x100f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 03b0ec762713030e91be8fc55451981388871bb67596bbb77bf563d2f2c98ae8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e14(undefined8 *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char *__s;
  char *__s2;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  lVar4 = param_1[3];
  xtables_option_parse();
  if (*(uint *)(param_1[2] + 0xc) < 4) {
    uVar2 = *(ushort *)(lVar4 + 8);
    switch(*(uint *)(param_1[2] + 0xc)) {
    case 0:
      *(ushort *)(lVar4 + 8) = uVar2 | 1;
      if (*(char *)((long)param_1 + 0x24) == '\0') {
        return;
      }
      uVar2 = *(ushort *)(lVar4 + 10) | 1;
      break;
    case 1:
      *(ushort *)(lVar4 + 8) = uVar2 | 2;
      if (*(char *)((long)param_1 + 0x24) == '\0') {
        return;
      }
      uVar2 = *(ushort *)(lVar4 + 10) | 2;
      break;
    case 2:
      *(ushort *)(lVar4 + 8) = uVar2 | 4;
      uVar6 = 0;
      __s = strdup((char *)*param_1);
      __s2 = strtok(__s,",");
      while (__s2 != (char *)0x0) {
        lVar5 = 0;
        while (iVar3 = strcasecmp((&PTR_s_REQUEST_00111bf0)[lVar5],__s2), iVar3 != 0) {
          lVar5 = lVar5 + 1;
          if (lVar5 == 0xb) {
            uVar2 = (**(code **)(_xt_params + 0x28))(2,"Unknown DCCP type `%s\'",__s2);
            goto switchD_00100e64_caseD_3;
          }
        }
        uVar6 = 1 << (ulong)((uint)lVar5 & 0x1f) & 0xffffU | uVar6;
        __s2 = strtok((char *)0x0,",");
      }
      free(__s);
      cVar1 = *(char *)((long)param_1 + 0x24);
      *(short *)(lVar4 + 0xc) = (short)uVar6;
      if (cVar1 == '\0') {
        return;
      }
      uVar2 = *(ushort *)(lVar4 + 10) | 4;
      break;
    case 3:
switchD_00100e64_caseD_3:
      *(ushort *)(lVar4 + 8) = uVar2 | 8;
      if (*(char *)((long)param_1 + 0x24) == '\0') {
        return;
      }
      uVar2 = *(ushort *)(lVar4 + 10) | 8;
    }
    *(ushort *)(lVar4 + 10) = uVar2;
  }
  return;
}

