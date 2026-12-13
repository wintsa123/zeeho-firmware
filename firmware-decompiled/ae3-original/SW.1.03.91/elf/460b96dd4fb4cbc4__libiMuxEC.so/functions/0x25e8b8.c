// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_0025e8b8
// address: 0x25e8b8
// body: available
// range: 0x25e8b8-0x25ebeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025e8b8(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  X509 *a;
  X509_NAME *pXVar5;
  _STACK *st;
  uint uVar6;
  code *pcVar7;
  X509_CRL *a_00;
  int iVar8;
  undefined4 local_28;
  undefined4 local_24;
  X509_CRL *local_20;
  undefined8 local_18;
  X509_CRL *local_10;
  X509_CRL *local_8;
  
  uVar6 = (uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
  if ((uVar6 >> 2 & 1) != 0) {
    if ((uVar6 >> 3 & 1) == 0) {
      if (*(long *)(param_1 + 0xe0) != 0) {
        return 1;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = sk_num(*(_STACK **)(param_1 + 0xa0));
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return 1;
      }
    }
    iVar8 = 0;
    do {
      *(int *)(param_1 + 0xb4) = iVar8;
      iVar4 = 0;
      local_20 = (X509_CRL *)0x0;
      a = sk_value(*(_STACK **)(param_1 + 0xa0),iVar8);
      *(undefined8 *)(param_1 + 0xd8) = 0;
      *(X509 **)(param_1 + 0xc0) = a;
      *(undefined8 *)(param_1 + 200) = 0;
      if (((uint)a->ex_flags >> 10 & 1) == 0) {
        pcVar7 = *(code **)(param_1 + 0x60);
        iVar2 = iVar4;
        if (pcVar7 == (code *)0x0) goto LAB_0025ea2c;
LAB_0025e970:
        iVar2 = (*pcVar7)(param_1,&local_20,a);
        if (iVar2 != 0) {
          *(X509_CRL **)(param_1 + 0xd0) = local_20;
          iVar3 = (**(code **)(param_1 + 0x68))(param_1);
          iVar2 = iVar4;
          if (iVar3 == 0) {
            a_00 = (X509_CRL *)0x0;
          }
          else {
LAB_0025e9d8:
            a_00 = (X509_CRL *)0x0;
LAB_0025e9dc:
            iVar4 = (**(code **)(param_1 + 0x70))(param_1,local_20,a);
            if (iVar4 != 0) {
              X509_CRL_free(local_20);
              X509_CRL_free(a_00);
              iVar4 = *(int *)(param_1 + 0xdc);
              local_20 = (X509_CRL *)0x0;
              if (iVar4 != iVar2) {
                do {
                  local_20 = (X509_CRL *)0x0;
                  if (iVar4 == 0x807f) {
                    X509_CRL_free((X509_CRL *)0x0);
                    X509_CRL_free((X509_CRL *)0x0);
                    *(undefined8 *)(param_1 + 0xd0) = 0;
                    goto joined_r0x0025ebb0;
                  }
                  pcVar7 = *(code **)(param_1 + 0x60);
                  iVar2 = iVar4;
                  if (pcVar7 != (code *)0x0) goto LAB_0025e970;
LAB_0025ea2c:
                  local_28 = 0;
                  local_18 = 0;
                  local_10 = (X509_CRL *)0x0;
                  local_8 = (X509_CRL *)0x0;
                  pXVar5 = X509_get_issuer_name(a);
                  local_24 = *(undefined4 *)(param_1 + 0xdc);
                  iVar4 = FUN_0025e148(param_1,&local_10,&local_8,&local_18,&local_28,&local_24,
                                       *(undefined8 *)(param_1 + 0x20));
                  if (iVar4 == 0) {
                    st = (_STACK *)(**(code **)(param_1 + 0x88))(param_1,pXVar5);
                    if ((st != (_STACK *)0x0) || (local_10 == (X509_CRL *)0x0)) {
                      FUN_0025e148(param_1,&local_10,&local_8,&local_18,&local_28,&local_24,st);
                      sk_pop_free(st,X509_CRL_free);
                      goto LAB_0025eab8;
                    }
                  }
                  else {
LAB_0025eab8:
                    if (local_10 == (X509_CRL *)0x0) break;
                  }
                  a_00 = local_8;
                  *(undefined4 *)(param_1 + 0xd8) = local_28;
                  *(undefined4 *)(param_1 + 0xdc) = local_24;
                  *(undefined8 *)(param_1 + 200) = local_18;
                  *(X509_CRL **)(param_1 + 0xd0) = local_10;
                  local_20 = local_10;
                  iVar4 = (**(code **)(param_1 + 0x68))(param_1);
                  if (iVar4 == 0) goto LAB_0025e9a0;
                  if (a_00 == (X509_CRL *)0x0) goto LAB_0025e9d8;
                  iVar4 = (**(code **)(param_1 + 0x68))(param_1,a_00);
                  if ((iVar4 == 0) ||
                     (iVar4 = (**(code **)(param_1 + 0x70))(param_1,a_00,a), iVar4 == 0))
                  goto LAB_0025e9a0;
                  if (iVar4 != 2) goto LAB_0025e9dc;
                  X509_CRL_free(local_20);
                  X509_CRL_free(a_00);
                  iVar4 = *(int *)(param_1 + 0xdc);
                  local_20 = (X509_CRL *)0x0;
                  if (iVar4 == iVar2) break;
                } while( true );
              }
              goto LAB_0025eb40;
            }
          }
LAB_0025e9a0:
          X509_CRL_free(local_20);
          X509_CRL_free(a_00);
          *(undefined8 *)(param_1 + 0xd0) = 0;
          return 0;
        }
LAB_0025eb40:
        *(undefined4 *)(param_1 + 0xb8) = 3;
        iVar4 = (**(code **)(param_1 + 0x40))(0,param_1);
        X509_CRL_free(local_20);
        X509_CRL_free((X509_CRL *)0x0);
        *(undefined8 *)(param_1 + 0xd0) = 0;
        if (iVar4 == 0) {
          return 0;
        }
      }
joined_r0x0025ebb0:
      iVar8 = iVar8 + 1;
    } while (iVar8 <= iVar1);
  }
  return 1;
}

