// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00447c7c
// address: 0x447c7c
// body: available
// range: 0x447c7c-0x44808f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447c7c(long param_1,ulong param_2,int param_3,int param_4,undefined8 param_5,
                 undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < param_2)) {
                    /* WARNING: Could not recover jumptable at 0x00448070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,&UNK_004944b8);
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    (*UNRECOVERED_JUMPTABLE)
              (param_1,"MEDSA %d.%d:%d: ",*(byte *)(param_2 + 2) & 0x1f,*(byte *)(param_2 + 3) >> 3,
               (*(byte *)(param_2 + 4) & 0xf) << 8 | (uint)*(byte *)(param_2 + 5));
    goto LAB_00447d00;
  }
  bVar4 = *(byte *)(param_2 + 2) >> 6;
  uVar6 = FUN_0046c6ac(&DAT_00494438,"Unknown (%u)",bVar4);
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094,uVar6);
  if (bVar4 == 1) {
    puVar2 = &DAT_004a703d;
    if ((*(byte *)(param_2 + 2) & 0x20) != 0) {
      puVar2 = &DAT_004a83e6;
    }
    (**(code **)(param_1 + 0x98))(param_1,", %stagged",puVar2);
    (**(code **)(param_1 + 0x98))
              (param_1,", dev.port:vlan %d.%d:%d",*(byte *)(param_2 + 2) & 0x1f,
               *(byte *)(param_2 + 3) >> 3,
               (*(byte *)(param_2 + 4) & 0xf) << 8 | (uint)*(byte *)(param_2 + 5));
LAB_00447e74:
    if ((*(byte *)(param_2 + 3) & 1) != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_00447e80:
      (*UNRECOVERED_JUMPTABLE)(param_1,", CFI");
    }
  }
  else {
    if (bVar4 == 0) {
      puVar2 = &DAT_004a703d;
      if ((*(byte *)(param_2 + 2) & 0x20) != 0) {
        puVar2 = &DAT_004a83e6;
      }
      (**(code **)(param_1 + 0x98))(param_1,", %stagged",puVar2);
      (**(code **)(param_1 + 0x98))
                (param_1,", dev.port:vlan %d.%d:%d",*(byte *)(param_2 + 2) & 0x1f,
                 *(byte *)(param_2 + 3) >> 3,
                 (*(byte *)(param_2 + 4) & 0xf) << 8 | (uint)*(byte *)(param_2 + 5));
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar6 = FUN_0046c6ac(&DAT_00494478,"Unknown (%u)",
                           *(byte *)(param_2 + 4) >> 4 & 1 | *(byte *)(param_2 + 3) & 6);
      (*UNRECOVERED_JUMPTABLE)(param_1,", %s",uVar6);
      goto LAB_00447e74;
    }
    if (bVar4 != 3) {
      (**(code **)(param_1 + 0x90))(param_1,param_2,param_4);
      goto LAB_00447d00;
    }
    puVar2 = &DAT_004a703d;
    if ((*(byte *)(param_2 + 2) & 0x20) != 0) {
      puVar2 = &DAT_004a83e6;
    }
    (**(code **)(param_1 + 0x98))(param_1,", %stagged",puVar2);
    if ((*(byte *)(param_2 + 3) >> 2 & 1) == 0) {
      pcVar7 = ", dev.port:vlan %d.%d:%d";
    }
    else {
      pcVar7 = ", dev.trunk:vlan %d.%d:%d";
    }
    (**(code **)(param_1 + 0x98))
              (param_1,pcVar7,*(byte *)(param_2 + 2) & 0x1f,*(byte *)(param_2 + 3) >> 3,
               (*(byte *)(param_2 + 4) & 0xf) << 8 | (uint)*(byte *)(param_2 + 5));
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if ((*(byte *)(param_2 + 3) & 1) != 0) goto LAB_00447e80;
  }
  (**(code **)(param_1 + 0x98))(param_1,", pri %d: ",*(byte *)(param_2 + 4) >> 5);
LAB_00447d00:
  lVar1 = param_2 + 8;
  param_4 = param_4 + -8;
  uVar3 = CONCAT11(*(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7));
  if (uVar3 < 0x5dd) {
    iVar5 = FUN_00442488(param_1,lVar1,param_3 + -8,param_4,param_5,param_6);
    if (-1 < iVar5) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar6 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown",uVar3);
      (*UNRECOVERED_JUMPTABLE)(param_1,"ethertype %s (0x%04x) ",uVar6,uVar3);
    }
    iVar5 = FUN_0042a08c(param_1,uVar3,lVar1,param_3 + -8,param_4,param_5,param_6);
    if (iVar5 != 0) {
      return;
    }
    if (*(int *)(param_1 + 4) == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar6 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown",uVar3);
      (*UNRECOVERED_JUMPTABLE)(param_1,"ethertype %s (0x%04x) ",uVar6,uVar3);
    }
  }
  if (*(int *)(param_1 + 0x40) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00447d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x90))(param_1,lVar1,param_4);
    return;
  }
  return;
}

