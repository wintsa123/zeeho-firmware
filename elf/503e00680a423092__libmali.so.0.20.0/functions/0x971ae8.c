// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00971ae8
// address: 0x971ae8
// body: available
// range: 0x971ae8-0x971d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00971c28) */

long FUN_00971ae8(long *param_1,ulong *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong local_138;
  undefined4 local_130;
  undefined1 *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [128];
  ulong *local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_130 = 0;
  local_138 = *param_2;
  uVar3 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar3 == 0) {
LAB_00971c94:
    uVar3 = uVar3 * 2;
LAB_00971c98:
    FUN_0097194c(param_1,uVar3);
    FUN_0096d9cc(param_1,&local_138,&local_98);
    iVar1 = (int)param_1[1] + 1;
    puVar7 = local_98;
  }
  else {
    uVar2 = (ulong)(((uint)(local_138 >> 4) & 0xfffffff ^ (uint)local_138 >> 9) & uVar3 - 1);
    puVar7 = (ulong *)(lVar5 + uVar2 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar2 * 0x10);
    puVar4 = puVar7;
    if (local_138 == uVar6) {
LAB_00971b38:
      uVar3 = (uint)puVar4[1];
      goto LAB_00971b3c;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar1 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar1 & uVar3 - 1);
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar4;
        }
        iVar1 = iVar1 + 1;
        puVar4 = (ulong *)(lVar5 + uVar2 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar2 * 0x10);
        if (local_138 == uVar6) goto LAB_00971b38;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 == (ulong *)0x0) {
        puVar7 = puVar4;
      }
    }
    iVar1 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar1 * 4)) goto LAB_00971c94;
    if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar1 <= uVar3 >> 3) goto LAB_00971c98;
  }
  *(int *)(param_1 + 1) = iVar1;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar7 = local_138;
  local_128 = auStack_118;
  *(undefined4 *)(puVar7 + 1) = local_130;
  local_90 = auStack_80;
  local_120 = 0;
  puVar4 = (ulong *)param_1[4];
  local_98 = (ulong *)*param_2;
  local_11c = 8;
  local_88 = 0;
  local_84 = 8;
  if (puVar4 == (ulong *)param_1[5]) {
    FUN_0096d57c(param_1 + 3,&local_98);
  }
  else {
    lVar5 = 0;
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = (ulong)local_98;
      puVar4[1] = (ulong)(puVar4 + 3);
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined4 *)((long)puVar4 + 0x14) = 8;
      lVar5 = param_1[4];
    }
    local_84 = 8;
    local_88 = 0;
    local_11c = 8;
    local_120 = 0;
    param_1[4] = lVar5 + 0x98;
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  uVar3 = (int)(param_1[4] - param_1[3] >> 3) * 0x286bca1b - 1;
  *(uint *)(puVar7 + 1) = uVar3;
LAB_00971b3c:
  return param_1[3] + (ulong)uVar3 * 0x98 + 8;
}

