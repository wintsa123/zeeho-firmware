// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_0043fb08
// address: 0x43fb08
// body: available
// range: 0x43fb08-0x43feb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043fb08(long param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  char *pcVar8;
  ushort uVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(byte **)(param_1 + 0x80) <= param_2) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    goto LAB_0043fb40;
  }
  bVar1 = *param_2;
  uVar9 = (ushort)bVar1;
  if (bVar1 != 4) {
    if (4 < bVar1) {
      if (1 < bVar1 - 0x6a) {
        return;
      }
      pcVar8 = " v5";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0043fea0:
                    /* WARNING: Could not recover jumptable at 0x0043feb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar8);
      return;
    }
    if (bVar1 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    pcVar8 = " v%d";
    goto LAB_0043fba4;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004a4db8);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if (*(byte **)(param_1 + 0x80) <= param_2 + 1) goto LAB_0043fb40;
  bVar1 = param_2[1] & 0xfe;
  pcVar8 = "be";
  if ((param_2[1] & 1) != 0) {
    pcVar8 = "le";
  }
  uVar5 = FUN_0046c6ac(&DAT_0048c850,0,bVar1);
  (*UNRECOVERED_JUMPTABLE)(param_1," %s %s: ",pcVar8,uVar5);
  switch(bVar1) {
  case 2:
    lVar7 = FUN_0043fa60(param_1,param_2);
    if (lVar7 == 0) {
      return;
    }
    if ((*(long *)(param_1 + 0x80) != 0) && (lVar7 + 4U <= *(long *)(param_1 + 0x80) - 1U)) {
      (**(code **)(param_1 + 0x98))(param_1," %dmin ",(uint)*(byte *)(lVar7 + 4) * 5);
      lVar7 = FUN_0043f9a4(param_1,lVar7 + 5,*(undefined8 *)(param_1 + 0x80));
      if (lVar7 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d0bf);
        uVar5 = *(undefined8 *)(param_1 + 0x80);
        goto LAB_0043fce8;
      }
    }
    break;
  case 4:
    lVar7 = FUN_0043fa60(param_1,param_2);
    if (lVar7 == 0) {
      return;
    }
    if ((1 < *(ulong *)(param_1 + 0x80)) && (lVar7 + 10U <= *(ulong *)(param_1 + 0x80) - 2)) {
      if ((param_2[1] & 1) == 0) {
        uVar2 = *(undefined1 *)(lVar7 + 10);
        uVar3 = *(undefined1 *)(lVar7 + 0xb);
      }
      else {
        uVar2 = *(undefined1 *)(lVar7 + 0xb);
        uVar3 = *(undefined1 *)(lVar7 + 10);
      }
      uVar9 = CONCAT11(uVar2,uVar3);
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0043fdac:
      pcVar8 = " (%d)";
LAB_0043fba4:
                    /* WARNING: Could not recover jumptable at 0x0043fbb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar8,uVar9);
      return;
    }
    break;
  case 6:
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0048c9c6,param_2[2]);
      puVar6 = (undefined1 *)FUN_0043f9a4(param_1,param_2 + 3,*(undefined8 *)(param_1 + 0x80));
      if ((puVar6 != (undefined1 *)0x0) &&
         ((*(long *)(param_1 + 0x80) != 0 &&
          (puVar6 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))))) {
        (**(code **)(param_1 + 0x98))(param_1," (%d)",*puVar6);
        if ((*(long *)(param_1 + 0x80) != 0) &&
           (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
           puVar6 + 1 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
          uVar9 = (ushort)(byte)puVar6[1];
          goto LAB_0043fdac;
        }
      }
    }
    break;
  default:
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    pcVar8 = "(unknown)";
    goto LAB_0043fea0;
  case 10:
    lVar7 = FUN_0043fa60(param_1,param_2);
    if (lVar7 == 0) {
      return;
    }
    if ((1 < *(ulong *)(param_1 + 0x80)) && (lVar7 + 4U <= *(ulong *)(param_1 + 0x80) - 2)) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar4 = CONCAT11(*(undefined1 *)(lVar7 + 4),*(undefined1 *)(lVar7 + 5));
      if ((param_2[1] & 1) != 0) {
        uVar4 = *(undefined2 *)(lVar7 + 4);
      }
      uVar5 = FUN_0046c6ac(&DAT_0048c8f0,0,uVar4);
      (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00490478,uVar5);
      lVar7 = lVar7 + 8;
      uVar5 = *(undefined8 *)(param_1 + 0x80);
LAB_0043fce8:
      lVar7 = FUN_0043f9a4(param_1,lVar7,uVar5);
      if (lVar7 != 0) {
        return;
      }
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0043fb40:
                    /* WARNING: Could not recover jumptable at 0x0043fb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," [|kerberos]");
  return;
}

