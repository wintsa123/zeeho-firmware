// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0026eb8c
// address: 0x26eb8c
// body: available
// range: 0x26eb8c-0x26edb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026eb8c(long param_1)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  byte *pbVar4;
  char *pcVar5;
  
code_r0x0026eb8c:
  while( true ) {
    pbVar4 = *(byte **)(param_1 + 8);
    if (*pbVar4 == 0) {
      return 7;
    }
    *(byte **)(param_1 + 8) = pbVar4 + 1;
    bVar1 = *pbVar4;
    if (bVar1 != 0x23) break;
LAB_0026ed70:
    cVar2 = **(char **)(param_1 + 8);
    if (cVar2 != '\0') {
      pcVar5 = *(char **)(param_1 + 8) + 1;
      if (cVar2 == '\n') goto LAB_0026ecac;
      if (cVar2 == '\\') {
        while( true ) {
          *(char **)(param_1 + 8) = pcVar5;
          pcVar5 = *(char **)(param_1 + 8);
          cVar2 = *pcVar5;
          if (cVar2 == '\0') break;
          if (cVar2 != ' ' && cVar2 != '\t') {
            if ((cVar2 == '\n') || ((cVar2 == '\r' && (pcVar5[1] == '\n')))) {
              pcVar5 = pcVar5 + 2;
              goto LAB_0026ed6c;
            }
            break;
          }
          pcVar5 = pcVar5 + 1;
        }
      }
      else {
LAB_0026ed6c:
        *(char **)(param_1 + 8) = pcVar5;
      }
      goto LAB_0026ed70;
    }
  }
  if (bVar1 < 0x24) {
    if (bVar1 != 10) {
      if (bVar1 < 0xb) {
        if (bVar1 == 0) {
          return 7;
        }
        goto LAB_0026ebc0;
      }
      if ((bVar1 != 0xd) && (bVar1 != 0x20)) {
LAB_0026ebc0:
        if (((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a) || (bVar1 == 0x5f)) {
          *(byte **)(param_1 + 0x10) = pbVar4;
          while( true ) {
            bVar1 = **(byte **)(param_1 + 8);
            if ((bVar1 == 0) ||
               (((0x19 < (byte)((bVar1 & 0xdf) + 0xbf) && (bVar1 != 0x5f)) &&
                (9 < (byte)(bVar1 - 0x30))))) break;
            *(byte **)(param_1 + 8) = *(byte **)(param_1 + 8) + 1;
          }
          uVar3 = 4;
        }
        else {
          uVar3 = 6;
        }
        return uVar3;
      }
    }
    goto code_r0x0026eb8c;
  }
  if (bVar1 == 0x76) {
    if (((pbVar4[1] == 0x6f) && (pbVar4[2] == 0x69)) && (pbVar4[3] == 100)) {
      *(byte **)(param_1 + 8) = pbVar4 + 4;
      return 0;
    }
  }
  else {
    if (0x76 < bVar1) {
      if (bVar1 == 0x7b) {
        return 1;
      }
      if (bVar1 == 0x7d) {
        return 2;
      }
      goto LAB_0026ebc0;
    }
    if (bVar1 == 0x2f) {
      if (pbVar4[1] == 0x2f) {
        pbVar4 = pbVar4 + 2;
        while( true ) {
          *(byte **)(param_1 + 8) = pbVar4;
          pcVar5 = *(char **)(param_1 + 8);
          cVar2 = *pcVar5;
          if (cVar2 == '\0' || cVar2 == '\n') break;
          pbVar4 = (byte *)(pcVar5 + 1);
        }
        if (cVar2 == '\0') goto code_r0x0026eb8c;
        pcVar5 = pcVar5 + 1;
      }
      else {
        if (pbVar4[1] != 0x2a) goto code_r0x0026eb8c;
        pbVar4 = pbVar4 + 2;
        while( true ) {
          *(byte **)(param_1 + 8) = pbVar4;
          pcVar5 = *(char **)(param_1 + 8);
          cVar2 = *pcVar5;
          if (cVar2 == '*' || cVar2 == '\0') break;
          if (pcVar5[1] == '/') goto LAB_0026ecf0;
          pbVar4 = (byte *)(pcVar5 + 1);
        }
        if (cVar2 == '\0') goto code_r0x0026eb8c;
LAB_0026ecf0:
        pcVar5 = pcVar5 + 2;
      }
LAB_0026ecac:
      *(char **)(param_1 + 8) = pcVar5;
      goto code_r0x0026eb8c;
    }
    if (bVar1 != 0x3b) goto LAB_0026ebc0;
  }
  return 3;
}

