// 功能：功能未能确认；可见对 __errno_location、perror 的调用。
// rea decompile_all
// name: FUN_00402d28
// address: 0x402d28
// body: available
// range: 0x402d28-0x403417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x402d48 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402d28(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  FILE *pFVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  byte local_c [12];
  
  if (*(int *)(param_1 + 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  fprintf(stdout,"Settings for %s:\n",(char *)*param_1);
  pcVar5 = (char *)FUN_00402b44(param_1);
  if ((pcVar5 == (char *)0x0) && (pcVar5 = (char *)FUN_00402c64(param_1), pcVar5 == (char *)0x0)) {
    piVar8 = __errno_location();
    if (*piVar8 != 0x5f) {
      perror("Cannot get device settings");
    }
    bVar3 = true;
    goto LAB_004030c8;
  }
  fputs("\tSupported ports: [ ",stdout);
  if ((*(uint *)(pcVar5 + 0x34) >> 7 & 1) != 0) {
    fputs("TP ",stdout);
  }
  if ((*(uint *)(pcVar5 + 0x34) >> 8 & 1) != 0) {
    fputs("AUI ",stdout);
  }
  if ((*(uint *)(pcVar5 + 0x34) >> 0xb & 1) != 0) {
    fputs("BNC ",stdout);
  }
  if ((*(uint *)(pcVar5 + 0x34) >> 9 & 1) != 0) {
    fputs("MII ",stdout);
  }
  if ((*(uint *)(pcVar5 + 0x34) >> 10 & 1) != 0) {
    fputs("FIBRE ",stdout);
  }
  if ((*(uint *)(pcVar5 + 0x34) >> 0x10 & 1) != 0) {
    fputs("Backplane ",stdout);
  }
  fputs("]\n",stdout);
  FUN_00402538("Supported","Supports",pcVar5 + 0x34,0);
  FUN_00402538("Advertised","Advertised",pcVar5 + 0x230,0);
  lVar6 = 0;
  do {
    if (*(int *)(pcVar5 + 0x42c + lVar6 * 4) != 0) {
      FUN_00402538("Link partner advertised","Link partner advertised",pcVar5 + 0x42c,0);
      break;
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x7f);
  fputs("\tSpeed: ",stdout);
  uVar9 = *(uint *)(pcVar5 + 8);
  if ((uVar9 == 0 || uVar9 == 0xffff) || (uVar9 == 0xffffffff)) {
    fputs("Unknown!\n",stdout);
  }
  else {
    fprintf(stdout,"%uMb/s\n",uVar9);
  }
  fputs("\tDuplex: ",stdout);
  bVar2 = pcVar5[0xc];
  if (bVar2 == 0) {
    pcVar7 = "Half\n";
LAB_00402f1c:
    fputs(pcVar7,stdout);
  }
  else {
    if (bVar2 == 1) {
      pcVar7 = "Full\n";
      goto LAB_00402f1c;
    }
    fprintf(stdout,"Unknown! (%i)\n",(uint)bVar2);
  }
  fputs("\tPort: ",stdout);
  bVar2 = pcVar5[0xd];
  if (bVar2 == 3) {
    pcVar7 = "FIBRE\n";
LAB_00402fa8:
    fputs(pcVar7,stdout);
  }
  else {
    uVar9 = (uint)bVar2;
    if (bVar2 < 4) {
      if (uVar9 == 1) {
        pcVar7 = "AUI\n";
      }
      else if (uVar9 < 2) {
        pcVar7 = "Twisted Pair\n";
      }
      else {
        pcVar7 = "MII\n";
      }
      goto LAB_00402fa8;
    }
    if (bVar2 == 5) {
      pcVar7 = "Direct Attach Copper\n";
      goto LAB_00402fa8;
    }
    if (bVar2 < 5) {
      pcVar7 = "BNC\n";
      goto LAB_00402fa8;
    }
    if (bVar2 == 0xef) {
      pcVar7 = "None\n";
      goto LAB_00402fa8;
    }
    if (bVar2 == 0xff) {
      pcVar7 = "Other\n";
      goto LAB_00402fa8;
    }
    fprintf(stdout,"Unknown! (%i)\n",uVar9);
  }
  fprintf(stdout,"\tPHYAD: %d\n",(uint)(byte)pcVar5[0xe]);
  fputs("\tTransceiver: ",stdout);
  if (*pcVar5 == '\0') {
    pcVar7 = "internal\n";
  }
  else if (*pcVar5 == '\x01') {
    pcVar7 = "external\n";
  }
  else {
    pcVar7 = "Unknown!\n";
  }
  fputs(pcVar7,stdout);
  pcVar7 = "on";
  if (pcVar5[0xf] == '\0') {
    pcVar7 = "off";
  }
  fprintf(stdout,"\tAuto-negotiation: %s\n",pcVar7);
  if (pcVar5[0xd] == '\0') {
    fputs("\tMDI-X: ",stdout);
    if (pcVar5[0x12] == '\x01') {
      pcVar7 = "off (forced)\n";
    }
    else {
      if (pcVar5[0x12] != '\x02') {
        if (pcVar5[0x11] == '\x01') {
          pcVar7 = "off";
        }
        else if (pcVar5[0x11] == '\x02') {
          pcVar7 = "on";
        }
        else {
          pcVar7 = "Unknown";
        }
        fputs(pcVar7,stdout);
        if (pcVar5[0x12] == '\x03') {
          fputs(" (auto)",stdout);
        }
        fputc(10,stdout);
        goto LAB_004030c0;
      }
      pcVar7 = "on (forced)\n";
    }
    fputs(pcVar7,stdout);
  }
LAB_004030c0:
  free(pcVar5);
  bVar3 = false;
LAB_004030c8:
  local_18 = 5;
  iVar4 = FUN_00402b30(param_1,&local_18);
  if (iVar4 == 0) {
    _DAT_0044d50c = 0;
    DAT_0044d514 = 0;
    pFVar10 = stdout;
    if (local_14 == 0) {
      _DAT_0044d50c = 100;
    }
    else {
      FUN_00401d3c();
    }
    fprintf(pFVar10,"\tSupports Wake-on: %s\n",&DAT_0044d50c);
    _DAT_0044d50c = 0;
    DAT_0044d514 = 0;
    pFVar10 = stdout;
    if (local_10 == 0) {
      _DAT_0044d50c = 100;
    }
    else {
      FUN_00401d3c();
    }
    fprintf(pFVar10,"\tWake-on: %s\n",&DAT_0044d50c);
    if ((local_14 >> 6 & 1) != 0) {
      fputs("        SecureOn password: ",stdout);
      bVar3 = false;
      lVar6 = 0;
      do {
        pcVar5 = "";
        if (bVar3) {
          pcVar5 = ":";
        }
        lVar1 = lVar6 + 1;
        fprintf(stdout,"%s%02x",pcVar5,(uint)local_c[lVar6]);
        bVar3 = true;
        lVar6 = lVar1;
      } while (lVar1 != 6);
      fputc(10,stdout);
    }
    bVar3 = false;
  }
  else {
    piVar8 = __errno_location();
    if (*piVar8 != 0x5f) {
      perror("Cannot get wake-on-lan settings");
    }
  }
  local_20 = 7;
  iVar4 = FUN_00402b30(param_1,&local_20);
  if (iVar4 == 0) {
    fprintf(stdout,"\tCurrent message level: 0x%08x (%d)\n\t\t\t       ",local_1c,local_1c);
    pcVar5 = "";
    ppuVar11 = (undefined **)&DAT_0041a248;
    uVar9 = local_1c;
    do {
      if ((uVar9 & *(uint *)ppuVar11) != 0) {
        printf("%s%s",pcVar5,ppuVar11[-1]);
        pcVar5 = " ";
        uVar9 = uVar9 & (*(uint *)ppuVar11 ^ 0xffffffff);
      }
      ppuVar11 = ppuVar11 + 2;
    } while (ppuVar11 != &PTR_s_software_transmit__SOF_TIMESTAMP_0041a338);
    if (uVar9 != 0) {
      printf("%s%#x",pcVar5,uVar9);
    }
    bVar3 = false;
    fputc(10,stdout);
  }
  else {
    piVar8 = __errno_location();
    if (*piVar8 != 0x5f) {
      perror("Cannot get message level");
    }
  }
  local_20 = 10;
  iVar4 = FUN_00402b30(param_1,&local_20);
  if (iVar4 == 0) {
    pcVar5 = "no";
    if (local_1c != 0) {
      pcVar5 = "yes";
    }
    uVar12 = 0;
    fprintf(stdout,"\tLink detected: %s\n",pcVar5);
  }
  else {
    piVar8 = __errno_location();
    if (*piVar8 != 0x5f) {
      perror("Cannot get link status");
    }
    uVar12 = 0;
    if (bVar3) {
      uVar12 = 0x4b;
      fputs("No data available\n",stdout);
    }
  }
  return uVar12;
}

