// 功能：功能未能确认；可见对 SSL_in_init、EVP_CIPHER_CTX_cipher 的调用。
// rea decompile_all
// name: FUN_00123434
// address: 0x123434
// body: available
// range: 0x123434-0x12371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123434(long param_1,int param_2,long param_3,ulong param_4,ulong *param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  EVP_CIPHER *cipher;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_108;
  ulong local_100 [32];
  
  uVar10 = *(ulong *)(param_1 + 6000);
  *(undefined4 *)(param_1 + 0x28) = 1;
  if ((param_4 < uVar10) ||
     ((*(long *)(param_1 + 0x880) != 0 && (param_4 < uVar10 + *(long *)(param_1 + 0x1790))))) {
    uVar9 = 0x16c;
    uVar8 = 0x10f;
    goto LAB_001234a4;
  }
  if ((*(int *)(param_1 + 0x84) == 4) && (iVar3 = FUN_00124430(param_1,param_4,0,1), iVar3 == 0)) {
    return 0xffffffff;
  }
  *(undefined8 *)(param_1 + 6000) = 0;
  iVar3 = SSL_in_init(param_1);
  if (((iVar3 != 0) && (iVar3 = FUN_00143e24(param_1), iVar3 == 0)) &&
     (*(int *)(param_1 + 0x84) != 6)) {
    uVar8 = (**(code **)(param_1 + 0x30))(param_1);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    if ((int)uVar8 == 0) {
      return 0xffffffff;
    }
  }
  if (*(long *)(param_1 + 0x880) != 0) {
    uVar8 = FUN_00122810(param_1,param_2,param_3 + uVar10,*(undefined8 *)(param_1 + 0x1790),
                         &local_108);
    if ((int)uVar8 < 1) {
LAB_0012352c:
      *(ulong *)(param_1 + 6000) = uVar10;
      return uVar8;
    }
    uVar10 = uVar10 + local_108;
  }
  if (uVar10 == param_4) {
    if (((*(uint *)(param_1 + 0x5d8) >> 4 & 1) != 0) &&
       ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0)) {
      FUN_00124290(param_1);
    }
    goto LAB_0012359c;
  }
  uVar4 = FUN_00136410(param_1);
  uVar4 = uVar4 & 0xffffffff;
  uVar5 = FUN_00136440(param_1);
  uVar11 = *(ulong *)(param_1 + 0x608);
  param_4 = param_4 - uVar10;
  uVar5 = uVar5 & 0xffffffff;
  if (uVar11 < 0x21) {
    if ((uVar11 == 0) || (*(EVP_CIPHER_CTX **)(param_1 + 0x468) == (EVP_CIPHER_CTX *)0x0)) {
LAB_0012360c:
      uVar11 = 1;
    }
    else {
      cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x468));
      uVar6 = EVP_CIPHER_flags(cipher);
      if ((((uint)uVar6 >> 0x17 & 1) == 0) ||
         ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) & 1) == 0)) goto LAB_0012360c;
    }
    if ((uVar4 != 0 && uVar5 != 0) && (uVar5 <= uVar4)) {
      while( true ) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = (param_4 - 1) / uVar5;
        }
        uVar1 = uVar11;
        if (uVar6 + 1 < uVar11) {
          uVar1 = uVar6 + 1;
        }
        uVar6 = 0;
        if (uVar1 != 0) {
          uVar6 = param_4 / uVar1;
        }
        if (uVar6 < uVar4) {
          uVar7 = 0;
          do {
            uVar2 = uVar6;
            if (uVar7 < param_4 - uVar6 * uVar1) {
              uVar2 = uVar6 + 1;
            }
            local_100[uVar7] = uVar2;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        else {
          uVar6 = 0;
          do {
            local_100[uVar6] = uVar4;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        uVar8 = FUN_00122994(param_1,param_2,param_3 + uVar10,local_100,uVar1,0,&local_108);
        if ((int)uVar8 < 1) goto LAB_0012352c;
        if ((local_108 == param_4) || ((param_2 == 0x17 && ((*(uint *)(param_1 + 0x5d8) & 1) != 0)))
           ) break;
        param_4 = param_4 - local_108;
        uVar10 = uVar10 + local_108;
      }
      *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xdc) = 0;
      if (((int)uVar8 == (int)param_4) &&
         (((*(uint *)(param_1 + 0x5d8) >> 4 & 1) != 0 &&
          ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0)))) {
        FUN_00124290(param_1);
      }
      uVar10 = local_108 + uVar10;
LAB_0012359c:
      *param_5 = uVar10;
      return 1;
    }
    uVar9 = 0x243;
  }
  else {
    uVar9 = 0x233;
  }
  uVar8 = 0x44;
LAB_001234a4:
  FUN_0014345c(param_1,0x50,0x9e,uVar8,"ssl/record/rec_layer_s3.c",uVar9);
  return 0xffffffff;
}

