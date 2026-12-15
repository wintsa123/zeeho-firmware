// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0034c460
// address: 0x34c460
// body: available
// range: 0x34c460-0x34c773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034c460(long param_1,long param_2,long *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  
  *(undefined4 *)(param_1 + 0xb54) = 0;
  *(undefined4 *)(param_1 + 0xb4c) = 0x40;
  *(undefined4 *)(param_1 + 0xb48) = 0x10;
  *(undefined8 *)(param_1 + 0xb40) = 1;
  *(undefined4 *)(param_1 + 0xb50) = 0x2fc00000;
  *(undefined8 *)(param_1 + 0xb20) = 0;
  *(undefined8 *)(param_1 + 0xb28) = 0;
  *(undefined2 *)(param_1 + 0xb26) = 0x1fff;
  *(undefined2 *)(param_1 + 0xb24) = 0xe000;
  *(undefined1 *)(param_1 + 0xb22) = 0x89;
  *(undefined1 *)(param_1 + 0xb20) = 1;
  *(undefined4 *)(param_1 + 0xb30) = 0;
  *(undefined1 *)(param_1 + 0xb23) = 2;
  *(undefined1 *)(param_1 + 0xb21) = 0x99;
  *(undefined4 *)(param_1 + 0xb34) = 0;
  *(undefined4 *)(param_1 + 0xb38) = 0;
  *(undefined4 *)(param_1 + 0xb3c) = 0;
  *(undefined8 *)(param_1 + 0xab0) = 0;
  *(undefined8 *)(param_1 + 0xab8) = 0;
  *(undefined8 *)(param_1 + 0xaa0) = 0;
  *(undefined8 *)(param_1 + 0xaa8) = 0;
  *(undefined8 *)(param_1 + 0xac0) = 0;
  *(undefined8 *)(param_1 + 0xac8) = 0;
  *(undefined8 *)(param_1 + 0xad0) = 0;
  *(undefined8 *)(param_1 + 0xad8) = 0;
  *(undefined8 *)(param_1 + 0xae0) = 0;
  *(undefined8 *)(param_1 + 0xae8) = 0;
  *(undefined8 *)(param_1 + 0xaf0) = 0;
  *(undefined8 *)(param_1 + 0xaf8) = 0;
  *(undefined8 *)(param_1 + 0xb00) = 0;
  *(undefined8 *)(param_1 + 0xb08) = 0;
  *(undefined8 *)(param_1 + 0xb10) = 0;
  *(undefined8 *)(param_1 + 0xb18) = 0;
  *(undefined1 *)(param_1 + 0xaa1) = 8;
  *(undefined8 *)(param_1 + 0xab0) = 0xdead00;
  *(undefined1 *)(param_1 + 0xaa0) = 3;
  *(undefined8 *)(param_1 + 0xfa8) = 0;
  *(undefined8 *)(param_1 + 0xfb0) = 0;
  *(undefined4 *)(param_1 + 0xf98) = 0;
  *(undefined4 *)(param_1 + 0xf9c) = 0;
  *(undefined4 *)(param_1 + 4000) = 0;
  *(undefined4 *)(param_1 + 0xfa4) = 0;
  *(undefined4 *)(param_1 + 0xfac) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xfc8) = 0;
  *(undefined8 *)(param_1 + 0xfd0) = 0;
  *(undefined8 *)(param_1 + 0xfd8) = 0;
  *(undefined8 *)(param_1 + 0xfe0) = 0;
  *(undefined4 *)(param_1 + 0xfbc) = 0x1f;
  *(undefined4 *)(param_1 + 0xfb8) = 0;
  *(undefined8 *)(param_1 + 0xfc0) = 0;
  *(undefined8 *)(param_1 + 0xa80) = 0;
  *(undefined8 *)(param_1 + 0xa88) = 0;
  *(undefined8 *)(param_1 + 0xa60) = 0;
  *(undefined8 *)(param_1 + 0xa68) = 0;
  *(undefined8 *)(param_1 + 0xa70) = 0;
  *(undefined8 *)(param_1 + 0xa78) = 0;
  *(undefined8 *)(param_1 + 0xa90) = 0;
  *(undefined8 *)(param_1 + 0xa98) = 0;
  *(undefined1 *)(param_1 + 0xa70) = 0x13;
  *(undefined1 *)(param_1 + 0xa71) = 1;
  *(undefined2 *)(param_1 + 0xa80) = 0;
  *(undefined2 *)(param_1 + 0xa82) = 0;
  *(undefined8 *)(param_1 + 0x9c0) = 0;
  *(undefined8 *)(param_1 + 0x9c8) = 0;
  *(undefined8 *)(param_1 + 0x9d0) = 0;
  *(undefined8 *)(param_1 + 0x9d8) = 0;
  *(undefined8 *)(param_1 + 0x9b0) = 0;
  *(undefined8 *)(param_1 + 0x9b8) = 0;
  *(undefined8 *)(param_1 + 0x9a0) = 0;
  *(undefined8 *)(param_1 + 0x9a8) = 0;
  *(undefined8 *)(param_1 + 0x9e0) = 0;
  *(undefined8 *)(param_1 + 0x9e8) = 0;
  *(undefined8 *)(param_1 + 0x9f0) = 0;
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  *(undefined8 *)(param_1 + 0xa00) = 0;
  *(undefined8 *)(param_1 + 0xa08) = 0;
  *(undefined8 *)(param_1 + 0xa10) = 0;
  *(undefined8 *)(param_1 + 0xa18) = 0;
  *(undefined4 *)(param_1 + 0x9a0) = 8;
  *(undefined8 *)(param_1 + 0x9b0) = *(undefined8 *)(param_2 + 0x874f0);
  *(undefined1 *)(param_1 + 0x9d0) = 0xff;
  *(uint *)(param_1 + 0x9cc) = *(uint *)(param_1 + 0x9cc) & 0xff87ffc0;
  *(undefined2 *)(param_1 + 0x9c4) = 0;
  *(byte *)(param_1 + 0x9d1) = *(byte *)(param_1 + 0x9d1) & 0xfe;
  *(undefined2 *)(param_1 + 0x9c6) = 0;
  *(undefined8 *)(param_1 + 0x9d8) = 0;
  *(ushort *)(param_1 + 0x9d2) = *(ushort *)(param_1 + 0x9d2) & 0xfd8;
  *(undefined8 *)(param_1 + 0xa20) = 0;
  *(undefined8 *)(param_1 + 0xa28) = 0;
  *(undefined8 *)(param_1 + 0xa30) = 0;
  *(undefined8 *)(param_1 + 0xa38) = 0;
  *(undefined8 *)(param_1 + 0xa40) = 0;
  *(undefined8 *)(param_1 + 0xa48) = 0;
  *(undefined2 *)(param_1 + 0xa20) = 0;
  *(undefined1 *)(param_1 + 0xa22) = 0;
  *(undefined1 *)(param_1 + 0xa23) = 2;
  *(undefined1 *)(param_1 + 0xa24) = 1;
  *(undefined1 *)(param_1 + 0xa25) = 0;
  *(undefined2 *)(param_1 + 0xa26) = 0x8000;
  *(undefined4 *)(param_1 + 0xa5c) = 0;
  *(undefined4 *)(param_1 + 0xa58) = 0;
  *(undefined4 *)(param_1 + 0xa54) = 0;
  *(undefined4 *)(param_1 + 0xa50) = 0;
  if (param_4 != 0) {
    puVar5 = (undefined8 *)(param_1 + 0xb58);
    puVar1 = (undefined4 *)(param_1 + ((ulong)(param_4 - 1) + 0x3d7) * 4);
    puVar9 = (undefined4 *)(param_1 + 0xf58);
    do {
      while( true ) {
        if (*(long *)(*param_3 + 0x30) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x34c748);
          (*pcVar4)();
        }
        puVar7 = *(undefined8 **)(*(long *)(*(long *)(*param_3 + 0x30) + 0x10) + 0x40);
        if (puVar7[3] == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x34c750);
          (*pcVar4)();
        }
        plVar10 = (long *)*puVar7;
        puVar7 = (undefined8 *)plVar10[1];
        if (puVar7 == (undefined8 *)0x0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          puVar7 = (undefined8 *)*puVar7;
        }
        uVar2 = puVar7[1];
        *puVar5 = *puVar7;
        puVar5[1] = uVar2;
        uVar2 = puVar7[3];
        puVar5[2] = puVar7[2];
        puVar5[3] = uVar2;
        uVar2 = puVar7[5];
        puVar5[4] = puVar7[4];
        puVar5[5] = uVar2;
        uVar2 = puVar7[6];
        uVar3 = puVar7[7];
        *(ushort *)((long)puVar5 + 0x12) = *(ushort *)((long)puVar5 + 0x12) & 0xfe1f | 0x140;
        *(byte *)((long)puVar5 + 0x23) = *(byte *)((long)puVar5 + 0x23) & 0xf8 | 7;
        *(undefined2 *)(puVar5 + 4) = 0xffff;
        *(undefined4 *)(puVar5 + 5) = 0x24fff00;
        *(undefined1 *)((long)puVar5 + 0x24) = 0xff;
        *(undefined4 *)((long)puVar5 + 0x2c) = 0x24fff00;
        *(undefined1 *)((long)puVar5 + 0x25) = 0xff;
        *(byte *)((long)puVar5 + 0x27) = *(byte *)((long)puVar5 + 0x27) & 0xcb | 4;
        *(byte *)((long)puVar5 + 0x22) = *(byte *)((long)puVar5 + 0x22) & 0xba | 0x40;
        puVar5[6] = uVar2;
        puVar5[7] = uVar3;
        *(undefined4 *)((long)puVar5 + 0x14) = 0;
        lVar6 = *plVar10;
        if (lVar6 == 0) break;
        param_3 = param_3 + 1;
        puVar8 = puVar9 + 1;
        *puVar9 = *(undefined4 *)(lVar6 + 0x58);
        puVar5 = puVar5 + 8;
        puVar9 = puVar8;
        if (puVar8 == puVar1) {
          return;
        }
      }
      puVar8 = puVar9 + 1;
      *puVar9 = 0;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 8;
      puVar9 = puVar8;
    } while (puVar8 != puVar1);
  }
  return;
}

