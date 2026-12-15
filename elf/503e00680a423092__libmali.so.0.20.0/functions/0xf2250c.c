// 功能：功能未能确认；可见将 1 写入 param_1 偏移 9 处的操作。
// rea decompile_all
// name: FUN_00f2250c
// address: 0xf2250c
// body: available
// range: 0xf2250c-0xf227c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2250c(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
  uVar6 = uVar1 >> 2 & 7;
  if (uVar6 == 0) {
LAB_00f225e0:
    lVar7 = *param_1;
    local_18[0] = "cmpxchg instructions must be atomic.";
    local_7 = 1;
LAB_00f22600:
    local_8 = 3;
    FUN_00f12934(lVar7,param_1 + 9,local_18);
    lVar7 = *param_1;
  }
  else {
    uVar5 = (ulong)(uVar1 >> 5) & 7;
    iVar4 = (int)uVar5;
    if (iVar4 == 0) goto LAB_00f225e0;
    if (uVar6 == 1) {
      lVar7 = *param_1;
      local_7 = 1;
      local_18[0] = "cmpxchg instructions cannot be unordered.";
      goto LAB_00f22600;
    }
    if (iVar4 == 1) {
      lVar7 = *param_1;
      local_7 = (undefined1)uVar5;
      local_18[0] = "cmpxchg instructions cannot be unordered.";
      goto LAB_00f22600;
    }
    if ((&DAT_012a4550)[uVar5 * 8 + (long)(int)uVar6] != '\0') {
      lVar7 = *param_1;
      local_18[0] = 
      "cmpxchg instructions failure argument shall be no stronger than the success argument";
LAB_00f22660:
      local_7 = 1;
      goto LAB_00f22600;
    }
    if (iVar4 - 5U < 2) {
      lVar7 = *param_1;
      local_18[0] = "cmpxchg failure ordering cannot include release semantics";
      goto LAB_00f22660;
    }
    if (*(char *)(**(long **)(param_2 + -0x48) + 8) == '\x0f') {
      lVar7 = *(long *)(**(long **)(param_2 + -0x48) + 0x18);
      if ((*(byte *)(lVar7 + 8) & 0xfb) == 0xb) {
        FUN_00f130d4(param_1,lVar7,param_2);
        if (lVar7 == **(long **)(param_2 + -0x30)) {
          if (lVar7 == **(long **)(param_2 + -0x18)) {
            FUN_00f201f8(param_1,param_2);
            return;
          }
          lVar3 = *param_1;
          local_18[0] = "Stored value type does not match pointer operand type!";
        }
        else {
          lVar3 = *param_1;
          local_18[0] = "Expected value type does not match pointer operand type!";
        }
        local_7 = 1;
        local_8 = 3;
        FUN_00f12934(lVar3,param_1 + 9,local_18);
        if (*param_1 == 0) {
          return;
        }
        FUN_00f1304c(param_1,param_2);
        FUN_00f12210(param_1,lVar7);
        return;
      }
      local_18[0] = "cmpxchg operand must have integer or pointer type";
      local_7 = 1;
      local_8 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_18);
      if (*param_1 == 0) {
        return;
      }
      FUN_00f12210(param_1,lVar7);
      goto LAB_00f22614;
    }
    lVar7 = *param_1;
    local_7 = 1;
    local_18[0] = "First cmpxchg operand must be a pointer.";
    local_8 = 3;
    if (lVar7 == 0) {
      *(undefined1 *)(param_1 + 9) = 1;
      return;
    }
    FUN_01011af4(local_18,lVar7);
    puVar2 = *(undefined1 **)(lVar7 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar7 + 0x10)) {
      *(undefined1 **)(lVar7 + 0x18) = puVar2 + 1;
      *puVar2 = 10;
      lVar7 = *param_1;
    }
    else {
      FUN_0101f140(lVar7,10);
      lVar7 = *param_1;
    }
    *(undefined1 *)(param_1 + 9) = 1;
  }
  if (lVar7 == 0) {
    return;
  }
LAB_00f22614:
  FUN_00f1304c(param_1,param_2);
  return;
}

