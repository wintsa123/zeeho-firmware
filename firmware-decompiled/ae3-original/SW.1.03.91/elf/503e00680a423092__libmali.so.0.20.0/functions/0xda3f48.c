// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00da3f48
// address: 0xda3f48
// body: available
// range: 0xda3f48-0xda417f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00da3f48(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 *param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long local_48;
  undefined8 local_40;
  long *local_38;
  long *local_30;
  long **local_28;
  long *local_20;
  long **local_18;
  undefined8 *local_10;
  uint local_8;
  
  lVar5 = FUN_00da3e58(0x19,param_1,param_2,param_3,param_4,param_5);
  if (lVar5 != 0) {
    return lVar5;
  }
  uVar3 = (uint)*(byte *)(param_1 + 2);
  if (*(byte *)(param_1 + 2) < 0x18) {
    if ((uVar3 != 5) ||
       ((uVar3 = (uint)*(ushort *)((long)param_1 + 0x12), (uVar3 & 0xfffffff7) != 0x10 &&
        ((uVar3 & 0xfffffffd) != 0xc)))) goto LAB_00da3ffc;
  }
  else {
    if (((uVar3 - 0x28 & 0xf7) != 0) && ((uVar3 & 0xfffffffd) != 0x24)) goto LAB_00da3ffc;
    uVar3 = uVar3 - 0x18;
  }
  if (((uVar3 == 0x18) && ((*(byte *)((long)param_1 + 0x11) >> 1 & 1) != 0)) &&
     (lVar5 = FUN_00d96588(param_1), lVar5 != 0)) {
    local_48 = lVar5;
    lVar6 = FUN_007a21f8(param_1,1);
    if (param_2 == lVar6) {
      return lVar5;
    }
  }
LAB_00da3ffc:
  local_28 = &local_38;
  lVar5 = 0;
  cVar1 = FUN_00c15e98(&local_28,param_2);
  if (cVar1 != '\0') {
    local_18 = &local_30;
    local_20 = &local_48;
    local_10 = &local_40;
    cVar1 = FUN_00d9a140(&local_20,param_1);
    if (cVar1 != '\0') {
      if (*(uint *)(local_38 + 1) < 0x41) {
        cVar1 = *local_38 == *local_30;
      }
      else {
        cVar1 = FUN_00fd9568();
      }
      lVar5 = 0;
      if (cVar1 != '\0') {
        FUN_00e50a14(&local_20,local_40,*param_4,0,param_4[3],param_4[4],param_4[2],0,1);
        iVar2 = FUN_00f04d88(*param_1);
        uVar3 = (uint)local_18;
        if ((uint)local_18 < 0x41) {
          uVar7 = ~((long)local_20 << ((ulong)(0x40 - (uint)local_18) & 0x3f));
          iVar4 = (int)LZCOUNT(uVar7);
          if (uVar7 == 0) {
            iVar4 = 0x40;
          }
        }
        else {
          iVar4 = FUN_00fda054(&local_20);
        }
        cVar1 = FUN_007c46f8(local_38,iVar2 - iVar4);
        lVar5 = local_48;
        if (cVar1 == '\0') {
          if ((0x40 < local_8) && (local_10 != (undefined8 *)0x0)) {
            operator_delete__(local_10);
            uVar3 = (uint)local_18;
          }
          if ((0x40 < uVar3) && (local_20 != (long *)0x0)) {
            operator_delete__(local_20);
          }
        }
        else {
          lVar5 = 0;
          FUN_007a2304(&local_20);
        }
      }
    }
  }
  return lVar5;
}

