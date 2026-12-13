// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d66384
// address: 0xd66384
// body: available
// range: 0xd66384-0xd6661f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d66384(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *local_8;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  uVar9 = uVar9 | uVar9 >> 8;
  plVar11 = (long *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 * 0x1a0);
  *param_1 = puVar10;
  if (plVar11 == (long *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 0x34;
    if (puVar10 != puVar1) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
        puVar10 = puVar10 + 0x34;
      } while (puVar1 != puVar10);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 0x34;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 0x34) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    plVar6 = plVar11 + 0x21;
    for (plVar5 = plVar11; plVar5 != plVar11 + (ulong)uVar2 * 0x34; plVar5 = plVar5 + 0x34) {
      if ((*plVar5 != -8) && (*plVar5 != -0x10)) {
        FUN_00d6452c(param_1,plVar5,&local_8);
        plVar8 = local_8;
        *local_8 = *plVar5;
        *(char *)(local_8 + 0x33) = (char)plVar5[0x33];
        if ((char)plVar5[0x33] != '\0') {
          *(undefined4 *)(local_8 + 3) = 0;
          local_8[1] = 0;
          *(undefined4 *)(local_8 + 2) = 0;
          *(undefined4 *)((long)local_8 + 0x14) = 0;
          local_8[1] = plVar5[1];
          plVar5[1] = 0;
          lVar7 = local_8[2];
          *(int *)(local_8 + 2) = (int)plVar5[2];
          *(int *)(plVar5 + 2) = (int)lVar7;
          uVar3 = *(undefined4 *)((long)local_8 + 0x14);
          *(undefined4 *)((long)local_8 + 0x14) = *(undefined4 *)((long)plVar5 + 0x14);
          *(undefined4 *)((long)plVar5 + 0x14) = uVar3;
          lVar7 = local_8[3];
          *(int *)(local_8 + 3) = (int)plVar5[3];
          *(int *)(plVar5 + 3) = (int)lVar7;
          *(undefined4 *)(local_8 + 6) = 0;
          local_8[4] = 0;
          *(undefined4 *)(local_8 + 5) = 0;
          *(undefined4 *)((long)local_8 + 0x2c) = 0;
          local_8[4] = plVar5[4];
          plVar5[4] = 0;
          lVar7 = local_8[5];
          *(int *)(local_8 + 5) = (int)plVar5[5];
          *(int *)(plVar5 + 5) = (int)lVar7;
          uVar3 = *(undefined4 *)((long)local_8 + 0x2c);
          *(undefined4 *)((long)local_8 + 0x2c) = *(undefined4 *)((long)plVar5 + 0x2c);
          *(undefined4 *)((long)plVar5 + 0x2c) = uVar3;
          lVar7 = local_8[6];
          *(int *)(local_8 + 6) = (int)plVar5[6];
          *(int *)(plVar5 + 6) = (int)lVar7;
          local_8[7] = (long)(local_8 + 9);
          *(undefined4 *)(local_8 + 8) = 0;
          *(undefined4 *)((long)local_8 + 0x44) = 8;
          if ((int)plVar5[8] == 0) {
            local_8[0x21] = (long)(local_8 + 0x23);
            *(undefined4 *)(local_8 + 0x22) = 0;
            *(undefined4 *)((long)local_8 + 0x114) = 8;
            iVar4 = (int)plVar6[1];
          }
          else {
            FUN_00d63e10(local_8 + 7,plVar5 + 7);
            plVar8[0x21] = (long)(plVar8 + 0x23);
            *(undefined4 *)(plVar8 + 0x22) = 0;
            *(undefined4 *)((long)plVar8 + 0x114) = 8;
            iVar4 = (int)plVar6[1];
          }
          if (iVar4 != 0) {
            FUN_00d63f54(plVar8 + 0x21,plVar6);
          }
        }
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        if ((char)plVar5[0x33] != '\0') {
          FUN_00d62f3c(plVar5 + 1);
        }
      }
      plVar6 = plVar6 + 0x34;
    }
    operator_delete(plVar11);
  }
  return;
}

