// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e6e8d0
// address: 0xe6e8d0
// body: available
// range: 0xe6e8d0-0xe6ea8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6e8d0(long *param_1,long *param_2,void *param_3,ulong param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  
  uVar4 = *(uint *)(param_2 + 1);
  if (uVar4 != 0) {
    if ((int)param_1[0x25] == 0) {
      uVar8 = *(ulong *)(*(long *)(*param_2 + 8) + 0x10);
      puVar6 = (ulong *)(uVar8 & 0xfffffffffffffff8);
      if (((uint)uVar8 >> 2 & 1) != 0) {
        puVar6 = (ulong *)*puVar6;
      }
      FUN_00eda31c(puVar6,param_1 + 0x24);
      uVar4 = *(uint *)(param_2 + 1);
    }
    puVar9 = (uint *)*param_2;
    puVar2 = puVar9 + (ulong)uVar4 * 4;
    if (puVar9 != puVar2) {
      do {
        lVar10 = *param_1;
        uVar4 = *puVar9;
        if ((ulong)(*(long *)(lVar10 + 0x10) - (long)*(void **)(lVar10 + 0x18)) < param_4) {
          FUN_0101f278(lVar10,param_3,param_4);
          lVar10 = *param_1;
        }
        else if (param_4 != 0) {
          memcpy(*(void **)(lVar10 + 0x18),param_3,param_4);
          *(ulong *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + param_4;
          lVar10 = *param_1;
        }
        if (uVar4 < *(uint *)(param_1 + 0x25)) {
          FUN_005debd0(lVar10,&LAB_0130ea50);
          puVar3 = (undefined8 *)(param_1[0x24] + (ulong)uVar4 * 0x10);
          FUN_00e66264(*puVar3,puVar3[1],*param_1);
          lVar10 = *param_1;
          puVar7 = *(undefined1 **)(lVar10 + 0x18);
          if (puVar7 < *(undefined1 **)(lVar10 + 0x10)) goto LAB_00e6e974;
LAB_00e6ea04:
          FUN_0101f140(lVar10,0x20);
        }
        else {
          uVar5 = FUN_005debd0(lVar10,"!<unknown kind #");
          uVar5 = FUN_0101f034(uVar5,uVar4);
          FUN_005debd0(uVar5,">");
          lVar10 = *param_1;
          puVar7 = *(undefined1 **)(lVar10 + 0x18);
          if (*(undefined1 **)(lVar10 + 0x10) <= puVar7) goto LAB_00e6ea04;
LAB_00e6e974:
          *(undefined1 **)(lVar10 + 0x18) = puVar7 + 1;
          *puVar7 = 0x20;
        }
        puVar1 = puVar9 + 2;
        puVar9 = puVar9 + 4;
        FUN_00e6c688(*param_1,*(undefined8 *)puVar1,param_1 + 5,param_1[4],param_1[1]);
      } while (puVar2 != puVar9);
    }
  }
  return;
}

