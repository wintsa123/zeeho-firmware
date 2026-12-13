// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00da3c50
// address: 0xda3c50
// body: available
// range: 0xda3c50-0xda3e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da3c50(long *param_1,undefined8 param_2,byte param_3,byte param_4,long param_5,
                   undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long *local_18;
  long **local_10;
  undefined8 local_8;
  
  plVar7 = (long *)FUN_00da39bc(0x18,param_1,param_2,param_5,param_6);
  if (plVar7 != (long *)0x0) {
    return plVar7;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 9) {
    if (param_3 < (param_4 ^ 1)) {
      plVar7 = (long *)FUN_00e98624(*param_1);
      return plVar7;
    }
    return param_1;
  }
  if (*(char *)(param_5 + 0x28) != '\0') {
    local_10 = &local_18;
    uVar6 = (uint)bVar1;
    local_8 = param_2;
    if (bVar1 < 0x18) {
      if (uVar6 != 5) goto LAB_00da3cb0;
      bVar3 = *(ushort *)((long)param_1 + 0x12) - 0x12 < 2 ||
              (*(ushort *)((long)param_1 + 0x12) - 0x19 & 0xffff) < 2;
    }
    else {
      bVar3 = uVar6 - 0x2a < 2 || (uVar6 - 0x31 & 0xff) < 2;
    }
    if (((bVar3) && ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) != 0)) &&
       (cVar5 = FUN_00d9e080(&local_10,param_1), cVar5 != '\0')) {
      return local_18;
    }
  }
LAB_00da3cb0:
  if (param_4 != 0) {
    if (*(byte *)(param_1 + 2) == 0xd) {
      cVar5 = FUN_007c4658(param_1 + 3,(int)param_1[4] + -1);
    }
    else {
      if (*(char *)(*param_1 + 8) != '\x10') {
        return (long *)0x0;
      }
      if (0x10 < *(byte *)(param_1 + 2)) {
        return (long *)0x0;
      }
      lVar8 = FUN_00e99134(param_1);
      if ((lVar8 == 0) || (*(char *)(lVar8 + 0x10) != '\r')) {
        cVar5 = '\0';
        iVar9 = 0;
        iVar2 = (int)*(undefined8 *)(*param_1 + 0x20);
        if (iVar2 != 0) {
          do {
            lVar8 = FUN_00e98888(param_1,iVar9);
            if (lVar8 == 0) {
              return (long *)0x0;
            }
            if (*(char *)(lVar8 + 0x10) != '\t') {
              if (*(char *)(lVar8 + 0x10) != '\r') {
                return (long *)0x0;
              }
              cVar5 = '\x01';
              cVar4 = FUN_007c4658(lVar8 + 0x18,*(int *)(lVar8 + 0x20) + -1);
              if (cVar4 == '\0') {
                return (long *)0x0;
              }
            }
            iVar9 = iVar9 + 1;
          } while (iVar2 != iVar9);
        }
      }
      else {
        cVar5 = FUN_007c4658(lVar8 + 0x18,*(int *)(lVar8 + 0x20) + -1);
      }
    }
    if (cVar5 != '\0') {
      return param_1;
    }
  }
  return (long *)0x0;
}

