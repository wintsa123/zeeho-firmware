// 功能：功能未能确认；可见对 gnutls_pubkey_get_pk_algorithm、gnutls_strerror 的调用。
// rea decompile_all
// name: FUN_00194480
// address: 0x194480
// body: available
// range: 0x194480-0x194a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194480(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  int local_8;
  
  iVar1 = gnutls_pubkey_get_pk_algorithm(param_3,&local_48);
  if (iVar1 < 0) {
    uVar2 = gnutls_strerror();
    pcVar3 = "error: get_pk_algorithm: %s\n";
  }
  else {
    pcVar3 = (char *)gnutls_pk_algorithm_get_name();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "unknown";
    }
    FUN_0015d368(param_1,"\t%sPublic Key Algorithm: %s\n",param_2,pcVar3);
    gnutls_pk_bits_to_sec_param(iVar1,local_48);
    uVar2 = gnutls_sec_param_get_name();
    FUN_0015d368(param_1,"\tAlgorithm Security Level: %s (%d bits)\n",uVar2,local_48);
    if ((param_4 != (int *)0x0 && iVar1 == 6) && (*param_4 == 6)) {
      FUN_0015d368(param_1,"\t\tParameters:\n");
      uVar2 = gnutls_digest_get_name(param_4[1]);
      FUN_0015d368(param_1,"\t\t\tHash Algorithm: %s\n",uVar2);
      FUN_0015d368(param_1,"\t\t\tSalt Length: %d\n",param_4[2]);
    }
    switch(iVar1) {
    case 1:
    case 6:
      iVar1 = gnutls_pubkey_export_rsa_raw(param_3,&local_20,&local_10);
      if (-1 < iVar1) {
        if (param_5 != 4) {
          FUN_0015d368(param_1,"\t\tModulus (bits %d):\n",local_48);
          FUN_0015e724(param_1,local_20,local_18,&DAT_00211f03);
          FUN_0015d368(param_1,"\t\tExponent (bits %d):\n",local_8 << 3);
LAB_001946a0:
          FUN_0015e724(param_1,local_10,local_8,&DAT_00211f03);
          goto LAB_001948b4;
        }
        FUN_0015d368(param_1,"\t\tModulus (bits %d): ",local_48);
        FUN_0015e5f4(param_1,local_20,local_18);
        _gnutls_buffer_append_str(param_1,"\n");
        FUN_0015d368(param_1,"\t\tExponent (bits %d): ",local_8 << 3);
LAB_00194634:
        FUN_0015e5f4(param_1,local_10,local_8);
        _gnutls_buffer_append_str(param_1,"\n");
LAB_001948b4:
        (*(code *)gnutls_free)(local_20);
        (*(code *)gnutls_free)(local_10);
        return;
      }
      uVar2 = gnutls_strerror();
      pcVar3 = "error: get_pk_rsa_raw: %s\n";
      break;
    case 2:
      iVar1 = gnutls_pubkey_export_dsa_raw(param_3,&local_40,&local_30,&local_20,&local_10);
      if (-1 < iVar1) {
        if (param_5 == 4) {
          FUN_0015d368(param_1,"\t\tPublic key (bits %d): ",local_48);
          FUN_0015e5f4(param_1,local_10,local_8);
          _gnutls_buffer_append_str(param_1,"\n");
          _gnutls_buffer_append_str(param_1,&DAT_00210fff);
          FUN_0015e5f4(param_1,CONCAT44(uStack_3c,local_40),local_38);
          _gnutls_buffer_append_str(param_1,"\n");
          _gnutls_buffer_append_str(param_1,"\t\tQ: ");
          FUN_0015e5f4(param_1,CONCAT44(uStack_2c,local_30),local_28);
          _gnutls_buffer_append_str(param_1,"\n");
          _gnutls_buffer_append_str(param_1,"\t\tG: ");
          FUN_0015e5f4(param_1,local_20,local_18);
          _gnutls_buffer_append_str(param_1,"\n");
        }
        else {
          FUN_0015d368(param_1,"\t\tPublic key (bits %d):\n",local_48);
          FUN_0015e724(param_1,local_10,local_8,&DAT_00211f03);
          _gnutls_buffer_append_str(param_1,"\t\tP:\n");
          FUN_0015e724(param_1,CONCAT44(uStack_3c,local_40),local_38,&DAT_00211f03);
          _gnutls_buffer_append_str(param_1,"\t\tQ:\n");
          FUN_0015e724(param_1,CONCAT44(uStack_2c,local_30),local_28,&DAT_00211f03);
          _gnutls_buffer_append_str(param_1,"\t\tG:\n");
          FUN_0015e724(param_1,local_20,local_18,&DAT_00211f03);
        }
        (*(code *)gnutls_free)(CONCAT44(uStack_3c,local_40));
        (*(code *)gnutls_free)(CONCAT44(uStack_2c,local_30));
        goto LAB_001948b4;
      }
      uVar2 = gnutls_strerror();
      pcVar3 = "error: get_pk_dsa_raw: %s\n";
      break;
    default:
      goto switchD_001945b0_caseD_3;
    case 4:
    case 7:
      iVar1 = gnutls_pubkey_export_ecc_raw(param_3,&local_30,&local_20,&local_10);
      if (-1 < iVar1) {
        uVar2 = gnutls_ecc_curve_get_name(local_30);
        FUN_0015d368(param_1,"\t\tCurve:\t%s\n",uVar2);
        if (param_5 != 4) {
          _gnutls_buffer_append_str(param_1,"\t\tX:\n");
          FUN_0015e724(param_1,local_20,local_18,&DAT_00211f03);
          if (local_8 == 0) goto LAB_001948b4;
LAB_0019478c:
          _gnutls_buffer_append_str(param_1,"\t\tY:\n");
          goto LAB_001946a0;
        }
        _gnutls_buffer_append_str(param_1,"\t\tX: ");
        FUN_0015e5f4(param_1,local_20,local_18);
        _gnutls_buffer_append_str(param_1,"\n");
        if (local_8 == 0) goto LAB_001948b4;
LAB_00194744:
        _gnutls_buffer_append_str(param_1,"\t\tY: ");
        goto LAB_00194634;
      }
      uVar2 = gnutls_strerror();
      pcVar3 = "error: get_pk_ecc_raw: %s\n";
      break;
    case 8:
    case 9:
    case 10:
      iVar1 = gnutls_pubkey_export_gost_raw2
                        (param_3,&local_44,&local_40,&local_30,&local_20,&local_10,0);
      if (-1 < iVar1) {
        uVar2 = gnutls_ecc_curve_get_name(local_44);
        FUN_0015d368(param_1,"\t\tCurve:\t%s\n",uVar2);
        uVar2 = gnutls_digest_get_name(local_40);
        FUN_0015d368(param_1,"\t\tDigest:\t%s\n",uVar2);
        uVar2 = gnutls_gost_paramset_get_name(local_30);
        FUN_0015d368(param_1,"\t\tParamSet: %s\n",uVar2);
        FUN_00193b6c(&local_20);
        FUN_00193b6c(&local_10);
        if (param_5 != 4) {
          _gnutls_buffer_append_str(param_1,"\t\tX:\n");
          FUN_0015e724(param_1,local_20,local_18,&DAT_00211f03);
          goto LAB_0019478c;
        }
        _gnutls_buffer_append_str(param_1,"\t\tX: ");
        FUN_0015e5f4(param_1,local_20,local_18);
        _gnutls_buffer_append_str(param_1,"\n");
        goto LAB_00194744;
      }
      uVar2 = gnutls_strerror();
      pcVar3 = "error: get_pk_gost_raw: %s\n";
    }
  }
  FUN_0015d368(param_1,pcVar3,uVar2);
switchD_001945b0_caseD_3:
  return;
}

