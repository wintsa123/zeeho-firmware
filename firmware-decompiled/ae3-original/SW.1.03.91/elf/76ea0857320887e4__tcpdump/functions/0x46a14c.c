// 功能：功能未能确认；根据 *(undefined1 *)(param_2 + 10) 分派处理分支。
// rea decompile_all
// name: FUN_0046a14c
// address: 0x46a14c
// body: available
// range: 0x46a14c-0x46a7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046a14c(long param_1,ulong param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE_00;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  ulong local_8;
  
  if (((param_3 < 0xc) || (*(ulong *)(param_1 + 0x80) < 0xc)) ||
     (*(ulong *)(param_1 + 0x80) - 0xc < param_2)) {
                    /* WARNING: Could not recover jumptable at 0x0046a1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|wb]");
    return;
  }
  uVar8 = param_3 - 0xc;
  if (*(char *)(param_2 + 0xb) != '\0') {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a4d79);
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  switch(*(undefined1 *)(param_2 + 10)) {
  case 0:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," wb-dop:");
    uVar12 = param_2 + 0xc;
    if (0xf < uVar8) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((0xf < *(ulong *)(param_1 + 0x80)) && (uVar12 <= *(ulong *)(param_1 + 0x80) - 0x10)) {
        uVar6 = FUN_00410814(param_1,uVar12);
        uVar8 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        uVar9 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
        uVar3 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1," %s:%u<%u:%u>",uVar6,uVar9 >> 0x10 | uVar9 << 0x10,
                   uVar8 >> 0x10 | uVar8 << 0x10,uVar3 >> 0x10 | uVar3 << 0x10);
        if (*(int *)(param_1 + 0x28) == 0) {
          return;
        }
        uVar8 = *(uint *)(param_2 + 0x14);
        uVar9 = *(uint *)(param_2 + 0x18);
LAB_0046a548:
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        iVar5 = FUN_00469fe4(param_1,uVar12,uVar8 >> 0x10 | uVar8 << 0x10,
                             uVar9 >> 0x10 | uVar9 << 0x10);
        if (-1 < iVar5) {
          return;
        }
      }
    }
    break;
  case 1:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," wb-id:");
    if (0x1b < uVar8) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((0x1b < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 0xc <= *(ulong *)(param_1 + 0x80) - 0x1c)) {
        uVar8 = *(uint *)(param_2 + 0x18);
        uVar6 = FUN_00410814(param_1,param_2 + 0x1c);
        uVar9 = *(uint *)(param_2 + 0xc);
        uVar3 = *(uint *)(param_2 + 0x20);
        uVar7 = FUN_00410814(param_1,param_2 + 0x10);
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar2 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1," %u/%s:%u (max %u/%s:%u) ",uVar8 >> 0x10 | uVar8 << 0x10,uVar6,
                   uVar3 >> 0x10 | uVar3 << 0x10,uVar9 >> 0x10 | uVar9 << 0x10,uVar7,
                   uVar2 >> 0x10 | uVar2 << 0x10);
        uVar4 = CONCAT11(*(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
        uVar12 = param_2 + 0x28 + (ulong)uVar4 * 8;
        uVar11 = (ulong)((param_3 - 0x28) + (uint)uVar4 * -8);
        local_8 = uVar12;
        if ((uVar11 <= *(ulong *)(param_1 + 0x80)) &&
           (&local_8 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar11))) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
          FUN_0046bfb0(param_1,uVar12,uVar12 + uVar11);
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        }
        uVar11 = param_2 + 0x28;
        uVar6 = 0x3c;
        while( true ) {
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          if (uVar12 == uVar11) {
                    /* WARNING: Could not recover jumptable at 0x0046a3e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_004a9f72);
            return;
          }
          if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < uVar11)) break;
          uVar7 = FUN_00410814(param_1,uVar11);
          uVar8 = (*(uint *)(uVar11 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)(uVar11 + 4) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"%c%s:%u",uVar6,uVar7,uVar8 >> 0x10 | uVar8 << 0x10);
          uVar11 = uVar11 + 8;
          uVar6 = 0x2c;
        }
      }
    }
    break;
  case 2:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," wb-rreq:");
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (((0x13 < uVar8) && (0x13 < *(ulong *)(param_1 + 0x80))) &&
       (param_2 + 0xc <= *(ulong *)(param_1 + 0x80) - 0x14)) {
      uVar6 = FUN_00410814(param_1,param_2 + 0xc);
      uVar7 = FUN_00410814(param_1,param_2 + 0x10);
      uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      uVar9 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
      uVar3 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x0046a480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1," please repair %s %s:%u<%u:%u>",uVar6,uVar7,uVar3 >> 0x10 | uVar3 << 0x10,
                 uVar9 >> 0x10 | uVar9 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10);
      return;
    }
    goto LAB_0046a49c;
  case 3:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," wb-rrep:");
    uVar12 = param_2 + 0x10;
    if (0x13 < uVar8) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((0x13 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 0xc <= *(ulong *)(param_1 + 0x80) - 0x14)) {
        uVar6 = FUN_00410814(param_1,param_2 + 0xc);
        uVar7 = FUN_00410814(param_1,uVar12);
        uVar8 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
        uVar9 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
        uVar3 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1," for %s %s:%u<%u:%u>",uVar6,uVar7,uVar3 >> 0x10 | uVar3 << 0x10,
                   uVar9 >> 0x10 | uVar9 << 0x10,uVar8 >> 0x10 | uVar8 << 0x10);
        if (*(int *)(param_1 + 0x28) == 0) {
          return;
        }
        uVar8 = *(uint *)(param_2 + 0x18);
        uVar9 = *(uint *)(param_2 + 0x1c);
        goto LAB_0046a548;
      }
    }
    break;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x0046a22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&UNK_004a9f74);
    return;
  case 5:
    (*UNRECOVERED_JUMPTABLE_00)(param_1," wb-preq:");
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (((0xf < uVar8) && (0xf < *(ulong *)(param_1 + 0x80))) &&
       (param_2 + 0xc <= *(ulong *)(param_1 + 0x80) - 0x10)) {
      uVar8 = *(uint *)(param_2 + 0x14);
      uVar6 = FUN_00410814(param_1,param_2 + 0xc);
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar9 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x0046a67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1," need %u/%s:%u",uVar8 >> 0x10 | uVar8 << 0x10,uVar6,
                 uVar9 >> 0x10 | uVar9 << 0x10);
      return;
    }
    goto LAB_0046a49c;
  default:
                    /* WARNING: Could not recover jumptable at 0x0046a7f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&UNK_004aa01b);
    return;
  case 7:
    puVar13 = *(uint **)(param_1 + 0x80);
    (*UNRECOVERED_JUMPTABLE_00)(param_1," wb-prep:");
    if (((3 < uVar8) && (3 < *(ulong *)(param_1 + 0x80))) &&
       (param_2 + 0xc <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar8 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      puVar10 = (uint *)(param_2 + 0x10);
      while (((uVar8 = uVar8 - 1, -1 < (int)uVar8 && (0xf < *(ulong *)(param_1 + 0x80))) &&
             (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0x10)))) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        uVar9 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
        uVar6 = FUN_00410814(param_1,puVar10 + 1);
        puVar1 = puVar10 + 4;
        uVar3 = (puVar10[2] & 0xff00ff00) >> 8 | (puVar10[2] & 0xff00ff) << 8;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1," %u/%s:%u",uVar9 >> 0x10 | uVar9 << 0x10,uVar6,
                   uVar3 >> 0x10 | uVar3 << 0x10);
        uVar9 = puVar10[3];
        uVar6 = 0x3c;
        for (puVar10 = puVar1;
            ((UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98),
             puVar10 < puVar1 + (ulong)(ushort)uVar9 * 2 && (7 < *(ulong *)(param_1 + 0x80))) &&
            (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 8))); puVar10 = puVar10 + 2) {
          uVar7 = FUN_00410814(param_1,puVar10);
          uVar3 = (puVar10[1] & 0xff00ff00) >> 8 | (puVar10[1] & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"%c%s:%u",uVar6,uVar7,uVar3 >> 0x10 | uVar3 << 0x10);
          uVar6 = 0x2c;
        }
        (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_004a9f72);
      }
      if (puVar10 <= puVar13) {
        return;
      }
    }
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_0046a49c:
                    /* WARNING: Could not recover jumptable at 0x0046a4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,"[|wb]");
  return;
}

