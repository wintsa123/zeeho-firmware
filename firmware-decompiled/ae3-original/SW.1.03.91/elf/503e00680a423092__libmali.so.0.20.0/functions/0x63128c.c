// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_0063128c
// address: 0x63128c
// body: available
// range: 0x63128c-0x63155f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006314e0) */
/* WARNING: Removing unreachable block (ram,0x006314d4) */
/* WARNING: Removing unreachable block (ram,0x00631504) */
/* WARNING: Removing unreachable block (ram,0x00631510) */
/* WARNING: Removing unreachable block (ram,0x00631528) */

undefined8 * FUN_0063128c(undefined8 *param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ushort *local_18;
  ushort local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  int local_8;
  
  uVar7 = (ulong)param_2;
  puVar5 = (ulong *)param_1[3];
  lVar6 = param_1[2];
  if ((puVar5 == (ulong *)0x0) || (puVar5 == (ulong *)(lVar6 + 0x18U))) {
    uVar8 = *(undefined8 *)(lVar6 + 0x38);
    puVar5 = (ulong *)FUN_00a510d4(uVar8,*(long *)(param_1[5] + 8) + uVar7 * 0x40,param_1 + 4,0);
    FUN_00a240d8(lVar6 + 0x10,puVar5);
    uVar4 = *(ulong *)(lVar6 + 0x18) & 0xfffffffffffffff8;
    puVar5[1] = lVar6 + 0x18U;
    *puVar5 = *puVar5 & 7 | uVar4;
    *(ulong **)(uVar4 + 8) = puVar5;
    *(ulong *)(lVar6 + 0x18) = (ulong)puVar5 | *(ulong *)(lVar6 + 0x18) & 7;
    *param_1 = uVar8;
    param_1[1] = puVar5;
  }
  else {
    lVar1 = *(long *)(param_1[5] + 8) + uVar7 * 0x40;
    if ((*(ushort *)((long)puVar5 + 0x36) >> 2 & 1) == 0) {
      uVar8 = *(undefined8 *)(lVar6 + 0x38);
      puVar3 = (ulong *)FUN_00a510d4(uVar8,lVar1,param_1 + 4,0);
      FUN_00a240d8(lVar6 + 0x10,puVar3);
      uVar4 = *puVar5;
      puVar3[1] = (ulong)puVar5;
      *puVar3 = *puVar3 & 7 | uVar4 & 0xfffffffffffffff8;
      *(ulong **)((uVar4 & 0xfffffffffffffff8) + 8) = puVar3;
      *puVar5 = (ulong)puVar3 | *puVar5 & 7;
    }
    else {
      uVar8 = *(undefined8 *)(lVar6 + 0x38);
      puVar3 = (ulong *)FUN_00a510d4(uVar8,lVar1,param_1 + 4,0);
      FUN_00a251c8(lVar6,puVar5,puVar3);
    }
    *param_1 = uVar8;
    param_1[1] = puVar3;
  }
  *(uint *)(param_1 + 0xc) = param_2;
  FUN_006d1eec(&local_18,uVar7);
  local_10 = 0;
  param_1[6] = local_18;
  local_c = 1;
  local_8 = 3;
  if ((local_18[1] != 0) && (bVar2 = (byte)local_18[2], local_18[1] != (ushort)bVar2)) {
    local_10 = (ushort)bVar2;
    if (0x671 < *local_18 - 0x141) {
      local_10 = (ushort)bVar2;
      FUN_006d21d8(&local_18);
      goto LAB_00631404;
    }
    if ((int)(uint)local_10 < (int)(local_18[1] - 1)) goto LAB_00631404;
    FUN_005bcd74(&local_c);
    if (local_8 == 0xf) {
      local_10 = local_18[1] - 1;
      if (0x671 < *local_18 - 0x141) {
        FUN_006d1fac(&local_18);
      }
      goto LAB_00631404;
    }
  }
  local_c = 7;
  local_8 = 0x10;
LAB_00631404:
  *(int *)(param_1 + 0xb) = local_8;
  param_1[9] = local_18;
  param_1[10] = CONCAT44(local_c,CONCAT22(uStack_e,local_10));
  *(undefined1 *)((long)param_1 + 100) = 0;
  return param_1;
}

