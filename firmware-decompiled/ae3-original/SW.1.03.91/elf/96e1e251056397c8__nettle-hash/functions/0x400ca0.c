// 功能：功能未能确认；可见对 getopt_long、nettle_lookup_hash 的调用。
// rea decompile_all
// name: FUN_00400ca0
// address: 0x400ca0
// body: available
// range: 0x400ca0-0x400f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59af24f7eb3a769b1264ddaefcdc85b62a6bc175c474c3b48b9941de34684374
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400d84 to 0x400bb0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400ca0(ulong param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  undefined *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined **ppuVar15;
  undefined8 uVar16;
  undefined **__stream;
  
  param_1 = param_1 & 0xffffffff;
  pcVar14 = "Va:l:";
  ppuVar15 = &PTR_DAT_00401448;
  uVar16 = 0;
  pcVar9 = (char *)0x0;
  pcVar13 = (char *)0x0;
  __stream = &PTR_fputs_00412000;
LAB_00400ce4:
  do {
    iVar2 = getopt_long(param_1 & 0xffffffff,param_2,pcVar14,ppuVar15,0);
    if (iVar2 == -1) {
      if (pcVar13 == (char *)0x0) {
        iVar2 = FUN_0040125c(
                            "Algorithm argument (-a option) is mandatory.\nSee nettle-hash --help for further information.\n"
                            );
        goto LAB_00400d14;
      }
      pcVar14 = (char *)nettle_lookup_hash(pcVar13);
      if (pcVar14 == (char *)0x0) {
        pcVar5 = 
        "Hash algorithm `%s\' not supported or .\nUse nettle-hash --list to list available algorithms.\n"
        ;
        pcVar9 = pcVar13;
      }
      else {
        pcVar13 = (char *)(ulong)*(uint *)(pcVar14 + 0xc);
        if ((uint)pcVar9 != 0) {
          if (*(uint *)(pcVar14 + 0xc) < (uint)pcVar9) {
            FUN_0040125c("Length argument %d too large for selected algorithm.\n",pcVar9);
          }
          pcVar13 = pcVar9;
        }
        iVar2 = (int)param_1 - optind;
        if ((int)param_1 == optind) {
LAB_00400efc:
          FUN_00401120(pcVar14,pcVar13,uVar16,stdin);
        }
        else {
          lVar11 = (long)optind;
          lVar6 = param_2 + lVar11 * 8;
          __stream = (undefined **)0x401000;
          param_1 = 0;
          while ((int)param_1 < iVar2) {
            ppuVar15 = (undefined **)(param_2 + (param_1 + lVar11) * 8);
            __stream = (undefined **)fopen64(*(char **)(lVar6 + param_1 * 8),"rb");
            if ((FILE *)__stream == (FILE *)0x0) {
              piVar8 = __errno_location();
              puVar12 = *ppuVar15;
              pcVar9 = strerror(*piVar8);
              pcVar5 = "Cannot open `%s\': %s\n";
LAB_00400ef8:
              FUN_0040125c(pcVar5,puVar12,pcVar9);
              goto LAB_00400efc;
            }
            lVar1 = param_1 * 8;
            param_1 = param_1 + 1;
            printf("%s: ",*(undefined8 *)(lVar6 + lVar1));
            iVar4 = FUN_00401120(pcVar14,pcVar13,uVar16,__stream);
            if (iVar4 == 0) {
              piVar8 = __errno_location();
              puVar12 = *ppuVar15;
              pcVar9 = strerror(*piVar8);
              pcVar5 = "Reading `%s\' failed: %s\n";
              goto LAB_00400ef8;
            }
            fclose((FILE *)__stream);
          }
        }
        iVar2 = fflush(stdout);
        if (iVar2 == 0) {
          return 0;
        }
        piVar8 = __errno_location();
        pcVar9 = strerror(*piVar8);
        pcVar5 = "Write failed: %s\n";
      }
LAB_00400ddc:
      uVar10 = FUN_0040125c(pcVar5,pcVar9);
    }
    else {
LAB_00400d14:
      if (iVar2 != 0x6c) {
        if (iVar2 < 0x6d) {
          if (iVar2 == 0x56) {
            puts("nettle-hash (nettle 3.4.1)");
            return 0;
          }
          if (iVar2 != 0x61) {
            if (iVar2 == 0x3f) {
              fputs("Usage: nettle-hash -a ALGORITHM [OPTIONS] [FILE ...]\nOptions:\n  --help              Show this help.\n  -V, --version       Show version information.\n  --list              List supported hash algorithms.\n  -a, --algorithm=ALG Hash algorithm to use.\n  -l, --length=LENGTH Desired digest length (octets)\n  --raw               Raw binary output.\n"
                    ,stderr);
              return 1;
            }
LAB_00400d84:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pcVar13 = *(char **)((long)__stream + 0xd8);
        }
        else {
          if (iVar2 != 0x301) {
            if (iVar2 == 0x302) {
              uVar10 = 0;
              iVar2 = printf("%10s digestsize (internal block size, context size), in units of octets\n"
                             ,"name");
              while( true ) {
                lVar6 = nettle_get_hashes(iVar2);
                puVar7 = *(undefined8 **)(lVar6 + uVar10 * 8);
                if (puVar7 == (undefined8 *)0x0) break;
                uVar10 = (ulong)((int)uVar10 + 1);
                iVar2 = printf("%10s %d (%d, %d)\n",(char *)*puVar7,*(int *)((long)puVar7 + 0xc),
                               *(int *)(puVar7 + 2),*(int *)(puVar7 + 1));
              }
            }
            else {
              if (iVar2 != 0x300) goto LAB_00400d84;
              fputs("Usage: nettle-hash -a ALGORITHM [OPTIONS] [FILE ...]\nOptions:\n  --help              Show this help.\n  -V, --version       Show version information.\n  --list              List supported hash algorithms.\n  -a, --algorithm=ALG Hash algorithm to use.\n  -l, --length=LENGTH Desired digest length (octets)\n  --raw               Raw binary output.\n"
                    ,stdout);
            }
            return 0;
          }
          uVar16 = 1;
        }
        goto LAB_00400ce4;
      }
      pcVar9 = *(char **)((long)__stream + 0xd8);
      uVar3 = atoi(pcVar9);
      uVar10 = (ulong)uVar3;
      if ((int)uVar3 < 1) {
        pcVar5 = "Invalid length argument: `%s\'\n";
        goto LAB_00400ddc;
      }
    }
    pcVar9 = (char *)(uVar10 & 0xffffffff);
  } while( true );
}

