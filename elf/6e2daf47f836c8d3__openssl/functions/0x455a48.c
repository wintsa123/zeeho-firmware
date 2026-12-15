// 功能：功能未能确认；可见对 strcmp、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00455a48
// address: 0x455a48
// body: available
// range: 0x4559a8-0x455c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00455a48(byte *param_1,ulong param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  bVar1 = *param_1;
  uVar5 = (uint)param_2;
  if (bVar1 == 0x54) {
LAB_00455b74:
    if ((uVar5 >> 8 & 1) == 0) goto LAB_004559a8;
    uVar3 = 0x8001;
    goto LAB_00455b84;
  }
  if (bVar1 < 0x55) {
    if (bVar1 == 0x48) {
LAB_00455ba8:
      if ((uVar5 >> 9 & 1) == 0) goto LAB_004559a8;
      uVar3 = 0xd;
      goto LAB_00455b84;
    }
    if (bVar1 < 0x49) {
      if (bVar1 == 0x44) {
LAB_00455b00:
        if ((uVar5 >> 1 & 1) == 0) goto LAB_004559a8;
        uVar3 = 4;
        goto LAB_00455b84;
      }
      if (bVar1 == 0x45) goto LAB_00455b9c;
      if (bVar1 != 0x31) {
        return 0;
      }
LAB_00455c74:
      if ((uVar5 >> 2 & 1) == 0) goto LAB_004559a8;
      uVar3 = 6;
      goto LAB_00455b84;
    }
    if (bVar1 == 0x4e) {
LAB_00455b30:
      if (((uVar5 >> 7 & 1) == 0) ||
         ((iVar2 = strcmp((char *)param_1,"NSS"), iVar2 != 0 &&
          (iVar2 = strcmp((char *)param_1,"nss"), iVar2 != 0)))) goto LAB_004559a8;
      uVar3 = 0xe;
      goto LAB_00455b84;
    }
    if (0x4e < bVar1) {
      if (bVar1 != 0x50) {
        if (bVar1 != 0x53) {
          return 0;
        }
LAB_00455ad0:
        if ((uVar5 >> 3 & 1) == 0) goto LAB_004559a8;
        uVar3 = 0x8007;
        goto LAB_00455b84;
      }
      goto LAB_00455bb4;
    }
    if (bVar1 != 0x4d) {
      return 0;
    }
  }
  else if (bVar1 != 0x6d) {
    if (0x6d < bVar1) {
      if (bVar1 == 0x70) {
LAB_00455bb4:
        if (((param_1[1] == 0) || (iVar2 = strcmp((char *)param_1,"PEM"), iVar2 == 0)) ||
           (iVar2 = strcmp((char *)param_1,"pem"), iVar2 == 0)) {
          if ((uVar5 >> 1 & 1) != 0) {
            uVar3 = 0x8005;
            goto LAB_00455b84;
          }
          goto LAB_004559a8;
        }
        iVar2 = strcmp((char *)param_1,"PVK");
        if ((iVar2 == 0) || (iVar2 = strcmp((char *)param_1,"pvk"), iVar2 == 0)) {
          if ((uVar5 >> 10 & 1) == 0) goto LAB_004559a8;
          uVar3 = 0xc;
          goto LAB_00455b84;
        }
        iVar2 = strcmp((char *)param_1,"P12");
        if (((iVar2 != 0) && (iVar2 = strcmp((char *)param_1,"p12"), iVar2 != 0)) &&
           ((iVar2 = strcmp((char *)param_1,"PKCS12"), iVar2 != 0 &&
            (iVar2 = strcmp((char *)param_1,"pkcs12"), iVar2 != 0)))) {
          return 0;
        }
        goto LAB_00455c74;
      }
      if (bVar1 < 0x71) {
        if (bVar1 != 0x6e) {
          return 0;
        }
        goto LAB_00455b30;
      }
      if (bVar1 == 0x73) goto LAB_00455ad0;
      if (bVar1 != 0x74) {
        return 0;
      }
      goto LAB_00455b74;
    }
    if (bVar1 == 0x65) {
LAB_00455b9c:
      if ((uVar5 >> 4 & 1) == 0) goto LAB_004559a8;
      uVar3 = 8;
      goto LAB_00455b84;
    }
    if (bVar1 != 0x68) {
      if (bVar1 != 100) {
        return 0;
      }
      goto LAB_00455b00;
    }
    goto LAB_00455ba8;
  }
  if ((uVar5 >> 5 & 1) == 0) {
LAB_004559a8:
    if (param_2 == 2) {
      BIO_printf(bio_err,"%s: Bad format \"%s\"; must be pem or der\n",&DAT_00494750,(char *)param_1
                );
    }
    else {
      BIO_printf(bio_err,"%s: Bad format \"%s\"; must be one of:\n",&DAT_00494750,(char *)param_1);
      for (piVar4 = &DAT_00492450; *(char **)(piVar4 + -2) != (char *)0x0; piVar4 = piVar4 + 4) {
        if (((long)*piVar4 & param_2) != 0) {
          BIO_printf(bio_err,"   %s\n",*(char **)(piVar4 + -2));
        }
      }
    }
    return 0;
  }
  uVar3 = 0xb;
LAB_00455b84:
  *param_3 = uVar3;
  return 1;
}

