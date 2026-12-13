// 功能：功能未能确认；可见对 memcmp、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0013fb20
// address: 0x13fb20
// body: available
// range: 0x13fb20-0x13fd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fc54 to 0x10bf20 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013fb20(long param_1,long param_2,int param_3)

{
  ushort *puVar1;
  short *psVar2;
  long lVar3;
  uint uVar4;
  undefined *__s2;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [104];
  undefined1 auStack_70 [104];
  int local_8;
  
  if (DAT_001aa8a8 == 0) {
    DAT_001aa8a8 = 1;
    lVar8 = 0;
    do {
      FUN_0013fb20(auStack_d8,&DAT_001a87d8 + lVar8,0x10);
      __s2 = &DAT_001a87e8 + lVar8;
      pvVar6 = (void *)FUN_0013f6c0(auStack_e0,__s2,auStack_d8);
      iVar5 = memcmp(pvVar6,&DAT_001a87f0 + lVar8,8);
      if (iVar5 != 0) {
        DAT_001aa8b0 = "IDEA test encryption failed.";
        goto LAB_0013fc0c;
      }
      if (local_8 == 0) {
        local_8 = 1;
        FUN_0013f994(auStack_d8,auStack_70);
      }
      pvVar6 = (void *)FUN_0013f6c0(auStack_e0,&DAT_001a87f0 + lVar8,auStack_70);
      lVar8 = lVar8 + 0x20;
      iVar5 = memcmp(pvVar6,__s2,8);
      if (iVar5 != 0) {
        DAT_001aa8b0 = "IDEA test decryption failed.";
        goto LAB_0013fc0c;
      }
    } while (lVar8 != 0x160);
    DAT_001aa8b0 = (char *)0x0;
LAB_0013fc0c:
    if (DAT_001aa8b0 == (char *)0x0) goto LAB_0013fc30;
    FUN_0010dde0("%s\n");
  }
  if (DAT_001aa8b0 != (char *)0x0) {
    return 0x32;
  }
LAB_0013fc30:
  if (param_3 != 0x10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("keylen == 16","idea.c",0xfd,"do_setkey");
  }
  lVar8 = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  do {
    *(ushort *)(param_1 + lVar8) =
         CONCAT11(*(undefined1 *)(param_2 + lVar8),*(undefined1 *)(param_2 + lVar8 + 1));
    lVar8 = lVar8 + 2;
  } while (lVar8 != 0x10);
  iVar5 = 0x2c;
  uVar7 = 0;
  lVar8 = param_1;
  do {
    uVar4 = (int)uVar7 + 1;
    iVar5 = iVar5 + -1;
    lVar3 = lVar8 + (long)(int)uVar4 * 2;
    puVar1 = (ushort *)(lVar8 + ((ulong)((int)uVar7 + 2) & 7) * 2);
    uVar7 = (ulong)(uVar4 & 7);
    psVar2 = (short *)(lVar8 + uVar7 * 2);
    lVar8 = lVar8 + (ulong)(uVar4 & 8) * 2;
    *(ushort *)(lVar3 + 0xe) = *psVar2 << 9 | *puVar1 >> 7;
  } while (iVar5 != 0);
  FUN_0013f994(param_1,param_1 + 0x68);
  return 0;
}

