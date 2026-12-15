// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_0025de88
// address: 0x25de88
// body: available
// range: 0x25de88-0x25e13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025de88(long param_1)

{
  time_t *t;
  int iVar1;
  X509 *x;
  undefined8 uVar2;
  EVP_PKEY *r;
  X509 *a;
  long lVar3;
  ulong uVar4;
  int iVar5;
  X509 *pXVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x40);
  iVar1 = sk_num(*(_STACK **)(param_1 + 0xa0));
  iVar5 = iVar1 + -1;
  *(int *)(param_1 + 0xb4) = iVar5;
  x = sk_value(*(_STACK **)(param_1 + 0xa0),iVar5);
  uVar2 = (**(code **)(param_1 + 0x50))(param_1,x,x);
  if ((int)uVar2 != 0) {
    a = x;
    goto LAB_0025dfa4;
  }
  lVar3 = *(long *)(param_1 + 0x28);
  uVar4 = *(ulong *)(lVar3 + 0x18);
  if (((uint)uVar4 >> 0x13 & 1) == 0) {
    if (iVar5 < 1) {
      *(X509 **)(param_1 + 0xc0) = x;
      *(undefined4 *)(param_1 + 0xb8) = 0x15;
                    /* WARNING: Could not recover jumptable at 0x0025e030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)(uVar2,param_1);
      return uVar2;
    }
    iVar5 = iVar1 + -2;
    *(int *)(param_1 + 0xb4) = iVar5;
    a = sk_value(*(_STACK **)(param_1 + 0xa0),iVar5);
    goto LAB_0025dfa4;
  }
  pXVar6 = x;
  do {
    t = (time_t *)(lVar3 + 8);
    if ((uVar4 & 2) == 0) {
      t = (time_t *)0x0;
    }
    iVar1 = X509_cmp_time(x->cert_info->validity->notBefore,t);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xb8) = 0xd;
      *(X509 **)(param_1 + 0xc0) = x;
      iVar1 = (**(code **)(param_1 + 0x40))(0,param_1);
joined_r0x0025e0b0:
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (0 < iVar1) {
      *(undefined4 *)(param_1 + 0xb8) = 9;
      *(X509 **)(param_1 + 0xc0) = x;
      iVar1 = (**(code **)(param_1 + 0x40))(0,param_1);
      goto joined_r0x0025e0b0;
    }
    iVar1 = X509_cmp_time(x->cert_info->validity->notAfter,t);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xb8) = 0xe;
      *(X509 **)(param_1 + 0xc0) = x;
      iVar1 = (**(code **)(param_1 + 0x40))(0,param_1);
joined_r0x0025e0f4:
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0xb8) = 10;
      *(X509 **)(param_1 + 0xc0) = x;
      iVar1 = (**(code **)(param_1 + 0x40))(0,param_1);
      goto joined_r0x0025e0f4;
    }
    *(X509 **)(param_1 + 0xc0) = x;
    *(X509 **)(param_1 + 200) = pXVar6;
    iVar1 = (*UNRECOVERED_JUMPTABLE)(1,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) {
      return 1;
    }
    a = sk_value(*(_STACK **)(param_1 + 0xa0),iVar5);
LAB_0025dfa4:
    if (iVar5 < 0) {
      return 1;
    }
    iVar1 = a->valid;
    *(int *)(param_1 + 0xb4) = iVar5;
    if (iVar1 == 0) {
      if (a == x) {
        lVar3 = *(long *)(param_1 + 0x28);
        uVar4 = *(ulong *)(lVar3 + 0x18);
        if (((uint)uVar4 >> 0xe & 1) == 0) goto LAB_0025e05c;
      }
      r = X509_get_pubkey(x);
      if (r == (EVP_PKEY *)0x0) {
        *(undefined4 *)(param_1 + 0xb8) = 6;
        *(X509 **)(param_1 + 0xc0) = x;
        iVar1 = (*UNRECOVERED_JUMPTABLE)(0,param_1);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar1 = X509_verify(a,r);
        if (iVar1 < 1) {
          *(undefined4 *)(param_1 + 0xb8) = 7;
          *(X509 **)(param_1 + 0xc0) = a;
          iVar1 = (*UNRECOVERED_JUMPTABLE)(0,param_1);
          if (iVar1 == 0) {
            EVP_PKEY_free(r);
            return 0;
          }
        }
      }
      EVP_PKEY_free(r);
      lVar3 = *(long *)(param_1 + 0x28);
      uVar4 = *(ulong *)(lVar3 + 0x18);
    }
    else {
      lVar3 = *(long *)(param_1 + 0x28);
      uVar4 = *(ulong *)(lVar3 + 0x18);
    }
LAB_0025e05c:
    a->valid = 1;
    pXVar6 = x;
    x = a;
  } while( true );
}

