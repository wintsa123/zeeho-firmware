// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0072f380
// address: 0x72f380
// body: available
// range: 0x72f380-0x72f523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072f380(long param_1,int *param_2,undefined8 param_3,uint param_4)

{
  code *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 *local_8;
  
  lVar9 = *(long *)(param_1 + 0x20);
  if (lVar9 != param_1 + 0x18) {
    do {
      if (lVar9 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x72f40c);
        (*pcVar1)();
      }
      if ((*(int *)(lVar9 + -0x14) != 0) && (*(int *)(lVar9 + -0x14) == *param_2)) {
        for (lVar11 = *(long *)(lVar9 + -0x30); lVar11 != 0; lVar11 = *(long *)(lVar11 + 8)) {
          lVar2 = FUN_00f0b6b8(lVar11);
          lVar8 = *(long *)(*(long *)(lVar2 + 0x28) + 0x38);
          FUN_00ec4f80(lVar8);
          puVar3 = (undefined8 *)FUN_00ed90f4();
          lVar2 = FUN_00efcee8(lVar8,"function_metadata",0x11);
          if ((lVar2 == 0) ||
             (lVar2 = *(long *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8) + 0x10),
             lVar2 == 0)) {
            uVar10 = **(undefined8 **)(lVar8 + 0x28);
            puVar4 = operator_new(0x18);
            *puVar4 = 0x20;
            *(undefined8 *)(puVar4 + 8) = uVar10;
            puVar4[1] = 1;
            *(undefined2 *)(puVar4 + 2) = 0;
            *(undefined4 *)(puVar4 + 4) = 0;
            *(undefined8 *)(puVar4 + 0x10) = 0;
            puVar5 = (undefined8 *)FUN_00ed90f4(uVar10);
            uVar6 = FUN_0102a4f4(*puVar5,0x80);
            *(undefined8 *)(puVar4 + 0x10) = uVar6;
            FUN_00edb2d0(uVar10,puVar4);
            local_8 = puVar4;
            uVar6 = FUN_00ef5c94(uVar10,&local_8,1,0,1);
            FUN_00efcc8c(lVar8,"function_metadata",0x11,uVar6);
            lVar2 = *(long *)(puVar4 + 0x10);
          }
          puVar7 = *(uint **)(lVar2 + 0x78);
          if (puVar7 == (uint *)0x0) {
            puVar7 = (uint *)FUN_0102a4f4(*puVar3,0x50);
            *(uint **)(lVar2 + 0x78) = puVar7;
          }
          *puVar7 = *puVar7 | 1 << (ulong)(param_4 & 0x1f);
        }
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (param_1 + 0x18 != lVar9);
  }
  return;
}

