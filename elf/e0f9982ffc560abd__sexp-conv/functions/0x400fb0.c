// 功能：功能未能确认；可见对 getopt_long、strtol 的调用。
// rea decompile_all
// name: FUN_00400fb0
// address: 0x400fb0
// body: available
// range: 0x400fb0-0x4013c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9167495789742ad60be1b7b0813e486a1124c8c76e6b7dd87078c51afbb5702
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x401048 to 0x400ed0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40115c to 0x402834 FUN_00402834 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x401164 to 0x400e50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4011a0 to 0x402834 FUN_00402834 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x413db8 in non-writable block .data.rel.ro, which contains the relocation for nettle_md5; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without a
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00400fb0(int param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_108 [24];
  undefined2 local_f0;
  undefined8 local_ee;
  undefined8 uStack_e6;
  undefined8 local_de;
  undefined4 local_d6;
  undefined2 local_d2;
  undefined1 auStack_d0 [48];
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_58;
  undefined4 uStack_54;
  
  puVar8 = (undefined1 *)0x0;
  uVar10 = 0x48;
  bVar1 = false;
  bVar2 = false;
  uVar12 = 0;
  iVar4 = 1;
LAB_00401008:
  while( true ) {
    while( true ) {
      local_a0 = 0;
      iVar3 = getopt_long(param_1,param_2,"Vs:w:",&PTR_DAT_00402a30,&local_a0);
      pcVar5 = optarg;
      if (iVar3 != 0x77) break;
      uVar10 = strtol(optarg,(char **)&local_58,0);
      if (((*optarg == '\0') || (*(char *)CONCAT44(uStack_54,local_58) != '\0')) ||
         ((int)uVar10 < 0)) {
        pcVar7 = "sexp-conv: Invalid width `%s\'.\n";
        pcVar5 = optarg;
        goto LAB_004011a0;
      }
      uVar10 = uVar10 & 0xffffffff;
    }
    if (iVar3 < 0x78) break;
    if (iVar3 == 0x12d) {
      if (optarg == (char *)0x0) {
        puVar8 = nettle_sha1;
      }
      else {
        lVar9 = 0;
        do {
          puVar8 = (&PTR_nettle_md5_00402b50)[lVar9];
          if ((undefined8 *)puVar8 == (undefined8 *)0x0) {
            pcVar7 = "sexp_conv: Unknown hash algorithm `%s\'\n";
            goto LAB_004011a0;
          }
          lVar9 = lVar9 + 1;
          iVar4 = strcmp(pcVar5,*(char **)puVar8);
        } while (iVar4 != 0);
      }
LAB_004011ec:
      iVar4 = 0;
    }
    else if (iVar3 < 0x12e) {
      if (iVar3 != 300) goto LAB_00401048;
      bVar2 = true;
    }
    else {
      if (iVar3 != 0x12e) {
        if (iVar3 == 0x12f) {
          printf(
                "Usage: sexp-conv [OPTION...]\n  Conversion:     sexp-conv [OPTION...] <INPUT-SEXP\n  Fingerprinting: sexp-conv --hash=HASH <INPUT-SEXP\n\nReads an s-expression on stdin, and outputs the same\nsexp on stdout, possibly with a different syntax.\n\n       --hash[=ALGORITHM]   Outputs only the hash of the expression.\n                            Available hash algorithms:\n                            "
                );
          for (lVar9 = 0; puVar11 = (undefined8 *)(&PTR_nettle_md5_00402b50)[lVar9],
              puVar11 != (undefined8 *)0x0; lVar9 = lVar9 + 1) {
            if (lVar9 != 0) {
              printf(", ");
            }
            printf("%s",*puVar11);
          }
          pcVar5 = 
          " (default is sha1).\n   -s, --syntax=SYNTAX      The syntax used for the output. Available\n                            variants: advanced, hex, transport, canonical\n       --once               Process only the first s-expression.\n   -w, --width=WIDTH        Linewidth for base64 encoded data.\n                            Zero means no limit.\n       --lock               Lock output file.\n       --raw-hash           Alias for --hash, for compatibility\n                            with lsh-1.x.\n\nReport bugs to nettle-bugs@lists.lysator.liu.se."
          ;
LAB_00401130:
          puts(pcVar5);
          iVar4 = 0;
LAB_00401164:
                    /* WARNING: Subroutine does not return */
          exit(iVar4);
        }
        goto LAB_00401048;
      }
      bVar1 = true;
    }
  }
  if (iVar3 == 0x3f) {
    iVar4 = 1;
    goto LAB_00401164;
  }
  if (iVar3 < 0x40) {
    if (iVar3 == -1) {
      if (param_1 == optind) {
        FUN_00401878(auStack_d0,stdin);
        FUN_00402638(auStack_108,auStack_d0,1);
        FUN_004025e8(&local_58);
        FUN_00401fb4(&local_a0,stdout,uVar10,uVar12);
        if (bVar1) {
          local_de = 0;
          local_d6 = 0;
          local_d2 = 0;
          local_ee = 0;
          uStack_e6 = 0;
          local_f0 = 1;
          iVar3 = fcntl(1,7,&local_f0);
          if (iVar3 == -1) {
            piVar6 = __errno_location();
            pcVar5 = strerror(*piVar6);
            pcVar7 = "Locking output file failed: %s\n";
            goto LAB_004011a0;
          }
        }
        if ((undefined8 *)puVar8 != (undefined8 *)0x0) {
          uVar12 = FUN_0040293c(*(undefined4 *)((long)puVar8 + 8));
          FUN_00401fd0(&local_a0,puVar8,uVar12);
        }
        FUN_00401884(auStack_d0);
        FUN_0040264c(auStack_108,&local_58);
        if (local_58 != 5) goto LAB_00401320;
        if (!bVar2) {
          return 0;
        }
        pcVar5 = "sexp-conv: No input expression.\n";
      }
      else {
        pcVar5 = "sexp-conv: Command line takes no arguments, only options.\n";
      }
LAB_0040115c:
                    /* WARNING: Subroutine does not return */
      FUN_00402834(pcVar5);
    }
LAB_00401048:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar3 == 0x56) {
    pcVar5 = "sexp-conv (nettle 3.4.1)";
    goto LAB_00401130;
  }
  if (iVar3 != 0x73) goto LAB_00401048;
  if ((undefined8 *)puVar8 != (undefined8 *)0x0) {
    FUN_004028b8("sexp-conv: Combining --hash and -s usually makes no sense.\n");
  }
  pcVar5 = optarg;
  iVar4 = strcmp(optarg,"advanced");
  if (iVar4 != 0) {
    iVar4 = strcmp(pcVar5,"transport");
    if (iVar4 == 0) {
      iVar4 = 2;
      goto LAB_00401008;
    }
    iVar4 = strcmp(pcVar5,"canonical");
    if (iVar4 == 0) goto LAB_004011ec;
    iVar4 = strcmp(pcVar5,"hex");
    if (iVar4 != 0) {
      pcVar5 = "Available syntax variants: advanced, transport, canonical\n";
      goto LAB_0040115c;
    }
    uVar12 = 1;
  }
  iVar4 = 1;
  goto LAB_00401008;
LAB_00401320:
  FUN_004014c4(auStack_108,&local_58,&local_a0,iVar4,0);
  if ((undefined8 *)puVar8 == (undefined8 *)0x0) {
    if (iVar4 != 0) goto LAB_00401344;
  }
  else {
    FUN_0040251c(&local_a0);
LAB_00401344:
    FUN_00401fe0(&local_a0,0);
  }
  FUN_0040264c(auStack_108,&local_58);
  if ((bVar2) || (local_58 == 5)) {
    FUN_00402610(&local_58);
    iVar4 = fflush((FILE *)CONCAT44(uStack_9c,local_a0));
    if (-1 < iVar4) {
      return 0;
    }
    piVar6 = __errno_location();
    pcVar5 = strerror(*piVar6);
    pcVar7 = "Final fflush failed: %s.\n";
LAB_004011a0:
                    /* WARNING: Subroutine does not return */
    FUN_00402834(pcVar7,pcVar5);
  }
  goto LAB_00401320;
}

