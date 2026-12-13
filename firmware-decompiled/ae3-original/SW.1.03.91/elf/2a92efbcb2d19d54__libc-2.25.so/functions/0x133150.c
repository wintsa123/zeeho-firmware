// 功能：按名称查询环境变量。
// rea decompile_all
// name: getenv
// address: 0x133150
// body: available
// range: 0x133150-0x13326f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * getenv(char *__name)

{
  ushort uVar1;
  int iVar2;
  size_t sVar3;
  ushort *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  
  sVar3 = strlen(__name);
  if ((environ == (undefined8 *)0x0) || ((byte)*__name == 0)) {
    return (char *)0x0;
  }
  puVar4 = (ushort *)*environ;
  if (__name[1] == '\0') {
    puVar6 = environ;
    if (puVar4 == (ushort *)0x0) {
      pcVar5 = (char *)0x0;
    }
    else {
      do {
        if (*puVar4 == (ushort)((byte)*__name | 0x3d00)) {
          return (char *)(puVar4 + 1);
        }
        puVar6 = puVar6 + 1;
        puVar4 = (ushort *)*puVar6;
        pcVar5 = (char *)0x0;
      } while (puVar4 != (ushort *)0x0);
    }
  }
  else {
    uVar1 = *(ushort *)__name;
    puVar6 = environ;
    while( true ) {
      if (puVar4 == (ushort *)0x0) {
        return (char *)0x0;
      }
      if (((*puVar4 == uVar1) &&
          (iVar2 = strncmp((char *)(puVar4 + 1),__name + 2,sVar3 - 2), iVar2 == 0)) &&
         (*(char *)((long)puVar4 + sVar3) == '=')) break;
      puVar6 = puVar6 + 1;
      puVar4 = (ushort *)*puVar6;
    }
    pcVar5 = (char *)((long)puVar4 + sVar3 + 1);
  }
  return pcVar5;
}

