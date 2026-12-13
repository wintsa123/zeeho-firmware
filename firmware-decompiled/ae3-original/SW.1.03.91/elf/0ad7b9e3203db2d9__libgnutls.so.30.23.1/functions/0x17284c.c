// 功能：功能未能确认；可见对 gnutls_ecc_curve_get_name、snprintf 的调用。
// rea decompile_all
// name: FUN_0017284c
// address: 0x17284c
// body: available
// range: 0x17284c-0x172c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017284c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char **ppcVar4;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  char acStack_20 [32];
  
  local_80 = 
  "-----BEGIN RSA PRIVATE KEY-----\nMIIEogIBAAKCAQEA6yCv+BLrRP/dMPBXJWK21c0aqxIX6JkODL4K+zlyEURt8/Wp\nnw37CJwHD3VrimSnk2SJvBfTNhzYhCsLShDOPvi4qBrLZ1WozjoVJ8tRE4VCcjQJ\nsnpJ7ldiV+Eos1Z3FkbV/uQcw5CYCb/TciSukaWlI+G/xas9EOOFt4aELbc1yDe0\nhyfPDtoaKfek4GhT9qT1I8pTC40P9OrA9Jt8lblqxHWwqmdunLTjPjB5zJT6QgI+\nj1xuq7ZOQhveNA/AOyzh574GIpgsuvPPLBQwsCQkscr7cFnCsyOPgYJrQW3De2+l\nwjp2D7gZeeQcFQKazXcFoiqNpJWoBWmU0qqsgwIDAQABAoIBAAghNzRioxPdrO42\nQS0fvqah0tw7Yew+7oduQr7w+4qxTQP0aIsBVr6zdmMIclF0rX6hKUoBoOHsGWho\nfJlw/1CaFPhrBMFr6sxGodigZQtBvkxolDVBmTDOgK39MQUSZke0501K4du5MiiU\nI2F89zQ9//m/onvZMeFVnJf95LAX5qHr/FLARQFtOpgWzcGVxdvJdJlYb1zMUril\nPqyAZXo1j0vgHWwSd54k8mBLus7l8KT57VFce8+9nBPrOrqW4rDVXzs/go3S+kiI\nOyzYeUs9czg1N1e3VhEaC+EdYUawc0ASuEkbsJ53L8pwDvS+2ly2ykYziJp95Fjv\nbzyd1dECgYEA8FzGCxu7A6/ei9Dn0Fmi8Ns/QvEgbdlGw4v4MlXHjrGJYdOB0BwG\n2D2k0ODNYKlUX2J4hi5x8aCH33y/v0EcOHyuqM33vOWBVbdcumCqcOmp341UebAO\nuCPgDJNhjxXaeDVPnizqnOBA1B9sTxwmCOmFIiFRLbR+XluvDh3t8L0CgYEA+my6\n124Rw7kcFx+9JoB/Z+bUJDYpefUT91gBUhhEdEMx5fujhMzAbLpIRjFQq+75Qb7v\n0NyIS09B4oKOqQYzVEJwqKY7H71BTl7QuzJ8Qtuh/DMZsVIt6xpvdeuAKpEOqz44\nZD3fW1B59A3ja7kqZadCqq2b02UTk+gdeOrYBj8CgYACX3gZDfoHrEnPKY3QUcI5\nDIEQYR8H1phLP+uAW7ZvozMPAy6J5mzu35Tr9vwwExvhITC9amH3l7UfsLSX58Wm\njRyQUBA9Dir7tKa2tFOab8Qcj+GgnetXSAtjNGVHK1kPzL7vedQLHm+laHYCRe3e\nMqf80UVi5SBGQDN3OTZrJQKBgEkj2oozDqMwfGDQl0kYfJ2XEFynKQQCrVsva+tT\nRSMDwR4fmcmel5Dp81P08U/WExy9rIM+9duxAVgrs4jwU6uHYCoRqvEBMIK4NJSI\nETzhsvTa4+UjUF/7L5SsPJmyFiuzl3rHi2W7InNCXyrGQPjBmjoJTJq4SbiIMZtw\nU7m3AoGACG2rE/Ud71kyOJcKwxzEt8kd+2CMuaZeE/xk+3zLSSjXJzKPficogM3I\nK37/N7N0FjhdQ5hRuD3GH1fcjv9AKdGHsH7RuaG+jHTRUjS1glr17SSQzh6xXnWj\njG0M4UZm5P9STL09nZuWH0wfpr/eg+9+A6yOVfnADI13v+Ygk7k=\n-----END RSA PRIVATE KEY-----\n"
  ;
  local_78 = 0x68b;
  local_70 = 
  "-----BEGIN DSA PRIVATE KEY-----\nMIH4AgEAAkEA6KUOSXfFNcInFLPdOlLlKNCe79zJrkxnsQN+lllxuk1ifZrE07r2\n3edTrc4riQNnZ2nZ372tYUAMJg+5jM6IIwIVAOa58exwZ+42Tl+p3b4Kbpyu2Ron\nAkBocj7gkiBYHtv6HMIIzooaxn4vpGR0Ns6wBfroBUGvrnSAgfT3WyiNaHkIF28e\nquWcEeOJjUgFvatcM8gcY288AkEAyKWlgzBurIYST8TM3j4PuQJDTvdHDaGoAUAa\nEfjmOw2UXKwqTmwPiT5BYKgCo2ILS87ttlTpd8vndH37pmnmVQIUQIVuKpZ8y9Bw\nVzO8qcrLCFvTOXY=\n-----END DSA PRIVATE KEY-----\n"
  ;
  local_68 = 0x194;
  local_60 = 
  "-----BEGIN EC PRIVATE KEY-----\nMHgCAQEEIQDzaOg65+brGV6INN0zXrUodxwRuocGG+GtKzN7ko26v6AKBggqhkjO\nPQMBB6FEA0IABEppi34ngyNQ2a9kJmnT5QxIHAUGI1SpnsAyCfze4j6MJ7o/g7qx\nMSHpe5vd0TQz+/GAa1zxle8mB/Cdh0JaTrA=\n-----END EC PRIVATE KEY-----\n"
  ;
  local_58 = 0xe3;
  local_50 = 
  "-----BEGIN PRIVATE KEY-----\nMEUCAQAwHAYGKoUDAgITMBIGByqFAwICJAAGByqFAwICHgEEIgQgR1lBLIr4WBpn\n4MOCH8oxGWb52EPNL3gjNJiQuBQuf6U=\n-----END PRIVATE KEY-----\n"
  ;
  local_48 = 0x98;
  local_40 = 
  "-----BEGIN PRIVATE KEY-----\nMEgCAQAwHwYIKoUDBwEBAQEwEwYHKoUDAgIkAAYIKoUDBwEBAgIEIgQg0+JttJEV\nUd+XBzX9q13ByKK+j2b+mEmNIo1yB0wGleo=\n-----END PRIVATE KEY-----\n"
  ;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_38 = 0x9c;
  local_30 = 
  "-----BEGIN PRIVATE KEY-----\nMGoCAQAwIQYIKoUDBwEBAQIwFQYJKoUDBwECAQIBBggqhQMHAQECAwRCBECS7bAh\nTP5um5bxziaKkhb6xSI5WBQCSlaiHPBaMbgmgJiF8RubF7k0YMefpt0+sA3GvVGA\nKjL7CLBERDm7Yvlv\n-----END PRIVATE KEY-----\n"
  ;
  local_28 = 0xc9;
  if ((param_1 == 8 || param_1 == 4) || (param_1 - 9U < 2)) {
    uVar2 = gnutls_ecc_curve_get_name(param_2 & 0x7fffffff);
    snprintf(acStack_20,0x20,"%s",uVar2);
  }
  else {
    snprintf(acStack_20,0x20,"%u",param_2);
  }
  iVar1 = gnutls_privkey_init(&local_a0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_sig",0xe1);
    return iVar1;
  }
  iVar1 = gnutls_pubkey_init(&local_98);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001729e8;
    uVar2 = 0xe5;
  }
  else {
    if ((param_1 == 1) || (param_1 == 6)) {
      ppcVar4 = &local_80;
LAB_00172a60:
      iVar1 = gnutls_privkey_import_x509_raw(local_a0,ppcVar4,1,0,0);
      if (-1 < iVar1) {
        iVar1 = gnutls_pubkey_import_privkey(local_98,local_a0,0,0);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001729e8;
          uVar2 = 0x103;
        }
        else {
          iVar1 = gnutls_privkey_sign_data2
                            (local_a0,param_3,0,&PTR_s_Hello_there__002790c8,&local_90);
          if (-1 < iVar1) {
            iVar1 = gnutls_pubkey_verify_data2
                              (local_98,param_3,0,&PTR_s_Hello_there__002790c8,&local_90);
            if (iVar1 < 0) {
              if (2 < _gnutls_log_level) {
                uVar2 = 0x112;
LAB_00172c10:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_sig",uVar2);
              }
            }
            else {
              iVar1 = gnutls_pubkey_verify_data2
                                (local_98,param_3,0,&PTR_s_Hello_there__002790d8,&local_90);
              if (iVar1 == -0x59) {
                iVar1 = 0;
                goto LAB_001729e8;
              }
              if (2 < _gnutls_log_level) {
                uVar2 = 0x11c;
                goto LAB_00172c10;
              }
            }
            iVar1 = -400;
            goto LAB_001729e8;
          }
          if (_gnutls_log_level < 3) goto LAB_001729e8;
          uVar2 = 0x109;
        }
        goto LAB_001729cc;
      }
    }
    else {
      if (param_1 == 2) {
        ppcVar4 = &local_70;
        goto LAB_00172a60;
      }
      if (param_1 == 4) {
        ppcVar4 = &local_60;
        goto LAB_00172a60;
      }
      if (param_1 == 8 || param_1 == 4) {
        ppcVar4 = &local_50;
        goto LAB_00172a60;
      }
      if (param_1 == 9) {
        ppcVar4 = &local_40;
        goto LAB_00172a60;
      }
      if (param_1 == 10) {
        ppcVar4 = &local_30;
        goto LAB_00172a60;
      }
      iVar1 = -0x3b;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_sig",0xf8);
      }
    }
    if (_gnutls_log_level < 3) goto LAB_001729e8;
    uVar2 = 0xfd;
  }
LAB_001729cc:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_sig",uVar2);
LAB_001729e8:
  if (local_98 != 0) {
    gnutls_pubkey_deinit();
  }
  gnutls_privkey_deinit(local_a0);
  (*(code *)gnutls_free)(local_90);
  if (iVar1 == 0) {
    if (_gnutls_log_level < 2) {
      return 0;
    }
    uVar2 = gnutls_pk_get_name(param_1);
    pcVar3 = "%s-%s-sig self test succeeded\n";
  }
  else {
    if (_gnutls_log_level < 2) {
      return iVar1;
    }
    uVar2 = gnutls_pk_get_name(param_1);
    pcVar3 = "%s-%s-sig self test failed\n";
  }
  _gnutls_log(2,pcVar3,uVar2,acStack_20);
  return iVar1;
}

