// 功能：功能未能确认；可见调用方 QSGShaderSourceBuilder::removeVersion。
// rea decompile_all
// name: FUN_002759b8
// address: 0x2759b8
// body: available
// range: 0x2759b8-0x275c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002759b8(long param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  
code_r0x002759b8:
  do {
    pbVar3 = *(byte **)(param_1 + 8);
    if (*pbVar3 == 0) {
      return '\0';
    }
    *(byte **)(param_1 + 8) = pbVar3 + 1;
    bVar1 = *pbVar3;
    if (bVar1 == 0x2a) {
      return (pbVar3[1] != 0x2f) + '\v';
    }
    if (bVar1 < 0x2b) {
      if (bVar1 == 0xd) {
        if (pbVar3[1] == 10) {
          return '\f';
        }
      }
      else {
        if (bVar1 < 0xe) {
          if (bVar1 == 0) {
            return '\x0e';
          }
          if (bVar1 == 10) {
            return '\f';
          }
          goto LAB_002759f4;
        }
        if (bVar1 == 0x20) goto code_r0x002759b8;
        if (bVar1 != 0x23) goto LAB_002759f4;
      }
      if (pbVar3[1] == 0x76) {
        if ((((pbVar3[2] == 0x65) && (pbVar3[3] == 0x72)) && (pbVar3[4] == 0x73)) &&
           (((pbVar3[5] == 0x69 && (pbVar3[6] == 0x6f)) && (pbVar3[7] == 0x6e)))) {
          return '\a';
        }
      }
      else if ((((((pbVar3[1] == 0x65) && (pbVar3[2] == 0x78)) && (pbVar3[3] == 0x74)) &&
                ((pbVar3[4] == 0x65 && (pbVar3[5] == 0x6e)))) && (pbVar3[6] == 0x73)) &&
              (((pbVar3[7] == 0x69 && (pbVar3[8] == 0x6f)) && (pbVar3[9] == 0x6e)))) {
        return '\b';
      }
LAB_00275bac:
      cVar2 = **(char **)(param_1 + 8);
      if (cVar2 != '\0') {
        pcVar4 = *(char **)(param_1 + 8) + 1;
        if (cVar2 == '\n') {
          *(char **)(param_1 + 8) = pcVar4;
          goto code_r0x002759b8;
        }
        if (cVar2 == '\\') {
          while( true ) {
            *(char **)(param_1 + 8) = pcVar4;
            pcVar4 = *(char **)(param_1 + 8);
            cVar2 = *pcVar4;
            if (cVar2 == '\0') break;
            if (cVar2 != ' ' && cVar2 != '\t') {
              if ((cVar2 == '\n') || ((cVar2 == '\r' && (pcVar4[1] == '\n')))) {
                pcVar4 = pcVar4 + 2;
                goto LAB_00275c84;
              }
              break;
            }
            pcVar4 = pcVar4 + 1;
          }
        }
        else {
LAB_00275c84:
          *(char **)(param_1 + 8) = pcVar4;
        }
        goto LAB_00275bac;
      }
      goto code_r0x002759b8;
    }
    if (bVar1 == 0x76) {
      if (((pbVar3[1] == 0x6f) && (pbVar3[2] == 0x69)) && (pbVar3[3] == 100)) {
        *(byte **)(param_1 + 8) = pbVar3 + 4;
        return '\x01';
      }
LAB_002759f4:
      if ((0x19 < (byte)((bVar1 & 0xdf) + 0xbf)) && (bVar1 != 0x5f)) {
        return '\r';
      }
      *(byte **)(param_1 + 0x10) = pbVar3;
      while( true ) {
        bVar1 = **(byte **)(param_1 + 8);
        if ((bVar1 == 0) ||
           (((0x19 < (byte)((bVar1 & 0xdf) + 0xbf) && (bVar1 != 0x5f)) && (9 < (byte)(bVar1 - 0x30))
            ))) break;
        *(byte **)(param_1 + 8) = *(byte **)(param_1 + 8) + 1;
      }
      return '\x05';
    }
    if (0x76 < bVar1) {
      if (bVar1 == 0x7b) {
        return '\x02';
      }
      if (bVar1 == 0x7d) {
        return '\x03';
      }
      goto LAB_002759f4;
    }
    if (bVar1 != 0x2f) {
      if (bVar1 == 0x3b) {
        return '\x04';
      }
      goto LAB_002759f4;
    }
    if (pbVar3[1] == 0x2f) {
      return '\t';
    }
    if (pbVar3[1] == 0x2a) {
      return '\n';
    }
  } while( true );
}

