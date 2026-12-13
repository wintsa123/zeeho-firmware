// 功能：功能未能确认；可见对 BIO_ctrl、BIO_pop 的调用。
// rea decompile_all
// name: FUN_0042d084
// address: 0x42d084
// body: available
// range: 0x42d084-0x42d3ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042d084(undefined8 *param_1,undefined8 *param_2,BIO *param_3,uint param_4)

{
  byte *buf;
  char cVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  BIO *bp;
  char *pcVar5;
  undefined8 uVar6;
  ushort **ppuVar7;
  BIO_METHOD *type;
  BIO *b;
  void *pvVar8;
  char *pcVar9;
  byte *pbVar10;
  BIO *pBVar11;
  byte *pbVar12;
  char local_1000 [2048];
  char acStack_800 [4];
  char local_7fc [2044];
  
  *param_1 = 0;
  lVar4 = BIO_ctrl(param_3,0x65,0,(void *)0x0);
  if (lVar4 < 1) {
    return 0;
  }
  bp = BIO_pop(param_3);
  *param_2 = bp;
  pcVar5 = BIO_ptr_ctrl(bp,0x7c,2);
  if (0 < (int)param_4) {
    BIO_ctrl(bp,0x69,0,&DAT_0048bb08);
    alarm(param_4);
  }
  iVar3 = BIO_gets(bp,acStack_800,0x800);
  if (iVar3 < 1) goto LAB_0042d240;
  iVar3 = strncmp(acStack_800,"GET ",4);
  if (iVar3 == 0) {
    for (pcVar9 = local_7fc; *pcVar9 == ' '; pcVar9 = pcVar9 + 1) {
    }
    if (*pcVar9 != '/') {
      pcVar9 = "Invalid request -- bad URL: %s";
      goto LAB_0042d198;
    }
    buf = (byte *)(pcVar9 + 1);
    for (pbVar12 = buf; (*pbVar12 & 0xdf) != 0; pbVar12 = pbVar12 + 1) {
    }
    iVar3 = strncmp((char *)pbVar12," HTTP/1.",8);
    if (iVar3 != 0) {
      pcVar9 = "Invalid request -- bad HTTP version: %s";
      goto LAB_0042d198;
    }
    *pbVar12 = 0;
    if (pcVar9[2] == '\0') goto LAB_0042d240;
    pbVar10 = buf;
    for (pbVar12 = buf; bVar2 = *pbVar12, bVar2 != 0; pbVar12 = pbVar12 + 1) {
      if (bVar2 == 0x25) {
        ppuVar7 = __ctype_b_loc();
        if ((((*ppuVar7)[pbVar12[1]] >> 0xc & 1) == 0) || (((*ppuVar7)[pbVar12[2]] >> 0xc & 1) == 0)
           ) goto LAB_0042d284;
        cVar1 = OPENSSL_hexchar2int();
        pbVar12 = pbVar12 + 2;
        bVar2 = OPENSSL_hexchar2int(*pbVar12);
        bVar2 = bVar2 | cVar1 << 4;
      }
      *pbVar10 = bVar2;
      pbVar10 = pbVar10 + 1;
    }
    *pbVar10 = 0;
    iVar3 = (int)pbVar10 - (int)buf;
    if (iVar3 < 1) {
LAB_0042d284:
      pcVar9 = "Invalid request -- bad URL encoding: %s";
      goto LAB_0042d198;
    }
    pBVar11 = BIO_new_mem_buf(buf,iVar3);
    if (pBVar11 != (BIO *)0x0) {
      type = BIO_f_base64();
      b = BIO_new(type);
      if (b != (BIO *)0x0) {
        BIO_set_flags(b,0x100);
        pBVar11 = BIO_push(b,pBVar11);
        goto LAB_0042d2e0;
      }
    }
    pcVar9 = "Could not allocate base64 bio: %s";
    uVar6 = 3;
  }
  else {
    iVar3 = strncmp(acStack_800,"POST ",5);
    if (iVar3 == 0) {
      pBVar11 = (BIO *)0x0;
LAB_0042d2e0:
      while (iVar3 = BIO_gets(bp,local_1000,0x800), 0 < iVar3) {
        if (local_1000[0] == '\r' || local_1000[0] == '\n') {
          alarm(0);
          if (pBVar11 == (BIO *)0x0) {
            pvVar8 = ASN1_d2i_bio(OCSP_REQUEST_new,d2i_OCSP_REQUEST,bp,(void **)0x0);
          }
          else {
            pvVar8 = ASN1_d2i_bio(OCSP_REQUEST_new,d2i_OCSP_REQUEST,pBVar11,(void **)0x0);
            BIO_free_all(pBVar11);
          }
          if (pvVar8 == (void *)0x0) {
            FUN_0042cf40(3,"Error parsing OCSP request");
          }
          *param_1 = pvVar8;
          DAT_0048bb08 = 0xffffffff;
          return 1;
        }
      }
      goto LAB_0042d240;
    }
    pcVar9 = "Invalid request -- bad HTTP verb: %s";
LAB_0042d198:
    uVar6 = 6;
  }
  FUN_0042cf40(uVar6,pcVar9,pcVar5);
LAB_0042d240:
  if (0 < (int)param_4) {
    alarm(0);
  }
  DAT_0048bb08 = 0xffffffff;
  return 1;
}

