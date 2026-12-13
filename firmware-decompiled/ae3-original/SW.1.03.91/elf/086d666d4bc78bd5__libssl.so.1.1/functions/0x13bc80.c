// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0013bc80
// address: 0x13bc80
// body: available
// range: 0x13bc80-0x13c02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013bc80(long param_1,long *param_2,uint param_3,undefined8 *param_4,long *param_5,int param_6)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  void *ptr;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  long lVar12;
  undefined **ppuVar13;
  long lVar14;
  ulong uVar15;
  int local_28;
  uint local_24;
  long local_20;
  ulong local_18;
  long local_10;
  ulong local_8;
  
  local_20 = *param_2;
  local_18 = param_2[1];
  lVar12 = *(long *)(param_1 + 0x490);
  *param_4 = 0;
  lVar1 = lVar12 + 0x1e8;
  if ((param_3 >> 7 & 1) != 0) {
    FUN_0013f8a0(lVar1);
  }
  if (lVar1 == 0) {
    lVar12 = 0x1a;
  }
  else {
    lVar12 = *(long *)(lVar12 + 0x1f0) + 0x1a;
  }
  ptr = (void *)CRYPTO_zalloc(lVar12 * 0x28,"ssl/statem/extensions.c",0x23b);
  if (ptr == (void *)0x0) {
    FUN_0014345c(param_1,0x50,0x1b3,0x41,"ssl/statem/extensions.c",0x23e);
    return 0;
  }
  lVar14 = 0;
  while (local_18 != 0) {
    iVar4 = FUN_0013baa0(&local_20,&local_28);
    if (iVar4 == 0) {
LAB_0013be10:
      uVar10 = 0x24b;
      uVar9 = 0x6e;
      uVar6 = 0x32;
LAB_0013be24:
      FUN_0014345c(param_1,uVar6,0x1b3,uVar9,"ssl/statem/extensions.c",uVar10);
      goto LAB_0013be2c;
    }
    local_10 = local_20;
    local_8 = local_18;
    iVar4 = FUN_0013baa0(&local_10,&local_24);
    lVar3 = local_10;
    uVar2 = local_24;
    if ((iVar4 == 0) || (uVar15 = (ulong)local_24, local_8 < uVar15)) goto LAB_0013be10;
    local_18 = local_8 - uVar15;
    lVar8 = 0;
    local_20 = local_10 + uVar15;
    do {
      local_10 = local_20;
      local_8 = local_18;
      if (local_28 == (&DAT_00178338)[lVar8 * 0xe]) {
        if (((param_3 & (&DAT_0017833c)[lVar8 * 0xe]) == 0) ||
           (iVar4 = FUN_0013b2fc(param_1 + 8), iVar4 == 0)) goto LAB_0013bdf8;
        goto LAB_0013bde8;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x1a);
    if (lVar1 != 0) {
      local_10 = 0;
      if ((param_3 & 0x80) == 0) {
        lVar8 = (ulong)((param_3 & 0x100) == 0) << 1;
      }
      else {
        lVar8 = 1;
      }
      lVar8 = FUN_0013f844(lVar1,lVar8,local_28,&local_10);
      if (lVar8 == 0) goto LAB_0013be50;
      if (((param_3 & *(uint *)(lVar8 + 8)) != 0) && (iVar4 = FUN_0013b2fc(param_1 + 8), iVar4 != 0)
         ) {
        lVar8 = local_10 + 0x1a;
LAB_0013bde8:
        plVar5 = (long *)((long)ptr + lVar8 * 0x28);
        if (plVar5 == (long *)0x0) goto LAB_0013be50;
        if ((int)plVar5[2] == 1) goto LAB_0013bdf8;
        goto LAB_0013be54;
      }
LAB_0013bdf8:
      uVar10 = 0x259;
      uVar9 = 0x6e;
      uVar6 = 0x2f;
      goto LAB_0013be24;
    }
LAB_0013be50:
    plVar5 = (long *)0x0;
LAB_0013be54:
    if (((local_28 == 0x29) && ((param_3 & 0x80) != 0)) && (local_18 != 0)) goto LAB_0013bdf8;
    uVar7 = ((long)plVar5 - (long)ptr >> 3) * -0x3333333333333333;
    if (((((uint)uVar7 < 0x1a) && ((param_3 & 0x6080) == 0)) &&
        ((local_28 != 0x2c && ((local_28 != 0xff01 && (local_28 != 0x12)))))) &&
       ((*(byte *)(param_1 + (uVar7 & 0xffffffff) + 0x610) >> 1 & 1) == 0)) {
      uVar10 = 0x274;
      uVar9 = 0xd9;
      uVar6 = 0x6e;
      goto LAB_0013be24;
    }
    if (plVar5 != (long *)0x0) {
      pcVar11 = *(code **)(param_1 + 0x630);
      *plVar5 = lVar3;
      plVar5[1] = uVar15;
      lVar8 = lVar14 + 1;
      *(undefined4 *)(plVar5 + 2) = 1;
      *(int *)(plVar5 + 3) = local_28;
      plVar5[4] = lVar14;
      lVar14 = lVar8;
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(param_1,*(int *)(param_1 + 0x38) == 0,local_28,lVar3,uVar2,
                   *(undefined8 *)(param_1 + 0x638));
      }
    }
  }
  if (param_6 != 0) {
    ppuVar13 = (undefined **)&DAT_00178340;
    do {
      if ((((*ppuVar13 != (undefined *)0x0) && ((*(uint *)((long)ppuVar13 + -4) & param_3) != 0)) &&
          (iVar4 = FUN_0013bbd8(param_1,*(uint *)((long)ppuVar13 + -4),param_3), iVar4 != 0)) &&
         (iVar4 = (*(code *)*ppuVar13)(param_1,param_3), iVar4 == 0)) {
LAB_0013be2c:
        CRYPTO_free(ptr);
        return 0;
      }
      ppuVar13 = ppuVar13 + 7;
    } while (ppuVar13 != &PTR_FUN_001788f0);
  }
  *param_4 = ptr;
  if (param_5 != (long *)0x0) {
    *param_5 = lVar12;
  }
  return 1;
}

