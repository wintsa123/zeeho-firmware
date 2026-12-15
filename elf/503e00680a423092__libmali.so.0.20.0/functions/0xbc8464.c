// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00bc8054。
// rea decompile_all
// name: FUN_00bc8464
// address: 0xbc8464
// body: available
// range: 0xbc8464-0xbc86c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc8464(long param_1,undefined8 param_2,long *param_3,long *param_4,long *param_5)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  char cVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong local_30;
  ulong local_28;
  undefined4 local_20;
  ulong local_18;
  ulong local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if ((int)param_3[1] != 0) {
    lVar10 = 0;
    lVar11 = ((ulong)((int)param_3[1] - 1) + 1) * 0x18;
    do {
      while( true ) {
        lVar2 = *param_3 + lVar10;
        local_30 = *(ulong *)(*param_3 + lVar10);
        uVar5 = *(undefined8 *)(lVar2 + 8);
        if (*(int *)(param_1 + 0x30) == 0) break;
        uVar6 = *(int *)(param_1 + 0x30) - 1;
        uVar9 = (ulong)(((uint)(local_30 >> 4) & 0xfffffff ^ (uint)local_30 >> 9) & uVar6);
        uVar8 = *(ulong *)(*(long *)(param_1 + 0x20) + uVar9 * 8);
        if (local_30 != uVar8) {
          if (uVar8 != 0xfffffffffffffff8) {
            iVar7 = 1;
            do {
              uVar1 = (int)uVar9 + iVar7;
              iVar7 = iVar7 + 1;
              uVar9 = (ulong)(uVar1 & uVar6);
              uVar8 = *(ulong *)(*(long *)(param_1 + 0x20) + uVar9 * 8);
              if (local_30 == uVar8) goto LAB_00bc84e4;
            } while (uVar8 != 0xfffffffffffffff8);
          }
          break;
        }
LAB_00bc84e4:
        uVar6 = *(uint *)(param_4 + 1);
        local_10 = 6;
        local_8 = 0;
        local_18 = local_30;
        if (*(uint *)((long)param_4 + 0xc) <= uVar6) {
          FUN_00ffe354(param_4,param_4 + 2,0,0x18);
          uVar6 = *(uint *)(param_4 + 1);
        }
        puVar3 = (ulong *)(*param_4 + (ulong)uVar6 * 0x18);
        puVar3[2] = CONCAT44(uStack_4,local_8);
        *puVar3 = local_18;
        puVar3[1] = local_10;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
LAB_00bc8530:
        lVar10 = lVar10 + 0x18;
        if (lVar10 == lVar11) {
          return;
        }
      }
      if (((uint)uVar5 & 7) - 1 < 2) {
        local_28 = 0;
        cVar4 = FUN_00bc8054(param_1,param_2,uVar5,*(undefined8 *)(lVar2 + 0x10),&local_28);
        if (cVar4 == '\0') {
          FUN_00bbdcf8(param_5,&local_30);
        }
        else {
          uVar6 = *(uint *)(param_4 + 1);
          local_18 = local_30;
          local_10 = local_28;
          local_8 = local_20;
          if (*(uint *)((long)param_4 + 0xc) <= uVar6) {
            FUN_00ffe354(param_4,param_4 + 2,0,0x18);
            uVar6 = *(uint *)(param_4 + 1);
          }
          puVar3 = (ulong *)(*param_4 + (ulong)uVar6 * 0x18);
          puVar3[2] = CONCAT44(uStack_4,local_8);
          *puVar3 = local_18;
          puVar3[1] = local_10;
          *(int *)(param_4 + 1) = (int)param_4[1] + 1;
        }
        goto LAB_00bc8530;
      }
      uVar6 = *(uint *)(param_5 + 1);
      if (*(uint *)((long)param_5 + 0xc) <= uVar6) {
        FUN_00ffe354(param_5,param_5 + 2,0,8);
        uVar6 = *(uint *)(param_5 + 1);
      }
      lVar10 = lVar10 + 0x18;
      *(ulong *)(*param_5 + (ulong)uVar6 * 8) = local_30;
      *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    } while (lVar10 != lVar11);
  }
  return;
}

