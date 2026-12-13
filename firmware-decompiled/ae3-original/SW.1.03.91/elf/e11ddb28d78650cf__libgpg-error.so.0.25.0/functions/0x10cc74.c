// 功能：功能未能确认；可见对 memcpy、gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: gpgrt_b64enc_finish
// address: 0x10cc74
// body: available
// range: 0x10cc74-0x10cc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint gpgrt_b64enc_finish(int *param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  byte bStack_10;
  byte bStack_f;
  undefined1 uStack_e;
  char acStack_8 [8];
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 10) >> 2 & 1) != 0) {
    uVar5 = 0x46;
    goto LAB_0010f850;
  }
  uVar5 = param_1[8];
  if ((uVar5 != 0) || ((param_1[9] & 1U) == 0)) goto LAB_0010f850;
  iVar3 = *param_1;
  iVar4 = param_1[1];
  if (3 < iVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_0010ef84("idx < 4","b64enc.c",0x137,"_gpgrt_b64enc_finish");
  }
  memcpy(&bStack_10,param_1 + 6,(long)iVar3);
  if (iVar3 == 0) {
LAB_0010f8a0:
    if (iVar4 != 0) {
LAB_0010f774:
      if ((((uint)param_1[9] >> 4 & 1) == 0) &&
         (iVar4 = FUN_00108f50("\n",*(undefined8 *)(param_1 + 2)), iVar4 == -1)) goto LAB_0010f8c0;
    }
    if (((uint)param_1[9] >> 5 & 1) != 0) {
      lVar6 = 0;
      FUN_00108f50(&DAT_0011198a,*(undefined8 *)(param_1 + 2));
      uVar2 = param_1[7];
      bStack_10 = (byte)(uVar2 >> 0x10);
      bStack_f = (byte)(uVar2 >> 8);
      uStack_e = (undefined1)uVar2;
      acStack_8[0] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(ulong)((uVar2 >> 0x10 & 0xff) >> 2) + 1];
      acStack_8[1] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(long)(int)((uVar2 >> 0x10 & 3) << 4 | (uVar2 >> 8 & 0xff) >> 4) + 1];
      acStack_8[3] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [((ulong)(uVar2 & 0xff) & 0x3f) + 1];
      acStack_8[2] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(long)(int)((uVar2 >> 8 & 0xf) << 2 | (uVar2 & 0xff) >> 6) + 1];
      do {
        pcVar1 = acStack_8 + lVar6;
        lVar6 = lVar6 + 1;
        FUN_00108b80(*pcVar1,*(undefined8 *)(param_1 + 2));
      } while (lVar6 != 4);
      iVar4 = FUN_001087d0(*(undefined8 *)(param_1 + 2));
      if ((iVar4 != 0) ||
         ((((uint)param_1[9] >> 4 & 1) == 0 &&
          (iVar4 = FUN_00108f50("\n",*(undefined8 *)(param_1 + 2)), iVar4 == -1))))
      goto LAB_0010f8c0;
    }
    if ((*(long *)(param_1 + 4) == 0) ||
       (((iVar4 = FUN_00108f50("-----END ",*(undefined8 *)(param_1 + 2)), iVar4 != -1 &&
         (iVar4 = FUN_00108f50(*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 2)),
         iVar4 != -1)) &&
        (iVar4 = FUN_00108f50("-----\n",*(undefined8 *)(param_1 + 2)), iVar4 != -1))))
    goto LAB_0010f850;
  }
  else {
    uVar2 = (bStack_10 & 3) << 4;
    acStack_8[0] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                   [(ulong)(bStack_10 >> 2) + 1];
    if (iVar3 == 1) {
      acStack_8[1] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(long)(int)uVar2 + 1];
      acStack_8[2] = '=';
      acStack_8[3] = '=';
    }
    else {
      acStack_8[1] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [(long)(int)(uVar2 | bStack_f >> 4) + 1];
      acStack_8[3] = 0x3d;
      acStack_8[2] = "WABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/_gpgrt_b64enc_finish"
                     [((ulong)bStack_f & 0xf) * 4 + 1];
    }
    lVar6 = 0;
    do {
      pcVar1 = acStack_8 + lVar6;
      lVar6 = lVar6 + 1;
      FUN_00108b80(*pcVar1,*(undefined8 *)(param_1 + 2));
    } while (lVar6 != 4);
    iVar3 = FUN_001087d0(*(undefined8 *)(param_1 + 2));
    if (iVar3 == 0) {
      iVar4 = iVar4 + 1;
      if (iVar4 < 0x10) goto LAB_0010f8a0;
      goto LAB_0010f774;
    }
  }
LAB_0010f8c0:
  uVar5 = gpg_err_code_from_syserror();
  uVar5 = uVar5 & 0xffff;
LAB_0010f850:
  FUN_001054ec(*(undefined8 *)(param_1 + 4));
  FUN_001054ec(param_1);
  return uVar5;
}

