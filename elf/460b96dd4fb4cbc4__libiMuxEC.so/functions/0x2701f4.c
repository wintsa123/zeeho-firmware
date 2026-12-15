// 功能：功能未能确认；可见对 EVP_sha1、X509_digest 的调用。
// rea decompile_all
// name: FUN_002701f4
// address: 0x2701f4
// body: available
// range: 0x2701f4-0x2701f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002701f4(X509 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  EVP_MD *type;
  long lVar6;
  BASIC_CONSTRAINTS *a;
  ASN1_INTEGER *a_00;
  PROXY_CERT_INFO_EXTENSION *a_01;
  ASN1_BIT_STRING *pAVar7;
  _STACK *p_Var8;
  ASN1_OBJECT *pAVar9;
  ASN1_OCTET_STRING *pAVar10;
  AUTHORITY_KEYID *pAVar11;
  X509_NAME *pXVar12;
  X509_NAME *b;
  stack_st_GENERAL_NAME *psVar13;
  NAME_CONSTRAINTS *pNVar14;
  undefined8 *puVar15;
  int *piVar16;
  X509_EXTENSION *ex;
  ulong uVar17;
  byte *pbVar18;
  int iStack_4;
  
  type = EVP_sha1();
  X509_digest(param_1,type,(uchar *)&param_1->rfc3779_addr,(uint *)0x0);
  lVar6 = ASN1_INTEGER_get(param_1->cert_info->version);
  if (lVar6 == 0) {
    param_1->ex_flags = param_1->ex_flags | 0x40;
  }
  a = X509_get_ext_d2i(param_1,0x57,(int *)0x0,(int *)0x0);
  if (a != (BASIC_CONSTRAINTS *)0x0) {
    a_00 = a->pathlen;
    if (a->ca == 0) {
      if (a_00 == (ASN1_INTEGER *)0x0) {
LAB_002707bc:
        param_1->ex_pathlen = -1;
      }
      else {
        uVar17 = param_1->ex_flags;
LAB_0027026c:
        param_1->ex_pathlen = 0;
        param_1->ex_flags = uVar17 | 0x80;
      }
    }
    else {
      uVar17 = param_1->ex_flags | 0x10;
      param_1->ex_flags = uVar17;
      if (a_00 == (ASN1_INTEGER *)0x0) goto LAB_002707bc;
      if (a_00->type == 0x102) goto LAB_0027026c;
      lVar6 = ASN1_INTEGER_get(a_00);
      param_1->ex_pathlen = lVar6;
    }
    BASIC_CONSTRAINTS_free(a);
    param_1->ex_flags = param_1->ex_flags | 1;
  }
  a_01 = X509_get_ext_d2i(param_1,0x297,(int *)0x0,(int *)0x0);
  if (a_01 == (PROXY_CERT_INFO_EXTENSION *)0x0) goto LAB_002702dc;
  uVar17 = param_1->ex_flags;
  if (((uint)uVar17 >> 4 & 1) == 0) {
    iVar2 = X509_get_ext_by_NID(param_1,0x55,-1);
    if (-1 < iVar2) {
      uVar17 = param_1->ex_flags;
      goto LAB_002702b0;
    }
    iVar2 = X509_get_ext_by_NID(param_1,0x56,-1);
    if (-1 < iVar2) {
      uVar17 = param_1->ex_flags;
      goto LAB_002702b0;
    }
  }
  else {
LAB_002702b0:
    param_1->ex_flags = uVar17 | 0x80;
  }
  if (a_01->pcPathLengthConstraint == (ASN1_INTEGER *)0x0) {
    param_1->ex_pcpathlen = -1;
  }
  else {
    lVar6 = ASN1_INTEGER_get(a_01->pcPathLengthConstraint);
    param_1->ex_pcpathlen = lVar6;
  }
  PROXY_CERT_INFO_EXTENSION_free(a_01);
  param_1->ex_flags = param_1->ex_flags | 0x400;
