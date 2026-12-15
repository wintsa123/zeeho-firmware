// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00461604
// address: 0x461604
// body: available
// range: 0x461604-0x461837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00461604(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  code *pcVar8;
  ushort uVar9;
  uint uVar10;
  undefined1 *puVar11;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  if (uVar1 < 0x10) {
    pcVar8 = *(code **)(param_1 + 0x98);
    pcVar7 = "[|sll]";
LAB_0046163c:
    (*pcVar8)(param_1,pcVar7);
    uVar10 = uVar1;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x14);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_004614a0(param_1,param_3,uVar2);
    }
    puVar11 = (undefined1 *)(param_3 + 0x10);
    uVar10 = 0x10;
    uVar9 = CONCAT11(*(undefined1 *)(param_3 + 0xe),*(undefined1 *)(param_3 + 0xf));
    while( true ) {
      uVar3 = uVar2 - uVar10;
      uVar4 = uVar1 - uVar10;
      if (uVar9 < 0x5dd) break;
      if (uVar9 != 0x8100) {
        iVar5 = FUN_0042a08c(param_1,uVar9,puVar11,uVar3,uVar4,0,0);
        if (iVar5 != 0) {
          return uVar10;
        }
        if (*(int *)(param_1 + 4) == 0) {
          FUN_004614a0(param_1,param_3,uVar3 + 0x10);
        }
        goto LAB_004616a8;
      }
      if (uVar4 < 4) {
        pcVar7 = "[|vlan]";
        pcVar8 = *(code **)(param_1 + 0x98);
        goto LAB_0046163c;
      }
      if (uVar3 < 4) {
        (**(code **)(param_1 + 0x98))(param_1,"[|vlan]");
        return uVar2;
      }
      if (*(int *)(param_1 + 4) != 0) {
        pcVar8 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_0041113c(CONCAT11(*puVar11,puVar11[1]));
        (*pcVar8)(param_1,"%s, ",uVar6);
      }
      uVar9 = CONCAT11(puVar11[2],puVar11[3]);
      if (uVar9 < 0x5dd) {
        uVar9 = 4;
      }
      if (*(int *)(param_1 + 0x18) == 0) {
        pcVar8 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown",uVar9);
        (*pcVar8)(param_1,"ethertype %s, ",uVar6);
      }
      puVar11 = puVar11 + 4;
      uVar10 = uVar10 + 4;
    }
    if (uVar9 == 1) {
      FUN_00436070(param_1,puVar11,uVar3);
    }
    else if ((uVar9 == 4) && (iVar5 = FUN_00442488(param_1,puVar11,uVar3,uVar4,0,0), -1 < iVar5)) {
      uVar10 = uVar10 + iVar5;
    }
    else {
LAB_004616a8:
      if (*(int *)(param_1 + 0x40) == 0) {
        (**(code **)(param_1 + 0x90))(param_1,puVar11,uVar4);
      }
    }
  }
  return uVar10;
}

