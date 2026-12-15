// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: mapfile_builtin
// address: 0x46ab1c
// body: available
// range: 0x46ab1c-0x46b007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mapfile_builtin(undefined8 param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  __off64_t _Var8;
  int *piVar9;
  long lVar10;
  size_t sVar11;
  size_t sVar12;
  uint uVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  byte *__s;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong local_18;
  char *local_10;
  undefined8 uStack_8;
  
  uVar16 = 0;
  DAT_004b2958 = 10;
  reset_internal_getopt();
  uVar17 = 5000;
  uVar19 = 0;
  bVar1 = false;
  bVar4 = true;
  uVar14 = 0;
  __s = (byte *)0x0;
  uVar18 = 0;
LAB_0046ab84:
  iVar5 = internal_getopt(param_1,"d:u:n:O:tC:c:s:");
  if (iVar5 != -1) {
    if (iVar5 == 100) {
      DAT_004b2958 = (uint)*list_optarg;
      goto LAB_0046ab84;
    }
    if (iVar5 < 0x65) {
      if (iVar5 == 0x43) {
        __s = list_optarg;
        goto LAB_0046ab84;
      }
      if (iVar5 < 0x44) {
        if (iVar5 == -99) {
          builtin_help();
          return 0x102;
        }
LAB_0046abe0:
        builtin_usage();
        return 0x102;
      }
      if (iVar5 != 0x4f) {
        if (iVar5 != 99) goto LAB_0046abe0;
        iVar5 = legal_number(list_optarg,&local_18);
        if (((iVar5 == 0) || ((long)local_18 < 1)) ||
           (uVar17 = local_18 & 0xffffffff, local_18 != uVar17)) {
          pcVar7 = "%s: invalid callback quantum";
          pcVar15 = (char *)list_optarg;
          goto LAB_0046acb8;
        }
        goto LAB_0046ab84;
      }
      iVar5 = legal_number(list_optarg,&local_18);
      if (((iVar5 != 0) && (-1 < (long)local_18)) && ((local_18 & 0xffffffff00000000) == 0)) {
        bVar4 = false;
        uVar18 = local_18;
        goto LAB_0046ab84;
      }
      pcVar7 = "%s: invalid array origin";
      pcVar15 = (char *)list_optarg;
    }
    else {
      if (iVar5 != 0x73) {
        if (iVar5 < 0x74) {
          if (iVar5 != 0x6e) goto LAB_0046abe0;
          iVar5 = legal_number(list_optarg,&local_18);
          if ((iVar5 != 0) && (-1 < (long)local_18)) {
            uVar16 = local_18 & 0xffffffff;
            bVar3 = local_18 == uVar16;
            goto LAB_0046ac64;
          }
          goto LAB_0046ac68;
        }
        if (iVar5 == 0x74) {
          bVar1 = true;
        }
        else {
          if (iVar5 != 0x75) goto LAB_0046abe0;
          iVar5 = legal_number(list_optarg,&local_18);
          if (((iVar5 == 0) || ((long)local_18 < 0)) ||
             (uVar14 = local_18 & 0xffffffff, local_18 != (long)(int)local_18)) {
            pcVar7 = "%s: invalid file descriptor specification";
            pcVar15 = (char *)list_optarg;
            goto LAB_0046acb8;
          }
          iVar5 = sh_validfd();
          if (iVar5 == 0) {
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            builtin_error("%d: invalid file descriptor: %s",uVar14,pcVar15);
            return 1;
          }
        }
        goto LAB_0046ab84;
      }
      iVar5 = legal_number(list_optarg,&local_18);
      if ((iVar5 != 0) && (-1 < (long)local_18)) {
        uVar19 = local_18 & 0xffffffff;
        bVar3 = local_18 == uVar19;
LAB_0046ac64:
        if (bVar3) goto LAB_0046ab84;
      }
LAB_0046ac68:
      pcVar7 = "%s: invalid line count";
      pcVar15 = (char *)list_optarg;
    }
LAB_0046acb8:
    builtin_error(pcVar7,pcVar15);
    return 1;
  }
  if (loptend == 0) {
    pcVar15 = "MAPFILE";
  }
  else {
    if ((*(undefined8 **)(loptend + 8) == (undefined8 *)0x0) ||
       (pcVar15 = (char *)**(undefined8 **)(loptend + 8), (byte *)pcVar15 == (byte *)0x0)) {
      builtin_error("internal error: getting variable name");
      return 1;
    }
    if (*pcVar15 == 0) {
      builtin_error("empty array variable name");
      return 0x102;
    }
  }
  iVar5 = legal_identifier(pcVar15);
  uVar2 = DAT_004b2958;
  if (iVar5 == 0) {
    sh_invalidid(pcVar15);
    return 1;
  }
  local_10 = (char *)0x0;
  uStack_8 = 0;
  lVar6 = find_or_make_array_variable(pcVar15,1);
  if (lVar6 == 0) {
    return 1;
  }
  uVar13 = *(uint *)(lVar6 + 0x28);
  if ((uVar13 & 0x4002) != 0) {
    if ((uVar13 >> 1 & 1) == 0) {
      return 1;
    }
    err_readonly(pcVar15);
    return 1;
  }
  if ((uVar13 >> 2 & 1) == 0) {
    pcVar7 = "%s: not an indexed array";
    goto LAB_0046acb8;
  }
  if ((uVar13 >> 0xc & 1) != 0) {
    *(uint *)(lVar6 + 0x28) = uVar13 & 0xffffefff;
  }
  if (bVar4) {
    array_flush(*(undefined8 *)(lVar6 + 8));
  }
  _Var8 = lseek64((int)uVar14,0,1);
  if (_Var8 < 0) {
    piVar9 = __errno_location();
    bVar4 = *piVar9 == 0x1d;
  }
  else {
    bVar4 = false;
  }
  if (uVar2 != 10) {
    bVar4 = true;
  }
  zreset();
  uVar13 = 0;
  while ((uVar13 < uVar19 &&
         (lVar10 = zgetline(uVar14,&local_10,&uStack_8,uVar2,bVar4), -1 < lVar10))) {
    uVar13 = uVar13 + 1;
  }
  uVar13 = 1;
  local_10 = (char *)0x0;
  uStack_8 = 0;
  do {
    iVar5 = (int)uVar18 + -1 + uVar13;
    lVar10 = zgetline(uVar14,&local_10,&uStack_8,uVar2,bVar4);
    pcVar15 = local_10;
    if (lVar10 == -1) break;
    if (bVar1) {
      sVar11 = strlen(local_10);
      if (((int)sVar11 != 0) &&
         (lVar10 = (long)(int)sVar11 + -1, (uint)(byte)pcVar15[lVar10] == (uVar2 & 0xff))) {
        pcVar15[lVar10] = '\0';
      }
    }
    if (__s != (byte *)0x0 && uVar13 != 0) {
      uVar19 = 0;
      if (uVar17 != 0) {
        uVar19 = uVar13 / uVar17;
      }
      if ((ulong)uVar13 == uVar19 * uVar17) {
        pcVar15 = (char *)sh_single_quote(local_10);
        sVar11 = strlen((char *)__s);
        sVar12 = strlen(pcVar15);
        uVar19 = (ulong)((int)sVar12 + (int)sVar11 + 0xd);
        pcVar7 = (char *)xmalloc(uVar19);
        snprintf(pcVar7,uVar19,"%s %d %s",(char *)__s,iVar5,pcVar15);
        free(pcVar15);
        evalstring(pcVar7,0,4);
        if (bVar4 == false) {
          zsyncfd(uVar14);
        }
      }
    }
    uVar13 = uVar13 + 1;
    bind_array_element(lVar6,iVar5,local_10,0);
  } while ((uVar16 == 0) || (uVar13 <= uVar16));
  xfree(local_10);
  if (bVar4 == false) {
    zsyncfd(uVar14);
    return 0;
  }
  return 0;
}

