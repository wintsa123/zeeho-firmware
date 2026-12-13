// 功能：功能未能确认；可见对 xtables_option_parse、strlen 的调用。
// rea decompile_all
// name: FUN_00100fc0
// address: 0x100fc0
// body: available
// range: 0x100fc0-0x1011cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9dfce228ea899f16987491f5be729c61306ebe2a9c36142cf524ecebf4abf79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100fc0(undefined8 *param_1)

{
  undefined1 uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  code *pcVar7;
  undefined1 *puVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  char *pcVar12;
  char acStack_f0 [128];
  undefined1 local_4 [4];
  
  uVar9 = 0x1c;
  uVar11 = 0;
  puVar8 = (undefined1 *)param_1[3];
  xtables_option_parse();
  pcVar10 = (char *)*param_1;
  sVar5 = strlen(pcVar10);
  do {
    pcVar12 = (&PTR_s_destination_unreachable_00111bc8)[uVar11 * 2];
    iVar4 = strncasecmp(pcVar12,pcVar10,sVar5);
    if (iVar4 == 0) {
      if ((int)uVar9 != 0x1c) {
        (**(code **)(_xt_params + 0x28))
                  (2,"Ambiguous ICMPv6 type `%s\': `%s\' or `%s\'?",pcVar10,
                   (&PTR_s_destination_unreachable_00111bc8)[uVar9 * 2],pcVar12);
      }
      uVar9 = uVar11 & 0xffffffff;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 != 0x1c);
  if ((int)uVar9 == 0x1c) {
    sVar5 = strlen(pcVar10);
    lVar2 = -(sVar5 + 0x10 & 0xfffffffffffffff0);
    pcVar12 = acStack_f0 + lVar2 + 0x80;
    strcpy(acStack_f0 + lVar2 + 0x80,pcVar10);
    pcVar10 = strchr(acStack_f0 + lVar2 + 0x80,0x2f);
    if (pcVar10 != (char *)0x0) {
      *pcVar10 = '\0';
    }
    cVar3 = xtables_strtoui(acStack_f0 + lVar2 + 0x80,0,local_4,0,0xff);
    if (cVar3 != '\0') goto LAB_00101160;
    pcVar6 = "Invalid ICMPv6 type `%s\'\n";
    pcVar7 = *(code **)(_xt_params + 0x28);
    while( true ) {
      (*pcVar7)(2,pcVar6,pcVar12);
LAB_00101160:
      *puVar8 = local_4[0];
      if (pcVar10 == (char *)0x0) {
        *(undefined2 *)(puVar8 + 1) = 0xff00;
        goto LAB_001010a4;
      }
      pcVar12 = pcVar10 + 1;
      cVar3 = xtables_strtoui(pcVar12,0,local_4,0,0xff);
      if (cVar3 != '\0') break;
      pcVar6 = "Invalid ICMPv6 code `%s\'\n";
      pcVar7 = *(code **)(_xt_params + 0x28);
      pcVar10 = pcVar12;
    }
    puVar8[1] = local_4[0];
    puVar8[2] = local_4[0];
  }
  else {
    lVar2 = uVar9 * 0x10;
    *puVar8 = (&DAT_00111bd0)[lVar2];
    uVar1 = (&DAT_00111bd2)[lVar2];
    puVar8[1] = (&DAT_00111bd1)[lVar2];
    puVar8[2] = uVar1;
  }
LAB_001010a4:
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    puVar8[3] = puVar8[3] | 1;
  }
  return;
}

