// 功能：功能未能确认；可见对 strlen、FcScandir 的调用。
// rea decompile_all
// name: FUN_0011d930
// address: 0x11d930
// body: available
// range: 0x11d930-0x11db53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d930(char *param_1,long param_2)

{
  byte *pbVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  size_t __n;
  size_t __n_00;
  void *__dest;
  byte *pbVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int local_94;
  uint local_8c;
  void *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  uVar8 = FUN_00123fb0();
  if ((int)uVar8 == -1) {
    return uVar8;
  }
  iVar5 = FUN_0011d8dc(param_1);
  if (iVar5 == 0) {
LAB_0011da00:
    uVar8 = 0;
  }
  else {
    __n = strlen(param_1);
    uVar6 = FcScandir(param_1,&local_88,&LAB_0011d6a4,&LAB_0011d6ec);
    if (uVar6 != 0xffffffff) {
      iVar10 = 0;
      iVar5 = 1;
      lVar11 = (long)(int)uVar6 << 3;
      local_94 = 0;
      while (pvVar3 = local_88, lVar11 != ((long)(int)uVar6 - (ulong)uVar6) * 8) {
        lVar11 = lVar11 + -8;
        lVar12 = *(long *)((long)local_88 + lVar11);
        __n_00 = strlen((char *)(lVar12 + 0x13));
        local_8c = (uint)*(byte *)(lVar12 + 0x12);
        if (local_8c == 0) {
          __dest = malloc(__n + __n_00 + 2);
          if (__dest != (void *)0x0) {
            memcpy(__dest,param_1,__n);
            *(undefined1 *)((long)__dest + __n) = 0x2f;
            memcpy((void *)((long)__dest + __n + 1),
                   (void *)(*(long *)((long)pvVar3 + lVar11) + 0x13),__n_00);
            *(undefined1 *)((long)__dest + __n + __n_00 + 1) = 0;
            iVar7 = FUN_00123fd0(__dest,auStack_80);
            uVar4 = local_70;
            if (-1 < iVar7) {
              if ((local_70 & 0xf000) != 0x4000) {
                free(__dest);
                local_8c = uVar4;
                goto LAB_0011dae4;
              }
              free(__dest);
              goto LAB_0011dacc;
            }
            free(__dest);
          }
          local_94 = -1;
        }
        else {
LAB_0011dae4:
          pbVar9 = (byte *)(*(long *)((long)local_88 + lVar11) + 0x13);
          pbVar1 = pbVar9 + ((int)__n_00 + 1);
          for (; pbVar9 != pbVar1; pbVar9 = pbVar9 + 1) {
            iVar5 = (int)((uint)*pbVar9 + iVar5) % 0xfff1;
            iVar10 = (iVar5 + iVar10) % 0xfff1;
          }
          lVar12 = 0;
          do {
            lVar2 = lVar12 + -0xc;
            lVar12 = lVar12 + 1;
            iVar5 = (int)((uint)(byte)auStack_80[lVar2] + iVar5) % 0xfff1;
            iVar10 = (iVar10 + iVar5) % 0xfff1;
          } while (lVar12 != 4);
        }
LAB_0011dacc:
        free(*(void **)((long)local_88 + lVar11));
      }
      free(local_88);
      if (local_94 == 0) {
        *(long *)(param_2 + 0x58) = (long)(iVar5 + iVar10 * 0x10000);
        goto LAB_0011da00;
      }
    }
    uVar8 = 0xffffffff;
  }
  return uVar8;
}

