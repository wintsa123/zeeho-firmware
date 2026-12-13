// 功能：功能未能确认；可见对 SSL_get_ciphers、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0014c314
// address: 0x14c314
// body: available
// range: 0x14c314-0x14c52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014c314(SSL *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  stack_st_SSL_CIPHER *psVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_8 [4];
  int local_4;
  
  uVar5 = FUN_00127dbc();
  if ((int)uVar5 != 0) {
    param_1[2].param = (X509_VERIFY_PARAM *)0x0;
    param_1[2].cipher_list = (stack_st_SSL_CIPHER *)0x0;
    param_1[2].cipher_list_by_id = (stack_st_SSL_CIPHER *)0x0;
    iVar8 = param_1->server;
    *(undefined2 *)&param_1[2].mac_flags = 0;
    if (iVar8 == 0) {
      if ((*(long *)(*(long *)&param_1->hit + 0x198) == 0) ||
         (*(long *)(*(long *)&param_1->hit + 0x220) == 0)) {
        piVar1 = (int *)(param_1[2].tlsext_hostname + 0x70);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      else {
        piVar1 = (int *)(param_1[2].tlsext_hostname + 0x74);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      lVar7 = *(long *)&param_1->hit;
      *(undefined8 *)(lVar7 + 0xb8) = 0;
      *(undefined8 *)(lVar7 + 0xc0) = 0;
      *(undefined8 *)(lVar7 + 200) = 0;
      *(undefined8 *)(lVar7 + 0xd0) = 0;
      param_1->mac_flags = 0;
      *(undefined4 *)(*(long *)&param_1->hit + 0x248) = 0;
      uVar5 = 1;
      if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) {
        *(undefined4 *)&param_1->s2 = 1;
      }
    }
    else {
      psVar6 = SSL_get_ciphers(param_1);
      iVar4 = FUN_0014c1d4(param_1,auStack_8,&local_4,0);
      iVar8 = 0;
      if (iVar4 == 0) {
        for (; iVar4 = OPENSSL_sk_num(psVar6), iVar8 < iVar4; iVar8 = iVar8 + 1) {
          lVar7 = OPENSSL_sk_value(psVar6,iVar8);
          if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
            if ((*(int *)(lVar7 + 0x2c) <= local_4) && (local_4 <= *(int *)(lVar7 + 0x30))) {
LAB_0014c430:
              if ((*(long *)(*(long *)&param_1->hit + 0x198) == 0) ||
                 (*(long *)(*(long *)&param_1->hit + 0x220) == 0)) {
                piVar1 = (int *)(param_1[2].tlsext_hostname + 0x7c);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = *piVar1 + 1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
              }
              else {
                piVar1 = (int *)(*(long *)&param_1[2].quiet_shutdown + 0x80);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = *piVar1 + 1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                *(undefined4 *)(*(long *)&param_1->hit + 0x2a0) = 0;
              }
              return 1;
            }
          }
          else {
            iVar9 = *(int *)(lVar7 + 0x34);
            iVar4 = local_4;
            if (local_4 == 0x100) {
              iVar4 = 0xff00;
            }
            if (iVar9 == 0x100) {
              iVar9 = 0xff00;
            }
            if (iVar4 <= iVar9) {
              iVar9 = *(int *)(lVar7 + 0x38);
              if (iVar9 == 0x100) {
                iVar9 = 0xff00;
              }
              if (iVar9 <= iVar4) goto LAB_0014c430;
            }
          }
        }
        FUN_0014345c(param_1,0x28,0x1fc,0xb5,"ssl/statem/statem_lib.c",0x80);
        ERR_add_error_data(1,"No ciphers enabled for max supported SSL/TLS version");
      }
      else {
        FUN_0014345c(param_1,0x50,0x1fc,0x44,"ssl/statem/statem_lib.c",0x6e);
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

