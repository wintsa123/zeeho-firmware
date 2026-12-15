// 功能：功能未能确认；根据 *param_3 分派处理分支。
// rea decompile_all
// name: FUN_0019b038
// address: 0x19b038
// body: available
// range: 0x19b038-0x19b7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19b048 to 0x19afb8 FUN_0019afb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19b0fc to 0x19afb8 FUN_0019afb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19b330 to 0x19afb8 FUN_0019afb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19b7e8 to 0x19afb8 FUN_0019afb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019b038(long param_1,ulong param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  char *pcVar8;
  
  if (0x4c < *param_3 - 3U) {
    FUN_0019afb8();
    return;
  }
  uVar7 = param_2 & 0xffffffff;
  switch(*param_3) {
  case 3:
    FUN_0019afb8(param_1,param_2,*(undefined8 *)(param_3 + 2));
    return;
  default:
    FUN_0019afb8();
    return;
  case 0x19:
  case 0x1c:
    lVar4 = 0;
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = " restrict"[lVar4];
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      lVar4 = lVar4 + 1;
      *(char *)(param_1 + lVar3) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar3 = lVar5;
    } while (lVar4 != 9);
    break;
  case 0x1a:
  case 0x1d:
    lVar4 = 0;
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = " volatile"[lVar4];
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      lVar4 = lVar4 + 1;
      *(char *)(param_1 + lVar3) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar3 = lVar5;
    } while (lVar4 != 9);
    break;
  case 0x1b:
  case 0x1e:
    pcVar8 = " const";
    lVar4 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = *pcVar8;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      pcVar8 = pcVar8 + 1;
      *(char *)(param_1 + lVar4) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar4 = lVar3;
    } while (pcVar8 != "");
    break;
  case 0x1f:
    lVar3 = *(long *)(param_1 + 0x100);
    if (lVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar3 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    lVar4 = lVar3 + 1;
    *(long *)(param_1 + 0x100) = lVar4;
    *(undefined1 *)(param_1 + lVar3) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
    goto LAB_0019b394;
  case 0x20:
    lVar3 = *(long *)(param_1 + 0x100);
    if (lVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar3 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    lVar4 = lVar3 + 1;
    *(long *)(param_1 + 0x100) = lVar4;
    *(undefined1 *)(param_1 + lVar3) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
    goto LAB_0019b3e8;
  case 0x21:
    lVar4 = *(long *)(param_1 + 0x100);
    if (lVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar4 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar4 + 1;
    *(undefined1 *)(param_1 + lVar4) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
    FUN_0019afb8(param_1,uVar7,*(undefined8 *)(param_3 + 4));
    return;
  case 0x22:
    if (((uint)param_2 >> 2 & 1) == 0) {
      lVar4 = *(long *)(param_1 + 0x100);
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4 + 1;
      *(undefined1 *)(param_1 + lVar4) = 0x2a;
      *(undefined1 *)(param_1 + 0x108) = 0x2a;
    }
    break;
  case 0x23:
    lVar4 = *(long *)(param_1 + 0x100);
LAB_0019b394:
    lVar3 = lVar4 + 1;
    if (lVar4 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar3 = 1;
      lVar4 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar3;
    *(undefined1 *)(param_1 + lVar4) = 0x26;
    *(undefined1 *)(param_1 + 0x108) = 0x26;
    return;
  case 0x24:
    lVar4 = *(long *)(param_1 + 0x100);
LAB_0019b3e8:
    puVar6 = &DAT_00235930;
    do {
      uVar2 = *puVar6;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      puVar6 = puVar6 + 1;
      *(undefined1 *)(param_1 + lVar4) = uVar2;
      *(undefined1 *)(param_1 + 0x108) = uVar2;
      lVar4 = lVar3;
    } while (puVar6 != &DAT_00235932);
    break;
  case 0x25:
    pcVar8 = "complex ";
    lVar4 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = *pcVar8;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      pcVar8 = pcVar8 + 1;
      *(char *)(param_1 + lVar4) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar4 = lVar3;
    } while (pcVar8 != "");
    break;
  case 0x26:
    pcVar8 = "imaginary ";
    lVar4 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = *pcVar8;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      pcVar8 = pcVar8 + 1;
      *(char *)(param_1 + lVar4) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar4 = lVar3;
    } while (pcVar8 != "");
    break;
  case 0x2b:
    if (*(char *)(param_1 + 0x108) != '(') {
      lVar3 = *(long *)(param_1 + 0x100);
      lVar4 = lVar3 + 1;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar4 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4;
      *(undefined1 *)(param_1 + lVar3) = 0x20;
      *(undefined1 *)(param_1 + 0x108) = 0x20;
    }
    puVar6 = &DAT_00235958;
    FUN_0019afb8(param_1,uVar7,*(undefined8 *)(param_3 + 2));
    lVar4 = *(long *)(param_1 + 0x100);
    do {
      uVar2 = *puVar6;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      puVar6 = puVar6 + 1;
      *(undefined1 *)(param_1 + lVar4) = uVar2;
      *(undefined1 *)(param_1 + 0x108) = uVar2;
      lVar4 = lVar3;
    } while (puVar6 != &UNK_0023595b);
    break;
  case 0x2d:
    pcVar8 = " __vector(";
    lVar4 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = *pcVar8;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      pcVar8 = pcVar8 + 1;
      *(char *)(param_1 + lVar4) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar4 = lVar3;
    } while (pcVar8 != "");
    lVar4 = *(long *)(param_3 + 2);
    goto LAB_0019b770;
  case 0x4c:
    lVar4 = 0;
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = " transaction_safe"[lVar4];
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      lVar4 = lVar4 + 1;
      *(char *)(param_1 + lVar3) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar3 = lVar5;
    } while (lVar4 != 0x11);
    break;
  case 0x4e:
    lVar4 = 0;
    lVar5 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = " noexcept"[lVar4];
      if (lVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar5 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar5 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      lVar4 = lVar4 + 1;
      *(char *)(param_1 + lVar5) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar5 = lVar3;
    } while (lVar4 != 9);
    goto LAB_0019b724;
  case 0x4f:
    pcVar8 = " throw";
    lVar4 = *(long *)(param_1 + 0x100);
    do {
      cVar1 = *pcVar8;
      if (lVar4 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar3 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar3 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar3;
      pcVar8 = pcVar8 + 1;
      *(char *)(param_1 + lVar4) = cVar1;
      *(char *)(param_1 + 0x108) = cVar1;
      lVar4 = lVar3;
    } while (pcVar8 != "");
LAB_0019b724:
    lVar4 = *(long *)(param_3 + 4);
    if (lVar4 != 0) {
      lVar5 = lVar3 + 1;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar4 = *(long *)(param_3 + 4);
        lVar3 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      *(undefined1 *)(param_1 + lVar3) = 0x28;
      *(undefined1 *)(param_1 + 0x108) = 0x28;
LAB_0019b770:
      FUN_0019afb8(param_1,uVar7,lVar4);
      lVar3 = *(long *)(param_1 + 0x100);
      lVar4 = lVar3 + 1;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar4 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4;
      *(undefined1 *)(param_1 + lVar3) = 0x29;
      *(undefined1 *)(param_1 + 0x108) = 0x29;
      return;
    }
  }
  return;
}

