// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00369a54
// address: 0x369a54
// body: available
// range: 0x369a54-0x369c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x369ae4 to 0x3683f0 FUN_003683f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369af4 to 0x368c4c FUN_00368c4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369b08 to 0x368804 FUN_00368804 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369b44 to 0x361100 FUN_00361100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369bb4 to 0x368db8 FUN_00368db8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369bc4 to 0x368f08 FUN_00368f08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369c14 to 0x369798 FUN_00369798 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x369c50 to 0x36305c FUN_0036305c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00369a54(long param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [24];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined1 auStack_6 [6];
  
  puVar6 = auStack_3c + 0xc;
  puVar7 = auStack_3c + 0xc;
  lVar9 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  puVar8 = *(undefined4 **)(lVar9 + 8);
  switch(*puVar8) {
  case 0:
    lVar10 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
    lVar9 = lVar10 + 0x30;
    lVar10 = *(long *)(lVar10 + 8);
    iVar1 = *(int *)(lVar10 + 0x2c);
    if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 2 & 1) == 0) {
      if (iVar1 == 0) {
        FUN_002b55a4(auStack_78,param_1,1,1,*(undefined4 *)(param_1 + 0x138));
        puVar6 = auStack_6 + -0x12;
      }
      else {
        FUN_002b53dc();
        FUN_002b5170(param_1,0x14000000);
      }
      FUN_002b67b0(lVar9,puVar6);
    }
    else {
      puVar6 = auStack_6 + -0x12;
      if (iVar1 == 0) {
        FUN_002b55a4(&uStack_90,param_1,0,1,*(undefined4 *)(param_1 + 0x138));
        uStack_60 = uStack_90;
        uStack_58 = uStack_88;
        uStack_50 = uStack_80;
        FUN_002b67b0(puVar6,&uStack_60);
      }
      thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar10 + 0x2c));
      uVar4 = FUN_0035e574();
      FUN_003682b4(param_1,uVar4,6,1);
      uVar5 = FUN_0035eeb4(*(undefined8 *)(param_1 + 0xa0));
      FUN_00362ae8(param_1,6,puVar6,uVar5);
      uVar4 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      uStack_44 = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        uStack_44 = 0x45;
      }
      uStack_40 = 0xf;
      uStack_48 = uVar4;
      FUN_002b67b0(lVar9,&uStack_48);
      FUN_003600f8(puVar6,param_1);
      FUN_0035eb60(puVar6);
    }
    return;
  case 1:
    lVar10 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
    lVar9 = lVar10 + 0x30;
    lVar10 = *(long *)(lVar10 + 8);
    iVar1 = *(int *)(lVar10 + 0x2c);
    if ((*(byte *)(*(long *)(param_1 + 0xa0) + 1) >> 2 & 1) == 0) {
      if (*(int *)(param_1 + 0x138) == iVar1) {
        FUN_00361838(auStack_78);
      }
      else {
        FUN_002b53dc();
        FUN_002b5170(param_1,0x14000000);
        puVar7 = auStack_6 + -0x12;
      }
      FUN_002b67b0(lVar9,puVar7);
    }
    else {
      puVar6 = auStack_6 + -0x12;
      if (*(int *)(param_1 + 0x138) == iVar1) {
        FUN_00361818(&uStack_90);
        uStack_60 = uStack_90;
        uStack_58 = uStack_88;
        uStack_50 = uStack_80;
        FUN_002b67b0(puVar6,&uStack_60);
      }
      uVar4 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar10 + 0x2c));
      FUN_003682b4(param_1,uVar4,6,1);
      uVar5 = FUN_0035eeb4(*(undefined8 *)(param_1 + 0xa0));
      FUN_00362ae8(param_1,6,puVar6,uVar5);
      uVar4 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      uStack_44 = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        uStack_44 = 0x45;
      }
      uStack_40 = 0xf;
      uStack_48 = uVar4;
      FUN_002b67b0(lVar9,&uStack_48);
      FUN_003600f8(puVar6,param_1);
      FUN_0035eb60(puVar6);
    }
    return;
  case 2:
    FUN_00369798(param_1);
    return;
  case 3:
    iVar1 = puVar8[8];
    if (iVar1 == 1) {
      FUN_00368804(param_1);
      return;
    }
    if (iVar1 == 0) {
      if (puVar8[10] == 1) {
        FUN_003683f0();
        return;
      }
      FUN_00368c4c(param_1);
      return;
    }
    if (iVar1 == 2) {
      FUN_002b5170(param_1,0x52800007);
      uVar4 = FUN_0035f108(param_1);
      *(undefined4 *)(lVar9 + 0x28) = uVar4;
LAB_00369b28:
      FUN_00361100(param_1,7,puVar8[0xc] + 1);
      return;
    }
    break;
  case 4:
    iVar1 = puVar8[8];
    if (iVar1 == 1) {
      lVar10 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
      lVar9 = *(long *)(lVar10 + 8);
      if (*(char *)(param_1 + 0xb6) != '\0') {
        FUN_00361100(param_1,1,*(undefined4 *)(lVar9 + 0x30));
      }
      FUN_002b5170(param_1,0x52800007);
      uStack_a8 = 0;
      uStack_a0 = 0;
      uVar4 = FUN_002b53dc(param_1);
      FUN_00361818(&uStack_90,param_1);
      uStack_60 = uStack_90;
      uStack_58 = uStack_88;
      uStack_50 = uStack_80;
      FUN_002b67b0(&uStack_a8,&uStack_60);
      if ((*(byte *)(lVar9 + 4) >> 1 & 1) == 0) {
        puVar6 = auStack_6 + -0x12;
        uVar3 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar9 + 0x2c));
        FUN_003682b4(param_1,uVar3,6,1);
        if ((*(byte *)(*(long *)(lVar9 + 8) + 0x68) >> 2 & 1) == 0) {
          FUN_00362ae8(param_1,6,puVar6);
          uVar3 = FUN_002b53dc(param_1);
          FUN_002b5170(param_1,0x14000000);
          uStack_44 = 0x41;
          if (*(char *)(param_1 + 0x90) != '\0') {
            uStack_44 = 0x45;
          }
          uStack_40 = 0xf;
          uStack_48 = uVar3;
          FUN_002b67b0(&uStack_a8,&uStack_48);
        }
        FUN_003600f8(puVar6,param_1);
        FUN_0035eb60(puVar6);
      }
      else {
        uVar3 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar9 + 0x2c));
        FUN_003682b4(param_1,uVar3,6,1);
        FUN_00362ae8(param_1,6,&uStack_a8,*(undefined8 *)(lVar9 + 8));
      }
      FUN_0035f49c(param_1,1);
      if (*(char *)(param_1 + 0xb6) != '\0') {
        FUN_00361818(auStack_78,param_1);
        FUN_002b67b0(&uStack_a8,auStack_3c + 0xc);
        FUN_0035f020(auStack_6 + -0x12,param_1,0xb,6,0xc);
        FUN_0035f49c(param_1,1);
        FUN_002b6e94(auStack_6 + -0x12,param_1);
      }
      FUN_0035f49c(param_1,1,7);
      if (*(int *)(lVar9 + 0x28) == -1) {
        FUN_002b75ec(param_1,uVar4);
      }
      else {
        puVar6 = auStack_6 + -0x12;
        FUN_002b55a4(puVar6,param_1,1,7);
        FUN_0036016c(puVar6,uVar4,param_1);
        FUN_002b53dc(param_1);
        FUN_002b5170(param_1,0x14000000);
        FUN_002b67b0(&uStack_a8,puVar6);
      }
      FUN_003600f8(&uStack_a8,param_1);
      uVar4 = FUN_0035f108(param_1);
      iVar1 = *(int *)(lVar9 + 0x30);
      *(undefined4 *)(lVar10 + 0x28) = uVar4;
      FUN_00361100(param_1,7,iVar1 + 1);
      FUN_0035eb60(&uStack_a8);
      return;
    }
    if (iVar1 == 0) {
      if (puVar8[10] == 1) {
        FUN_00368db8();
        return;
      }
      FUN_00368f08(param_1);
      return;
    }
    if (iVar1 == 2) {
      FUN_002b5170(param_1,0x52800007);
      uVar4 = FUN_0035f108(param_1);
      *(undefined4 *)(lVar9 + 0x28) = uVar4;
      if (*(char *)(param_1 + 0xb6) != '\0') {
        FUN_00361100(param_1,1,puVar8[0xc]);
      }
      goto LAB_00369b28;
    }
    break;
  case 5:
    *(undefined1 *)(param_1 + 0xb4) = 1;
    *(undefined1 *)(param_1 + 0xb5) = 1;
    break;
  case 7:
  case 8:
    FUN_003582e8();
    FUN_003582ec();
    _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x369c30);
    (*pcVar2)();
  case 9:
    FUN_0036305c(param_1);
    return;
  }
  return;
}

