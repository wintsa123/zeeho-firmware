// 功能：功能未能确认；可见对 OBJ_obj2nid、sk_num 的调用。
// rea decompile_all
// name: cms_SignedData_init_bio
// address: 0x2cf7a0
// body: available
// range: 0x2cf7a0-0x2cfa8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * cms_SignedData_init_bio(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  BIO *append;
  BIO *a;
  
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  if (iVar1 == 0x16) {
    plVar5 = (long *)param_1[1];
    if (plVar5 == (long *)0x0) {
      return (BIO *)0x0;
    }
    if (*(int *)(plVar5[2] + 0x10) != 0) {
      iVar6 = 0;
      iVar1 = sk_num((_STACK *)plVar5[3]);
      if (0 < iVar1) {
        do {
          piVar3 = sk_value((_STACK *)plVar5[3],iVar6);
          iVar1 = *piVar3;
          if (iVar1 == 4) {
            if (*plVar5 < 5) {
              *plVar5 = 5;
            }
          }
          else if (iVar1 == 3) {
            if (*plVar5 < 4) {
              *plVar5 = 4;
            }
          }
          else if ((iVar1 == 2) && (*plVar5 < 3)) {
            *plVar5 = 3;
          }
          iVar6 = iVar6 + 1;
          iVar1 = sk_num((_STACK *)plVar5[3]);
        } while (iVar6 < iVar1);
      }
      iVar1 = 0;
      while( true ) {
        iVar2 = sk_num((_STACK *)plVar5[4]);
        iVar6 = iVar1;
        if (iVar2 <= iVar1) break;
        while( true ) {
          iVar1 = iVar6 + 1;
          piVar3 = sk_value((_STACK *)plVar5[4],iVar6);
          if ((*piVar3 != 1) || (4 < *plVar5)) break;
          *plVar5 = 5;
          iVar2 = sk_num((_STACK *)plVar5[4]);
          iVar6 = iVar1;
          if (iVar2 <= iVar1) goto LAB_002cf930;
        }
      }
LAB_002cf930:
      iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)plVar5[2]);
      if ((iVar1 != 0x15) && (*plVar5 < 3)) {
        *plVar5 = 3;
      }
      iVar6 = 0;
      iVar1 = sk_num((_STACK *)plVar5[5]);
      if (0 < iVar1) {
        do {
          plVar4 = sk_value((_STACK *)plVar5[5],iVar6);
          if (*(int *)plVar4[1] == 1) {
            if (*plVar4 < 3) {
              *plVar4 = 3;
            }
            if (*plVar5 < 3) {
              *plVar5 = 3;
            }
          }
          else if (*plVar4 < 1) {
            *plVar4 = 1;
          }
          iVar6 = iVar6 + 1;
          iVar1 = sk_num((_STACK *)plVar5[5]);
        } while (iVar6 < iVar1);
      }
      if (*plVar5 < 1) {
        *plVar5 = 1;
      }
    }
    iVar6 = 0;
    append = (BIO *)0x0;
    iVar1 = sk_num((_STACK *)plVar5[1]);
    a = append;
    if (0 < iVar1) {
      do {
        sk_value((_STACK *)plVar5[1],iVar6);
        append = (BIO *)cms_DigestAlgorithm_init_bio();
        if (append == (BIO *)0x0) {
          if (a == (BIO *)0x0) {
            return (BIO *)0x0;
          }
          BIO_free_all(a);
          return (BIO *)0x0;
        }
        if (a != (BIO *)0x0) {
          BIO_push(a,append);
          append = a;
        }
        iVar6 = iVar6 + 1;
        iVar1 = sk_num((_STACK *)plVar5[1]);
        a = append;
      } while (iVar6 < iVar1);
    }
  }
  else {
    append = (BIO *)0x0;
    ERR_put_error(0x2e,0x85,0x6c,"cms_sd.c",0x48);
  }
  return append;
}

