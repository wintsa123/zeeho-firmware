// 功能：功能未能确认；通过 *param_1 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0094c3a4
// address: 0x94c3a4
// body: available
// range: 0x94c3a4-0x94c56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094c3a4(long *param_1,long param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 uVar8;
  ulong *puVar9;
  int iVar10;
  ulong uVar11;
  ulong local_10;
  ulong local_8;
  
  puVar7 = *(ulong **)(param_2 + 0x20);
  puVar1 = puVar7 + (ulong)*(uint *)(param_2 + 0x28) * 2;
  if (puVar7 != puVar1) {
    uVar11 = 0;
    do {
      uVar4 = *puVar7;
      puVar7 = puVar7 + 2;
      uVar4 = uVar4 & 0xfffffffffffffff8;
      if ((*(byte *)(uVar4 + 0xfd) >> 2 & 1) == 0) {
        if ((uVar4 != uVar11) && (uVar11 != 0)) {
          return;
        }
        uVar11 = uVar4;
      }
    } while (puVar1 != puVar7);
    if ((uVar11 != 0) && ((*(byte *)(uVar11 + 0xfd) >> 1 & 1) != 0)) {
      if (*(code **)(*param_1 + 0x68) == FUN_0094c350) {
        local_10 = uVar11;
        puVar3 = (undefined8 *)FUN_005e5d90(param_1[6],param_1[7],&local_10,0);
        lVar5 = param_1[7];
        if (puVar3 != (undefined8 *)(lVar5 + -8)) {
          uVar8 = *puVar3;
          *puVar3 = *(undefined8 *)(lVar5 + -8);
          *(undefined8 *)(lVar5 + -8) = uVar8;
          puVar3 = (undefined8 *)(param_1[7] + -8);
        }
        param_1[7] = (long)puVar3;
      }
      else {
        (**(code **)(*param_1 + 0x68))(param_1,uVar11);
      }
      if (*(code **)(*param_1 + 0x58) == FUN_0094beac) {
        iVar10 = 0;
        puVar7 = *(ulong **)(uVar11 + 0x70);
        puVar1 = puVar7 + (ulong)*(uint *)(uVar11 + 0x78) * 2;
        for (; puVar7 != puVar1; puVar7 = puVar7 + 2) {
          puVar9 = *(ulong **)((*puVar7 & 0xfffffffffffffff8) + 0x20);
          puVar2 = puVar9 + (ulong)*(uint *)((*puVar7 & 0xfffffffffffffff8) + 0x28) * 2;
          if (puVar9 != puVar2) {
            uVar4 = 0;
            do {
              uVar6 = *puVar9;
              puVar9 = puVar9 + 2;
              uVar6 = uVar6 & 0xfffffffffffffff8;
              if ((*(byte *)(uVar6 + 0xfd) >> 2 & 1) == 0) {
                if ((uVar6 != uVar4) && (uVar4 != 0)) goto LAB_0094c4f0;
                uVar4 = uVar6;
              }
            } while (puVar2 != puVar9);
            if (uVar4 == uVar11) {
              iVar10 = iVar10 + 1;
            }
          }
LAB_0094c4f0:
        }
        *(int *)(param_1[3] + (ulong)*(uint *)(uVar11 + 0xd8) * 4) = iVar10;
        puVar7 = (ulong *)param_1[7];
        if (puVar7 != (ulong *)param_1[8]) {
          lVar5 = 0;
          if (puVar7 != (ulong *)0x0) {
            *puVar7 = uVar11;
            lVar5 = param_1[7];
          }
          param_1[7] = lVar5 + 8;
          return;
        }
        local_8 = uVar11;
        FUN_005e1f14(param_1 + 6,&local_8);
      }
      else {
        (**(code **)(*param_1 + 0x58))(param_1,uVar11);
      }
    }
  }
  return;
}

