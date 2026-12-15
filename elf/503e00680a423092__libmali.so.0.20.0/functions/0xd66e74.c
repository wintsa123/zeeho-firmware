// 功能：功能未能确认；函数体调用了 FUN_00d66cec、FUN_00d62200。
// rea decompile_all
// name: FUN_00d66e74
// address: 0xd66e74
// body: available
// range: 0xd66e74-0xd6704f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d66e74(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *local_18;
  undefined4 local_10;
  uint uStack_c;
  undefined8 local_8;
  
  if (((*(char *)(*param_2 + 8) == '\x0f') && (*(char *)(*param_3 + 8) == '\x0f')) &&
     (FUN_00d66cec(param_1,param_2,0), param_2 != param_3)) {
    lVar9 = 0;
    FUN_00d66cec(param_1,param_3,0);
    plVar10 = *(long **)(param_1 + 0x18);
    lVar3 = FUN_00d62200(plVar10,param_2,0);
    uVar2 = *(uint *)(plVar10 + 2);
    lVar8 = *plVar10;
    if (uVar2 != 0) {
      uVar5 = (ulong)(((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar2 - 1);
      lVar7 = uVar5 * 0x20;
      if (param_3 == *(long **)(lVar8 + lVar7)) {
LAB_00d66f24:
        lVar7 = lVar8 + lVar7;
        lVar9 = 0;
        if ((lVar7 != lVar8 + (ulong)uVar2 * 0x20) &&
           (lVar9 = *(long *)(lVar7 + 8),
           (int)(*(long *)(lVar7 + 0x10) - lVar9 >> 3) * -0x49249249 == 0)) {
          lVar9 = 0;
        }
      }
      else if (*(long **)(lVar8 + lVar7) != (long *)&DAT_fffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar1 = (int)uVar5 + iVar6;
          iVar6 = iVar6 + 1;
          uVar5 = (ulong)(uVar1 & uVar2 - 1);
          lVar7 = uVar5 * 0x20;
          if (param_3 == *(long **)(lVar8 + lVar7)) goto LAB_00d66f24;
        } while (*(long **)(lVar8 + lVar7) != (long *)&DAT_fffffffffffffff8);
        lVar9 = 0;
      }
    }
    local_10 = 0;
    local_8 = 0;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 == *(undefined8 **)(lVar3 + 0x10)) {
      local_18 = param_3;
      FUN_00d641d4(lVar3,&local_18);
    }
    else {
      lVar8 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = param_3;
        puVar4[1] = (ulong)uStack_c << 0x20;
        puVar4[2] = 0;
        lVar8 = *(long *)(lVar3 + 8);
      }
      *(long *)(lVar3 + 8) = lVar8 + 0x18;
    }
    local_10 = 0;
    local_8 = 0;
    puVar4 = *(undefined8 **)(lVar9 + 0x20);
    if (puVar4 != *(undefined8 **)(lVar9 + 0x28)) {
      lVar3 = 0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = param_2;
        puVar4[1] = (ulong)uStack_c << 0x20;
        puVar4[2] = 0;
        lVar3 = *(long *)(lVar9 + 0x20);
      }
      *(long *)(lVar9 + 0x20) = lVar3 + 0x18;
      return;
    }
    local_18 = param_2;
    FUN_00d641d4(lVar9 + 0x18,&local_18);
  }
  return;
}

