// 功能：功能未能确认；可见对 CRYPTO_get_ex_new_index、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: FUN_0020f6c0
// address: 0x20f6c0
// body: available
// range: 0x20f6c0-0x20fd13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020f6c0(ENGINE *param_1,undefined4 param_2,ulong param_3,char *param_4)

{
  int iVar1;
  long *plVar2;
  long *arg;
  long lVar3;
  DSO *pDVar4;
  char *pcVar5;
  DSO_FUNC_TYPE pDVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long *ptr;
  void *local_e0;
  m *pmStack_d8;
  r *prStack_d0;
  f *pfStack_c8;
  undefined1 auStack_c0 [192];
  
  if (DAT_0030d878 < 0) {
    iVar1 = CRYPTO_get_ex_new_index
                      (10,0,(void *)0x0,(undefined1 *)0x0,(undefined1 *)0x0,FUN_0020fd14);
    if (iVar1 != -1) {
      CRYPTO_THREAD_write_lock(DAT_003120b8);
      if (DAT_0030d878 < 0) {
        DAT_0030d878 = iVar1;
      }
      CRYPTO_THREAD_unlock(DAT_003120b8);
      goto LAB_0020f7a8;
    }
    iVar9 = 0xd2;
    iVar8 = 0x90;
    iVar1 = 0xb5;
LAB_0020f738:
    ERR_put_error(0x26,iVar1,iVar8,"crypto/engine/eng_dyn.c",iVar9);
LAB_0020f740:
    iVar8 = 0x127;
    iVar1 = 0x70;
    goto LAB_0020f750;
  }
LAB_0020f7a8:
  plVar2 = ENGINE_get_ex_data(param_1,DAT_0030d878);
  if (plVar2 == (long *)0x0) {
    arg = (long *)CRYPTO_zalloc(0x58,"crypto/engine/eng_dyn.c",0x9c);
    if (arg == (long *)0x0) {
      iVar9 = 0xa0;
      iVar8 = 0x41;
      iVar1 = 0xb7;
      goto LAB_0020f738;
    }
    lVar3 = OPENSSL_sk_new_null();
    arg[10] = lVar3;
    if (lVar3 == 0) {
      ERR_put_error(0x26,0xb7,0x41,"crypto/engine/eng_dyn.c",0xa5);
      CRYPTO_free(arg);
    }
    else {
      arg[7] = (long)"v_check";
      arg[8] = (long)"bind_engine";
      iVar1 = 1;
      *(undefined4 *)(arg + 9) = 1;
      CRYPTO_THREAD_write_lock(DAT_003120b8);
      plVar2 = ENGINE_get_ex_data(param_1,DAT_0030d878);
      ptr = arg;
      if (plVar2 == (long *)0x0) {
        iVar1 = ENGINE_set_ex_data(param_1,DAT_0030d878,arg);
        if (iVar1 != 0) {
          ptr = (long *)0x0;
          plVar2 = arg;
        }
      }
      CRYPTO_THREAD_unlock(DAT_003120b8);
      if (ptr != (long *)0x0) {
        OPENSSL_sk_free(ptr[10]);
      }
      CRYPTO_free(ptr);
      if ((iVar1 != 0) && (plVar2 != (long *)0x0)) goto LAB_0020f8bc;
    }
    goto LAB_0020f740;
  }
LAB_0020f8bc:
  if (*plVar2 != 0) {
    iVar8 = 0x12d;
    iVar1 = 100;
    goto LAB_0020f750;
  }
  switch(param_2) {
  case 200:
    if ((param_4 != (char *)0x0) && (*param_4 == '\0')) {
      param_4 = (char *)0x0;
    }
    CRYPTO_free((void *)plVar2[3]);
    if (param_4 == (char *)0x0) {
      plVar2[3] = 0;
    }
    else {
      pcVar5 = CRYPTO_strdup(param_4,"crypto/engine/eng_dyn.c",0x137);
      plVar2[3] = (long)pcVar5;
    }
    lVar3 = plVar2[3];
    goto LAB_0020f940;
  case 0xc9:
    *(uint *)(plVar2 + 4) = (uint)(param_3 != 0);
    return true;
  case 0xca:
    if ((param_4 != (char *)0x0) && (*param_4 == '\0')) {
      param_4 = (char *)0x0;
    }
    CRYPTO_free((void *)plVar2[5]);
    if (param_4 == (char *)0x0) {
      plVar2[5] = 0;
    }
    else {
      pcVar5 = CRYPTO_strdup(param_4,"crypto/engine/eng_dyn.c",0x144);
      plVar2[5] = (long)pcVar5;
    }
    lVar3 = plVar2[5];
LAB_0020f940:
    return lVar3 != 0;
  case 0xcb:
    if (param_3 < 3) {
      *(int *)(plVar2 + 6) = (int)param_3;
      return true;
    }
    iVar8 = 0x14a;
    goto LAB_0020f9c8;
  case 0xcc:
    if (param_3 < 3) {
      *(int *)(plVar2 + 9) = (int)param_3;
      return true;
    }
    iVar8 = 0x153;
LAB_0020f9c8:
    iVar1 = 0x8f;
    break;
  case 0xcd:
    if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
      iVar8 = 0x15b;
      goto LAB_0020f9c8;
    }
    pcVar5 = CRYPTO_strdup(param_4,"crypto/engine/eng_dyn.c",0x15f);
    if (pcVar5 != (char *)0x0) {
      iVar1 = OPENSSL_sk_push(plVar2[10],pcVar5);
      if (iVar1 != 0) {
        return true;
      }
      CRYPTO_free(pcVar5);
      iVar8 = 0x166;
      iVar1 = 0x41;
      iVar9 = 0xb4;
      goto LAB_0020fb74;
    }
    iVar8 = 0x161;
    iVar1 = 0x41;
    break;
  case 0xce:
    pDVar4 = (DSO *)DSO_new();
    *plVar2 = (long)pDVar4;
    if (pDVar4 == (DSO *)0x0) {
      return false;
    }
    if (plVar2[3] == 0) {
      if (plVar2[5] == 0) {
        return false;
      }
      DSO_ctrl(pDVar4,2,2,(void *)0x0);
      pcVar5 = DSO_convert_filename((DSO *)*plVar2,(char *)plVar2[5]);
      plVar2[3] = (long)pcVar5;
    }
    if (((int)plVar2[9] == 2) ||
       (pDVar4 = DSO_load((DSO *)*plVar2,(char *)plVar2[3],(DSO_METHOD *)0x0,0),
       pDVar4 == (DSO *)0x0)) {
      if (((int)plVar2[9] != 0) && (iVar1 = OPENSSL_sk_num(plVar2[10]), 0 < iVar1)) {
        iVar8 = 0;
        do {
          pcVar5 = (char *)OPENSSL_sk_value(plVar2[10],iVar8);
          pcVar5 = DSO_merge((DSO *)*plVar2,(char *)plVar2[3],pcVar5);
          if (pcVar5 == (char *)0x0) break;
          pDVar4 = DSO_load((DSO *)*plVar2,pcVar5,(DSO_METHOD *)0x0,0);
          if (pDVar4 != (DSO *)0x0) {
            CRYPTO_free(pcVar5);
            goto LAB_0020fab4;
          }
          iVar8 = iVar8 + 1;
          CRYPTO_free(pcVar5);
        } while (iVar1 != iVar8);
      }
      ERR_put_error(0x26,0xb6,0x84,"crypto/engine/eng_dyn.c",0x19e);
      DSO_free((DSO *)*plVar2);
      *plVar2 = 0;
      return false;
    }
LAB_0020fab4:
    pDVar6 = DSO_bind_func((DSO *)*plVar2,(char *)plVar2[8]);
    plVar2[2] = (long)pDVar6;
    if (pDVar6 == (DSO_FUNC_TYPE)0x0) {
      DSO_free((DSO *)*plVar2);
      *plVar2 = 0;
      iVar8 = 0x1ab;
      iVar1 = 0x68;
      iVar9 = 0xb6;
      goto LAB_0020f754;
    }
    if ((int)plVar2[4] == 0) {
      pDVar6 = DSO_bind_func((DSO *)*plVar2,(char *)plVar2[7]);
      plVar2[1] = (long)pDVar6;
      if ((pDVar6 != (DSO_FUNC_TYPE)0x0) && (uVar7 = (*pDVar6)(0x30000), 0x2ffff < uVar7))
      goto LAB_0020fb94;
      plVar2[1] = 0;
      plVar2[2] = 0;
      DSO_free((DSO *)*plVar2);
      *plVar2 = 0;
      iVar8 = 0x1c6;
      iVar1 = 0x91;
    }
    else {
LAB_0020fb94:
      memcpy(auStack_c0,param_1,0xc0);
      local_e0 = ENGINE_get_static_state();
      CRYPTO_get_mem_functions(&pmStack_d8,&prStack_d0,&pfStack_c8);
      FUN_00210648(param_1);
      iVar1 = (*(code *)plVar2[2])(param_1,plVar2[5],&local_e0);
      if (iVar1 == 0) {
        plVar2[1] = 0;
        plVar2[2] = 0;
        DSO_free((DSO *)*plVar2);
        *plVar2 = 0;
        ERR_put_error(0x26,0xb6,0x6d,"crypto/engine/eng_dyn.c",0x1e5);
        memcpy(param_1,auStack_c0,0xc0);
        return false;
      }
      if (((int)plVar2[6] < 1) || (iVar1 = ENGINE_add(param_1), iVar1 != 0)) {
        return true;
      }
      if ((int)plVar2[6] < 2) {
        ERR_clear_error();
        return true;
      }
      iVar8 = 0x1f6;
      iVar1 = 0x67;
    }
    iVar9 = 0xb6;
LAB_0020fb74:
    ERR_put_error(0x26,iVar9,iVar1,"crypto/engine/eng_dyn.c",iVar8);
    return false;
  default:
    iVar8 = 0x16e;
    iVar1 = 0x77;
  }
LAB_0020f750:
  iVar9 = 0xb4;
LAB_0020f754:
  ERR_put_error(0x26,iVar9,iVar1,"crypto/engine/eng_dyn.c",iVar8);
  return false;
}

