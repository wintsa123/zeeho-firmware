// 功能：功能未能确认；可见对 ERR_put_error、ERR_add_error_data 的调用。
// rea decompile_all
// name: FUN_00194cb0
// address: 0x194cb0
// body: available
// range: 0x194cb0-0x1950b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00194cb0(BIO *param_1,int *param_2,undefined8 param_3,undefined8 param_4,long param_5,
                int *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  void *ptr;
  callback *callback;
  BIO *b;
  BIO *pBVar8;
  undefined8 uVar9;
  BIO *b_00;
  int extraout_w1;
  char *pcVar10;
  
  iVar4 = -1;
LAB_00194ce8:
  do {
    iVar6 = *param_2;
    switch(iVar6) {
    case 1:
      if ((*(long *)(param_2 + 4) == 0) && (*(long *)(param_2 + 6) == 0)) {
        ERR_put_error(0x20,100,0x8f,"crypto/bio/bss_acpt.c",0x9f);
        ERR_add_error_data(4,"hostname=",*(undefined8 *)(param_2 + 4)," service=",
                           *(undefined8 *)(param_2 + 6));
        return iVar4;
      }
      CRYPTO_free(*(void **)(param_2 + 0x2a));
      param_2[0x2a] = 0;
      param_2[0x2b] = 0;
      CRYPTO_free(*(void **)(param_2 + 0x2c));
      param_2[0x2c] = 0;
      param_2[0x2d] = 0;
      CRYPTO_free(*(void **)(param_2 + 0x4a));
      param_2[0x4a] = 0;
      param_2[0x4b] = 0;
      CRYPTO_free(*(void **)(param_2 + 0x4c));
      param_2[0x4c] = 0;
      param_2[0x4d] = 0;
      iVar6 = 2;
      break;
    case 2:
      iVar5 = param_2[1];
      if (iVar5 == 6) {
        iVar6 = 10;
      }
      else if (iVar5 == 0x100) {
        iVar6 = 0;
      }
      else if (iVar5 != 4) {
        iVar5 = 0xce;
        iVar6 = 0x92;
        goto LAB_00194df0;
      }
      param_5 = 1;
      param_6 = param_2 + 10;
      iVar6 = BIO_lookup(*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6),1,iVar6);
      if (iVar6 == 0) {
        return iVar4;
      }
      if (*(long *)(param_2 + 10) == 0) {
        iVar5 = 0xd6;
        iVar6 = 0x8e;
LAB_00194df0:
        ERR_put_error(0x20,100,iVar6,"crypto/bio/bss_acpt.c",iVar5);
        return iVar4;
      }
      *(long *)(param_2 + 0xc) = *(long *)(param_2 + 10);
      iVar6 = 3;
      break;
    case 3:
      uVar1 = BIO_ADDRINFO_family(*(undefined8 *)(param_2 + 0xc));
      uVar2 = BIO_ADDRINFO_socktype(*(undefined8 *)(param_2 + 0xc));
      uVar3 = BIO_ADDRINFO_protocol(*(undefined8 *)(param_2 + 0xc));
      iVar4 = BIO_socket(uVar1,uVar2,uVar3,0);
      if (iVar4 == -1) {
        piVar7 = __errno_location();
        ERR_put_error(2,4,*piVar7,"crypto/bio/bss_acpt.c",0xe5);
        ERR_add_error_data(4,"hostname=",*(undefined8 *)(param_2 + 4)," service=",
                           *(undefined8 *)(param_2 + 6));
        iVar5 = 0xe9;
        iVar6 = 0x76;
        goto LAB_00194df0;
      }
      param_2[8] = iVar4;
      iVar6 = 4;
      *(int *)&param_1->ptr = iVar4;
      break;
    case 4:
      iVar6 = param_2[8];
      uVar9 = BIO_ADDRINFO_address(*(undefined8 *)(param_2 + 0xc));
      iVar6 = BIO_listen(iVar6,uVar9,param_2[2]);
      if (iVar6 != 0) {
        iVar6 = BIO_sock_info(param_2[8],0);
        if (iVar6 != 0) {
          uVar9 = BIO_ADDR_hostname_string(param_2 + 0xe,1);
          *(undefined8 *)(param_2 + 0x2a) = uVar9;
          uVar9 = BIO_ADDR_service_string(param_2 + 0xe,1);
          *(undefined8 *)(param_2 + 0x2c) = uVar9;
          iVar4 = 5;
LAB_00194f58:
          *param_2 = iVar4;
          return 1;
        }
      }
      iVar5 = param_2[8];
LAB_00194f10:
      BIO_closesocket(iVar5);
      return iVar4;
    case 5:
      if (param_1->prev_bio == (bio_st *)0x0) {
        BIO_clear_flags(param_1,0xf);
        ptr = *(void **)(param_2 + 0x4a);
        *(undefined4 *)&param_1->field_0x2c = 0;
        piVar7 = param_2 + 0x2e;
        CRYPTO_free(ptr);
        param_2[0x4a] = 0;
        param_2[0x4b] = 0;
        CRYPTO_free(*(void **)(param_2 + 0x4c));
        param_2[0x4c] = 0;
        param_2[0x4d] = 0;
        pcVar10 = (char *)(ulong)(uint)param_2[3];
        iVar5 = BIO_accept_ex(param_2[8],piVar7);
        if (iVar5 < 0) {
          iVar6 = BIO_sock_should_retry(iVar5);
          if (iVar6 == 0) {
            return iVar5;
          }
          BIO_set_flags(param_1,0xc);
          *(undefined4 *)&param_1->field_0x2c = 3;
          return iVar4;
        }
        b_00 = BIO_new_socket(iVar5,1);
        if (b_00 == (BIO *)0x0) goto LAB_00194f10;
        callback = (callback *)
                   BIO_get_callback(param_1,extraout_w1,pcVar10,iVar6,param_5,(long)param_6);
        BIO_set_callback(b_00,callback);
        pcVar10 = BIO_get_callback_arg(param_1);
        BIO_set_callback_arg(b_00,pcVar10);
        b = b_00;
        if (*(BIO **)(param_2 + 0x4e) != (BIO *)0x0) {
          b = BIO_dup_chain(*(BIO **)(param_2 + 0x4e));
          if (b == (BIO *)0x0) goto LAB_001950ac;
          pBVar8 = BIO_push(b,b_00);
          if (pBVar8 == (BIO *)0x0) goto LAB_001950ac;
        }
        pBVar8 = BIO_push(param_1,b);
        b_00 = b;
        if (pBVar8 == (BIO *)0x0) {
LAB_001950ac:
          BIO_free(b_00);
          return iVar4;
        }
        uVar9 = BIO_ADDR_hostname_string(piVar7,1);
        *(undefined8 *)(param_2 + 0x4a) = uVar9;
        uVar9 = BIO_ADDR_service_string(piVar7,1);
        *(undefined8 *)(param_2 + 0x4c) = uVar9;
        iVar4 = 6;
        goto LAB_00194f58;
      }
      iVar6 = 6;
      break;
    case 6:
      goto switchD_00194d04_caseD_6;
    default:
      return 0;
    }
    *param_2 = iVar6;
  } while( true );
switchD_00194d04_caseD_6:
  if (param_1->prev_bio != (bio_st *)0x0) {
    return 1;
  }
  *param_2 = 5;
  goto LAB_00194ce8;
}

