// 功能：功能未能确认；可见对 xmalloc、reset_internal_getopt 的调用。
// rea decompile_all
// name: ulimit_builtin
// address: 0x46fde0
// body: available
// range: 0x46fde0-0x47031f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined4 ulimit_builtin(undefined8 param_1)

{
  __rlimit_resource_t __resource;
  char cVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  long lVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  int *piVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined *puVar23;
  ulong local_20;
  ulong local_18;
  rlimit64 local_10;
  
  if ((char)DAT_004b29e0 == '\0') {
    DAT_004b29e0 = 0x5361;
    DAT_004b29e2 = 0x48;
    puVar12 = &DAT_004b29e3;
    piVar13 = &DAT_00493c30;
    while( true ) {
      if (*piVar13 < 1) break;
      *puVar12 = (char)*piVar13;
      puVar12[1] = 0x3b;
      puVar12 = puVar12 + 2;
      piVar13 = piVar13 + 8;
    }
    *puVar12 = 0;
  }
  if (DAT_004b2a08 == 0) {
    DAT_004b2a08 = 0x10;
    DAT_004b2a10 = (undefined4 *)xmalloc(0x100);
  }
  iVar11 = 0;
  uVar9 = 0;
  DAT_004b2a18 = 0;
  reset_internal_getopt();
LAB_0046fe78:
  do {
    iVar8 = internal_getopt(param_1,&DAT_004b29e0);
    lVar15 = loptend;
    puVar7 = DAT_004b2a10;
    if (iVar8 == -1) break;
    if (iVar8 != 0x48) {
      if (iVar8 < 0x49) {
        if (iVar8 == -99) {
          builtin_help();
          return 0x102;
        }
        if (iVar8 == 0x3f) {
          builtin_usage();
          return 0x102;
        }
      }
      else {
        if (iVar8 == 0x53) {
          uVar9 = uVar9 | 2;
          goto LAB_0046fe78;
        }
        if (iVar8 == 0x61) {
          iVar11 = iVar11 + 1;
          goto LAB_0046fe78;
        }
      }
      if ((int)DAT_004b2a08 <= (int)DAT_004b2a18) {
        uVar2 = DAT_004b2a08 << 1;
        uVar4 = DAT_004b2a08 & 0x7fffffff;
        DAT_004b2a08 = uVar2;
        DAT_004b2a10 = (undefined4 *)
                       xrealloc(DAT_004b2a10,
                                -(ulong)(uVar4 >> 0x1e) & 0xfffffff000000000 | (ulong)uVar2 << 4);
      }
      uVar19 = list_optarg;
      puVar7 = DAT_004b2a10;
      uVar22 = -(ulong)(DAT_004b2a18 >> 0x1f) & 0xfffffff000000000 | (ulong)DAT_004b2a18 << 4;
      DAT_004b2a18 = DAT_004b2a18 + 1;
      *(int *)((long)DAT_004b2a10 + uVar22) = iVar8;
      *(undefined8 *)((long)puVar7 + uVar22 + 8) = uVar19;
      goto LAB_0046fe78;
    }
    uVar9 = uVar9 | 1;
  } while( true );
  if (iVar11 == 0) {
    if (DAT_004b2a18 == 0) {
      *DAT_004b2a10 = 0x66;
      if (lVar15 == 0) {
        uVar19 = 0;
      }
      else {
        uVar19 = **(undefined8 **)(lVar15 + 8);
      }
      *(undefined8 *)(puVar7 + 2) = uVar19;
      DAT_004b2a18 = 1;
    }
    for (lVar15 = 0; (int)lVar15 < (int)DAT_004b2a18; lVar15 = lVar15 + 1) {
      piVar13 = &DAT_00493c30;
      do {
        iVar11 = *piVar13;
        if (iVar11 < 1) {
          builtin_error("`%c\': bad command");
          return 0x102;
        }
        piVar13 = piVar13 + 8;
      } while (puVar7[lVar15 * 4] != iVar11);
    }
    lVar15 = 0;
    while( true ) {
      uVar2 = DAT_004b2a18;
      uVar10 = 0;
      if ((int)DAT_004b2a18 <= (int)lVar15) break;
      lVar16 = 0;
      pcVar14 = *(char **)(DAT_004b2a10 + lVar15 * 4 + 2);
      do {
        uVar22 = (ulong)(int)lVar16;
        lVar6 = lVar16 * 8;
        if ((int)(&DAT_00493c30)[lVar6] < 1) {
          uVar22 = 0xffffffffffffffff;
          break;
        }
        lVar16 = lVar16 + 1;
      } while (DAT_004b2a10[lVar15 * 4] != (&DAT_00493c30)[lVar6]);
      uVar4 = uVar9;
      if (uVar9 == 0) {
        uVar4 = (pcVar14 != (char *)0x0) + 2;
      }
      iVar11 = FUN_0046fd58(uVar22 & 0xffffffff,&local_20,&local_18);
      if (iVar11 < 0) {
        piVar13 = __errno_location();
        puVar23 = *(undefined **)
                   ((long)&PTR_s_core_file_size_00493c40 +
                   (-(uVar22 >> 0x1f & 1) & 0xffffffe000000000 | (uVar22 & 0xffffffff) << 5));
        pcVar14 = strerror(*piVar13);
        pcVar17 = "%s: cannot get limit: %s";
        goto LAB_00470158;
      }
      if (pcVar14 != (char *)0x0) {
        cVar1 = *pcVar14;
        if (cVar1 == 'h') {
          iVar11 = strcmp(pcVar14,"hard");
          if (iVar11 != 0) goto LAB_0047023c;
          uVar21 = local_18;
        }
        else if (cVar1 == 's') {
          iVar11 = strcmp(pcVar14,"soft");
          if (iVar11 != 0) goto LAB_0047023c;
          uVar21 = local_20;
        }
        else if ((cVar1 == 'u') && (iVar11 = strcmp(pcVar14,"unlimited"), iVar11 == 0)) {
          uVar21 = 0xffffffffffffffff;
        }
        else {
LAB_0047023c:
          iVar11 = all_digits(pcVar14);
          if (iVar11 == 0) {
            sh_invalidnum(pcVar14);
            return 1;
          }
          uVar18 = string_to_rlimtype(pcVar14);
          iVar11 = *(int *)(&DAT_00493c38 +
                           (-(uVar22 >> 0x1f & 1) & 0xffffffe000000000 | (uVar22 & 0xffffffff) << 5)
                           );
          if ((iVar11 == -2) && (iVar11 = 0x400, posixly_correct != 0)) {
            iVar11 = 0x200;
          }
          uVar20 = (ulong)iVar11;
          uVar21 = uVar18 * uVar20;
          uVar3 = 0;
          if (uVar20 != 0) {
            uVar3 = uVar21 / uVar20;
          }
          if (uVar18 != uVar3) {
            sh_erange(pcVar14,"limit");
            return 1;
          }
        }
        __resource = *(__rlimit_resource_t *)(&DAT_00493c34 + uVar22 * 0x20);
        if ((int)__resource < 0x100) {
          iVar11 = getrlimit64(__resource,&local_10);
          if (-1 < iVar11) {
            if ((((DAT_004a78bc != 0) && (uVar21 == 0xffffffffffffffff)) && ((uVar4 & 1) == 0)) &&
               (local_10.rlim_cur <= local_10.rlim_max)) {
              uVar21 = local_10.rlim_max;
            }
            if (uVar4 >> 1 != 0) {
              local_10.rlim_cur = uVar21;
            }
            if ((uVar4 & 1) != 0) {
              local_10.rlim_max = uVar21;
            }
            iVar11 = setrlimit64(__resource,&local_10);
            if (-1 < iVar11) goto LAB_00470188;
          }
        }
        else {
          piVar13 = __errno_location();
          *piVar13 = 0x16;
        }
        piVar13 = __errno_location();
        puVar23 = (&PTR_s_core_file_size_00493c40)[uVar22 * 4];
        pcVar14 = strerror(*piVar13);
        pcVar17 = "%s: cannot modify limit: %s";
LAB_00470158:
        builtin_error(pcVar17,puVar23,pcVar14);
        return 1;
      }
      puVar5 = &local_20;
      if ((uVar4 & 2) == 0) {
        puVar5 = &local_18;
      }
      FUN_0046fc78(uVar22 & 0xffffffff,*puVar5,1 < (int)uVar2);
LAB_00470188:
      lVar15 = lVar15 + 1;
    }
  }
  else {
    if (uVar9 == 0) {
      uVar9 = 2;
    }
    for (uVar22 = 0; 0 < (int)(&DAT_00493c30)[uVar22 * 8]; uVar22 = uVar22 + 1) {
      iVar11 = FUN_0046fd58(uVar22 & 0xffffffff,&local_18,&local_10);
      if (iVar11 == 0) {
        puVar12 = (undefined1 *)&local_18;
        if ((uVar9 & 2) == 0) {
          puVar12 = (undefined1 *)&local_10;
        }
        FUN_0046fc78(uVar22 & 0xffffffff,*(undefined8 *)puVar12,1);
      }
      else {
        piVar13 = __errno_location();
        if (*piVar13 != 0x16) {
          puVar23 = (&PTR_s_core_file_size_00493c40)[uVar22 * 4];
          pcVar14 = strerror(*piVar13);
          builtin_error("%s: cannot get limit: %s",puVar23,pcVar14);
        }
      }
    }
    uVar10 = sh_chkwrite(0);
  }
  return uVar10;
}

