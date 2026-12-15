// 功能：功能未能确认；可见对 strcmp、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0042f5d0
// address: 0x42f5d0
// body: available
// range: 0x42f5d0-0x42fa17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042f5d0(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *param2;
  undefined8 uVar4;
  EVP_PKEY_ASN1_METHOD *ameth;
  BIO *pBVar5;
  long lVar6;
  EVP_PKEY_METHOD *meth;
  char *pcVar7;
  char *format;
  undefined **ppuVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int local_1c;
  int local_18;
  uint local_14;
  undefined8 local_10;
  char *local_8;
  
  bVar1 = false;
  uVar11 = 0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00463e20);
  while (iVar2 = FUN_004560c8(), iVar2 != 0) {
    switch(iVar2) {
    case 1:
      FUN_00456700(&PTR_DAT_00463e20);
      break;
    case 2:
      uVar11 = 1;
      break;
    case 3:
      uVar4 = 1;
      goto LAB_0042f6f0;
    case 4:
      uVar4 = 2;
      goto LAB_0042f6f0;
    case 5:
      pcVar7 = (char *)FUN_004563e4();
      for (puVar10 = &DAT_0048bb10; *(char **)(puVar10 + 2) != (char *)0x0; puVar10 = puVar10 + 8) {
        iVar2 = strcmp(*(char **)(puVar10 + 2),pcVar7);
        if (iVar2 == 0) {
          puVar12 = *(undefined8 **)(puVar10 + 6);
          if (puVar12 != (undefined8 *)0x0) {
            for (; pcVar7 = (char *)*puVar12, pcVar7 != (char *)0x0; puVar12 = puVar12 + 3) {
              if (((pcVar7 != "--") && (pcVar7 != "---")) && (*pcVar7 != '\0')) {
                BIO_printf(DAT_00492df8,"%s %c\n",pcVar7,(uchar)*(undefined4 *)((long)puVar12 + 0xc)
                          );
              }
            }
          }
          goto switchD_0042f688_caseD_0;
        }
      }
      BIO_printf(bio_err,"Invalid command \'%s\'; type \"help\" for a list.\n",pcVar7);
      break;
    case 6:
      EVP_MD_do_all_sorted(FUN_0042fec4,DAT_00492df8);
      break;
    case 7:
      uVar4 = 3;
LAB_0042f6f0:
      FUN_0042f4d0(uVar4,uVar11);
      break;
    case 8:
      EVP_CIPHER_do_all_sorted(FUN_0042fe54,DAT_00492df8);
      break;
    case 9:
      for (iVar2 = 0; iVar3 = EVP_PKEY_asn1_get_count(), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        ameth = EVP_PKEY_asn1_get0(iVar2);
        EVP_PKEY_asn1_get0_info
                  (&local_1c,&local_18,(int *)&local_14,(char **)&local_10,&local_8,ameth);
        pBVar5 = DAT_00492df8;
        if ((local_14 & 1) == 0) {
          BIO_printf(DAT_00492df8,"Name: %s\n",(char *)CONCAT44(local_10._4_4_,(int)local_10));
          pcVar7 = "External";
          if ((local_14 & 2) == 0) {
            pcVar7 = "Builtin";
          }
          BIO_printf(DAT_00492df8,"\tType: %s Algorithm\n",pcVar7);
          pBVar5 = DAT_00492df8;
          pcVar7 = OBJ_nid2ln(local_1c);
          BIO_printf(pBVar5,"\tOID: %s\n",pcVar7);
          if (local_8 == (char *)0x0) {
            local_8 = "(none)";
          }
          format = "\tPEM string: %s\n";
          pBVar5 = DAT_00492df8;
          pcVar7 = local_8;
        }
        else {
          pcVar7 = OBJ_nid2ln(local_1c);
          BIO_printf(pBVar5,"Name: %s\n",pcVar7);
          pBVar5 = DAT_00492df8;
          pcVar7 = OBJ_nid2ln(local_18);
          format = "\tAlias for: %s\n";
        }
        BIO_printf(pBVar5,format,pcVar7);
      }
      break;
    case 10:
      lVar6 = EVP_PKEY_meth_get_count();
      lVar9 = 0;
      while (lVar6 != lVar9) {
        meth = (EVP_PKEY_METHOD *)EVP_PKEY_meth_get0(lVar9);
        EVP_PKEY_meth_get0_info((int *)&local_10,(int *)&local_8,meth);
        pBVar5 = DAT_00492df8;
        lVar9 = lVar9 + 1;
        pcVar7 = OBJ_nid2ln((int)local_10);
        BIO_printf(pBVar5,"%s\n",pcVar7);
        pcVar7 = "External";
        if (((ulong)local_8 & 2) == 0) {
          pcVar7 = "Builtin";
        }
        BIO_printf(DAT_00492df8,"\tType: %s Algorithm\n",pcVar7);
      }
      break;
    case 0xb:
      BIO_puts(DAT_00492df8,"Disabled algorithms:\n");
      BIO_puts(DAT_00492df8,"HEARTBEATS\n");
      BIO_puts(DAT_00492df8,"MD2\n");
      BIO_puts(DAT_00492df8,"RC5\n");
      BIO_puts(DAT_00492df8,"SCTP\n");
      BIO_puts(DAT_00492df8,"SSL3\n");
      break;
    case 0xc:
      for (ppuVar8 = &PTR_s_asn1parse_0048bb18; *ppuVar8 != (char *)0x0; ppuVar8 = ppuVar8 + 4) {
        puVar12 = (undefined8 *)ppuVar8[2];
        if (puVar12 == (undefined8 *)0x0) {
          if ((code *)ppuVar8[1] != FUN_0042708c) {
            BIO_printf(DAT_00492df8,"%s *\n",*ppuVar8);
          }
        }
        else {
          for (; (char *)*puVar12 != (char *)0x0; puVar12 = puVar12 + 3) {
            if (puVar12[2] == 0) {
              BIO_printf(DAT_00492df8,"%s %s\n",*ppuVar8,(char *)*puVar12);
            }
          }
        }
      }
      break;
    case -1:
      goto switchD_0042f688_caseD_ffffffff;
    }
switchD_0042f688_caseD_0:
    bVar1 = true;
  }
  uVar11 = FUN_004566d0();
  if ((int)uVar11 == 0) {
    if (bVar1) {
      return uVar11;
    }
  }
  else {
    BIO_printf(bio_err,"Extra arguments given.\n");
  }
switchD_0042f688_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
  return 1;
}

