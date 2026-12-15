// 功能：功能未能确认；可见对 CRYPTO_THREAD_write_lock、EVP_sha1 的调用。
// rea decompile_all
// name: FUN_0028dae0
// address: 0x28dae0
// body: available
// range: 0x28dae0-0x28e0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028dae0(X509 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  EVP_MD *type;
  long lVar6;
  BASIC_CONSTRAINTS *a;
  ASN1_INTEGER *a_00;
  PROXY_CERT_INFO_EXTENSION *a_01;
  ASN1_BIT_STRING *pAVar7;
  ASN1_STRING *pAVar8;
  void *pvVar9;
  stack_st_void *psVar10;
  X509_NAME *pXVar11;
  X509_NAME *b;
  ulong uVar12;
  X509_EXTENSION *ex;
  ASN1_OBJECT *pAVar13;
  X509_ALGOR *pXVar14;
  undefined8 *puVar15;
  int *piVar16;
  byte *pbVar17;
  AUTHORITY_KEYID *akid;
  int local_4;
  
  if (*(int *)&param_1[1].nc != 0) {
    return;
  }
  CRYPTO_THREAD_write_lock(param_1[1].altname);
  if (((uint)param_1[1].valid >> 8 & 1) != 0) goto LAB_0028db14;
  type = EVP_sha1();
  X509_digest(param_1,type,(uchar *)&param_1[1].skid,(uint *)0x0);
  lVar6 = X509_get_version(param_1);
  if (lVar6 == 0) {
    param_1[1].valid = param_1[1].valid | 0x40;
  }
  a = X509_get_ext_d2i(param_1,0x57,(int *)0x0,(int *)0x0);
  if (a != (BASIC_CONSTRAINTS *)0x0) {
    iVar2 = a->ca;
    if (iVar2 != 0) {
      param_1[1].valid = param_1[1].valid | 0x10;
    }
    a_00 = a->pathlen;
    if (a_00 == (ASN1_INTEGER *)0x0) {
      pXVar14 = (X509_ALGOR *)0xffffffffffffffff;
LAB_0028decc:
      param_1[1].sig_alg = pXVar14;
    }
    else {
      if ((a_00->type != 0x102) && (iVar2 != 0)) {
        pXVar14 = (X509_ALGOR *)ASN1_INTEGER_get(a_00);
        goto LAB_0028decc;
      }
      param_1[1].sig_alg = (X509_ALGOR *)0x0;
      param_1[1].valid = param_1[1].valid | 0x80;
    }
    BASIC_CONSTRAINTS_free(a);
    param_1[1].valid = param_1[1].valid | 1;
  }
  a_01 = X509_get_ext_d2i(param_1,0x297,(int *)0x0,(int *)0x0);
  if (a_01 != (PROXY_CERT_INFO_EXTENSION *)0x0) {
    if (((((uint)param_1[1].valid >> 4 & 1) != 0) ||
        (iVar2 = X509_get_ext_by_NID(param_1,0x55,-1), -1 < iVar2)) ||
       (iVar2 = X509_get_ext_by_NID(param_1,0x56,-1), -1 < iVar2)) {
      param_1[1].valid = param_1[1].valid | 0x80;
    }
    if (a_01->pcPathLengthConstraint == (ASN1_INTEGER *)0x0) {
      pAVar7 = (ASN1_BIT_STRING *)0xffffffffffffffff;
    }
    else {
      pAVar7 = (ASN1_BIT_STRING *)ASN1_INTEGER_get(a_01->pcPathLengthConstraint);
    }
    param_1[1].signature = pAVar7;
    PROXY_CERT_INFO_EXTENSION_free(a_01);
    param_1[1].valid = param_1[1].valid | 0x400;
  }
  pAVar8 = X509_get_ext_d2i(param_1,0x53,(int *)0x0,(int *)0x0);
  if (pAVar8 != (ASN1_STRING *)0x0) {
    iVar2 = pAVar8->length;
    if (iVar2 < 1) {
      param_1[1].references = 0;
    }
    else {
      pbVar17 = pAVar8->data;
      bVar1 = *pbVar17;
      param_1[1].references = (uint)bVar1;
      if (iVar2 != 1) {
        param_1[1].references = (uint)CONCAT11(pbVar17[1],bVar1);
      }
    }
    param_1[1].valid = param_1[1].valid | 2;
    ASN1_BIT_STRING_free(pAVar8);
  }
  *(undefined4 *)&param_1[1].name = 0;
  pvVar9 = X509_get_ext_d2i(param_1,0x7e,(int *)0x0,(int *)0x0);
  if (pvVar9 != (void *)0x0) {
    local_4 = 0;
    param_1[1].valid = param_1[1].valid | 4;
    while (iVar2 = OPENSSL_sk_num(pvVar9), local_4 < iVar2) {
      pAVar13 = (ASN1_OBJECT *)OPENSSL_sk_value(pvVar9);
      iVar2 = OBJ_obj2nid(pAVar13);
      if (iVar2 == 0x85) {
        uVar4 = *(uint *)&param_1[1].name | 0x40;
LAB_0028dfbc:
        *(uint *)&param_1[1].name = uVar4;
      }
      else {
        if (0x85 < iVar2) {
          if (iVar2 == 0xb4) {
            uVar4 = *(uint *)&param_1[1].name | 0x20;
          }
          else if (iVar2 < 0xb5) {
            if ((iVar2 != 0x89) && (iVar2 != 0x8b)) goto LAB_0028df44;
            uVar4 = *(uint *)&param_1[1].name | 0x10;
          }
          else if (iVar2 == 0x129) {
            uVar4 = *(uint *)&param_1[1].name | 0x80;
          }
          else {
            if (iVar2 != 0x38e) goto LAB_0028df44;
            uVar4 = *(uint *)&param_1[1].name | 0x100;
          }
          goto LAB_0028dfbc;
        }
        if (iVar2 == 0x82) {
          uVar4 = *(uint *)&param_1[1].name | 2;
          goto LAB_0028dfbc;
        }
        if (0x82 < iVar2) {
          if (iVar2 == 0x83) {
            uVar4 = *(uint *)&param_1[1].name | 8;
          }
          else {
            if (iVar2 != 0x84) goto LAB_0028df44;
            uVar4 = *(uint *)&param_1[1].name | 4;
          }
          goto LAB_0028dfbc;
        }
        if (iVar2 == 0x81) {
          uVar4 = *(uint *)&param_1[1].name | 1;
          goto LAB_0028dfbc;
        }
      }
LAB_0028df44:
      local_4 = local_4 + 1;
    }
    OPENSSL_sk_pop_free(pvVar9,ASN1_OBJECT_free);
  }
  pAVar8 = X509_get_ext_d2i(param_1,0x47,(int *)0x0,(int *)0x0);
  if (pAVar8 != (ASN1_STRING *)0x0) {
    if (pAVar8->length < 1) {
      *(undefined4 *)((long)&param_1[1].name + 4) = 0;
    }
    else {
      *(uint *)((long)&param_1[1].name + 4) = (uint)*pAVar8->data;
    }
    param_1[1].valid = param_1[1].valid | 8;
    ASN1_BIT_STRING_free(pAVar8);
  }
  psVar10 = X509_get_ext_d2i(param_1,0x52,(int *)0x0,(int *)0x0);
  param_1[1].ex_data.sk = psVar10;
  pvVar9 = X509_get_ext_d2i(param_1,0x5a,(int *)0x0,(int *)0x0);
  *(void **)&param_1[1].ex_data.dummy = pvVar9;
  pXVar11 = X509_get_subject_name(param_1);
  b = X509_get_issuer_name(param_1);
  iVar2 = X509_NAME_cmp(pXVar11,b);
  if (iVar2 == 0) {
    akid = *(AUTHORITY_KEYID **)&param_1[1].ex_data.dummy;
    param_1[1].valid = param_1[1].valid | 0x20;
    iVar2 = X509_check_akid(param_1,akid);
    if ((iVar2 == 0) &&
       (uVar12._0_4_ = param_1[1].valid, uVar12._4_4_ = param_1[1].references,
       (uVar12 & 0x400000002) != 2)) {
      param_1[1].valid = param_1[1].valid | 0x2000;
    }
  }
  pvVar9 = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  param_1[1].ex_flags = (ulong)pvVar9;
  pvVar9 = X509_get_ext_d2i(param_1,0x29a,&local_4,(int *)0x0);
  param_1[1].ex_kusage = (ulong)pvVar9;
  if ((pvVar9 == (void *)0x0) && (local_4 != -1)) {
    param_1[1].valid = param_1[1].valid | 0x80;
  }
  pvVar9 = X509_get_ext_d2i(param_1,0x67,(int *)0x0,(int *)0x0);
  param_1[1].ex_pcpathlen = (long)pvVar9;
  for (iVar2 = 0; iVar3 = OPENSSL_sk_num(param_1[1].ex_pcpathlen), iVar2 < iVar3; iVar2 = iVar2 + 1)
  {
    puVar15 = (undefined8 *)OPENSSL_sk_value(param_1[1].ex_pcpathlen,iVar2);
    piVar16 = (int *)puVar15[1];
    if (piVar16 == (int *)0x0) {
      *(undefined4 *)(puVar15 + 3) = 0x807f;
    }
    else {
      iVar3 = *piVar16;
      if (0 < iVar3) {
        pbVar17 = *(byte **)(piVar16 + 2);
        bVar1 = *pbVar17;
        *(uint *)(puVar15 + 3) = (uint)bVar1;
        if (iVar3 != 1) {
          *(uint *)(puVar15 + 3) = (uint)CONCAT11(pbVar17[1],bVar1);
        }
      }
      *(uint *)(puVar15 + 3) = *(uint *)(puVar15 + 3) & 0x807f;
    }
    if (((int *)*puVar15 != (int *)0x0) && (*(int *)*puVar15 == 1)) {
      for (iVar3 = 0; iVar5 = OPENSSL_sk_num(puVar15[2]), iVar3 < iVar5; iVar3 = iVar3 + 1) {
        piVar16 = (int *)OPENSSL_sk_value(puVar15[2],iVar3);
        if (*piVar16 == 4) {
          pXVar11 = *(X509_NAME **)(piVar16 + 2);
          if (pXVar11 != (X509_NAME *)0x0) goto LAB_0028e0a8;
          break;
        }
      }
      pXVar11 = X509_get_issuer_name(param_1);
LAB_0028e0a8:
      DIST_POINT_set_dpname((DIST_POINT_NAME *)*puVar15,pXVar11);
    }
  }
  pvVar9 = X509_get_ext_d2i(param_1,0x122,(int *)0x0,(int *)0x0);
  param_1[1].ex_xkusage = (ulong)pvVar9;
  pvVar9 = X509_get_ext_d2i(param_1,0x123,(int *)0x0,(int *)0x0);
  local_4 = 0;
  param_1[1].ex_nscert = (ulong)pvVar9;
  while (iVar2 = X509_get_ext_count(param_1), local_4 < iVar2) {
    ex = X509_get_ext(param_1,local_4);
    pAVar13 = X509_EXTENSION_get_object(ex);
    iVar2 = OBJ_obj2nid(pAVar13);
    if (iVar2 == 0x359) {
      param_1[1].valid = param_1[1].valid | 0x1000;
    }
    iVar2 = X509_EXTENSION_get_critical(ex);
    if ((iVar2 != 0) && (iVar2 = X509_supported_extension(ex), iVar2 == 0)) {
      param_1[1].valid = param_1[1].valid | 0x200;
      break;
    }
    local_4 = local_4 + 1;
  }
  FUN_00278120(param_1);
  param_1[1].valid = param_1[1].valid | 0x100;
  *(undefined4 *)&param_1[1].nc = 1;
LAB_0028db14:
  CRYPTO_THREAD_unlock(param_1[1].altname);
  return;
}

