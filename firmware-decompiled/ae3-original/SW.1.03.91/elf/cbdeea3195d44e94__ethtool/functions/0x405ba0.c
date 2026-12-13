// 功能：功能未能确认；可见对 perror、strcmp 的调用。
// rea decompile_all
// name: FUN_00405ba0
// address: 0x405ba0
// body: available
// range: 0x405ba0-0x405efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x405bfc to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00405ba0(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  FILE *pFVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined4 local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 < 1) {
    if (iVar2 != 0) goto LAB_00405bfc;
    local_c0 = 0x2d;
    iVar2 = FUN_00402b30();
    if (iVar2 < 0) {
      perror("Cannot get RX rings");
    }
    else {
      fprintf(stdout,"%d RX rings available\n",local_b8);
    }
    iVar2 = FUN_0040930c(param_1);
    if (-1 < iVar2) goto LAB_00405c58;
    pcVar7 = "RX classification rule retrieval failed\n";
    pFVar5 = stderr;
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + 0x40);
    pcVar7 = (char *)*puVar6;
    iVar1 = strcmp(pcVar7,"rx-flow-hash");
    if (iVar1 != 0) {
      if ((iVar2 != 2) || (iVar2 = strcmp(pcVar7,"rule"), iVar2 != 0)) goto LAB_00405bfc;
      uVar4 = FUN_00402250(puVar6[1],0x7fffffff);
      iVar2 = FUN_00409228(param_1,uVar4);
      if (-1 < iVar2) goto LAB_00405c58;
      pcVar7 = "Cannot get RX classification rule\n";
      pFVar5 = stderr;
      goto LAB_00405cf0;
    }
    if (iVar2 == 4) {
      iVar2 = strcmp((char *)puVar6[2],"context");
      if (iVar2 != 0) goto LAB_00405bfc;
      iVar1 = 1;
      local_8 = FUN_00402250(puVar6[3],0xffffffff);
    }
    else {
      if (iVar2 != 2) goto LAB_00405bfc;
      iVar1 = 0;
    }
    uVar3 = FUN_00402048(*(undefined8 *)(*(long *)(param_1 + 0x40) + 8));
    if (uVar3 == 0) {
LAB_00405bfc:
                    /* WARNING: Subroutine does not return */
      FUN_00401b98();
    }
    local_c0 = 0x29;
    local_bc = uVar3 | iVar1 << 0x1d;
    iVar2 = FUN_00402b30(param_1,&local_c0);
    if (iVar2 < 0) {
      perror("Cannot get RX network flow hashing options");
      goto LAB_00405c58;
    }
    if (iVar1 != 0) {
      fprintf(stdout,"For RSS context %u:\n",local_8);
    }
    switch(uVar3 & 0xdfffffff) {
    case 1:
      pcVar7 = "TCP over IPV4 flows";
      break;
    case 2:
      pcVar7 = "UDP over IPV4 flows";
      break;
    case 3:
      pcVar7 = "SCTP over IPV4 flows";
      break;
    case 4:
    case 9:
    case 10:
      pcVar7 = "IPSEC AH/ESP over IPV4 flows";
      break;
    case 5:
      pcVar7 = "TCP over IPV6 flows";
      break;
    case 6:
      pcVar7 = "UDP over IPV6 flows";
      break;
    case 7:
      pcVar7 = "SCTP over IPV6 flows";
      break;
    case 8:
    case 0xb:
    case 0xc:
      pcVar7 = "IPSEC AH/ESP over IPV6 flows";
      break;
    default:
      goto switchD_00405ccc_default;
    }
    fputs(pcVar7,stdout);
switchD_00405ccc_default:
    if ((CONCAT44(uStack_b4,local_b8) & 0xffffffff80000000) == 0) {
      fputs(" use these fields for computing Hash flow key:\n",stdout);
      pFVar5 = stdout;
      pcVar7 = memset(&DAT_0044d51c,0,300);
      if (CONCAT44(uStack_b4,local_b8) == 0) {
        strcpy(pcVar7,"None");
      }
      else {
        if ((local_b8 >> 1 & 1) != 0) {
          strcat(pcVar7,"L2DA\n");
        }
        if ((local_b8 >> 2 & 1) != 0) {
          strcat(&DAT_0044d51c,"VLAN tag\n");
        }
        if ((local_b8 >> 3 & 1) != 0) {
          strcat(&DAT_0044d51c,"L3 proto\n");
        }
        if ((local_b8 >> 4 & 1) != 0) {
          strcat(&DAT_0044d51c,"IP SA\n");
        }
        if ((local_b8 >> 5 & 1) != 0) {
          strcat(&DAT_0044d51c,"IP DA\n");
        }
        if ((local_b8 >> 6 & 1) != 0) {
          strcat(&DAT_0044d51c,"L4 bytes 0 & 1 [TCP/UDP src port]\n");
        }
        if ((local_b8 >> 7 & 1) != 0) {
          strcat(&DAT_0044d51c,"L4 bytes 2 & 3 [TCP/UDP dst port]\n");
        }
      }
      fprintf(pFVar5,"%s\n",&DAT_0044d51c);
      goto LAB_00405c58;
    }
    pcVar7 = " - All matching flows discarded on RX\n";
    pFVar5 = stdout;
  }
LAB_00405cf0:
  fputs(pcVar7,pFVar5);
LAB_00405c58:
  return iVar2 != 0;
}

