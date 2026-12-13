// 功能：功能未能确认；可见对 BUF_MEM_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0017b6d8
// address: 0x17b6d8
// body: available
// range: 0x17b6d8-0x17b9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017b6d8(BIO *param_1,undefined8 *param_2)

{
  ulong uVar1;
  size_t len;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  BUF_MEM *str;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  int local_18;
  int iStack_14;
  uchar *local_10;
  ulong local_8;
  
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    ERR_put_error(0xd,0x6b,0x41,"crypto/asn1/a_d2i_fp.c",0x6e);
  }
  else {
    ERR_clear_error();
    iVar6 = 0;
    uVar9 = 0;
    uVar5 = 0;
LAB_0017b75c:
    do {
      uVar10 = uVar5;
      if (uVar5 - uVar9 < 9) {
        len = uVar9 + 8;
        if ((len < uVar5) || (iVar3 = BUF_MEM_grow_clean(str,len), iVar3 == 0)) {
          iVar6 = 0x78;
LAB_0017b77c:
          iVar3 = 0x41;
          goto LAB_0017b85c;
        }
        iVar3 = BIO_read(param_1,str->data + uVar5,(int)len - (int)uVar5);
        if (iVar3 < 0 && uVar9 == uVar5) {
          iVar6 = 0x7d;
LAB_0017b7bc:
          iVar3 = 0x8e;
          goto LAB_0017b85c;
        }
        if ((0 < iVar3) && (uVar10 = uVar5 + (long)iVar3, uVar10 < uVar5)) {
          iVar6 = 0x82;
          goto LAB_0017b7e4;
        }
      }
      pcVar8 = str->data;
      local_10 = (uchar *)(pcVar8 + uVar9);
      uVar4 = ASN1_get_object(&local_10,(long *)&local_8,&local_18,&iStack_14,uVar10 - uVar9);
      if ((uVar4 >> 7 & 1) != 0) {
        uVar5 = ERR_peek_error();
        if ((uVar5 & 0xfff) != 0x9b) goto LAB_0017b868;
        ERR_clear_error();
      }
      uVar1 = uVar9 + (long)((int)local_10 - (int)(pcVar8 + uVar9));
      uVar9 = uVar1;
      uVar5 = uVar10;
      if ((uVar4 & 1) != 0) {
        if (iVar6 == -1) {
          iVar6 = 0x9c;
          iVar3 = 0x7b;
          goto LAB_0017b85c;
        }
        iVar6 = iVar6 + 1;
        goto LAB_0017b75c;
      }
      if (((iVar6 != 0) && (local_8 == 0)) && (local_18 == 0)) {
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        goto LAB_0017b75c;
      }
      if (uVar10 - uVar1 < local_8) {
        uVar9 = (uVar1 + local_8) - uVar10;
        if ((0x7fffffff < uVar9) || (uVar1 + local_8 < uVar10)) {
          iVar6 = 0xb1;
          goto LAB_0017b7e4;
        }
        uVar5 = 0x4000;
        for (; uVar9 != 0; uVar9 = uVar9 - uVar2) {
          uVar2 = uVar9;
          if (uVar5 < uVar9) {
            uVar2 = uVar5;
          }
          iVar3 = BUF_MEM_grow_clean(str,uVar10 + uVar2);
          if (iVar3 == 0) {
            iVar6 = 0xbe;
            goto LAB_0017b77c;
          }
          uVar7 = uVar2;
          do {
            iVar3 = BIO_read(param_1,str->data + uVar10,(int)uVar7);
            if (iVar3 < 1) {
              iVar6 = 0xc6;
              goto LAB_0017b7bc;
            }
            uVar10 = uVar10 + (long)iVar3;
            uVar7 = uVar7 - (long)iVar3;
          } while (uVar7 != 0);
          if (uVar5 < 0x3fffffff) {
            uVar5 = uVar5 << 1;
          }
        }
      }
      uVar9 = uVar1 + local_8;
      if (uVar9 < uVar1) {
        iVar6 = 0xd5;
        goto LAB_0017b7e4;
      }
      uVar5 = uVar10;
    } while (iVar6 != 0);
    if (uVar9 < 0x80000000) {
      *param_2 = str;
      return uVar9 & 0xffffffff;
    }
    iVar6 = 0xe1;
LAB_0017b7e4:
    iVar3 = 0x9b;
LAB_0017b85c:
    ERR_put_error(0xd,0x6b,iVar3,"crypto/asn1/a_d2i_fp.c",iVar6);
LAB_0017b868:
    BUF_MEM_free(str);
  }
  return 0xffffffff;
}

