// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0010ada4
// address: 0x10ada4
// body: available
// range: 0x10ada4-0x10b0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ada4(long *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  
  puVar5 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x18);
  uVar1 = *(uint *)((long)param_1 + 0x3c);
  param_1[0x43] = (long)puVar5;
  *puVar5 = &DAT_0010aadc;
  iVar4 = (int)param_1[7];
  switch(uVar1) {
  case 1:
    bVar3 = iVar4 == 1;
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    bVar3 = iVar4 == *(int *)(&DAT_0012f0ac + (ulong)uVar1 * 4);
    break;
  case 3:
    bVar3 = iVar4 == 3;
    break;
  case 4:
  case 5:
    bVar3 = iVar4 == 4;
    break;
  default:
    if (iVar4 < 1) goto LAB_0010ae10;
    goto LAB_0010ae58;
  }
  if (!bVar3) {
LAB_0010ae10:
    puVar7 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar7 + 5) = 10;
    (*(code *)*puVar7)(param_1);
  }
LAB_0010ae58:
  iVar4 = (int)param_1[0xc];
  if (iVar4 - 1U < 5) {
    iVar2 = *(int *)((long)param_1 + 0x5c);
    switch(iVar4) {
    case 1:
      if (iVar2 != 1) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0xb;
        (*(code *)*puVar7)(param_1);
      }
      iVar4 = *(int *)((long)param_1 + 0x3c);
      if (iVar4 != 1) {
        if (iVar4 - 6U < 10 || iVar4 == 2) {
          iVar4 = FUN_0012c8b0();
          if (iVar4 == 0) {
            *puVar5 = FUN_0010a040;
            puVar6 = &LAB_0010a588;
          }
          else {
            puVar6 = &DAT_0012c8d4;
          }
          goto LAB_0010aedc;
        }
        if (iVar4 != 3) goto LAB_0010af0c;
      }
      puVar6 = &LAB_0010a940;
      goto LAB_0010aedc;
    case 2:
      if (iVar2 != 3) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0xb;
        (*(code *)*puVar7)(param_1);
      }
      uVar1 = *(uint *)((long)param_1 + 0x3c);
      uVar8 = (ulong)uVar1;
      if ((((*(int *)(&DAT_0012f0f0 + uVar8 * 4) != 0) || (*(int *)(&DAT_0012f134 + uVar8 * 4) != 1)
           ) || (*(int *)(&DAT_0012f178 + uVar8 * 4) != 2)) ||
         (*(int *)(&DAT_0012f0ac + uVar8 * 4) != 3)) {
        if (uVar1 - 6 < 10 || uVar1 == 2) {
          puVar6 = &LAB_0010ab48;
          goto LAB_0010aedc;
        }
        goto LAB_0010af0c;
      }
      goto LAB_0010af94;
    case 3:
      if (iVar2 != 3) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0xb;
        (*(code *)*puVar7)(param_1);
      }
      iVar4 = *(int *)((long)param_1 + 0x3c);
      if (iVar4 - 6U < 10 || iVar4 == 2) {
        iVar4 = FUN_0012c8a8();
        if (iVar4 == 0) {
          *puVar5 = FUN_0010a040;
          puVar6 = &LAB_0010a0f0;
        }
        else {
          puVar6 = &DAT_0012c8d0;
        }
        goto LAB_0010aedc;
      }
      bVar3 = iVar4 == 3;
      break;
    case 4:
      if (iVar2 != 4) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0xb;
        (*(code *)*puVar7)(param_1);
      }
      bVar3 = *(int *)((long)param_1 + 0x3c) == 4;
      break;
    case 5:
      if (iVar2 != 4) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0xb;
        (*(code *)*puVar7)(param_1);
      }
      if (*(int *)((long)param_1 + 0x3c) == 4) {
        *puVar5 = FUN_0010a040;
        puVar6 = &LAB_0010a838;
        goto LAB_0010aedc;
      }
      bVar3 = *(int *)((long)param_1 + 0x3c) == 5;
    }
    if (!bVar3) {
LAB_0010af0c:
      puVar5 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar5 + 5) = 0x1c;
                    /* WARNING: Could not recover jumptable at 0x0010af28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(param_1);
      return;
    }
  }
  else if ((iVar4 != *(int *)((long)param_1 + 0x3c)) ||
          (*(int *)((long)param_1 + 0x5c) != (int)param_1[7])) {
    puVar7 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar7 + 5) = 0x1c;
    (*(code *)*puVar7)(param_1);
  }
LAB_0010af94:
  puVar6 = &LAB_0010a990;
LAB_0010aedc:
  puVar5[1] = puVar6;
  return;
}

