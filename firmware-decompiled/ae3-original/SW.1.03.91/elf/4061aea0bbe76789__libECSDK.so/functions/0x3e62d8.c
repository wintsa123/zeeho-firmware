// 功能：功能未能确认；可见对 __throw_insufficient_space、__concat_size_t 的调用。
// rea decompile_all
// name: __gnu_cxx::__snprintf_lite
// address: 0x3e62d8
// body: available
// range: 0x3e62d8-0x3e6467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__snprintf_lite(char*, unsigned long, char const*, std::__va_list) */

int __gnu_cxx::__snprintf_lite(char *param_1,long param_2,char *param_3,undefined8 *param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong extraout_x1;
  char *pcVar7;
  char *pcVar9;
  char *pcVar8;
  int iVar10;
  ulong *puVar11;
  long lVar12;
  
  iVar10 = *(int *)(param_4 + 3);
  pcVar1 = param_1 + param_2 + -1;
  puVar11 = (ulong *)*param_4;
  lVar12 = param_4[1];
  pcVar8 = param_1;
LAB_003e6320:
  do {
    cVar3 = *param_3;
joined_r0x003e6324:
    if (cVar3 == '\0') {
      *pcVar8 = '\0';
      return (int)pcVar8 - (int)param_1;
    }
    if (pcVar1 <= pcVar8) goto LAB_003e63bc;
    if (cVar3 != '%') goto LAB_003e6314;
    cVar2 = param_3[1];
    if (cVar2 == 's') {
      iVar4 = iVar10;
      if (iVar10 < 0) goto LAB_003e6430;
      puVar5 = puVar11;
      puVar11 = (ulong *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
      while( true ) {
        pcVar7 = (char *)*puVar5;
        cVar3 = *pcVar7;
        pcVar9 = pcVar8;
        if (cVar3 == '\0') break;
        do {
          pcVar8 = pcVar9 + 1;
          *pcVar9 = cVar3;
          pcVar7 = pcVar7 + 1;
          cVar3 = *pcVar7;
          if (cVar3 == '\0') goto LAB_003e641c;
          pcVar9 = pcVar8;
        } while (pcVar1 != pcVar8);
        __throw_insufficient_space(param_1,pcVar1);
        iVar4 = iVar10;
LAB_003e6430:
        iVar10 = iVar4 + 8;
        if (iVar10 < 1) {
          puVar5 = (ulong *)(lVar12 + iVar4);
        }
        else {
          puVar5 = puVar11;
          puVar11 = (ulong *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_003e641c:
      param_3 = param_3 + 2;
      goto LAB_003e6320;
    }
    if (cVar2 == 'z') {
      if (param_3[2] != 'u') goto LAB_003e6314;
      uVar6 = (long)pcVar1 - (long)pcVar8;
      if (iVar10 < 0) goto LAB_003e63c8;
      puVar5 = puVar11;
      puVar11 = (ulong *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
      while (iVar4 = __concat_size_t(pcVar8,uVar6,*puVar5), iVar4 < 1) {
LAB_003e63bc:
        __throw_insufficient_space(param_1,pcVar8);
        uVar6 = extraout_x1;
LAB_003e63c8:
        iVar4 = iVar10 + 8;
        if (iVar4 < 1) {
          puVar5 = (ulong *)(lVar12 + iVar10);
          iVar10 = iVar4;
        }
        else {
          puVar5 = puVar11;
          puVar11 = (ulong *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
          iVar10 = iVar4;
        }
      }
      param_3 = param_3 + 3;
      pcVar8 = pcVar8 + iVar4;
      cVar3 = *param_3;
      goto joined_r0x003e6324;
    }
    if (cVar2 == '%') {
      param_3 = param_3 + 1;
    }
LAB_003e6314:
    *pcVar8 = cVar3;
    param_3 = param_3 + 1;
    pcVar8 = pcVar8 + 1;
  } while( true );
}

