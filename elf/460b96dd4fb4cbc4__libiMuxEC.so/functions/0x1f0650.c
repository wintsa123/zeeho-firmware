// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: tls1_set_sigalgs
// address: 0x1f0650
// body: available
// range: 0x1f0650-0x1f07f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tls1_set_sigalgs(long param_1,int *param_2,ulong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *ptr;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  
  if ((param_3 & 1) != 0) {
    return 0;
  }
  ptr = CRYPTO_malloc((int)param_3,"t1_lib.c",0x109f);
  if (ptr == (undefined1 *)0x0) {
LAB_001f071c:
    uVar3 = 0;
  }
  else {
    if (param_3 != 0) {
      puVar5 = ptr;
      do {
        iVar1 = *param_2;
        iVar2 = param_2[1];
        param_2 = param_2 + 2;
        if (iVar1 != DAT_00356d60) {
          if (iVar1 == DAT_00356d68) {
            puVar4 = &DAT_00356d68;
            goto LAB_001f0738;
          }
          if (iVar1 == DAT_00356d70) {
            puVar4 = &DAT_00356d70;
            goto LAB_001f0738;
          }
          if (iVar1 == DAT_00356d78) {
            puVar4 = &DAT_00356d78;
            goto LAB_001f0738;
          }
          if (iVar1 == DAT_00356d80) {
            puVar4 = &DAT_00356d80;
            goto LAB_001f0738;
          }
          if (iVar1 == DAT_00356d88) {
            puVar4 = &DAT_00356d88;
            goto LAB_001f0738;
          }
LAB_001f0714:
          CRYPTO_free(ptr);
          goto LAB_001f071c;
        }
        puVar4 = &DAT_00356d60;
LAB_001f0738:
        if (iVar2 == DAT_00356d90) {
          puVar7 = &DAT_00356d90;
        }
        else if (DAT_00356d98 == iVar2) {
          puVar7 = &DAT_00356d98;
        }
        else {
          if (DAT_00356da0 != iVar2) goto LAB_001f0714;
          puVar7 = &DAT_00356da0;
        }
        iVar1 = puVar7[1];
        if (puVar4[1] == -1 || iVar1 == -1) goto LAB_001f0714;
        puVar6 = puVar5 + 2;
        *puVar5 = (char)puVar4[1];
        puVar5[1] = (char)iVar1;
        puVar5 = puVar6;
      } while ((ulong)((long)puVar6 - (long)ptr) < param_3);
    }
    if (param_4 == 0) {
      if (*(void **)(param_1 + 0x250) != (void *)0x0) {
        CRYPTO_free(*(void **)(param_1 + 0x250));
      }
      uVar3 = 1;
      *(undefined1 **)(param_1 + 0x250) = ptr;
      *(ulong *)(param_1 + 600) = param_3;
    }
    else {
      if (*(void **)(param_1 + 0x260) != (void *)0x0) {
        CRYPTO_free(*(void **)(param_1 + 0x260));
      }
      uVar3 = 1;
      *(undefined1 **)(param_1 + 0x260) = ptr;
      *(ulong *)(param_1 + 0x268) = param_3;
    }
  }
  return uVar3;
}

