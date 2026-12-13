// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fc9ddc
// address: 0xfc9ddc
// body: available
// range: 0xfc9ddc-0xfc9ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fc9ddc(uint *param_1,uint *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  *param_1 = *param_2;
  uVar3 = *param_2 + 4 & 0xfffffffc;
  lVar4 = FUN_0102a4f4(param_3,uVar3);
  *(long *)(param_1 + 2) = lVar4;
  if (lVar4 != 0) {
    memset((void *)(lVar4 + (ulong)*param_2),0,(ulong)(uVar3 - *param_2));
    if (*param_2 != 0) {
      memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 2),(ulong)*param_2);
    }
    param_1[4] = param_2[4];
    lVar4 = FUN_0102a4f4(param_3,(ulong)param_2[4] * 0x28);
    *(long *)(param_1 + 6) = lVar4;
    if (lVar4 != 0) {
      if (param_2[4] == 0) {
LAB_00fc9f50:
        param_1[8] = param_2[8];
        *(short *)(param_1 + 9) = (short)param_2[9];
        if (*(long *)(param_2 + 10) == 0) {
          return 1;
        }
        puVar5 = (undefined4 *)FUN_0102a4f4(param_3,0xc);
        *(undefined4 **)(param_1 + 10) = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          puVar6 = *(undefined4 **)(param_2 + 10);
          *puVar5 = *puVar6;
          puVar5[1] = puVar6[1];
          puVar5[2] = puVar6[2];
          return 1;
        }
      }
      else {
        uVar8 = 0;
        while( true ) {
          lVar7 = uVar8 * 0x28;
          lVar9 = *(long *)(param_2 + 6);
          lVar1 = lVar4 + lVar7;
          lVar2 = lVar9 + lVar7;
          *(undefined4 *)(lVar4 + lVar7) = *(undefined4 *)(lVar9 + lVar7);
          uVar3 = *(int *)(lVar9 + lVar7) + 4U & 0xfffffffc;
          lVar4 = FUN_0102a4f4(param_3,uVar3);
          *(long *)(lVar1 + 8) = lVar4;
          if (lVar4 == 0) break;
          memset((void *)(lVar4 + (ulong)*(uint *)(lVar9 + lVar7)),0,
                 (ulong)(uVar3 - *(uint *)(lVar9 + lVar7)));
          if (*(uint *)(lVar9 + lVar7) != 0) {
            memcpy(*(void **)(lVar1 + 8),*(void **)(lVar2 + 8),(ulong)*(uint *)(lVar9 + lVar7));
          }
          *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(lVar2 + 0x10);
          uVar3 = *(int *)(lVar2 + 0x10) + 4U & 0xfffffffc;
          lVar4 = FUN_0102a4f4(param_3,uVar3);
          *(long *)(lVar1 + 0x18) = lVar4;
          if (lVar4 == 0) {
            return 0;
          }
          memset((void *)(lVar4 + (ulong)*(uint *)(lVar2 + 0x10)),0,
                 (ulong)(uVar3 - *(uint *)(lVar2 + 0x10)));
          if (*(uint *)(lVar2 + 0x10) != 0) {
            memcpy(*(void **)(lVar1 + 0x18),*(void **)(lVar2 + 0x18),(ulong)*(uint *)(lVar2 + 0x10))
            ;
          }
          uVar3 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar3;
          *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
          if (param_2[4] <= uVar3) goto LAB_00fc9f50;
          lVar4 = *(long *)(param_1 + 6);
        }
      }
    }
  }
  return 0;
}

