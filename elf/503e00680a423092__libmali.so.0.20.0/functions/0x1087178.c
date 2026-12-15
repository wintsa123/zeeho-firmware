// 功能：功能未能确认；根据 *(undefined4 *)plVar3[1] 分派处理分支。
// rea decompile_all
// name: FUN_01087178
// address: 0x1087178
// body: available
// range: 0x1087178-0x108742b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01087178(undefined1 *param_1,undefined4 param_2,long *param_3,long *param_4)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  if ((param_4 != (long *)0x0) && ((int)param_4[2] == 0)) {
    plVar3 = param_4;
LAB_010871c8:
    switch(*(undefined4 *)plVar3[1]) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x21:
    case 0x25:
    case 0x26:
    case 0x2b:
      bVar1 = param_1[0x108];
LAB_010871f0:
      if (bVar1 == 0x20) goto LAB_010872f8;
      lVar4 = *(long *)(param_1 + 0x100);
      if (lVar4 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar2 = 1;
        lVar4 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar2 = lVar4 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar2;
      param_1[lVar4] = 0x20;
      param_1[0x108] = 0x20;
      if (lVar2 != 0xff) goto LAB_01087304;
LAB_01087220:
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,lVar2,*(undefined8 *)(param_1 + 0x118));
      lVar4 = 1;
      lVar2 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      break;
    default:
      goto switchD_010871e8_caseD_1c;
    case 0x22:
    case 0x23:
    case 0x24:
      bVar1 = param_1[0x108];
      if ((bVar1 & 0xfd) != 0x28) goto LAB_010871f0;
LAB_010872f8:
      lVar2 = *(long *)(param_1 + 0x100);
      if (lVar2 == 0xff) goto LAB_01087220;
LAB_01087304:
      lVar4 = lVar2 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar4;
    param_1[lVar2] = 0x28;
    uVar5 = *(undefined8 *)(param_1 + 0x128);
    param_1[0x108] = 0x28;
    *(undefined8 *)(param_1 + 0x128) = 0;
    FUN_01086b28(param_1,param_2,param_4,0);
    lVar2 = *(long *)(param_1 + 0x100);
    if (lVar2 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar4 = 1;
      lVar2 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar4 = lVar2 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar4;
    param_1[lVar2] = 0x29;
    param_1[0x108] = 0x29;
    goto joined_r0x01087270;
  }
LAB_0108724c:
  uVar5 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x128) = 0;
  FUN_01086b28(param_1,param_2,param_4,0);
  lVar4 = *(long *)(param_1 + 0x100);
joined_r0x01087270:
  if (lVar4 == 0xff) {
    param_1[0xff] = 0;
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    *param_1 = 0x28;
    param_1[0x108] = 0x28;
    lVar2 = 1;
    lVar4 = *param_3;
    *(undefined8 *)(param_1 + 0x100) = 1;
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    if (lVar4 != 0) goto LAB_01087290;
  }
  else {
    lVar2 = lVar4 + 1;
    *(long *)(param_1 + 0x100) = lVar2;
    param_1[lVar4] = 0x28;
    param_1[0x108] = 0x28;
    if (*param_3 != 0) {
LAB_01087290:
      FUN_0108335c(param_1,param_2);
      lVar2 = *(long *)(param_1 + 0x100);
    }
    if (lVar2 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar4 = 1;
      lVar2 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      goto LAB_010872ac;
    }
  }
  lVar4 = lVar2 + 1;
LAB_010872ac:
  *(long *)(param_1 + 0x100) = lVar4;
  param_1[lVar2] = 0x29;
  param_1[0x108] = 0x29;
  FUN_01086b28(param_1,param_2,param_4,1);
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  return;
switchD_010871e8_caseD_1c:
  plVar3 = (long *)*plVar3;
  if ((plVar3 == (long *)0x0) || (*(int *)(plVar3 + 2) != 0)) goto LAB_0108724c;
  goto LAB_010871c8;
}

