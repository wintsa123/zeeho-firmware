// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_007262c0
// address: 0x7262c0
// body: available
// range: 0x7262c0-0x72665f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007262c0(undefined4 *param_1,undefined8 *param_2,long param_3,code *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined3 uStack_ab;
  undefined5 local_a8;
  undefined3 uStack_9b;
  undefined5 local_98;
  undefined3 uStack_8b;
  undefined5 local_88;
  undefined3 uStack_7b;
  undefined5 local_78;
  undefined3 uStack_6b;
  undefined5 local_68;
  undefined3 uStack_5b;
  undefined5 local_58;
  undefined3 uStack_4b;
  undefined5 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar5 = (long)param_2 - (long)param_1;
  if (0x197 < lVar5) {
    if (param_3 != 0) {
      puVar10 = (undefined8 *)(param_1 + 6);
      puVar1 = (undefined8 *)(param_1 + 2);
      puVar9 = param_2;
      while( true ) {
        puVar7 = puVar9 + -3;
        param_3 = param_3 + -1;
        lVar5 = (lVar5 >> 3) * -0x5555555555555555 >> 1;
        puVar2 = param_1 + lVar5 * 6;
        cVar4 = (*param_4)(puVar10,puVar2);
        if (cVar4 == '\0') {
          cVar4 = (*param_4)(puVar10,puVar7);
          if (cVar4 == '\0') {
            cVar4 = (*param_4)(puVar2,puVar7);
            if (cVar4 == '\0') {
              uVar3 = *param_1;
              *param_1 = param_1[lVar5 * 6];
              param_1[lVar5 * 6] = uVar3;
              uVar6 = *puVar1;
              *puVar1 = *(undefined8 *)(puVar2 + 2);
              local_98 = (undefined5)*(undefined8 *)(param_1 + 4);
              uStack_9b = (undefined3)((ulong)uVar6 >> 0x28);
              *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)puVar2 + 0xd);
              *(undefined8 *)(puVar2 + 2) = uVar6;
              *(ulong *)((long)puVar2 + 0xd) = CONCAT53(local_98,uStack_9b);
            }
            else {
              uVar3 = *param_1;
              *param_1 = *(undefined4 *)(puVar9 + -3);
              *(undefined4 *)(puVar9 + -3) = uVar3;
              uVar6 = *puVar1;
              *puVar1 = puVar9[-2];
              uStack_8b = (undefined3)((ulong)uVar6 >> 0x28);
              local_88 = (undefined5)*(undefined8 *)(param_1 + 4);
              *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)puVar9 + -0xb);
              puVar9[-2] = uVar6;
              *(ulong *)((long)puVar9 + -0xb) = CONCAT53(local_88,uStack_8b);
            }
          }
          else {
            uVar3 = param_1[6];
            param_1[6] = *param_1;
            *param_1 = uVar3;
            uVar6 = *puVar1;
            *puVar1 = *(undefined8 *)(param_1 + 8);
            uStack_7b = (undefined3)((ulong)uVar6 >> 0x28);
            local_78 = (undefined5)*(undefined8 *)(param_1 + 4);
            *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)param_1 + 0x25);
            *(undefined8 *)(param_1 + 8) = uVar6;
            *(ulong *)((long)param_1 + 0x25) = CONCAT53(local_78,uStack_7b);
          }
        }
        else {
          cVar4 = (*param_4)(puVar2);
          if (cVar4 == '\0') {
            cVar4 = (*param_4)(puVar10,puVar7);
            if (cVar4 == '\0') {
              uVar3 = param_1[6];
              param_1[6] = *param_1;
              *param_1 = uVar3;
              uVar6 = *puVar1;
              *puVar1 = *(undefined8 *)(param_1 + 8);
              uStack_6b = (undefined3)((ulong)uVar6 >> 0x28);
              local_68 = (undefined5)*(undefined8 *)(param_1 + 4);
              *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)param_1 + 0x25);
              *(undefined8 *)(param_1 + 8) = uVar6;
              *(ulong *)((long)param_1 + 0x25) = CONCAT53(local_68,uStack_6b);
            }
            else {
              uVar3 = *param_1;
              *param_1 = *(undefined4 *)(puVar9 + -3);
              *(undefined4 *)(puVar9 + -3) = uVar3;
              uVar6 = *puVar1;
              *puVar1 = puVar9[-2];
              uStack_5b = (undefined3)((ulong)uVar6 >> 0x28);
              local_58 = (undefined5)*(undefined8 *)(param_1 + 4);
              *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)puVar9 + -0xb);
              puVar9[-2] = uVar6;
              *(ulong *)((long)puVar9 + -0xb) = CONCAT53(local_58,uStack_5b);
            }
          }
          else {
            uVar3 = *param_1;
            *param_1 = param_1[lVar5 * 6];
            param_1[lVar5 * 6] = uVar3;
            uVar6 = *puVar1;
            *puVar1 = *(undefined8 *)(puVar2 + 2);
            local_48 = (undefined5)*(undefined8 *)(param_1 + 4);
            uStack_4b = (undefined3)((ulong)uVar6 >> 0x28);
            *(undefined8 *)((long)param_1 + 0xd) = *(undefined8 *)((long)puVar2 + 0xd);
            *(undefined8 *)(puVar2 + 2) = uVar6;
            *(ulong *)((long)puVar2 + 0xd) = CONCAT53(local_48,uStack_4b);
          }
        }
        puVar7 = puVar9;
        param_2 = puVar10;
        while( true ) {
          while (cVar4 = (*param_4)(param_2,param_1), cVar4 != '\0') {
            param_2 = param_2 + 3;
          }
          do {
            puVar8 = puVar7;
            puVar7 = puVar8 + -3;
            cVar4 = (*param_4)(param_1,puVar7);
          } while (cVar4 != '\0');
          if (puVar7 <= param_2) break;
          uVar3 = *(undefined4 *)param_2;
          *(undefined4 *)param_2 = *(undefined4 *)puVar7;
          *(undefined4 *)puVar7 = uVar3;
          uVar6 = param_2[1];
          param_2[1] = puVar8[-2];
          uStack_ab = (undefined3)((ulong)uVar6 >> 0x28);
          local_a8 = (undefined5)param_2[2];
          *(undefined8 *)((long)param_2 + 0xd) = *(undefined8 *)((long)puVar8 + -0xb);
          puVar8[-2] = uVar6;
          *(ulong *)((long)puVar8 + -0xb) = CONCAT53(local_a8,uStack_ab);
          param_2 = param_2 + 3;
        }
        FUN_007262c0(param_2,puVar9,param_3,param_4);
        lVar5 = (long)param_2 - (long)param_1;
        if (lVar5 < 0x198) {
          return;
        }
        if (param_3 == 0) break;
        puVar9 = param_2;
      }
    }
    FUN_00726170(param_1,param_2,param_2,param_4);
    do {
      puVar10 = param_2 + -3;
      local_30 = param_2[-1];
      local_40 = *puVar10;
      uStack_38 = param_2[-2];
      *(undefined4 *)puVar10 = *param_1;
      param_2[-2] = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)((long)param_2 + -0xb) = *(undefined8 *)((long)param_1 + 0xd);
      FUN_00725f24(param_1,0,((long)puVar10 - (long)param_1 >> 3) * -0x5555555555555555,&local_40,
                   param_4);
      param_2 = puVar10;
    } while (0x2f < (long)puVar10 - (long)param_1);
  }
  return;
}

