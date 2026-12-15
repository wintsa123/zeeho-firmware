// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00215548
// address: 0x215548
// body: available
// range: 0x215548-0x2157ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00215548(BIO *param_1,uchar *param_2,int param_3)

{
  int *outm;
  int *data;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *outl;
  BIO *b;
  int iVar5;
  int local_4;
  
  if (param_2 != (uchar *)0x0) {
    outl = (int *)BIO_get_data();
    b = BIO_next(param_1);
    if (outl != (int *)0x0 && b != (BIO *)0x0) {
      if (*outl < 1) {
        iVar5 = 0;
      }
      else {
        iVar2 = *outl - outl[1];
        iVar5 = param_3;
        if (iVar2 < param_3) {
          iVar5 = iVar2;
        }
        param_3 = param_3 - iVar5;
        memcpy(param_2,(void *)((long)outl + (long)outl[1] + 0x30),(long)iVar5);
        iVar2 = outl[1];
        param_2 = param_2 + iVar5;
        outl[1] = iVar5 + iVar2;
        if (iVar5 + iVar2 == *outl) {
          outl[0] = 0;
          outl[1] = 0;
        }
      }
      outm = outl + 0xc;
      iVar2 = EVP_CIPHER_CTX_block_size(*(EVP_CIPHER_CTX **)(outl + 6));
      if (iVar2 == 1) {
        iVar2 = 0;
      }
      while( true ) {
        if ((param_3 < 1) || (outl[2] < 1)) goto LAB_0021574c;
        if (*(long *)(outl + 8) != *(long *)(outl + 10)) break;
        data = outl + 0x54;
        *(int **)(outl + 8) = data;
        *(int **)(outl + 10) = data;
        iVar3 = BIO_read(b,data,0x1000);
        if (iVar3 < 1) goto LAB_002156cc;
        *(long *)(outl + 10) = *(long *)(outl + 10) + (long)iVar3;
LAB_00215674:
        if (param_3 < 0x101) {
LAB_002157a0:
          if (0x100 < iVar3) {
            iVar3 = 0x100;
          }
          iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(outl + 6),(uchar *)outm,outl,
                                   *(uchar **)(outl + 8),iVar3);
          if (iVar4 == 0) {
            BIO_clear_flags(param_1,0xf);
            outl[4] = 0;
            return 0;
          }
          outl[2] = 1;
          *(long *)(outl + 8) = *(long *)(outl + 8) + (long)iVar3;
          if (*outl != 0) {
LAB_002156f8:
            iVar3 = *outl;
            if (param_3 < *outl) {
              iVar3 = param_3;
            }
            if (iVar3 < 1) goto LAB_0021574c;
            memcpy(param_2,outm,(long)iVar3);
            iVar5 = iVar5 + iVar3;
            param_3 = param_3 - iVar3;
            param_2 = param_2 + iVar3;
            outl[1] = iVar3;
          }
        }
        else {
          iVar1 = param_3 - iVar2;
          iVar4 = iVar1;
          if (iVar3 < iVar1) {
            iVar4 = iVar3;
          }
          iVar4 = EVP_CipherUpdate(*(EVP_CIPHER_CTX **)(outl + 6),param_2,&local_4,
                                   *(uchar **)(outl + 8),iVar4);
          if (iVar4 == 0) {
            BIO_clear_flags(param_1,0xf);
            return 0;
          }
          iVar3 = iVar3 - iVar1;
          iVar5 = iVar5 + local_4;
          param_3 = param_3 - local_4;
          param_2 = param_2 + local_4;
          if (0 < iVar3) {
            *(long *)(outl + 8) = *(long *)(outl + 8) + (long)iVar1;
            goto LAB_002157a0;
          }
          *(undefined8 *)(outl + 8) = *(undefined8 *)(outl + 10);
        }
      }
      iVar3 = (int)*(long *)(outl + 10) - (int)*(long *)(outl + 8);
      if (0 < iVar3) goto LAB_00215674;
LAB_002156cc:
      iVar4 = BIO_test_flags(b,8);
      if (iVar4 == 0) {
        outl[2] = iVar3;
        iVar3 = EVP_CipherFinal_ex(*(EVP_CIPHER_CTX **)(outl + 6),(uchar *)outm,outl);
        outl[1] = 0;
        outl[4] = iVar3;
        goto LAB_002156f8;
      }
      if (iVar5 == 0) {
        iVar5 = iVar3;
      }
LAB_0021574c:
      BIO_clear_flags(param_1,0xf);
      BIO_copy_next_retry(param_1);
      if (iVar5 == 0) {
        return outl[2];
      }
      return iVar5;
    }
  }
  return 0;
}

