// 功能：功能未能确认；根据 *param_3 分派处理分支。
// rea decompile_all
// name: FUN_010864c0
// address: 0x10864c0
// body: available
// range: 0x10864c0-0x1086b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108650c to 0x108335c FUN_0108335c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010864c0(long param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  switch(*param_3) {
  case 3:
    param_3 = *(undefined4 **)(param_3 + 2);
    goto LAB_010864fc;
  default:
    goto LAB_010864fc;
  case 0x19:
  case 0x1c:
    lVar3 = 0;
    lVar5 = *(long *)(param_1 + 0x100);
    do {
      cVar2 = " restrict"[lVar3];
      if (lVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar4 = 1;
        lVar5 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar4 = lVar5 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4;
      lVar3 = lVar3 + 1;
      *(char *)(param_1 + lVar5) = cVar2;
      *(char *)(param_1 + 0x108) = cVar2;
      lVar5 = lVar4;
    } while (lVar3 != 9);
    break;
  case 0x1a:
  case 0x1d:
    lVar3 = 0;
    lVar5 = *(long *)(param_1 + 0x100);
    do {
      cVar2 = " volatile"[lVar3];
      if (lVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar4 = 1;
        lVar5 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar4 = lVar5 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4;
      lVar3 = lVar3 + 1;
      *(char *)(param_1 + lVar5) = cVar2;
      *(char *)(param_1 + 0x108) = cVar2;
      lVar5 = lVar4;
    } while (lVar3 != 9);
    break;
  case 0x1b:
  case 0x1e:
    pcVar7 = " const";
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar2 = *pcVar7;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      pcVar7 = pcVar7 + 1;
      *(char *)(param_1 + lVar3) = cVar2;
      *(char *)(param_1 + 0x108) = cVar2;
      lVar3 = lVar5;
    } while (pcVar7 != "");
    break;
  case 0x1f:
    lVar5 = *(long *)(param_1 + 0x100);
    if (lVar5 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar3 = 1;
      lVar5 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar3 = lVar5 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar3;
    *(undefined1 *)(param_1 + lVar5) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
    goto LAB_01086698;
  case 0x20:
    lVar5 = *(long *)(param_1 + 0x100);
    if (lVar5 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar3 = 1;
      lVar5 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar3 = lVar5 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar3;
    *(undefined1 *)(param_1 + lVar5) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
    goto LAB_010866e8;
  case 0x21:
    lVar3 = *(long *)(param_1 + 0x100);
    if (lVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar5 = 1;
      lVar3 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar5 = lVar3 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar5;
    *(undefined1 *)(param_1 + lVar3) = 0x20;
    *(undefined1 *)(param_1 + 0x108) = 0x20;
    param_3 = *(undefined4 **)(param_3 + 4);
LAB_010864fc:
    FUN_0108335c(param_1,param_2,param_3);
    return;
  case 0x22:
    if ((param_2 >> 2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x100);
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      *(undefined1 *)(param_1 + lVar3) = 0x2a;
      *(undefined1 *)(param_1 + 0x108) = 0x2a;
    }
    break;
  case 0x23:
    lVar3 = *(long *)(param_1 + 0x100);
LAB_01086698:
    if (lVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar5 = 1;
      lVar3 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar5 = lVar3 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar5;
    *(undefined1 *)(param_1 + lVar3) = 0x26;
    *(undefined1 *)(param_1 + 0x108) = 0x26;
    break;
  case 0x24:
    lVar3 = *(long *)(param_1 + 0x100);
LAB_010866e8:
    puVar6 = &DAT_011b5c08;
    do {
      uVar1 = *puVar6;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      puVar6 = puVar6 + 1;
      *(undefined1 *)(param_1 + lVar3) = uVar1;
      *(undefined1 *)(param_1 + 0x108) = uVar1;
      lVar3 = lVar5;
    } while (puVar6 != &DAT_011b5c0a);
    break;
  case 0x25:
    pcVar7 = "complex ";
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar2 = *pcVar7;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      pcVar7 = pcVar7 + 1;
      *(char *)(param_1 + lVar3) = cVar2;
      *(char *)(param_1 + 0x108) = cVar2;
      lVar3 = lVar5;
    } while (pcVar7 != "");
    break;
  case 0x26:
    pcVar7 = "imaginary ";
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar2 = *pcVar7;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      pcVar7 = pcVar7 + 1;
      *(char *)(param_1 + lVar3) = cVar2;
      *(char *)(param_1 + 0x108) = cVar2;
      lVar3 = lVar5;
    } while (pcVar7 != "");
    break;
  case 0x2b:
    if (*(char *)(param_1 + 0x108) != '(') {
      lVar3 = *(long *)(param_1 + 0x100);
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      *(undefined1 *)(param_1 + lVar3) = 0x20;
      *(undefined1 *)(param_1 + 0x108) = 0x20;
    }
    puVar6 = &DAT_01318c70;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      uVar1 = *puVar6;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      puVar6 = puVar6 + 1;
      *(undefined1 *)(param_1 + lVar3) = uVar1;
      *(undefined1 *)(param_1 + 0x108) = uVar1;
      lVar3 = lVar5;
    } while (puVar6 != &UNK_01318c73);
    break;
  case 0x2d:
    pcVar7 = " __vector(";
    lVar3 = *(long *)(param_1 + 0x100);
    do {
      cVar2 = *pcVar7;
      if (lVar3 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar3 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar5 = lVar3 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      pcVar7 = pcVar7 + 1;
      *(char *)(param_1 + lVar3) = cVar2;
      *(char *)(param_1 + 0x108) = cVar2;
      lVar3 = lVar5;
    } while (pcVar7 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar3 = *(long *)(param_1 + 0x100);
    if (lVar3 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar5 = 1;
      lVar3 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar5 = lVar3 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar5;
    *(undefined1 *)(param_1 + lVar3) = 0x29;
    *(undefined1 *)(param_1 + 0x108) = 0x29;
  }
  return;
}

