// 功能：功能未能确认；可见对 memmove、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012253c
// address: 0x12253c
// body: available
// range: 0x12253c-0x12280f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012253c(long param_1,ulong param_2,ulong param_3,int param_4,int param_5,ulong *param_6)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  BIO *b;
  ulong __n;
  ulong uVar9;
  
  if (param_2 == 0) {
LAB_00122560:
    uVar9 = 0;
    goto LAB_00122564;
  }
  if ((*(long *)(param_1 + 0x838) == 0) && (iVar5 = FUN_00124060(), iVar5 == 0)) {
LAB_0012265c:
    uVar9 = 0xffffffff;
  }
  else {
    lVar7 = *(long *)(param_1 + 0x838);
    __n = *(size_t *)(param_1 + 0x858);
    uVar9 = -lVar7 - 5U & 7;
    if (param_4 == 0) {
      if (__n == 0) {
LAB_00122668:
        *(ulong *)(param_1 + 0x850) = uVar9;
      }
      else if (((uVar9 != 0 && 4 < __n) &&
               (pvVar1 = (void *)(lVar7 + *(long *)(param_1 + 0x850)),
               *(char *)(lVar7 + *(long *)(param_1 + 0x850)) == '\x17')) &&
              (uVar4 = *(ushort *)((long)pvVar1 + 3), 0x7f < (ushort)(uVar4 >> 8 | uVar4 << 8))) {
        memmove((void *)(lVar7 + uVar9),pvVar1,__n);
        goto LAB_00122668;
      }
      *(undefined8 *)(param_1 + 0x1768) = 0;
      *(long *)(param_1 + 0x1760) = *(long *)(param_1 + 0x838) + *(long *)(param_1 + 0x850);
    }
    pvVar1 = (void *)(*(long *)(param_1 + 0x838) + uVar9);
    lVar7 = *(long *)(param_1 + 0x1768);
    if ((*(void **)(param_1 + 0x1760) != pvVar1) && (param_5 == 1)) {
      memmove(pvVar1,*(void **)(param_1 + 0x1760),__n + lVar7);
      *(void **)(param_1 + 0x1760) = pvVar1;
      *(ulong *)(param_1 + 0x850) = uVar9 + lVar7;
    }
    uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60);
    if ((uVar3 >> 3 & 1) == 0) {
LAB_00122624:
      if (__n < param_2) {
        uVar9 = *(long *)(param_1 + 0x848) - *(long *)(param_1 + 0x850);
        if (param_2 <= uVar9) {
          if ((*(int *)(param_1 + 0x820) == 0) && ((uVar3 & 8) == 0)) {
            iVar5 = (int)param_2;
          }
          else {
            uVar2 = param_2;
            if (param_2 < param_3) {
              uVar2 = param_3;
            }
            if (uVar9 < uVar2) {
              uVar2 = uVar9;
            }
            iVar5 = (int)uVar2;
          }
          piVar8 = __errno_location();
          do {
            b = *(BIO **)(param_1 + 0x10);
            *piVar8 = 0;
            if (b == (BIO *)0x0) {
              uVar9 = 0xffffffff;
              FUN_0014345c(param_1,0x50,0x95,0xd3,"ssl/record/rec_layer_s3.c",0x12d);
LAB_00122760:
              *(ulong *)(param_1 + 0x858) = __n;
              if ((((*(uint *)(param_1 + 0x5d8) >> 4 & 1) != 0) &&
                  ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0)) &&
                 (__n + lVar7 == 0)) {
                FUN_001242f8(param_1);
              }
              goto LAB_00122564;
            }
            *(undefined4 *)(param_1 + 0x28) = 3;
            iVar6 = BIO_read(b,(void *)((long)pvVar1 + __n + lVar7),iVar5 - (int)__n);
            uVar9 = (ulong)iVar6;
            if (iVar6 < 1) goto LAB_00122760;
            __n = __n + uVar9;
            if (((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) != 0) &&
               (__n < param_2)) {
              param_2 = __n;
            }
          } while (__n < param_2);
          uVar9 = 1;
          *(ulong *)(param_1 + 0x850) = *(long *)(param_1 + 0x850) + param_2;
          *(ulong *)(param_1 + 0x858) = __n - param_2;
          *(undefined4 *)(param_1 + 0x28) = 1;
          *(ulong *)(param_1 + 0x1768) = *(long *)(param_1 + 0x1768) + param_2;
          *param_6 = param_2;
          goto LAB_00122564;
        }
        FUN_0014345c(param_1,0x50,0x95,0x44,"ssl/record/rec_layer_s3.c",0x10b);
        goto LAB_0012265c;
      }
    }
    else {
      if (__n == 0 && param_4 != 0) goto LAB_00122560;
      if (__n == 0 || param_2 <= __n) goto LAB_00122624;
      param_2 = __n;
    }
    uVar9 = 1;
    *(ulong *)(param_1 + 0x1768) = *(long *)(param_1 + 0x1768) + param_2;
    *(ulong *)(param_1 + 0x850) = *(long *)(param_1 + 0x850) + param_2;
    *(ulong *)(param_1 + 0x858) = __n - param_2;
    *param_6 = param_2;
  }
LAB_00122564:
  return uVar9 & 0xffffffff;
}

