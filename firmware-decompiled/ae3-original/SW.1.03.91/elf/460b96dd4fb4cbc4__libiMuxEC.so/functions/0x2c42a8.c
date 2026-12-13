// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_002c42a8
// address: 0x2c42a8
// body: available
// range: 0x2c42a8-0x2c481f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002c42a8(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined8 uVar7;
  int iVar8;
  char *pcVar9;
  int local_8;
  int iStack_4;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_2 < 1) {
    pcVar9 = (char *)0x0;
    iVar5 = 0;
LAB_002c4478:
    iVar8 = param_2;
    if (param_2 == -1) {
      sVar6 = strlen(param_1);
      iVar8 = (int)sVar6;
    }
  }
  else if (*param_1 == ':') {
    iVar5 = param_2 + -1;
    pcVar9 = param_1 + 1;
    param_2 = 0;
    iVar8 = 0;
  }
  else {
    pcVar9 = param_1;
    while (pcVar1 = pcVar9 + 1, pcVar1 != param_1 + (ulong)(param_2 - 1) + 1) {
      if (pcVar9[1] == ':') {
        pcVar9 = pcVar9 + 2;
        iVar5 = param_2 - ((int)pcVar9 - (int)param_1);
        param_2 = (int)pcVar1 - (int)param_1;
        goto LAB_002c4478;
      }
      pcVar9 = pcVar1;
    }
    iVar5 = 0;
    pcVar9 = (char *)0x0;
    iVar8 = param_2;
  }
  DAT_00360ac0 = &PTR_DAT_003453f0;
  iVar4 = 4;
  while ((ppuVar3 = DAT_00360ac0, iVar8 != iVar4 ||
         (iVar4 = strncmp(*DAT_00360ac0,param_1,(long)iVar8), iVar4 != 0))) {
    DAT_00360ac0 = ppuVar3 + 2;
    if (DAT_00360ac0 == &PTR_DAT_00345700) goto LAB_002c4414;
    iVar4 = *(int *)(ppuVar3 + 3);
  }
  uVar2 = *(uint *)((long)ppuVar3 + 0xc);
  if (uVar2 != 0xffffffff) {
    if ((uVar2 >> 0x10 & 1) == 0) {
      param_3[2] = uVar2;
      *(char **)(param_3 + 4) = pcVar9;
      if (pcVar9 != (char *)0x0) {
        return uVar2 & 0x10000;
      }
      if (param_1[param_2] == '\0') {
        return uVar2 & 0x10000;
      }
      ERR_put_error(0xd,0xb1,0xbd,"asn1_gen.c",0x149);
      return 0xffffffff;
    }
    if (uVar2 == 0x10005) {
      iVar5 = param_3[0x7e];
      iVar8 = *param_3;
      if (iVar5 != 0x14) {
        param_3[0x7e] = iVar5 + 1;
        if (iVar8 == -1) {
          iVar8 = 4;
          iVar4 = 0;
        }
        else {
          iVar4 = param_3[1];
          param_3[0] = -1;
          param_3[1] = -1;
        }
        param_3[(long)iVar5 * 6 + 6] = iVar8;
        param_3[(long)iVar5 * 6 + 7] = iVar4;
        (param_3 + (long)iVar5 * 6 + 8)[0] = 0;
        (param_3 + (long)iVar5 * 6 + 8)[1] = 0;
        return 1;
      }
      goto LAB_002c4708;
    }
    if ((int)uVar2 < 0x10006) {
      if (uVar2 == 0x10002) {
        if ((pcVar9 == (char *)0x0) ||
           (iVar5 = FUN_002c4050(pcVar9,iVar5,&local_8,&iStack_4), iVar5 == 0)) {
          return 0xffffffff;
        }
        if (*param_3 != -1) {
          ERR_put_error(0xd,0xb0,0xb3,"asn1_gen.c",0x213);
          return 0xffffffff;
        }
        iVar5 = param_3[0x7e];
        if (iVar5 != 0x14) {
          param_3[0x7e] = iVar5 + 1;
          param_3[(long)iVar5 * 6 + 6] = local_8;
          param_3[(long)iVar5 * 6 + 7] = iStack_4;
          (param_3 + (long)iVar5 * 6 + 8)[0] = 1;
          (param_3 + (long)iVar5 * 6 + 8)[1] = 0;
          return 1;
        }
LAB_002c4708:
        ERR_put_error(0xd,0xb0,0xae,"asn1_gen.c",0x218);
        return 0xffffffff;
      }
      if (uVar2 != 0x10004) {
        if (uVar2 != 0x10001) {
          return 1;
        }
        if (*param_3 != -1) {
          ERR_put_error(0xd,0xb1,0xb5,"asn1_gen.c",0x154);
          return 0xffffffff;
        }
        if (pcVar9 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar5 = FUN_002c4050(pcVar9,iVar5,param_3,param_3 + 1);
        if (iVar5 == 0) {
          return 0xffffffff;
        }
        return 1;
      }
      iVar5 = param_3[0x7e];
      iVar8 = *param_3;
      if (iVar5 == 0x14) goto LAB_002c4708;
      param_3[0x7e] = iVar5 + 1;
      if (iVar8 == -1) {
        iVar8 = 3;
        iVar4 = 0;
      }
      else {
        iVar4 = param_3[1];
        param_3[0] = -1;
        param_3[1] = -1;
      }
      uVar7 = 0x100000000;
      goto LAB_002c4560;
    }
    iVar4 = 0;
    if (uVar2 == 0x10007) {
      iVar5 = param_3[0x7e];
      iVar8 = *param_3;
      if (iVar5 == 0x14) goto LAB_002c4708;
      param_3[0x7e] = iVar5 + 1;
      if (iVar8 != -1) goto LAB_002c454c;
      iVar8 = 0x11;
    }
    else {
      if (0x10006 < (int)uVar2) {
        if (uVar2 != 0x10008) {
          return 1;
        }
        if (pcVar9 == (char *)0x0) {
          ERR_put_error(0xd,0xb1,0xa0,"asn1_gen.c",0x179);
          return 0xffffffff;
        }
        iVar5 = strncmp(pcVar9,"ASCII",5);
        if (iVar5 == 0) {
          param_3[3] = 1;
          return 1;
        }
        iVar5 = strncmp(pcVar9,"UTF8",4);
        if (iVar5 == 0) {
          param_3[3] = 2;
          return 1;
        }
        iVar5 = strncmp(pcVar9,"HEX",3);
        if (iVar5 == 0) {
          param_3[3] = 3;
          return 1;
        }
        iVar5 = strncmp(pcVar9,"BITLIST",7);
        if (iVar5 == 0) {
          param_3[3] = 4;
          return 1;
        }
        ERR_put_error(0xd,0xb1,0xc3,"asn1_gen.c",0x185);
        return 0xffffffff;
      }
      iVar5 = param_3[0x7e];
      iVar8 = *param_3;
      if (iVar5 == 0x14) goto LAB_002c4708;
      param_3[0x7e] = iVar5 + 1;
      if (iVar8 == -1) {
        iVar8 = 0x10;
      }
      else {
LAB_002c454c:
        iVar4 = param_3[1];
        param_3[0] = -1;
        param_3[1] = -1;
      }
    }
    uVar7 = 1;
LAB_002c4560:
    param_3[(long)iVar5 * 6 + 6] = iVar8;
    param_3[(long)iVar5 * 6 + 7] = iVar4;
    *(undefined8 *)(param_3 + (long)iVar5 * 6 + 8) = uVar7;
    return 1;
  }
LAB_002c4414:
  ERR_put_error(0xd,0xb1,0xc2,"asn1_gen.c",0x13e);
  ERR_add_error_data(2,&LAB_0030f090,param_1);
  return 0xffffffff;
}

