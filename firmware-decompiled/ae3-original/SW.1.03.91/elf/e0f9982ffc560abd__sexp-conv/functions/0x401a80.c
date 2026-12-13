// 功能：功能未能确认；可见对 nettle_buffer_reset、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00401a80
// address: 0x401a80
// body: available
// range: 0x401a80-0x401f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9167495789742ad60be1b7b0813e486a1124c8c76e6b7dd87078c51afbb5702
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x401bd4 to 0x401884 FUN_00401884 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x401c48 to 0x400f80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401c78 to 0x402834 FUN_00402834 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401a80(long param_1,int param_2,long param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  char *__function;
  
  do {
    iVar5 = *(int *)(param_1 + 8);
    while( true ) {
      if (iVar5 == 1) {
        uVar6 = 5;
        goto LAB_00401ad0;
      }
      if (iVar5 == 0) break;
      if (iVar5 == 2) {
        *(undefined4 *)(param_1 + 0x2c) = 9;
        goto LAB_00401ac0;
      }
    }
    bVar1 = *(byte *)(param_1 + 0xc);
    if (bVar1 == 0x29) {
      uVar6 = 4;
      goto LAB_00401b70;
    }
    uVar4 = (uint)bVar1;
    if (0x29 < bVar1) {
      if (uVar4 == 0x3b) {
        if (param_2 == 0) {
          pcVar7 = "Comment encountered in canonical mode.\n";
          goto LAB_00401c78;
        }
        nettle_buffer_reset(param_3);
        if (*(int *)(param_1 + 8) == 0) {
          if (*(char *)(param_1 + 0xc) == ';') goto LAB_00401e10;
          pcVar7 = "input->c == \';\'";
          __function = "sexp_get_comment";
          uVar4 = 0x15e;
        }
        else {
          __function = "sexp_get_comment";
          uVar4 = 0x15d;
LAB_00401dcc:
          pcVar7 = "input->ctype == SEXP_NORMAL_CHAR";
        }
        goto LAB_00401c48;
      }
      if (uVar4 < 0x3c) {
        if (9 < uVar4 - 0x30) goto LAB_00401b10;
        nettle_buffer_reset(param_3);
        *(undefined4 *)(param_1 + 0x2c) = 0;
        uVar4 = *(byte *)(param_1 + 0xc) - 0x30;
        if (uVar4 == 0) {
          FUN_0040193c(param_1);
          goto LAB_00401bb0;
        }
        if (uVar4 < 10) break;
        pcVar7 = "length < 10";
        __function = "sexp_get_string_length";
        uVar4 = 0x113;
        goto LAB_00401c48;
      }
      if (uVar4 == 0x5d) {
        uVar6 = 7;
      }
      else {
        if (uVar4 == 0x7b) {
          if (param_2 == 0) {
            pcVar7 = "Unexpected transport data in canonical mode.\n";
            goto LAB_00401c78;
          }
          FUN_00401788(param_1,nettle_base64,0x7d);
          FUN_00401884(param_1);
          uVar6 = 8;
          goto LAB_00401ad0;
        }
        if (uVar4 != 0x5b) goto LAB_00401b10;
        uVar6 = 6;
      }
LAB_00401b70:
      *(undefined4 *)(param_1 + 0x2c) = uVar6;
      goto LAB_00401bc0;
    }
    if (bVar1 != 0xd) {
      if (bVar1 < 0xe) {
        if (1 < uVar4 - 9) {
LAB_00401b10:
          if (param_2 != 1) goto LAB_00401c70;
          nettle_buffer_reset(param_3);
          bVar1 = *(byte *)(param_1 + 0xc);
          *(undefined4 *)(param_1 + 0x2c) = 0;
          if (bVar1 == 0x23) {
            puVar8 = nettle_base16;
          }
          else {
            if (bVar1 != 0x7c) {
              if (bVar1 == 0x22) goto LAB_00401b40;
              if (*(long *)(param_1 + 0x10) != 0) {
                pcVar7 = "!input->coding";
                __function = "sexp_get_token_string";
                uVar4 = 0xc1;
                goto LAB_00401c48;
              }
              if (*(int *)(param_1 + 8) != 0) {
                __function = "sexp_get_token_string";
                uVar4 = 0xc2;
                goto LAB_00401dcc;
              }
              if ((-1 < (char)bVar1) && ((&DAT_0040355b)[(int)(uint)bVar1] != '\0'))
              goto LAB_00401efc;
              pcVar7 = "Invalid token.\n";
              goto LAB_00401c78;
            }
            puVar8 = nettle_base64;
          }
          FUN_00401788(param_1,puVar8);
          goto LAB_00401e50;
        }
      }
      else if (bVar1 != 0x20) {
        if (bVar1 == 0x28) {
          uVar6 = 3;
          goto LAB_00401b70;
        }
        goto LAB_00401b10;
      }
    }
    if (param_2 == 0) goto code_r0x00401d84;
    FUN_00401884(param_1);
  } while( true );
  while( true ) {
    FUN_0040193c(param_1);
    uVar3 = *(byte *)(param_1 + 0xc) - 0x30;
    if (9 < (uVar3 & 0xff)) break;
    uVar4 = uVar3 + uVar4 * 10;
  }
LAB_00401bb0:
  cVar2 = *(char *)(param_1 + 0xc);
  if (cVar2 == ':') {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      FUN_0040193c(param_1);
      FUN_004017e8(param_1,param_3);
    }
    goto LAB_00401bc0;
  }
  if (param_2 != 1) {
LAB_00401c70:
    pcVar7 = "Encountered advanced string in canonical mode.\n";
LAB_00401c78:
                    /* WARNING: Subroutine does not return */
    FUN_00402834(pcVar7);
  }
  if (cVar2 == '#') {
    puVar8 = nettle_base16;
  }
  else {
    if (cVar2 != '|') {
      if (cVar2 == '\"') {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          iVar5 = FUN_00401974(param_1);
          if (iVar5 == 0) {
            pcVar7 = "Unexpected end of string.\n";
            goto LAB_00401c78;
          }
          FUN_004017e8(param_1,param_3);
        }
        iVar5 = FUN_00401974(param_1);
        if (iVar5 == 0) goto LAB_00401bc0;
        pcVar7 = "Quoted string longer than expected.\n";
      }
      else {
        pcVar7 = "Invalid string.\n";
      }
      goto LAB_00401c78;
    }
    puVar8 = nettle_base64;
  }
  FUN_00401788(param_1,puVar8);
  for (; uVar4 != 0; uVar4 = uVar4 - 1) {
    FUN_0040193c(param_1);
    FUN_004017e8(param_1,param_3);
  }
  FUN_00401884();
  if (*(int *)(param_1 + 8) != 2) {
    pcVar7 = "Coded string too long.\n";
    goto LAB_00401c78;
  }
  goto LAB_00401ac0;
