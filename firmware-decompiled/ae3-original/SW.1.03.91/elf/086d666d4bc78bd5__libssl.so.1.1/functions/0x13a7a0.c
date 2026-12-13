// 功能：功能未能确认；可见对 BIO_puts、BIO_printf 的调用。
// rea decompile_all
// name: SSL_SESSION_print
// address: 0x13a7a0
// body: available
// range: 0x13a7a0-0x13ac23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_SESSION_print(BIO *fp,SSL_SESSION *ses)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  stack_st_void *psVar4;
  ulong uVar5;
  char **ppcVar6;
  sess_cert_st *psVar7;
  undefined *puVar8;
  long n;
  int *local_8;
  
  if (ses == (SSL_SESSION *)0x0) {
    return 0;
  }
  iVar2 = ses->ssl_version;
  iVar1 = BIO_puts(fp,"SSL-Session:\n");
  if (0 < iVar1) {
    pcVar3 = (char *)FUN_001338c8(ses->ssl_version);
    iVar1 = BIO_printf(fp,"    Protocol  : %s\n",pcVar3);
    if (0 < iVar1) {
      psVar4 = (ses->ex_data).sk;
      if (psVar4 == (stack_st_void *)0x0) {
        uVar5 = *(ulong *)&(ses->ex_data).dummy;
        if ((uVar5 & 0xff000000) == 0x2000000) {
          pcVar3 = "    Cipher    : %06lX\n";
          ppcVar6 = (char **)(uVar5 & 0xffffff);
        }
        else {
          pcVar3 = "    Cipher    : %04lX\n";
          ppcVar6 = (char **)(uVar5 & 0xffff);
        }
      }
      else {
        ppcVar6 = (psVar4->stack).data;
        if (ppcVar6 == (char **)0x0) {
          ppcVar6 = (char **)0x15cbaa;
        }
        pcVar3 = "    Cipher    : %s\n";
      }
      iVar1 = BIO_printf(fp,pcVar3,ppcVar6);
      if ((0 < iVar1) && (iVar1 = BIO_puts(fp,"    Session-ID: "), 0 < iVar1)) {
        for (uVar5 = 0; uVar5 < *(ulong *)(ses->krb5_client_princ + 0xc0); uVar5 = uVar5 + 1) {
          iVar1 = BIO_printf(fp,"%02X",(ulong)ses->krb5_client_princ[uVar5 + 200]);
          if (iVar1 < 1) {
            return 0;
          }
        }
        iVar1 = BIO_puts(fp,"\n    Session-ID-ctx: ");
        if (0 < iVar1) {
          for (uVar5 = 0; uVar5 < *(ulong *)(ses->krb5_client_princ + 0xe8); uVar5 = uVar5 + 1) {
            iVar1 = BIO_printf(fp,"%02X",(ulong)ses->krb5_client_princ[uVar5 + 0xf0]);
            if (iVar1 < 1) {
              return 0;
            }
          }
          if (iVar2 == 0x304) {
            pcVar3 = "\n    Resumption PSK: ";
          }
          else {
            pcVar3 = "\n    Master-Key: ";
          }
          iVar1 = BIO_puts(fp,pcVar3);
          if (0 < iVar1) {
            for (uVar5 = 0; uVar5 < *(ulong *)ses->key_arg; uVar5 = uVar5 + 1) {
              iVar1 = BIO_printf(fp,"%02X",(ulong)ses->session_id[uVar5 + 8]);
              if (iVar1 < 1) {
                return 0;
              }
            }
            iVar1 = BIO_puts(fp,"\n    PSK identity: ");
            if (0 < iVar1) {
              psVar7 = ses->sess_cert;
              if (psVar7 == (sess_cert_st *)0x0) {
                psVar7 = (sess_cert_st *)&DAT_0015b00d;
              }
              iVar1 = BIO_printf(fp,"%s",psVar7);
              if ((0 < iVar1) && (iVar1 = BIO_puts(fp,"\n    PSK identity hint: "), 0 < iVar1)) {
                puVar8 = *(undefined **)&ses->not_resumable;
                if (puVar8 == (undefined *)0x0) {
                  puVar8 = &DAT_0015b00d;
                }
                iVar1 = BIO_printf(fp,"%s",puVar8);
                if ((0 < iVar1) && (iVar1 = BIO_puts(fp,"\n    SRP username: "), 0 < iVar1)) {
                  puVar8 = *(undefined **)(ses[1].master_key + 0x24);
                  if (puVar8 == (undefined *)0x0) {
                    puVar8 = &DAT_0015b00d;
                  }
                  iVar1 = BIO_printf(fp,"%s",puVar8);
                  if (((0 < iVar1) &&
                      ((*(long *)ses[1].key_arg == 0 ||
                       (iVar1 = BIO_printf(fp,
                                           "\n    TLS session ticket lifetime hint: %ld (seconds)",
                                           *(long *)ses[1].key_arg), 0 < iVar1)))) &&
                     ((ses->tlsext_tick_lifetime_hint == 0 ||
                      ((iVar1 = BIO_puts(fp,"\n    TLS session ticket:\n"), 0 < iVar1 &&
                       (iVar1 = BIO_dump_indent(fp,(char *)ses->tlsext_tick_lifetime_hint,
                                                ses[1].ssl_version,4), 0 < iVar1)))))) {
                    if (*(int *)&ses->ciphers != 0) {
                      local_8 = (int *)0x0;
                      iVar1 = FUN_0012d6a8(ses,0,0,0,0,&local_8,0);
                      if (iVar1 == 0) {
                        return 0;
                      }
                      if (local_8 == (int *)0x0) {
                        iVar1 = BIO_printf(fp,"\n    Compression: %d",*(int *)&ses->ciphers);
                      }
                      else {
                        iVar1 = BIO_printf(fp,"\n    Compression: %d (%s)",*local_8,
                                           *(char **)(local_8 + 2));
                      }
                      if (iVar1 < 1) {
                        return 0;
                      }
                    }
                    if ((((ses->cipher_id == 0) ||
                         (iVar1 = BIO_printf(fp,"\n    Start Time: %ld",ses->cipher_id), 0 < iVar1))
                        && ((ses->cipher == (SSL_CIPHER *)0x0 ||
                            (iVar1 = BIO_printf(fp,"\n    Timeout   : %ld (sec)",(long)ses->cipher),
                            0 < iVar1)))) &&
                       ((iVar1 = BIO_puts(fp,"\n"), 0 < iVar1 &&
                        (iVar1 = BIO_puts(fp,"    Verify return code: "), 0 < iVar1)))) {
                      n = ses->time;
                      pcVar3 = X509_verify_cert_error_string(n);
                      iVar1 = BIO_printf(fp,"%ld (%s)\n",n,pcVar3);
                      if (0 < iVar1) {
                        pcVar3 = "yes";
                        if ((*(uint *)(ses[1].session_id + 8) & 1) == 0) {
                          pcVar3 = "no";
                        }
                        iVar1 = BIO_printf(fp,"    Extended master secret: %s\n",pcVar3);
                        if (0 < iVar1) {
                          if (iVar2 == 0x304) {
                            iVar2 = BIO_printf(fp,"    Max Early Data: %u\n",
                                               *(uint *)(ses[1].master_key + 4));
                            return (uint)(0 < iVar2);
                          }
                          return 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

