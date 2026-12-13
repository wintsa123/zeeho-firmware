// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ae3478
// address: 0xae3478
// body: available
// range: 0xae3478-0xae3617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae3478(undefined8 param_1,long *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  code *pcVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  ushort *puVar10;
  
  puVar8 = *(uint **)(param_3 + 0x28);
  puVar1 = puVar8 + (ulong)*(uint *)(param_3 + 0x30) * 8;
  if (puVar8 != puVar1) {
    do {
      if (((((char)*puVar8 == '\0') && ((*puVar8 & 0x30000000) == 0)) &&
          (((*puVar8 & 0x1000000) == 0 || ((*puVar8 >> 8 & 0xfff) != 0)))) &&
         (uVar7 = puVar8[1], uVar7 != 0)) {
        uVar9 = uVar7 & 0xffff;
        bVar5 = FUN_00a0bc98(param_2,param_1,uVar7);
        *(byte *)((long)puVar8 + 3) =
             *(byte *)((long)puVar8 + 3) & 0xf8 | *(byte *)((long)puVar8 + 3) & 3 | (bVar5 & 1) << 2
        ;
        lVar6 = *param_2;
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xae35fc);
          (*pcVar4)();
        }
        puVar10 = (ushort *)
                  (*(long *)(lVar6 + 0x38) +
                  (ulong)*(uint *)(*(long *)(lVar6 + 8) + (ulong)uVar9 * 0x18 + 4) * 2);
        while (puVar10 != (ushort *)0x0) {
          uVar3 = (ushort)uVar9;
          uVar2 = *(uint *)(param_2 + 2);
          bVar5 = *(byte *)(param_2[5] + (ulong)uVar3);
          uVar7 = (uint)bVar5;
          if (bVar5 < uVar2) {
            lVar6 = param_2[1];
            do {
              if (uVar9 == *(ushort *)(lVar6 + (ulong)uVar7 * 2)) {
                if (lVar6 + (ulong)uVar7 * 2 != lVar6 + (ulong)uVar2 * 2) goto LAB_00ae35ac;
                break;
              }
              uVar7 = uVar7 + 0x100;
            } while (uVar7 < uVar2);
          }
          *(char *)(param_2[5] + (ulong)uVar3) = (char)uVar2;
          uVar7 = *(uint *)(param_2 + 2);
          if (*(uint *)((long)param_2 + 0x14) <= uVar7) {
            FUN_00ffe354(param_2 + 1,param_2 + 3,0,2);
            uVar7 = *(uint *)(param_2 + 2);
          }
          *(ushort *)(param_2[1] + (ulong)uVar7 * 2) = uVar3;
          *(int *)(param_2 + 2) = (int)param_2[2] + 1;
LAB_00ae35ac:
          uVar3 = *puVar10;
          uVar9 = uVar3 + uVar9 & 0xffff;
          puVar10 = puVar10 + 1;
          if (uVar3 == 0) {
            puVar10 = (ushort *)0x0;
          }
        }
      }
      puVar8 = puVar8 + 8;
    } while (puVar1 != puVar8);
  }
  return;
}

