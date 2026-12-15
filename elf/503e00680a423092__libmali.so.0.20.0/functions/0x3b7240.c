// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003b7240
// address: 0x3b7240
// body: available
// range: 0x3b7240-0x3b750f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003b7240(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  char cVar10;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar10 = '\0';
  if (*(int *)param_1[0x10] == 1) {
    cVar10 = (char)((int *)param_1[0x10])[5];
    if (*(int *)(param_1 + 0x12) != 1) goto LAB_003b727c;
LAB_003b7354:
    ppuVar8 = (undefined **)FUN_004bd9c0();
    if (*(int *)(param_1 + 0x12) == 1) {
      ppuVar9 = (undefined **)FUN_004bd9e0();
    }
    else {
      ppuVar9 = &PTR_PTR_0139c0e0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x12) == 1) goto LAB_003b7354;
LAB_003b727c:
    ppuVar8 = &PTR_PTR_0139be40;
    ppuVar9 = &PTR_PTR_0139c0e0;
  }
  lVar2 = FUN_003eebe0(param_1,param_2);
  if (lVar2 == 0) {
    return 0;
  }
  uVar6 = *(uint *)(param_2 + 3);
  uStack_28 = 0;
  uStack_18 = 0;
  local_40 = param_1[0xf];
  local_20 = param_1[0x11];
  local_10 = 0;
  uStack_8 = 0;
  local_30 = 1;
  local_38 = param_1;
  if (uVar6 < 3) {
    iVar1 = FUN_004aeac0(&local_40,ppuVar8);
    if (iVar1 != 1) {
      *(undefined4 *)(lVar2 + 8) = 1;
      return lVar2;
    }
    uVar6 = *(uint *)(param_2 + 3);
    if (uVar6 == 2) {
      *(undefined8 **)(lVar2 + 0x28) = param_1;
      *(undefined4 *)(lVar2 + 8) = 0;
      uVar6 = *(uint *)(param_2 + 3);
    }
    else if (uVar6 == 1) {
      uVar3 = FUN_00448300(param_1,lVar2 + 0x20,1,*param_1,param_1[1]);
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      FUN_003d5780(param_1[0xb]);
      (*(code *)param_1[1])(param_1);
      if (*(long *)(lVar2 + 0x18) == 0) {
        *(undefined4 *)(lVar2 + 8) = 1;
        uVar6 = *(uint *)(param_2 + 3);
      }
      else {
        *(undefined4 *)(lVar2 + 8) = 0;
        uVar6 = *(uint *)(param_2 + 3);
      }
    }
  }
  if ((uVar6 != 3) && (uVar6 != 0)) {
    return lVar2;
  }
  for (plVar7 = *(long **)(param_1[0x11] + 0x290); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7)
  {
    iVar1 = FUN_004c3e40(param_1[0xb],plVar7[1]);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (cVar10 != '\0') {
    lVar4 = param_1[0x10];
    iVar1 = (**(code **)(lVar4 + 0x18))
                      (param_1[0xb],&local_40,param_1[2],lVar4,param_1[0x11],*param_2,
                       *(undefined8 *)(lVar4 + 8));
    if (iVar1 != 1) goto LAB_003b74d0;
  }
  uVar5 = 0;
  do {
    uVar6 = (int)uVar5 + 1;
    lVar4 = uVar5 * 3;
    uVar5 = (ulong)uVar6;
  } while (ppuVar8[lVar4] != (undefined *)0x0);
  local_30 = CONCAT44(local_30._4_4_,uVar6);
  iVar1 = FUN_004aeac0(&local_40,ppuVar9);
  if (iVar1 == 1) {
    if ((cVar10 == '\0') && (*(char *)(param_1 + 0x1a) != '\0')) {
      cVar10 = *(char *)((long)param_2 + 9);
      *(char *)(param_1 + 5) = cVar10;
      *(undefined1 *)((long)param_1 + 0x29) = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_1 + 7) = *(undefined1 *)((long)param_2 + 10);
      if (cVar10 != '\0') {
        param_1[6] = *(undefined8 *)(lVar2 + 0x10);
      }
    }
    else {
      *(undefined1 *)(param_1 + 5) = 0;
    }
    lVar4 = param_1[0x10];
    iVar1 = (**(code **)(lVar4 + 0x18))
                      (param_1[0xb],&local_40,param_1[2],lVar4,param_1[0x11],*param_2,
                       *(undefined8 *)(lVar4 + 8));
    if (iVar1 == 1) {
      *(undefined4 *)(lVar2 + 8) = 0;
      return lVar2;
    }
  }
LAB_003b74d0:
  *(undefined4 *)(lVar2 + 8) = 1;
  return lVar2;
}

