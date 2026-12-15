// 功能：功能未能确认；可见对 RSA_public_decrypt、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_00255084
// address: 0x255084
// body: available
// range: 0x255084-0x255213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00255084(long param_1,uchar *param_2,long *param_3,uchar *param_4,undefined8 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int local_8 [2];
  
  lVar5 = *(long *)(param_1 + 0x28);
  iVar2 = *(int *)(lVar5 + 0x1c);
  if (*(EVP_MD **)(lVar5 + 0x20) == (EVP_MD *)0x0) {
    iVar2 = RSA_public_decrypt((int)param_5,param_4,param_2,
                               *(RSA **)(*(long *)(param_1 + 0x10) + 0x28),iVar2);
LAB_002551e8:
    if (iVar2 < 0) {
      return iVar2;
    }
LAB_0025519c:
    *param_3 = (long)iVar2;
    iVar2 = 1;
  }
  else {
    if (iVar2 == 5) {
      iVar2 = FUN_00254e4c(lVar5 + 0x38,param_1 + 0x10);
      if (iVar2 != 0) {
        iVar2 = RSA_public_decrypt((int)param_5,param_4,*(uchar **)(lVar5 + 0x38),
                                   *(RSA **)(*(long *)(param_1 + 0x10) + 0x28),5);
        if (iVar2 < 1) {
          return 0;
        }
        iVar2 = iVar2 + -1;
        bVar1 = *(byte *)(*(long *)(lVar5 + 0x38) + (long)iVar2);
        iVar3 = EVP_MD_type(*(EVP_MD **)(lVar5 + 0x20));
        uVar4 = RSA_X931_hash_id(iVar3);
        if (bVar1 != uVar4) {
          iVar3 = 0xd0;
          iVar2 = 100;
LAB_00255150:
          ERR_put_error(4,0x8d,iVar2,"crypto/rsa/rsa_pmeth.c",iVar3);
          return 0;
        }
        iVar3 = EVP_MD_size(*(EVP_MD **)(lVar5 + 0x20));
        if (iVar3 != iVar2) {
          iVar3 = 0xd5;
          iVar2 = 0x8f;
          goto LAB_00255150;
        }
        if (param_2 != (uchar *)0x0) {
          memcpy(param_2,*(void **)(lVar5 + 0x38),(long)iVar2);
        }
        goto LAB_0025519c;
      }
    }
    else if (iVar2 == 1) {
      iVar2 = EVP_MD_type(*(EVP_MD **)(lVar5 + 0x20));
      iVar2 = FUN_002563a8(iVar2,0,0,param_2,local_8,param_4,param_5,
                           *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x28));
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = local_8[0];
      goto LAB_002551e8;
    }
    iVar2 = -1;
  }
  return iVar2;
}

