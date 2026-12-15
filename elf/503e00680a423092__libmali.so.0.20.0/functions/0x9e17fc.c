// 功能：功能未能确认；根据 *(undefined4 *)((long)param_1 + 0x1dc) 分派处理分支。
// rea decompile_all
// name: FUN_009e17fc
// address: 0x9e17fc
// body: available
// range: 0x9e17fc-0x9e1b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009e17fc(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined1 param_5)

{
  bool bVar1;
  char cVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  byte bVar8;
  long lVar9;
  byte bVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  pvVar3 = operator_new(0x6f8);
  FUN_00a7394c(pvVar3,param_1);
  plVar4 = (long *)(**(code **)(*param_1 + 0x80))(param_1,param_2);
  FUN_00b31bb4(plVar4,(long)plVar4 + 0x89,param_5);
  (**(code **)(*param_2 + 0x10))(param_2,plVar4);
  (**(code **)(*param_2 + 0x10))(param_2,pvVar3);
  cVar2 = FUN_00b34fc8(plVar4);
  if (cVar2 != '\0') {
    return true;
  }
  (**(code **)(*plVar4 + 0x138))(plVar4);
  *(undefined1 *)(plVar4 + 0x11) = 1;
  lVar13 = (long)pvVar3 + 0x30;
  *param_3 = lVar13;
  if ((*(byte *)(param_1 + 0x5a) >> 6 & 1) == 0) {
    lVar5 = param_1[1];
    lVar12 = param_1[0x43];
    lVar11 = param_1[0x41];
    pcVar7 = *(code **)(lVar5 + 0x88);
    lVar9 = param_1[0x42];
    if (pcVar7 == (code *)0x0) goto LAB_009e199c;
LAB_009e18d4:
    plVar4 = (long *)(*pcVar7)(lVar9,lVar11,lVar13);
    lVar5 = param_1[1];
  }
  else {
    *(undefined1 *)((long)pvVar3 + 0x4f2) = 0;
    lVar5 = param_1[1];
    lVar13 = *param_3;
    lVar12 = param_1[0x43];
    pcVar7 = *(code **)(lVar5 + 0x88);
    lVar11 = param_1[0x41];
    lVar9 = param_1[0x42];
    if (pcVar7 != (code *)0x0) goto LAB_009e18d4;
LAB_009e199c:
    plVar4 = (long *)0x0;
  }
  if (*(code **)(lVar5 + 0x60) == (code *)0x0) {
LAB_009e1960:
    return true;
  }
  local_18 = (long *)(**(code **)(lVar5 + 0x60))(lVar5,lVar12,lVar11,param_1 + 0x5a);
  bVar1 = local_18 == (long *)0x0;
  if (bVar1 || plVar4 == (long *)0x0) {
    return true;
  }
  lVar5 = param_1[1];
  lVar13 = *param_3;
  FUN_00f5573c(&local_10,local_18,param_4);
  bVar8 = *(byte *)(param_1 + 0x5a) >> 1 & 1;
  bVar10 = *(byte *)((long)param_1 + 0x2d1) & 1;
  local_8 = plVar4;
  switch(*(undefined4 *)((long)param_1 + 0x1dc)) {
  case 1:
    pcVar7 = *(code **)(lVar5 + 0x90);
    break;
  case 2:
    pcVar7 = *(code **)(lVar5 + 0xa0);
    if (pcVar7 == (code *)0x0) {
      local_20 = (long *)FUN_00f7cab0(lVar13,&local_18,&local_10,&local_8);
      goto LAB_009e19e0;
    }
    goto LAB_009e19c4;
  case 3:
    pcVar7 = *(code **)(lVar5 + 0x98);
    if (pcVar7 == (code *)0x0) {
      local_20 = (long *)FUN_00f85c28(lVar13,&local_18,&local_10,&local_8,bVar8,1,0);
      goto LAB_009e19e0;
    }
    bVar10 = 1;
    break;
  case 4:
    pcVar7 = *(code **)(lVar5 + 0xa8);
    if (pcVar7 == (code *)0x0) {
      local_20 = (long *)FUN_00f9ba34(lVar13,&local_18,&local_10,&local_8,bVar8,bVar10);
      goto LAB_009e19e0;
    }
LAB_009e19c4:
    local_20 = (long *)(*pcVar7)(param_1 + 0x38,lVar13,&local_18,&local_10,&local_8,bVar8);
    goto LAB_009e19e0;
  case 5:
    if (*(code **)(lVar5 + 0xb0) == (code *)0x0) {
      local_20 = (long *)FUN_00fc1098(lVar13,&local_18,&local_10,&local_8,bVar8);
    }
    else {
      local_20 = (long *)(**(code **)(lVar5 + 0xb0))();
    }
    goto LAB_009e19e0;
  default:
    goto LAB_009e1960;
  }
  local_20 = (long *)(*pcVar7)(lVar13,&local_18,&local_10,&local_8,bVar8,bVar10);
LAB_009e19e0:
  if (*(code **)(lVar5 + 200) != (code *)0x0) {
    (**(code **)(lVar5 + 200))(local_20,lVar12);
  }
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
  if (local_10 != (long *)0x0) {
    (**(code **)(*local_10 + 8))();
  }
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  if (*(code **)(param_1[1] + 0x70) == (code *)0x0) {
    bVar1 = true;
  }
  else {
    lVar13 = (**(code **)(param_1[1] + 0x70))(param_1,&local_20);
    if (lVar13 != 0) {
      (**(code **)(*param_2 + 0x10))(param_2,lVar13);
      pcVar7 = *(code **)(*param_2 + 0x10);
      uVar6 = FUN_00a74200();
      (*pcVar7)(param_2,uVar6);
    }
    bVar1 = lVar13 == 0 || (bVar1 || plVar4 == (long *)0x0);
  }
  if (local_20 == (long *)0x0) {
    return bVar1;
  }
  (**(code **)(*local_20 + 0x28))();
  return bVar1;
}

