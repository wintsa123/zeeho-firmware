// 功能：功能未能确认；可见对 nettle_dsa_params_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f1d9c
// address: 0x1f1d9c
// body: available
// range: 0x1f1d9c-0x1f2153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f1d9c(uint param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  uint local_320;
  undefined1 auStack_31c [796];
  
  *(uint *)(param_3 + 0x3a) = param_1;
  if (param_1 < 0xb) {
    uVar3 = 1L << ((ulong)param_1 & 0x3f);
    if ((uVar3 & 0x7d2) == 0) {
      if ((uVar3 & 0xc) == 0) goto LAB_001f20e0;
      nettle_dsa_params_init(auStack_350);
      if ((param_2 & 0xffff0000) == 0) {
        uVar2 = FUN_001e60bc(param_2);
        if (uVar2 == 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_params",0x53c);
          }
          return -0x145;
        }
      }
      else {
        uVar2 = param_2 >> 0x10;
        param_2 = param_2 & 0xffff;
      }
      uVar4 = *(uint *)((long)param_3 + 0x84) & 1;
      if ((*(uint *)((long)param_3 + 0x84) & 1) == 0) {
        if (uVar2 < 0xa0) {
          uVar2 = 0xa0;
        }
        iVar1 = nettle_dsa_generate_params(auStack_350,0,FUN_001f2154,0,0,param_2,uVar2);
        if ((iVar1 != 1) || (1 < DAT_00283038 - 2U)) {
          if (2 < _gnutls_log_level) {
            uVar5 = 0x56f;
            goto LAB_001f1f58;
          }
          goto LAB_001f1e98;
        }
LAB_001f203c:
        *(undefined4 *)(param_3 + 0x10) = 0;
        iVar1 = (*(code *)PTR_FUN_00282d30)(param_3,param_3 + 1,param_3 + 2,0);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_params",0x57a);
          }
        }
        else {
          *(undefined4 *)(param_3 + 0x10) = 3;
          iVar1 = 0;
          __gmpz_set(*param_3,auStack_350);
          __gmpz_set(param_3[1],auStack_340);
          __gmpz_set(param_3[2],auStack_330);
        }
      }
      else {
        if (param_1 != 2) {
          uVar4 = 2;
        }
        if (*(int *)((long)param_3 + 0x1bc) == 0 || *(int *)((long)param_3 + 0x1bc) == 7) {
          *(undefined4 *)((long)param_3 + 0x1bc) = 7;
          if (*(int *)(param_3 + 0x17) == 0) {
            iVar1 = FUN_001fa7f8(auStack_350,&local_320,uVar4,0,FUN_001f2154,0,0,param_2,uVar2);
          }
          else {
            iVar1 = FUN_001fa944(auStack_350,&local_320,uVar4,*(int *)(param_3 + 0x17),
                                 (long)param_3 + 0xbc);
          }
          if ((iVar1 == 1) && (DAT_00283038 - 2U < 2)) {
            if (local_320 - 1 < 0xff) {
              *(uint *)(param_3 + 0x17) = local_320;
              memcpy((void *)((long)param_3 + 0xbc),auStack_31c,(ulong)local_320);
            }
            iVar1 = FUN_001faea0(auStack_350,&local_320,uVar4);
            if (iVar1 == 1) goto LAB_001f203c;
            if (2 < _gnutls_log_level) {
              uVar5 = 0x564;
              goto LAB_001f1f58;
            }
          }
          else if (2 < _gnutls_log_level) {
            uVar5 = 0x557;
LAB_001f1f58:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_params",uVar5);
          }
LAB_001f1e98:
          iVar1 = -0x193;
        }
        else {
          iVar1 = -0x32;
        }
      }
      nettle_dsa_params_clear(auStack_350);
      if (iVar1 == 0) goto LAB_001f2120;
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 0x10); uVar2 = uVar2 + 1) {
        FUN_001f1c20(param_3 + uVar2);
      }
      *(undefined4 *)(param_3 + 0x10) = 0;
    }
    else {
LAB_001f2120:
      iVar1 = 0;
    }
    if (1 < DAT_00283038 - 2U) {
      iVar1 = -0x192;
    }
  }
  else {
LAB_001f20e0:
    iVar1 = -0x32;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_generate_params",0x598);
    }
  }
  return iVar1;
}

