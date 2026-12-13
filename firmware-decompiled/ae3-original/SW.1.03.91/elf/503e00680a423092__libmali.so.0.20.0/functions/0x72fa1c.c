// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0072fa1c
// address: 0x72fa1c
// body: available
// range: 0x72fa1c-0x72fc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072fa1c(undefined8 param_1,long param_2)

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
  long lVar10;
  undefined8 uVar11;
  undefined1 *local_8;
  
  FUN_0072f71c(param_2,&DAT_01282440,4,0xe);
  local_8._0_4_ = 0x528;
  FUN_0072f380(param_2,&local_8,1,0xe);
  local_8._0_4_ = 0x658;
  FUN_0072ef40(param_2,&local_8,1);
  local_8 = (undefined1 *)CONCAT44(local_8._4_4_,0x660);
  FUN_0072ef40(param_2,&local_8,1);
  lVar9 = *(long *)(param_2 + 0x20);
  do {
    if (lVar9 == param_2 + 0x18) {
      return;
    }
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x72fb9c);
      (*pcVar1)();
    }
    if (*(int *)(lVar9 + -0x14) == 0x544) {
      for (lVar8 = *(long *)(lVar9 + -0x30); lVar8 != 0; lVar8 = *(long *)(lVar8 + 8)) {
        while( true ) {
          lVar2 = FUN_00f0b6b8(lVar8);
          lVar10 = *(long *)(*(long *)(lVar2 + 0x28) + 0x38);
          FUN_00ec4f80(lVar10);
          puVar3 = (undefined8 *)FUN_00ed90f4();
          lVar2 = FUN_00efcee8(lVar10,"function_metadata",0x11);
          if ((lVar2 == 0) ||
             (lVar2 = *(long *)(*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8) + 0x10),
             lVar2 == 0)) {
            uVar11 = **(undefined8 **)(lVar10 + 0x28);
            puVar4 = operator_new(0x18);
            puVar4[1] = 1;
            *(undefined8 *)(puVar4 + 8) = uVar11;
            *puVar4 = 0x20;
            *(undefined2 *)(puVar4 + 2) = 0;
            *(undefined4 *)(puVar4 + 4) = 0;
            *(undefined8 *)(puVar4 + 0x10) = 0;
            puVar5 = (undefined8 *)FUN_00ed90f4(uVar11);
            uVar6 = FUN_0102a4f4(*puVar5,0x80);
            *(undefined8 *)(puVar4 + 0x10) = uVar6;
            FUN_00edb2d0(uVar11,puVar4);
            local_8 = puVar4;
            uVar6 = FUN_00ef5c94(uVar11,&local_8,1,0,1);
            FUN_00efcc8c(lVar10,"function_metadata",0x11,uVar6);
            lVar2 = *(long *)(puVar4 + 0x10);
          }
          puVar7 = *(uint **)(lVar2 + 0x78);
          if (puVar7 != (uint *)0x0) break;
          puVar7 = (uint *)FUN_0102a4f4(*puVar3,0x50);
          *(uint **)(lVar2 + 0x78) = puVar7;
          *puVar7 = *puVar7 | 0x4000;
          lVar8 = *(long *)(lVar8 + 8);
          if (lVar8 == 0) goto LAB_0072fb6c;
        }
        *puVar7 = *puVar7 | 0x4000;
      }
    }
LAB_0072fb6c:
    lVar9 = *(long *)(lVar9 + 8);
  } while( true );
}

