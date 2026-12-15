// 功能：功能未能确认；可见将 0x1e 写入 lVar7 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00eae144
// address: 0xeae144
// body: available
// range: 0xeae144-0xeae4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00eae144(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 int param_7,char param_8)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  long *local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined1 auStack_40 [56];
  undefined8 local_8;
  
  if (param_7 == 0) {
    lVar7 = *param_1;
    iVar6 = *(int *)(lVar7 + 0x458);
    lVar8 = *(long *)(lVar7 + 0x448);
    if (iVar6 != 0) {
      local_8 = FUN_00e8e894();
      local_b8 = 0;
      uVar3 = FUN_00ea6404(&local_80,&local_b8,&local_80,auStack_40,param_2);
      local_b0 = local_b8;
      uVar3 = FUN_00ea6a64(&local_80,&local_b0,uVar3,auStack_40,param_3);
      local_a8 = local_b0;
      uVar3 = FUN_00ea6a64(&local_80,&local_a8,uVar3,auStack_40,param_4);
      local_a0 = local_a8;
      uVar3 = FUN_00ea6a64(&local_80,&local_a0,uVar3,auStack_40,param_5);
      local_98 = local_a0;
      uVar3 = FUN_00ea6a64(&local_80,&local_98,uVar3,auStack_40,param_6);
      uVar2 = FUN_00a77184(&local_80,local_98,uVar3,auStack_40);
      iVar9 = 1;
      while( true ) {
        uVar2 = iVar6 - 1U & uVar2;
        lVar4 = *(long *)(lVar8 + (ulong)uVar2 * 8);
        if (lVar4 == -8) break;
        if (((((lVar4 != -0x10) &&
              (uVar5 = (ulong)*(uint *)(lVar4 + 8), param_2 == *(long *)(lVar4 + uVar5 * -8))) &&
             (param_3 == *(long *)(lVar4 + uVar5 * -8 + 8))) &&
            ((param_4 == *(long *)(lVar4 + uVar5 * -8 + 0x10) &&
             (param_5 == *(long *)(lVar4 + uVar5 * -8 + 0x18))))) &&
           (param_6 == *(long *)(lVar4 + uVar5 * -8 + 0x20))) {
          if ((lVar8 + (ulong)uVar2 * 8 !=
               *(long *)(lVar7 + 0x448) + (ulong)*(uint *)(lVar7 + 0x458) * 8) && (lVar4 != 0)) {
            return lVar4;
          }
          break;
        }
        uVar2 = iVar9 + uVar2;
        iVar9 = iVar9 + 1;
      }
    }
    if (param_8 == '\0') {
      return 0;
    }
  }
  local_80 = param_2;
  local_78 = param_3;
  local_70 = param_4;
  local_68 = param_5;
  local_60 = param_6;
  lVar7 = FUN_00ef0c78(0x18,5);
  FUN_00ef46c4(lVar7,param_1,0x15,param_7,&local_80,5,0,0);
  *(undefined2 *)(lVar7 + 2) = 0x1e;
  lVar8 = *param_1;
  local_90 = lVar7;
  if (param_7 != 0) {
    if (param_7 == 1) {
      FUN_00ef2544(lVar7);
      return local_90;
    }
    return lVar7;
  }
  lVar7 = lVar8 + 0x448;
  cVar1 = FUN_00ea91f0(lVar7,&local_90,&local_88);
  if (cVar1 != '\0') {
    return local_90;
  }
  uVar2 = *(uint *)(lVar8 + 0x458);
  iVar6 = *(int *)(lVar8 + 0x450) + 1;
  if ((uint)(iVar6 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar8 + 0x454)) - iVar6) goto LAB_00eae3d8;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00eae018(lVar7,uVar2);
  FUN_00ea91f0(lVar7,&local_90,&local_88);
  iVar6 = *(int *)(lVar8 + 0x450) + 1;
LAB_00eae3d8:
  *(int *)(lVar8 + 0x450) = iVar6;
  if (*local_88 != -8) {
    *(int *)(lVar8 + 0x454) = *(int *)(lVar8 + 0x454) + -1;
  }
  *local_88 = local_90;
  return local_90;
}

