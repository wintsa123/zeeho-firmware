// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00e95ba0
// address: 0xe95ba0
// body: available
// range: 0xe95ba0-0xe95e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e95ba0(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long local_20;
  undefined1 auStack_18 [24];
  
  lVar7 = *param_1;
  lVar4 = lVar7 + 0x98;
  cVar2 = FUN_00e923e8(lVar4,param_2,&local_20);
  lVar8 = local_20;
  if (cVar2 != '\0') {
    if (*(long *)(local_20 + 0x20) != 0) {
      return *(long *)(local_20 + 0x20);
    }
    goto LAB_00e95cb0;
  }
  uVar6 = *(uint *)(lVar7 + 0xa8);
  iVar1 = *(int *)(lVar7 + 0xa0) + 1;
  if ((uint)(iVar1 * 4) < uVar6 * 3) {
    if ((uVar6 - *(int *)(lVar7 + 0xa4)) - iVar1 <= uVar6 >> 3) goto LAB_00e95d88;
  }
  else {
    uVar6 = uVar6 * 2;
LAB_00e95d88:
    FUN_00e95b0c(lVar4,uVar6);
    FUN_00e923e8(lVar4,param_2,&local_20);
    iVar1 = *(int *)(lVar7 + 0xa0) + 1;
    lVar8 = local_20;
  }
  *(int *)(lVar7 + 0xa0) = iVar1;
  lVar4 = FUN_00fcdc1c();
  lVar3 = FUN_00fcdc28();
  if (lVar4 == lVar3) {
    FUN_00fd3294(auStack_18,lVar3,1);
  }
  else {
    FUN_00fcebf4(auStack_18,lVar4,1);
  }
  cVar2 = FUN_00e8e910(lVar8,&local_20);
  if (cVar2 == '\0') {
    *(int *)(lVar7 + 0xa4) = *(int *)(lVar7 + 0xa4) + -1;
  }
  lVar4 = lVar8 + 8;
  lVar7 = param_2 + 8;
  FUN_005deeac(auStack_18);
  if (lVar3 == *(long *)(lVar8 + 8)) {
    if (lVar3 != *(long *)(param_2 + 8)) goto LAB_00e95d54;
    FUN_00fd3824(lVar4,lVar7);
  }
  else if (lVar3 == *(long *)(param_2 + 8)) {
LAB_00e95d54:
    if ((lVar4 != lVar7) && (FUN_005deeac(lVar4), lVar4 != 0)) {
      if (lVar3 == *(long *)(param_2 + 8)) {
        FUN_00fd3790(lVar4,lVar7);
      }
      else {
        FUN_00fce17c();
      }
    }
  }
  else {
    FUN_00fcde9c(lVar4,lVar7);
  }
  *(undefined8 *)(lVar8 + 0x20) = 0;
LAB_00e95cb0:
  lVar7 = *(long *)(param_2 + 8);
  lVar4 = FUN_00fcdbe0();
  if (lVar7 == lVar4) {
    uVar5 = FUN_00f04eac(param_1);
  }
  else {
    lVar4 = FUN_00fcdbec();
    if (lVar7 == lVar4) {
      uVar5 = FUN_00f04eb8(param_1);
    }
    else {
      lVar4 = FUN_00fcdbf8();
      if (lVar7 == lVar4) {
        uVar5 = FUN_00f04ec4(param_1);
      }
      else {
        lVar4 = FUN_00fcdc10();
        if (lVar7 == lVar4) {
          uVar5 = FUN_00f04ee8(param_1);
        }
        else {
          lVar4 = FUN_00fcdc04();
          if (lVar7 == lVar4) {
            uVar5 = FUN_00f04ef4(param_1);
          }
          else {
            uVar5 = FUN_00f04f00();
          }
        }
      }
    }
  }
  lVar4 = FUN_00f0bbf8(0x40,0);
  FUN_00e8ef34(lVar4,uVar5,param_2);
  lVar7 = *(long *)(lVar8 + 0x20);
  *(long *)(lVar8 + 0x20) = lVar4;
  if (lVar7 == 0) {
    return lVar4;
  }
  FUN_005deeac(lVar7 + 0x20);
  FUN_00f0ff88(lVar7);
  FUN_00f0bd44(lVar7);
  return *(long *)(lVar8 + 0x20);
}

