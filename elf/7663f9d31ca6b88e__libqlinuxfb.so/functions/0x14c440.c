// 功能：功能未能确认；可见返回表达式 uVar1 | 0x80000000。
// rea decompile_all
// name: FUN_0014c440
// address: 0x14c440
// body: available
// range: 0x14c440-0x14c57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014c440(char *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  pcVar3 = param_1;
  if (*param_1 == 'u') {
    if ((param_1[1] == 'n') && (param_1[2] == 'i')) {
      pbVar4 = (byte *)(param_1 + 3);
      uVar1 = 0;
      do {
        uVar5 = (uint)*pbVar4;
        uVar2 = uVar5 - 0x30;
        if (9 < uVar2) {
          if (5 < uVar5 - 0x41) goto LAB_0014c4cc;
          uVar2 = uVar5 - 0x37;
        }
        pbVar4 = pbVar4 + 1;
        uVar1 = uVar2 + uVar1 * 0x10;
      } while (pbVar4 != (byte *)(param_1 + 7));
      if (*pbVar4 == 0) {
        return uVar1;
      }
      if (*pbVar4 == 0x2e) goto LAB_0014c4c0;
    }
LAB_0014c4cc:
    pbVar4 = (byte *)(param_1 + 1);
    iVar6 = 6;
    uVar1 = 0;
    do {
      uVar5 = (uint)*pbVar4;
      uVar2 = uVar5 - 0x30;
      if (9 < uVar2) {
        if (5 < uVar5 - 0x41) {
          if (2 < iVar6) goto LAB_0014c540;
          break;
        }
        uVar2 = uVar5 - 0x37;
      }
      uVar1 = uVar2 + uVar1 * 0x10;
      pbVar4 = pbVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (*pbVar4 == 0) {
      return uVar1;
    }
    if (*pbVar4 == 0x2e) {
LAB_0014c4c0:
      return uVar1 | 0x80000000;
    }
  }
LAB_0014c540:
  do {
    if (*pcVar3 == '\0') {
      if (param_1 < pcVar3) {
LAB_0014c568:
        uVar1 = FUN_0014c334();
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if ((*pcVar3 == '.') && (param_1 < pcVar3)) {
      if (pcVar3 != (char *)0x0) {
        uVar1 = FUN_0014c334();
        return uVar1 | 0x80000000;
      }
      goto LAB_0014c568;
    }
    pcVar3 = pcVar3 + 1;
  } while( true );
}

