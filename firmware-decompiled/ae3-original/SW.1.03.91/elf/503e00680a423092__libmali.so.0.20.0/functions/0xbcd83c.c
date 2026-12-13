// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bcd83c
// address: 0xbcd83c
// body: available
// range: 0xbcd83c-0xbcda13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcd83c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [40];
  
  if ((param_1 != param_2) && (param_2 != param_1 + 0x12)) {
    puVar5 = param_1 + 0x24;
    puVar4 = (undefined8 *)(param_1 + 0x18);
    do {
      while( true ) {
        uVar8 = puVar4[-2];
        uVar7 = puVar4[-3];
        puVar3 = puVar4 + -3;
        iVar1 = *(int *)(puVar4 + -1);
        local_30 = 0;
        local_2c = 4;
        local_38 = auStack_28;
        if ((int)param_1[4] < iVar1) break;
        if (*(int *)(puVar4 + 1) != 0) {
          FUN_00bcd324(&local_38,puVar4);
        }
        puVar6 = puVar4 + -0xc;
        if (*(int *)(puVar4 + -10) < iVar1) {
          while( true ) {
            puVar3 = puVar6;
            puVar6 = puVar3 + 3;
            *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(puVar3 + 1);
            *(undefined4 *)((long)puVar3 + 0x54) = *(undefined4 *)((long)puVar3 + 0xc);
            *(undefined4 *)(puVar3 + 0xb) = *(undefined4 *)(puVar3 + 2);
            *(undefined4 *)(puVar3 + 9) = *(undefined4 *)puVar3;
            *(undefined4 *)((long)puVar3 + 0x4c) = *(undefined4 *)((long)puVar3 + 4);
            FUN_00bcd324(puVar3 + 0xc,puVar6);
            if (iVar1 <= *(int *)(puVar3 + -7)) break;
            puVar6 = puVar3 + -9;
          }
        }
        else {
          puVar6 = puVar4;
        }
        *(int *)(puVar3 + 2) = iVar1;
        puVar3[1] = uVar8;
        *puVar3 = uVar7;
        FUN_00bcd324(puVar6,&local_38);
        if (local_38 != auStack_28) {
          free(local_38);
        }
        puVar4 = puVar4 + 9;
        bVar2 = param_2 == puVar5;
        puVar5 = puVar5 + 0x12;
        if (bVar2) {
          return;
        }
      }
      if (*(int *)(puVar4 + 1) != 0) {
        FUN_00bcd324(&local_38,puVar4);
      }
      FUN_00bcd454(param_1,puVar3,puVar5);
      uStack_44 = (undefined4)((ulong)uVar8 >> 0x20);
      local_50 = (undefined4)uVar7;
      uStack_4c = (undefined4)((ulong)uVar7 >> 0x20);
      uStack_48 = (undefined4)uVar8;
      param_1[4] = iVar1;
      param_1[3] = uStack_44;
      *param_1 = local_50;
      param_1[1] = uStack_4c;
      param_1[2] = uStack_48;
      FUN_00bcd324(param_1 + 6,&local_38);
      if (local_38 != auStack_28) {
        free(local_38);
      }
      bVar2 = param_2 != puVar5;
      puVar5 = puVar5 + 0x12;
      puVar4 = puVar4 + 9;
    } while (bVar2);
  }
  return;
}

