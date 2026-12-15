// 功能：功能未能确认；可见对 ssl3_get_req_cert_type、SSL_get_client_CA_list 的调用。
// rea decompile_all
// name: FUN_002049b4
// address: 0x2049b4
// body: available
// range: 0x2049b4-0x2049b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002049b4(SSL *param_1)

{
  uchar *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  _STACK *p_Var8;
  X509_NAME *a;
  ssl3_enc_method *psVar9;
  long lVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  char cVar14;
  int iVar15;
  BUF_MEM *str;
  uchar *puStack_10;
  void *pvStack_8;
  
  psVar9 = param_1->method->ssl3_enc;
  if (param_1->state == 0x2160) {
    uVar2 = *(uint *)(psVar9 + 0x74);
    str = param_1->init_buf;
    pcVar13 = str->data;
    puStack_10 = (uchar *)(pcVar13 + (ulong)uVar2 + 1);
    iVar3 = ssl3_get_req_cert_type();
    pcVar13[uVar2] = (char)iVar3;
    iVar6 = iVar3 + 1;
    puStack_10 = puStack_10 + iVar3;
    if ((*(uint *)(param_1->method->ssl3_enc + 0x70) >> 1 & 1) == 0) {
LAB_00204aa4:
      puStack_10 = puStack_10 + 2;
      iVar3 = iVar6 + 2;
      p_Var8 = &SSL_get_client_CA_list(param_1)->stack;
      if (p_Var8 == (_STACK *)0x0) {
        cVar14 = '\0';
        cVar11 = '\0';
LAB_00204ac8:
        pcVar13 = param_1->init_buf->data;
        lVar10 = (ulong)*(uint *)(param_1->method->ssl3_enc + 0x74) + (long)iVar6;
        pcVar13[lVar10] = cVar11;
        pcVar13[lVar10 + 1] = cVar14;
        puStack_10 = (uchar *)(pcVar13 + lVar10 + 2);
        (**(code **)(param_1->method->ssl3_enc + 0x78))(param_1,0xd,(long)iVar3);
        psVar9 = param_1->method->ssl3_enc;
        if ((*(uint *)(psVar9 + 0x70) >> 3 & 1) == 0) {
          iVar6 = BUF_MEM_grow_clean(str,(long)(param_1->init_num + 4));
          if (iVar6 == 0) {
            ERR_put_error(0x14,0x96,7,"s3_srvr.c",0x86d);
            goto LAB_00204c60;
          }
          lVar10 = (long)param_1->init_num;
          pcVar13 = param_1->init_buf->data;
          pcVar13[lVar10] = '\x0e';
          pcVar13[lVar10 + 1] = '\0';
          pcVar13[lVar10 + 2] = '\0';
          puStack_10 = (uchar *)(pcVar13 + lVar10 + 4);
          pcVar13[lVar10 + 3] = '\0';
          psVar9 = param_1->method->ssl3_enc;
          param_1->init_num = param_1->init_num + 4;
        }
        param_1->state = 0x2161;
        goto LAB_002049dc;
      }
      iVar15 = 0;
      iVar12 = 0;
      do {
        while( true ) {
          iVar4 = sk_num(p_Var8);
          if (iVar4 <= iVar12) {
            cVar11 = (char)((uint)iVar15 >> 8);
            cVar14 = (char)iVar15;
            goto LAB_00204ac8;
          }
          a = sk_value(p_Var8,iVar12);
          iVar4 = i2d_X509_NAME(a,(uchar **)0x0);
          iVar12 = iVar12 + 1;
          if (0xffff < iVar4) {
            iVar6 = 0x845;
            goto LAB_00204c40;
          }
          iVar5 = BUF_MEM_grow_clean(str,(ulong)(uint)(*(int *)(param_1->method->ssl3_enc + 0x74) +
                                                       2 + iVar3 + iVar4));
          if (iVar5 == 0) {
            iVar6 = 0x84b;
            iVar3 = 7;
            goto LAB_00204c48;
          }
          pcVar13 = param_1->init_buf->data;
          lVar10 = (ulong)*(uint *)(param_1->method->ssl3_enc + 0x74) + (long)iVar3;
          puVar1 = (uchar *)(pcVar13 + lVar10);
          if (((uint)*(undefined8 *)&param_1->references >> 0x1d & 1) != 0) break;
          pcVar13[lVar10] = (char)((uint)iVar4 >> 8);
          puVar1[1] = (uchar)iVar4;
          puStack_10 = puVar1 + 2;
          i2d_X509_NAME(a,&puStack_10);
          iVar15 = iVar15 + iVar4 + 2;
          iVar3 = iVar3 + iVar4 + 2;
          if (0xffff < iVar15) goto LAB_00204c38;
        }
        puStack_10 = puVar1;
        i2d_X509_NAME(a,&puStack_10);
        iVar15 = iVar15 + iVar4;
        pcVar13[lVar10] = (char)((uint)(iVar4 + -2) >> 8);
        puVar1[1] = (uchar)(iVar4 + -2);
        iVar3 = iVar3 + iVar4;
      } while (iVar15 < 0x10000);
LAB_00204c38:
      iVar6 = 0x85f;
LAB_00204c40:
      iVar3 = 0x194;
LAB_00204c48:
      ERR_put_error(0x14,0x96,iVar3,"s3_srvr.c",iVar6);
    }
    else {
      iVar3 = tls12_get_psigalgs(param_1,1,&pvStack_8);
      if (iVar3 < 0x10000) {
        *puStack_10 = (uchar)((uint)iVar3 >> 8);
        puStack_10[1] = (uchar)iVar3;
        iVar6 = iVar6 + iVar3 + 2;
        puStack_10 = puStack_10 + 2;
        memcpy(puStack_10,pvStack_8,(long)iVar3);
        puStack_10 = puStack_10 + iVar3;
        goto LAB_00204aa4;
      }
      ERR_put_error(0x14,0x96,0x194,"s3_srvr.c",0x830);
    }
LAB_00204c60:
    uVar7 = 0xffffffff;
    param_1->state = 0x3005;
  }
  else {
LAB_002049dc:
    uVar7 = (**(code **)(psVar9 + 0x80))(param_1);
  }
  return uVar7;
}

