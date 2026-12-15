// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ffc568
// address: 0xffc568
// body: available
// range: 0xffc568-0xffc78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ffc568(long *param_1,long param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long local_a0;
  long local_98;
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  if ((int)param_1[1] != 0) {
    return 0;
  }
  if (param_4 != (long *)0x0) {
    local_90 = local_80;
    local_88 = 0;
    local_84 = 8;
    uVar8 = (int)*(undefined8 *)(*param_1 + 8) + 1;
    if (uVar8 != 0) {
      uVar10 = (ulong)uVar8;
      if (uVar8 < 9) {
        lVar6 = uVar10 << 4;
        lVar7 = 0;
        local_88 = uVar8;
      }
      else {
        FUN_00ffe354(&local_90,local_90,uVar10,0x10);
        lVar6 = uVar10 << 4;
        lVar7 = (ulong)local_88 << 4;
        local_88 = uVar8;
      }
      goto LAB_00ffc620;
    }
  }
  local_84 = 8;
  lVar6 = 0x10;
  local_88 = 1;
  lVar7 = 0;
  local_90 = local_80;
  uVar10 = 0;
  uVar8 = 0;
LAB_00ffc620:
  for (puVar1 = (undefined8 *)((long)local_90 + lVar7);
      puVar1 != (undefined8 *)((long)local_90 + lVar6); puVar1 = puVar1 + 2) {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  *local_90 = 0;
  local_90[1] = param_3;
  iVar4 = FUN_01029048(*param_1,param_2,uVar10,local_90,4);
  if (iVar4 == 1) {
    uVar9 = 0;
  }
  else if (iVar4 == 0) {
    if ((param_4 != (long *)0x0) && (*(undefined4 *)(param_4 + 1) = 0, uVar8 != 0)) {
      lVar6 = 0;
      uVar5 = 0;
      do {
        local_98 = *(long *)((long)local_90 + lVar6);
        local_a0 = param_2 + local_98;
        if (local_98 == -1) {
          uVar3 = *(uint *)((long)param_4 + 0xc);
          local_a0 = 0;
          local_98 = 0;
        }
        else {
          uVar3 = *(uint *)((long)param_4 + 0xc);
          local_98 = *(long *)((long)local_90 + lVar6 + 8) - local_98;
        }
        if (uVar3 <= uVar5) {
          FUN_00ffe354(param_4,param_4 + 2,0,0x10);
          uVar5 = *(uint *)(param_4 + 1);
        }
        plVar2 = (long *)(*param_4 + (ulong)uVar5 * 0x10);
        lVar6 = lVar6 + 0x10;
        *plVar2 = local_a0;
        plVar2[1] = local_98;
        uVar5 = (int)param_4[1] + 1;
        *(uint *)(param_4 + 1) = uVar5;
      } while (lVar6 != ((ulong)(uVar8 - 1) + 1) * 0x10);
    }
    uVar9 = 1;
  }
  else {
    *(int *)(param_1 + 1) = iVar4;
    uVar9 = 0;
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return uVar9;
}