LAB_002702dc:
  pAVar7 = X509_get_ext_d2i(param_1,0x53,(int *)0x0,(int *)0x0);
  if (pAVar7 != (ASN1_BIT_STRING *)0x0) {
    iVar2 = pAVar7->length;
    if (iVar2 < 1) {
      param_1->ex_kusage = 0;
    }
    else {
      pbVar18 = pAVar7->data;
      bVar1 = *pbVar18;
      param_1->ex_kusage = (ulong)bVar1;
      if (iVar2 != 1) {
        param_1->ex_kusage = (ulong)CONCAT11(pbVar18[1],bVar1);
      }
    }
    param_1->ex_flags = param_1->ex_flags | 2;
    ASN1_BIT_STRING_free(pAVar7);
  }
  param_1->ex_xkusage = 0;
  p_Var8 = X509_get_ext_d2i(param_1,0x7e,(int *)0x0,(int *)0x0);
  if (p_Var8 != (_STACK *)0x0) {
    iStack_4 = 0;
    param_1->ex_flags = param_1->ex_flags | 4;
    iVar2 = sk_num(p_Var8);
    if (iStack_4 < iVar2) {
      do {
        pAVar9 = sk_value(p_Var8,iStack_4);
        iVar2 = OBJ_obj2nid(pAVar9);
        if (iVar2 == 0x85) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x40;
        }
        else if (iVar2 < 0x86) {
          if (iVar2 == 0x82) {
            param_1->ex_xkusage = param_1->ex_xkusage | 2;
          }
          else if (iVar2 < 0x83) {
            if (iVar2 == 0x81) {
              param_1->ex_xkusage = param_1->ex_xkusage | 1;
            }
          }
          else if (iVar2 == 0x83) {
            param_1->ex_xkusage = param_1->ex_xkusage | 8;
          }
          else if (iVar2 == 0x84) {
            param_1->ex_xkusage = param_1->ex_xkusage | 4;
          }
        }
        else if (iVar2 == 0xb4) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x20;
        }
        else if (iVar2 < 0xb5) {
          if ((iVar2 == 0x89) || (iVar2 == 0x8b)) {
            param_1->ex_xkusage = param_1->ex_xkusage | 0x10;
          }
        }
        else if (iVar2 == 0x129) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x80;
        }
        else if (iVar2 == 0x38e) {
          param_1->ex_xkusage = param_1->ex_xkusage | 0x100;
        }
        iStack_4 = iStack_4 + 1;
        iVar2 = sk_num(p_Var8);
      } while (iStack_4 < iVar2);
    }
    sk_pop_free(p_Var8,ASN1_OBJECT_free);
  }
  pAVar7 = X509_get_ext_d2i(param_1,0x47,(int *)0x0,(int *)0x0);
  if (pAVar7 != (ASN1_BIT_STRING *)0x0) {
    uVar17 = 0;
    if (0 < pAVar7->length) {
      uVar17 = (ulong)*pAVar7->data;
    }
    param_1->ex_nscert = uVar17;
    param_1->ex_flags = param_1->ex_flags | 8;
    ASN1_BIT_STRING_free(pAVar7);
  }
  pAVar10 = X509_get_ext_d2i(param_1,0x52,(int *)0x0,(int *)0x0);
  param_1->skid = pAVar10;
  pAVar11 = X509_get_ext_d2i(param_1,0x5a,(int *)0x0,(int *)0x0);
  param_1->akid = pAVar11;
  pXVar12 = X509_get_subject_name(param_1);
  b = X509_get_issuer_name(param_1);
  iVar2 = X509_NAME_cmp(pXVar12,b);
  if (iVar2 == 0) {
    param_1->ex_flags = param_1->ex_flags | 0x20;
    iVar2 = X509_check_akid(param_1,param_1->akid);
    if ((iVar2 == 0) &&
       ((((uint)param_1->ex_flags >> 1 & 1) == 0 || (((uint)param_1->ex_kusage >> 2 & 1) != 0)))) {
      param_1->ex_flags = param_1->ex_flags | 0x2000;
    }
  }
  psVar13 = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  param_1->altname = psVar13;
  pNVar14 = X509_get_ext_d2i(param_1,0x29a,&iStack_4,(int *)0x0);
  param_1->nc = pNVar14;
  if ((pNVar14 == (NAME_CONSTRAINTS *)0x0) && (iStack_4 != -1)) {
    param_1->ex_flags = param_1->ex_flags | 0x80;
  }
  p_Var8 = X509_get_ext_d2i(param_1,0x67,(int *)0x0,(int *)0x0);
  param_1->crldp = (stack_st_DIST_POINT *)p_Var8;
  for (iVar2 = 0; iVar4 = sk_num(p_Var8), iVar2 < iVar4; iVar2 = iVar2 + 1) {
    puVar15 = sk_value(&param_1->crldp->stack,iVar2);
    piVar16 = (int *)puVar15[1];
    if (piVar16 == (int *)0x0) {
      *(undefined4 *)(puVar15 + 3) = 0x807f;
    }
    else {
      iVar4 = *piVar16;
      if (iVar4 < 1) {
        uVar3 = *(uint *)(puVar15 + 3);
      }
      else {
        pbVar18 = *(byte **)(piVar16 + 2);
        bVar1 = *pbVar18;
        uVar3 = (uint)bVar1;
        *(uint *)(puVar15 + 3) = (uint)bVar1;
        if (iVar4 != 1) {
          uVar3 = (uint)CONCAT11(pbVar18[1],bVar1);
        }
      }
      *(uint *)(puVar15 + 3) = uVar3 & 0x807f;
    }
    if (((int *)*puVar15 != (int *)0x0) && (iVar4 = 0, *(int *)*puVar15 == 1)) {
      do {
        iVar5 = sk_num((_STACK *)puVar15[2]);
        if (iVar5 <= iVar4) goto LAB_002705b0;
        piVar16 = sk_value((_STACK *)puVar15[2],iVar4);
        iVar4 = iVar4 + 1;
      } while (*piVar16 != 4);
      pXVar12 = *(X509_NAME **)(piVar16 + 2);
      if (pXVar12 == (X509_NAME *)0x0) {
LAB_002705b0:
        pXVar12 = X509_get_issuer_name(param_1);
      }
      DIST_POINT_set_dpname((DIST_POINT_NAME *)*puVar15,pXVar12);
    }
    p_Var8 = &param_1->crldp->stack;
  }
  iStack_4 = 0;
  do {
    iVar2 = X509_get_ext_count(param_1);
    if (iVar2 <= iStack_4) {
      uVar17 = param_1->ex_flags;
LAB_00270640:
      param_1->ex_flags = uVar17 | 0x100;
      CRYPTO_lock(10,3,"v3_purp.c",0x21e);
      return;
    }
    ex = X509_get_ext(param_1,iStack_4);
    pAVar9 = X509_EXTENSION_get_object(ex);
    iVar2 = OBJ_obj2nid(pAVar9);
    if (iVar2 == 0x359) {
      param_1->ex_flags = param_1->ex_flags | 0x1000;
    }
    iVar2 = X509_EXTENSION_get_critical(ex);
    if ((iVar2 != 0) && (iVar2 = X509_supported_extension(ex), iVar2 == 0)) {
      uVar17 = param_1->ex_flags | 0x200;
      goto LAB_00270640;
    }
    iStack_4 = iStack_4 + 1;
  } while( true );
}