LAB_00401b40:
  while (iVar5 = FUN_00401974(param_1), iVar5 != 0) {
    FUN_004017e8(param_1,param_3);
  }
  goto LAB_00401bc0;
LAB_00401efc:
  FUN_004017e8(param_1,param_3);
  FUN_00401884(param_1);
  if (*(int *)(param_1 + 8) != 0) {
LAB_00401f28:
    if (*(long *)(param_3 + 0x20) != 0) {
      return;
    }
    pcVar7 = "string->size";
    __function = "sexp_get_token_string";
    uVar4 = 0xce;
LAB_00401c48:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar7,"input.c",uVar4,__function);
  }
  if (((char)*(byte *)(param_1 + 0xc) < '\0') ||
     ((&DAT_0040355b)[(int)(uint)*(byte *)(param_1 + 0xc)] == '\0')) goto LAB_00401f28;
  goto LAB_00401efc;
code_r0x00401d84:
  pcVar7 = "Whitespace encountered in canonical mode.\n";
  goto LAB_00401c78;
  while (*(char *)(param_1 + 0xc) != '\n') {
LAB_00401e10:
    FUN_004017e8(param_1,param_3);
    FUN_004016c0(param_1);
    if (*(int *)(param_1 + 8) != 0) break;
  }
  uVar6 = 2;
LAB_00401ad0:
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  return;
  while (iVar5 != 2) {
LAB_00401e50:
    FUN_00401884(param_1);
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 == 1) {
      pcVar7 = "Unexpected end of file in coded string.\n";
      goto LAB_00401c78;
    }
    if (iVar5 == 0) {
      FUN_004017e8(param_1,param_3);
      goto LAB_00401e50;
    }
  }
LAB_00401ac0:
  FUN_00401724(param_1);
LAB_00401bc0:
  FUN_00401884(param_1);
  return;
}

