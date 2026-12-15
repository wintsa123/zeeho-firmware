// 功能：功能未能确认；可见对 gnutls_x509_crt_check_issuer、gnutls_x509_name_constraints_init 的调用。
// rea decompile_all
// name: FUN_001b0644
// address: 0x1b0644
// body: available
// range: 0x1b0644-0x1b09f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001b0644(long param_1,int param_2,undefined8 *param_3,int param_4,ulong param_5,
                 long param_6,code *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  uint local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  code *local_8;
  
  uVar7 = param_5 & 0xffffffff;
  uVar4 = (*DAT_00282fd0)(0);
  if (1 < param_2) {
    iVar1 = gnutls_x509_crt_check_issuer(*(undefined8 *)(param_1 + (long)param_2 * 8 + -8));
    param_2 = param_2 - (uint)(iVar1 != 0);
  }
  for (uVar8 = uVar7 >> 2 & 1; iVar1 = (int)uVar8, iVar1 < param_2; uVar8 = uVar8 + 1) {
    puVar6 = param_3;
    for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
      iVar2 = FUN_001af5fc(*(undefined8 *)(param_1 + uVar8 * 8),*puVar6,uVar8 & 0xffffffff);
      if (iVar2 != 0) {
        if ((param_5 & 0xc0) == 0) {
          uVar3 = FUN_001af088(*puVar6,uVar4);
          if (uVar3 != 0) {
            if (param_7 == (code *)0x0) {
              return uVar3;
            }
            (*param_7)(*(undefined8 *)(param_1 + uVar8 * 8),*puVar6,0,uVar3);
            return uVar3;
          }
        }
        param_2 = iVar1;
        if (param_7 != (code *)0x0) {
          (*param_7)(*(undefined8 *)(param_1 + uVar8 * 8),*puVar6,0,0);
        }
        goto LAB_001b077c;
      }
      puVar6 = puVar6 + 1;
    }
LAB_001b077c:
  }
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    local_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    uStack_c = 0;
    local_20 = 0x1000;
    local_28 = uVar4;
    local_8 = param_7;
    iVar1 = gnutls_x509_name_constraints_init(&uStack_18);
    if (iVar1 < 0) {
      uVar3 = 2;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_verify_crt_status",0x3bb);
      }
    }
    else {
      iVar1 = gnutls_x509_tlsfeatures_init(&local_10);
      if (iVar1 < 0) {
        uVar3 = 2;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_verify_crt_status",0x3c2);
        }
      }
      else {
        local_2c = 0;
        iVar1 = FUN_001af774(*(undefined8 *)(param_1 + (long)param_2 * 8 + -8),param_3,param_4,
                             param_5 & 0xffffffff,&local_2c,&local_28,param_2 == 1);
        if (iVar1 == 1) {
          param_2 = param_2 + -1;
          puVar6 = (undefined8 *)(param_1 + (long)param_2 * 8);
          for (; 0 < param_2; param_2 = param_2 + -1) {
            local_2c = 0;
            if ((param_6 != 0) && (iVar1 = FUN_001b0480(*puVar6,param_6,1), iVar1 != 1)) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_verify_crt_status",999);
              }
              if (param_7 != (code *)0x0) {
                (*param_7)(puVar6[-1],*puVar6,0,0x40002);
              }
              uVar3 = 0x40002;
              goto LAB_001b085c;
            }
            if (((uint)uVar7 >> 3 & 1) == 0) {
              uVar7 = (ulong)((uint)uVar7 | 0x100);
            }
            iVar1 = FUN_001af774(puVar6[-1],puVar6,1,uVar7,&local_2c,&local_28,param_2 == 1);
            if (iVar1 != 1) {
              if (_gnutls_log_level < 3) goto LAB_001b08e4;
              uVar4 = 0x3ff;
              goto LAB_001b08c0;
            }
            puVar6 = puVar6 + -1;
          }
          uVar3 = 0;
        }
        else {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x3d9;
LAB_001b08c0:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_verify_crt_status",uVar4);
          }
LAB_001b08e4:
          uVar3 = local_2c | 2;
        }
      }
LAB_001b085c:
      gnutls_x509_name_constraints_deinit(CONCAT44(uStack_14,uStack_18));
      gnutls_x509_tlsfeatures_deinit((void *)CONCAT44(uStack_c,local_10));
    }
  }
  return uVar3;
}

