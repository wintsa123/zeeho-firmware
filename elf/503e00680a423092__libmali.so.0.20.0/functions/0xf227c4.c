// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00f227c4
// address: 0xf227c4
// body: available
// range: 0xf227c4-0xf22b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f227c4(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined1 local_58 [16];
  char *local_48;
  undefined1 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
  uVar4 = uVar1 >> 2 & 7;
  if (uVar4 == 0) {
    lVar5 = *param_1;
    local_18[0] = "atomicrmw instructions must be atomic.";
  }
  else if (uVar4 == 1) {
    lVar5 = *param_1;
    local_18[0] = "atomicrmw instructions cannot be unordered.";
  }
  else {
    if (*(char *)(**(long **)(param_2 + -0x30) + 8) != '\x0f') {
      lVar5 = *param_1;
      local_7 = 1;
      local_18[0] = "First atomicrmw operand must be a pointer.";
      local_8 = 3;
      if (lVar5 == 0) {
        *(undefined1 *)(param_1 + 9) = 1;
        return;
      }
      FUN_01011af4(local_18,lVar5);
      puVar2 = *(undefined1 **)(lVar5 + 0x18);
      if (puVar2 < *(undefined1 **)(lVar5 + 0x10)) {
        *(undefined1 **)(lVar5 + 0x18) = puVar2 + 1;
        *puVar2 = 10;
        lVar5 = *param_1;
      }
      else {
        FUN_0101f140(lVar5,10);
        lVar5 = *param_1;
      }
      *(undefined1 *)(param_1 + 9) = 1;
      goto joined_r0x00f22898;
    }
    uVar1 = uVar1 >> 5;
    lVar5 = *(long *)(**(long **)(param_2 + -0x30) + 0x18);
    if (uVar1 == 0) {
      if ((*(char *)(lVar5 + 8) == '\v') || ((byte)(*(char *)(lVar5 + 8) - 1U) < 6)) {
        FUN_00f130d4(param_1,lVar5,param_2);
        if (lVar5 == **(long **)(param_2 + -0x18)) {
LAB_00f22ae8:
          FUN_00f201f8(param_1,param_2);
          return;
        }
LAB_00f22900:
        local_18[0] = "Argument value type does not match pointer operand type!";
        local_7 = 1;
        local_8 = 3;
        FUN_00f12934(*param_1,param_1 + 9,local_18);
        if (*param_1 == 0) {
          return;
        }
        FUN_00f1304c(param_1,param_2);
        if (lVar5 == 0) {
          return;
        }
        lVar3 = *param_1;
        puVar2 = *(undefined1 **)(lVar3 + 0x18);
        if (puVar2 < *(undefined1 **)(lVar3 + 0x10)) {
          *(undefined1 **)(lVar3 + 0x18) = puVar2 + 1;
          *puVar2 = 0x20;
        }
        else {
          lVar3 = FUN_0101f140(lVar3,0x20);
        }
        FUN_00e6a750(lVar5,lVar3,0,0);
        return;
      }
      local_58 = FUN_00ed2e9c(0);
      local_30[0] = " operand must have integer or floating point type!";
LAB_00f229cc:
      local_48 = "atomicrmw ";
      local_37 = 5;
      local_40 = local_58;
      local_38 = 3;
      local_1f = 1;
      local_20 = 3;
      FUN_00711e40(local_18,&local_48,local_30);
      FUN_00f12934(*param_1,param_1 + 9,local_18);
      if (*param_1 == 0) {
        return;
      }
      FUN_00f1304c(param_1,param_2);
      FUN_00f12210(param_1,lVar5);
      return;
    }
    if (*(char *)(lVar5 + 8) != '\v') {
      local_58 = FUN_00ed2e9c(uVar1);
      local_30[0] = " operand must have integer type!";
      goto LAB_00f229cc;
    }
    FUN_00f130d4(param_1,lVar5,param_2);
    if (lVar5 != **(long **)(param_2 + -0x18)) goto LAB_00f22900;
    if (uVar1 < 0xb) goto LAB_00f22ae8;
    lVar5 = *param_1;
    local_18[0] = "Invalid binary operation!";
  }
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar5,param_1 + 9,local_18);
  lVar5 = *param_1;
joined_r0x00f22898:
  if (lVar5 != 0) {
    FUN_00f1304c(param_1,param_2);
  }
  return;
}

