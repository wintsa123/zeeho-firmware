// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a4f44c
// address: 0xa4f44c
// body: available
// range: 0xa4f44c-0xa4f6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a4f44c(long *param_1,undefined4 param_2,undefined8 ***param_3,char param_4)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 ***pppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****unaff_x20;
  undefined8 ****ppppuVar7;
  char *unaff_x24;
  size_t unaff_x25;
  undefined8 ****local_80;
  undefined8 local_78;
  long local_70;
  undefined8 ***local_68;
  undefined4 local_60;
  undefined8 ****local_58;
  undefined8 ****local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 ***apppuStack_40 [8];
  
  pppuVar5 = param_3;
  lVar1 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
  if (param_4 != '\0') {
    if (*(int *)(lVar1 + 0x10) == 2) {
      unaff_x25 = 1;
      unaff_x24 = "l";
    }
    else {
switchD_00a4f65c_caseD_0:
      unaff_x25 = 0;
      unaff_x24 = "";
    }
    goto LAB_00a4f494;
  }
  ppppuVar6 = (undefined8 ****)0x0;
  switch(*(int *)(lVar1 + 0x10)) {
  case 0:
    goto switchD_00a4f65c_caseD_0;
  case 1:
  case 3:
    unaff_x25 = 2;
    unaff_x24 = ".L";
    break;
  case 2:
  case 4:
    unaff_x25 = 1;
    unaff_x24 = "L";
    break;
  case 5:
    unaff_x25 = 1;
    unaff_x24 = "$";
    break;
  default:
    goto switchD_00a4f65c_default;
  }
LAB_00a4f494:
  ppppuVar6 = &local_50;
  local_50 = apppuStack_40;
  local_48 = 0;
  local_44 = 0x3c;
  local_60 = 1;
  local_68 = (undefined8 ***)0x0;
  local_70 = 0;
  local_78 = 0;
  local_80 = (undefined8 ****)&PTR_LAB_013968c0;
  local_58 = ppppuVar6;
  FUN_0101efd8(&local_80,0,0,0);
  uVar3 = local_70 - (long)local_68;
  if (uVar3 < unaff_x25) {
    unaff_x20 = (undefined8 ****)FUN_0101f278(&local_80,unaff_x24,unaff_x25);
    pppuVar5 = unaff_x20[3];
    uVar3 = (long)unaff_x20[2] - (long)pppuVar5;
LAB_00a4f508:
    ppppuVar7 = &local_80;
    if (uVar3 < 3) goto LAB_00a4f60c;
LAB_00a4f510:
    *(undefined2 *)pppuVar5 = 0x544a;
    *(undefined1 *)((long)pppuVar5 + 2) = 0x49;
    unaff_x20[3] = (undefined8 ***)((long)unaff_x20[3] + 3);
    lVar1 = FUN_0101f034(unaff_x20,(int)param_1[0x2a]);
    puVar4 = *(undefined1 **)(lVar1 + 0x18);
    if (*(undefined1 **)(lVar1 + 0x10) <= puVar4) goto LAB_00a4f638;
  }
  else {
    unaff_x20 = &local_80;
    pppuVar5 = local_68;
    if (unaff_x25 == 0) goto LAB_00a4f508;
switchD_00a4f65c_default:
    memcpy(pppuVar5,unaff_x24,unaff_x25);
    pppuVar5 = (undefined8 ***)((long)local_68 + unaff_x25);
    local_68 = pppuVar5;
    ppppuVar7 = unaff_x20;
    if (2 < (ulong)(local_70 - (long)pppuVar5)) goto LAB_00a4f510;
LAB_00a4f60c:
    uVar2 = FUN_0101f278(unaff_x20,&DAT_012953f8,3);
    lVar1 = FUN_0101f034(uVar2,(int)param_1[0x2a]);
    puVar4 = *(undefined1 **)(lVar1 + 0x18);
    if (*(undefined1 **)(lVar1 + 0x10) <= puVar4) {
LAB_00a4f638:
      lVar1 = FUN_0101f140(lVar1,0x5f);
      goto LAB_00a4f560;
    }
  }
  *(undefined1 **)(lVar1 + 0x18) = puVar4 + 1;
  *puVar4 = 0x5f;
LAB_00a4f560:
  FUN_0101f034(lVar1,param_2);
  local_80 = (undefined8 ****)&DAT_013b0710;
  FUN_0101eec8(ppppuVar7);
  local_70 = CONCAT62(local_70._2_6_,0x106);
  local_80 = ppppuVar6;
  uVar2 = FUN_00f70f50(param_3,ppppuVar7);
  if (local_50 != ppppuVar6 + 2) {
    free(local_50);
  }
  return uVar2;
}

