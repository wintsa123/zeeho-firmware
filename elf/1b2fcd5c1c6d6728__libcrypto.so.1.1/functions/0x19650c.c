// 功能：功能未能确认；可见对 BIO_ADDRINFO_free、BIO_ctrl 的调用。
// rea decompile_all
// name: FUN_0019650c
// address: 0x19650c
// body: available
// range: 0x19650c-0x19681f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0019650c(long param_1,int param_2,long param_3,BIO *param_4)

{
  void *ptr;
  int iVar1;
  uint uVar2;
  BIO_METHOD *pBVar3;
  char *pcVar4;
  undefined8 uVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0x38);
  if (param_2 == 0xf) {
    pBVar3 = *(BIO_METHOD **)(piVar6 + 0xc);
  }
  else {
    if (param_2 < 0x10) {
      if (param_2 == 9) {
        *(int *)(param_1 + 0x24) = (int)param_3;
        return 1;
      }
      if (param_2 < 10) {
        if (param_2 == 1) {
          *piVar6 = 1;
          FUN_001964bc();
          BIO_ADDRINFO_free(*(undefined8 *)(piVar6 + 8));
          piVar6[8] = 0;
          piVar6[9] = 0;
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
        else if (param_2 == 8) {
          return (long)*(int *)(param_1 + 0x24);
        }
        return 0;
      }
      if (param_2 == 0xb) {
        return 1;
      }
      if (param_2 != 0xc) {
        return 0;
      }
      if (*(void **)(piVar6 + 2) != (void *)0x0) {
        BIO_ctrl(param_4,100,0,*(void **)(piVar6 + 2));
      }
      if (*(void **)(piVar6 + 4) != (void *)0x0) {
        BIO_ctrl(param_4,100,1,*(void **)(piVar6 + 4));
      }
      BIO_int_ctrl(param_4,100,3,piVar6[1]);
      BIO_ctrl(param_4,0x9b,(long)piVar6[6],(void *)0x0);
      BIO_callback_ctrl(param_4,0xe,*(fp **)(piVar6 + 0xc));
      return 1;
    }
    if (param_2 == 0x66) {
      if (param_3 == 0) {
        uVar2 = piVar6[6] & 0xfffffff7;
      }
      else {
        uVar2 = piVar6[6] | 8;
      }
      piVar6[6] = uVar2;
      return 1;
    }
    if (param_2 < 0x67) {
      if (param_2 != 100) {
        if (param_2 != 0x65) {
          return 0;
        }
        if (*piVar6 == 5) {
          return 1;
        }
        iVar1 = FUN_00196054(param_1,piVar6);
        return (long)iVar1;
      }
      if (param_4 == (BIO *)0x0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x20) = 1;
      if (param_3 == 0) {
        ptr = *(void **)(piVar6 + 4);
        CRYPTO_free(*(void **)(piVar6 + 2));
        piVar6[2] = 0;
        piVar6[3] = 0;
        iVar1 = BIO_parse_hostserv(param_4,piVar6 + 2,piVar6 + 4,0);
        if (*(void **)(piVar6 + 4) == ptr) {
          return (long)iVar1;
        }
        CRYPTO_free(ptr);
        return (long)iVar1;
      }
      if (param_3 == 1) {
        CRYPTO_free(*(void **)(piVar6 + 4));
        pcVar4 = CRYPTO_strdup((char *)param_4,"crypto/bio/bss_conn.c",0x1a1);
        *(char **)(piVar6 + 4) = pcVar4;
        return 1;
      }
      if (param_3 == 2) {
        uVar5 = BIO_ADDR_hostname_string(param_4,1);
        *(undefined8 *)(piVar6 + 2) = uVar5;
        uVar5 = BIO_ADDR_service_string(param_4,1);
        *(undefined8 *)(piVar6 + 4) = uVar5;
        BIO_ADDRINFO_free(*(undefined8 *)(piVar6 + 8));
        piVar6[8] = 0;
        piVar6[9] = 0;
        piVar6[10] = 0;
        piVar6[0xb] = 0;
        return 1;
      }
      if (param_3 == 3) {
        piVar6[1] = *(int *)&param_4->method;
        return 1;
      }
      return 0;
    }
    if (param_2 != 0x7b) {
      if (param_2 == 0x9b) {
        piVar6[6] = (int)param_3;
        return 1;
      }
      if (param_2 != 0x69) {
        return 0;
      }
      if (*(int *)(param_1 + 0x20) == 0) {
        return -1;
      }
      if (param_4 != (BIO *)0x0) {
        *(undefined4 *)&param_4->method = *(undefined4 *)(param_1 + 0x30);
      }
      return (long)*(int *)(param_1 + 0x30);
    }
    if (param_4 == (BIO *)0x0) {
      return 0;
    }
    if (param_3 == 0) {
      pBVar3 = *(BIO_METHOD **)(piVar6 + 2);
    }
    else {
      if (param_3 == 1) {
        param_4->method = *(BIO_METHOD **)(piVar6 + 4);
        return 1;
      }
      if (param_3 != 2) {
        if (param_3 != 3) {
          return 0;
        }
        iVar1 = BIO_ADDRINFO_family(*(undefined8 *)(piVar6 + 10));
        if (iVar1 == 2) {
          return 4;
        }
        if (iVar1 == 10) {
          return 6;
        }
        if (iVar1 == 0) {
          return (long)piVar6[1];
        }
        return -1;
      }
      pBVar3 = (BIO_METHOD *)BIO_ADDRINFO_address(*(undefined8 *)(piVar6 + 10));
    }
  }
  param_4->method = pBVar3;
  return 1;
}

