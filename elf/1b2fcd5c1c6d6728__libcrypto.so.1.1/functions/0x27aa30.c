// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0027aa30
// address: 0x27aa30
// body: available
// range: 0x27aa30-0x27acdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0027aa30(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  X509 *a;
  X509_NAME *pXVar4;
  long lVar5;
  uint uVar6;
  X509_CRL *a_00;
  int iVar7;
  int local_34;
  undefined4 local_28;
  undefined4 local_24;
  X509_CRL *local_20;
  undefined8 local_18;
  X509_CRL *local_10;
  X509_CRL *local_8;
  
  uVar6 = (uint)*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
  if ((uVar6 >> 2 & 1) != 0) {
    if ((uVar6 >> 3 & 1) == 0) {
      if (*(long *)(param_1 + 0xd8) != 0) {
        return 1;
      }
      local_34 = 0;
    }
    else {
      local_34 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x98));
      local_34 = local_34 + -1;
    }
    for (iVar7 = 0; iVar7 <= local_34; iVar7 = iVar7 + 1) {
      *(int *)(param_1 + 0xac) = iVar7;
      local_20 = (X509_CRL *)0x0;
      a = (X509 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x98),iVar7);
      *(undefined8 *)(param_1 + 0xd0) = 0;
      *(X509 **)(param_1 + 0xb8) = a;
      *(undefined8 *)(param_1 + 0xc0) = 0;
      if (((uint)a[1].valid >> 10 & 1) == 0) {
        iVar3 = 0;
        do {
          iVar1 = *(int *)(param_1 + 0xd4);
          if (iVar1 == 0x807f) goto LAB_0027ac1c;
          if (*(code **)(param_1 + 0x58) == (code *)0x0) {
            local_28 = 0;
            local_18 = 0;
            local_10 = (X509_CRL *)0x0;
            local_8 = (X509_CRL *)0x0;
            pXVar4 = X509_get_issuer_name(a);
            local_24 = *(undefined4 *)(param_1 + 0xd4);
            iVar3 = FUN_0027a3bc(param_1,&local_10,&local_8,&local_18,&local_28,&local_24,
                                 *(undefined8 *)(param_1 + 0x18));
            if (iVar3 == 0) {
              lVar5 = (**(code **)(param_1 + 0x80))(param_1,pXVar4);
              if ((lVar5 != 0) || (local_10 == (X509_CRL *)0x0)) {
                FUN_0027a3bc(param_1,&local_10,&local_8,&local_18,&local_28,&local_24,lVar5);
                OPENSSL_sk_pop_free(lVar5,X509_CRL_free);
                goto LAB_0027ab84;
              }
            }
            else {
LAB_0027ab84:
              if (local_10 == (X509_CRL *)0x0) goto LAB_0027aca8;
            }
            *(undefined8 *)(param_1 + 0xc0) = local_18;
            *(undefined4 *)(param_1 + 0xd0) = local_28;
            *(undefined4 *)(param_1 + 0xd4) = local_24;
            a_00 = local_8;
            local_20 = local_10;
          }
          else {
            iVar3 = (**(code **)(param_1 + 0x58))(param_1,&local_20,a);
            a_00 = (X509_CRL *)0x0;
            if (iVar3 == 0) {
LAB_0027aca8:
              a_00 = (X509_CRL *)0x0;
              iVar3 = FUN_0027907c(param_1,3);
              goto LAB_0027acb8;
            }
          }
          *(X509_CRL **)(param_1 + 200) = local_20;
          iVar2 = (**(code **)(param_1 + 0x60))(param_1);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_0027acb8;
          if (a_00 == (X509_CRL *)0x0) {
LAB_0027abcc:
            iVar3 = (**(code **)(param_1 + 0x68))(param_1,local_20,a);
            if (iVar3 == 0) goto LAB_0027acb8;
          }
          else {
            iVar2 = (**(code **)(param_1 + 0x60))(param_1,a_00);
            iVar3 = 0;
            if ((iVar2 == 0) || (iVar3 = (**(code **)(param_1 + 0x68))(param_1,a_00,a), iVar3 == 0))
            goto LAB_0027acb8;
            if (iVar3 != 2) goto LAB_0027abcc;
          }
          X509_CRL_free(local_20);
          X509_CRL_free(a_00);
          local_20 = (X509_CRL *)0x0;
        } while (*(int *)(param_1 + 0xd4) != iVar1);
        iVar3 = FUN_0027907c(param_1,3);
LAB_0027ac1c:
        a_00 = (X509_CRL *)0x0;
LAB_0027acb8:
        X509_CRL_free(local_20);
        X509_CRL_free(a_00);
        *(undefined8 *)(param_1 + 200) = 0;
        if (iVar3 == 0) {
          return 0;
        }
      }
    }
  }
  return 1;
}

