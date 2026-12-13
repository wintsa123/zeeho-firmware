// 功能：功能未能确认；可见对 SSL_get_options、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0013b044
// address: 0x13b044
// body: available
// range: 0x13b044-0x13b2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0013b044(SSL *param_1,undefined8 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  SSL_SESSION *pSVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  void *pvVar15;
  undefined4 local_4;
  
  local_4 = 0x70;
  uVar5 = SSL_get_options();
  lVar10 = *(long *)&param_1[2].quiet_shutdown;
  if ((lVar10 == 0) || (pcVar7 = param_1[2].tlsext_hostname, pcVar7 == (char *)0x0)) {
    uVar13 = 0x39d;
    uVar11 = 0x44;
    uVar9 = 0x50;
LAB_0013b098:
    uVar14 = 0;
    FUN_0014345c(param_1,uVar9,0x22e,uVar11,"ssl/statem/extensions.c",uVar13);
  }
  else {
    pcVar12 = *(code **)(lVar10 + 0x200);
    if (pcVar12 == (code *)0x0) {
      pcVar12 = *(code **)(pcVar7 + 0x200);
      if (pcVar12 != (code *)0x0) {
        uVar11 = *(undefined8 *)(pcVar7 + 0x208);
        goto LAB_0013b0b4;
      }
      iVar6 = 3;
    }
    else {
      uVar11 = *(undefined8 *)(lVar10 + 0x208);
LAB_0013b0b4:
      iVar6 = (*pcVar12)(param_1,&local_4,uVar11);
    }
    if (((param_1->server != 0) && (param_3 != 0 && iVar6 == 0)) &&
       ((param_1->mac_flags == 0 ||
        ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0 &&
          (iVar2 = param_1->method->version, 0x303 < iVar2)) && (iVar2 != 0x10000)))))) {
      CRYPTO_free(*(void **)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x228));
      pvVar15 = param_1[1].tls_session_ticket_ext_cb_arg;
      pcVar7 = CRYPTO_strdup((char *)param_1[2].expand,"ssl/statem/extensions.c",0x3b5);
      *(char **)((long)pvVar15 + 0x228) = pcVar7;
      if ((*(long *)((long)param_1[1].tls_session_ticket_ext_cb_arg + 0x228) == 0) &&
         (param_1[2].expand != (COMP_CTX *)0x0)) {
        FUN_0014345c(param_1,0x50,0x22e,0x44,"ssl/statem/extensions.c",0x3b8);
      }
    }
    if (((*(long *)(*(long *)&param_1->hit + 0x198) == 0) ||
        (*(long *)(*(long *)&param_1->hit + 0x220) == 0)) &&
       (*(char **)&param_1[2].quiet_shutdown != param_1[2].tlsext_hostname)) {
      piVar1 = (int *)(*(char **)&param_1[2].quiet_shutdown + 0x7c);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      piVar1 = (int *)(param_1[2].tlsext_hostname + 0x7c);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    if (iVar6 == 0) {
      if (((*(int *)(param_1[2].sid_ctx + 0x14) != 0) && ((uVar5 >> 0xe & 1) == 0)) &&
         ((uVar5 = SSL_get_options(param_1), (uVar5 >> 0xe & 1) != 0 &&
          (iVar6 = param_1->mac_flags, param_1[2].sid_ctx[0x14] = '\0',
          param_1[2].sid_ctx[0x15] = '\0', param_1[2].sid_ctx[0x16] = '\0',
          param_1[2].sid_ctx[0x17] = '\0', iVar6 == 0)))) {
        pSVar8 = SSL_get_session(param_1);
        if (pSVar8 == (SSL_SESSION *)0x0) {
          uVar11 = 0x3e1;
LAB_0013b250:
          FUN_0014345c(param_1,0x50,0x22e,0x44,"ssl/statem/extensions.c",uVar11);
          return 0;
        }
        CRYPTO_free((void *)pSVar8->tlsext_tick_lifetime_hint);
        pSVar8->tlsext_tick_lifetime_hint = 0;
        pSVar8[1].ssl_version = 0;
        pSVar8[1].key_arg_length = 0;
        pSVar8[1].key_arg[0] = '\0';
        pSVar8[1].key_arg[1] = '\0';
        pSVar8[1].key_arg[2] = '\0';
        pSVar8[1].key_arg[3] = '\0';
        pSVar8[1].key_arg[4] = '\0';
        pSVar8[1].key_arg[5] = '\0';
        pSVar8[1].key_arg[6] = '\0';
        pSVar8[1].key_arg[7] = '\0';
        pSVar8[1].master_key_length = 0;
        pSVar8[1].master_key[0] = '\0';
        pSVar8[1].master_key[1] = '\0';
        pSVar8[1].master_key[2] = '\0';
        pSVar8[1].master_key[3] = '\0';
        iVar6 = FUN_00138824(param_1,pSVar8);
        if (iVar6 == 0) {
          uVar11 = 0x3dc;
          goto LAB_0013b250;
        }
      }
    }
    else {
      if (iVar6 == 2) {
        uVar13 = 0x3e9;
        uVar11 = 0xea;
        uVar9 = local_4;
        goto LAB_0013b098;
      }
      if (iVar6 == 3) {
        *(undefined4 *)&param_1[2].max_cert_list = 0;
      }
      else if ((iVar6 == 1) &&
              ((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0 ||
                (iVar6 = param_1->method->version, iVar6 < 0x304)) || (iVar6 == 0x10000)))) {
        FUN_0012a838(param_1,1,local_4);
        return 1;
      }
    }
    uVar14 = 1;
  }
  return uVar14;
}

