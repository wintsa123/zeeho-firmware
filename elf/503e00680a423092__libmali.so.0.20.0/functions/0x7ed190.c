// 功能：功能未能确认；函数体调用了 FUN_007ec8a4、FUN_007df020。
// rea decompile_all
// name: FUN_007ed190
// address: 0x7ed190
// body: available
// range: 0x7ed190-0x7ed38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ed190(long param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong unaff_x24;
  long *local_38;
  long *local_30;
  undefined **local_28;
  undefined8 local_20;
  long local_18;
  long **local_10;
  long **local_8;
  
  uVar2 = *(ushort *)(param_2 + 0x3a);
  if (uVar2 == 1) {
    FUN_007ec8a4(param_1,param_2,0,*param_3,param_3[1]);
    return;
  }
  uVar8 = 0;
  puVar10 = param_3;
  if (uVar2 != 0) {
    do {
      unaff_x24 = unaff_x24 & 0xffffffff00000000 | uVar8;
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      FUN_007df020(param_1,param_2,unaff_x24,*puVar10,puVar10[1]);
      puVar10 = puVar10 + 2;
    } while (uVar1 != uVar2);
  }
  local_38 = *(long **)(param_2 + 0x30);
  local_20 = *(undefined8 *)(param_1 + 0x280);
  local_10 = &local_38;
  local_8 = &local_30;
  local_30 = (long *)0x0;
  *(undefined ****)(param_1 + 0x280) = &local_28;
  local_28 = &PTR_LAB_01384ba0;
  local_18 = param_1;
  if (local_38 != (long *)0x0) {
    do {
      lVar9 = local_38[2];
      FUN_007dad70(param_1,lVar9);
      bVar7 = 0;
      plVar3 = local_38;
      do {
        local_38 = (long *)plVar3[4];
        uVar8 = (ulong)*(uint *)(plVar3 + 1);
        if (*plVar3 != 0) {
          *(long **)plVar3[3] = local_38;
          if (plVar3[4] != 0) {
            *(long *)(plVar3[4] + 0x18) = plVar3[3];
          }
        }
        *plVar3 = param_3[uVar8 * 2];
        *(undefined4 *)(plVar3 + 1) = *(undefined4 *)(param_3 + uVar8 * 2 + 1);
        lVar4 = param_3[uVar8 * 2];
        lVar5 = 0;
        if (lVar4 != 0) {
          lVar5 = *(long *)(lVar4 + 0x30);
          plVar3[4] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x18) = plVar3 + 4;
          }
          plVar3[3] = lVar4 + 0x30;
          *(long **)(lVar4 + 0x30) = plVar3;
          lVar5 = param_3[uVar8 * 2];
        }
        bVar7 = bVar7 | *(byte *)(lVar5 + 0x1a) >> 2 & 1;
      } while ((local_38 != local_30) && (plVar3 = local_38, lVar9 == local_38[2]));
      if (bVar7 != (*(byte *)(param_2 + 0x1a) >> 2 & 1)) {
        FUN_007c8830(param_1,lVar9);
      }
      FUN_007ec740(param_1,lVar9);
    } while (local_38 != local_30);
  }
  if (param_2 == *(long *)(param_1 + 0xa8)) {
    uVar6 = param_3[(ulong)*(uint *)(param_1 + 0xb0) * 2];
    *(undefined4 *)(param_1 + 0xb0) =
         *(undefined4 *)(param_3 + (ulong)*(uint *)(param_1 + 0xb0) * 2 + 1);
    *(undefined8 *)(param_1 + 0xa8) = uVar6;
  }
  *(undefined8 *)(local_18 + 0x280) = local_20;
  return;
}

