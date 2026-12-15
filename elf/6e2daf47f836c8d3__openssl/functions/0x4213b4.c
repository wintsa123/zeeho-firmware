// 功能：功能未能确认；可见对 CRYPTO_strdup、BIO_printf 的调用。
// rea decompile_all
// name: FUN_004213b4
// address: 0x4213b4
// body: available
// range: 0x4213b4-0x421633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_004213b4(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
            char *param_5)

{
  int iVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  char *pcVar4;
  ASN1_OBJECT *a;
  ASN1_UTCTIME *s;
  ulong uVar5;
  ASN1_GENERALIZEDTIME *s_00;
  char *pcVar6;
  undefined4 uVar7;
  
  __s = CRYPTO_strdup(param_5,"apps/ca.c",0x9cc);
  if (__s == (char *)0x0) {
LAB_004213fc:
    BIO_printf(bio_err,"memory allocation failure\n");
  }
  else {
    pcVar3 = strchr(__s,0x2c);
    if (pcVar3 == (char *)0x0) {
      if (param_1 != (undefined8 *)0x0) {
        pcVar3 = (char *)0x0;
        pcVar6 = (char *)0x0;
        goto LAB_004215fc;
      }
LAB_0042148c:
      s_00 = (ASN1_GENERALIZEDTIME *)0x0;
      uVar5 = 0xffffffff;
LAB_00421494:
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = (int)uVar5;
      }
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = s_00;
        s_00 = (ASN1_GENERALIZEDTIME *)0x0;
      }
      uVar7 = 1;
      goto LAB_004214fc;
    }
    pcVar6 = pcVar3 + 1;
    *pcVar3 = '\0';
    pcVar4 = strchr(pcVar6,0x2c);
    pcVar3 = pcVar4;
    if (pcVar4 != (char *)0x0) {
      pcVar3 = pcVar4 + 1;
      *pcVar4 = '\0';
    }
    if (param_1 != (undefined8 *)0x0) {
LAB_004215fc:
      s = ASN1_UTCTIME_new();
      *param_1 = s;
      if (s == (ASN1_UTCTIME *)0x0) goto LAB_004213fc;
      iVar1 = ASN1_UTCTIME_set_string(s,__s);
      if (iVar1 == 0) {
        pcVar6 = "invalid revocation date %s\n";
        pcVar3 = __s;
LAB_00421624:
        BIO_printf(bio_err,pcVar6,pcVar3);
LAB_004214f8:
        uVar7 = 0;
        s_00 = (ASN1_GENERALIZEDTIME *)0x0;
        goto LAB_004214fc;
      }
      if (pcVar6 == (char *)0x0) goto LAB_0042148c;
    }
    uVar5 = 0;
    do {
      iVar1 = strcasecmp(pcVar6,(&PTR_s_unspecified_00459fe0)[uVar5]);
      if (iVar1 == 0) {
        iVar1 = (int)uVar5;
        if (iVar1 == 7) {
          s_00 = (ASN1_GENERALIZEDTIME *)0x0;
          uVar5 = 8;
          goto LAB_00421494;
        }
        uVar7 = 0;
        if (iVar1 == 8) {
          if (pcVar3 != (char *)0x0) {
            a = OBJ_txt2obj(pcVar3,0);
            if (a == (ASN1_OBJECT *)0x0) {
              pcVar6 = "invalid object identifier %s\n";
              goto LAB_00421624;
            }
            if (param_3 == (undefined8 *)0x0) {
              ASN1_OBJECT_free(a);
            }
            else {
              *param_3 = a;
            }
            s_00 = (ASN1_GENERALIZEDTIME *)0x0;
            uVar5 = 6;
            goto LAB_00421494;
          }
          pcVar3 = "missing hold instruction\n";
        }
        else {
          if (1 < iVar1 - 9U) {
            s_00 = (ASN1_GENERALIZEDTIME *)0x0;
            goto LAB_00421494;
          }
          if (pcVar3 != (char *)0x0) {
            s_00 = ASN1_GENERALIZEDTIME_new();
            if (s_00 == (ASN1_GENERALIZEDTIME *)0x0) {
              BIO_printf(bio_err,"memory allocation failure\n");
              goto LAB_004214fc;
            }
            iVar2 = ASN1_GENERALIZEDTIME_set_string(s_00,pcVar3);
            if (iVar2 == 0) {
              BIO_printf(bio_err,"invalid compromised time %s\n",pcVar3);
              uVar7 = 0;
              goto LAB_004214fc;
            }
            uVar5 = (ulong)((iVar1 != 9) + 1);
            goto LAB_00421494;
          }
          pcVar3 = "missing compromised time\n";
        }
        BIO_printf(bio_err,pcVar3);
        goto LAB_004214f8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xb);
    BIO_printf(bio_err,"invalid reason code %s\n",pcVar6);
  }
  s_00 = (ASN1_GENERALIZEDTIME *)0x0;
  uVar7 = 0;
LAB_004214fc:
  CRYPTO_free(__s);
  ASN1_GENERALIZEDTIME_free(s_00);
  return uVar7;
}

