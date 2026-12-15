// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009c7890
// address: 0x9c7890
// body: available
// range: 0x9c7890-0x9c7abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009c79d8) */

long FUN_009c7890(long *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong local_438;
  undefined4 local_430;
  undefined1 *local_428;
  undefined4 local_420;
  undefined4 local_41c;
  undefined1 auStack_418 [512];
  ulong *local_218;
  undefined1 *local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  local_430 = 0;
  local_438 = *param_2;
  uVar1 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar1 == 0) {
LAB_009c7a44:
    uVar1 = uVar1 * 2;
LAB_009c7a48:
    FUN_009c5a98(param_1,uVar1);
    FUN_009c0428(param_1,&local_438,&local_218);
    iVar2 = (int)param_1[1] + 1;
    puVar7 = local_218;
  }
  else {
    uVar4 = (ulong)(((uint)(local_438 >> 4) & 0xfffffff ^ (uint)local_438 >> 9) & uVar1 - 1);
    puVar7 = (ulong *)(lVar5 + uVar4 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar4 * 0x10);
    if (local_438 == uVar6) {
LAB_009c78e4:
      uVar1 = (uint)puVar7[1];
      goto LAB_009c78e8;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar2 = 1;
      puVar3 = (ulong *)0x0;
      do {
        uVar4 = (ulong)((int)uVar4 + iVar2 & uVar1 - 1);
        if ((puVar3 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar3 = puVar7;
        }
        iVar2 = iVar2 + 1;
        puVar7 = (ulong *)(lVar5 + uVar4 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar4 * 0x10);
        if (local_438 == uVar6) goto LAB_009c78e4;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar3 != (ulong *)0x0) {
        puVar7 = puVar3;
      }
    }
    iVar2 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar2 * 4)) goto LAB_009c7a44;
    if ((uVar1 - *(int *)((long)param_1 + 0xc)) - iVar2 <= uVar1 >> 3) goto LAB_009c7a48;
  }
  *(int *)(param_1 + 1) = iVar2;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar7 = local_438;
  local_428 = auStack_418;
  *(undefined4 *)(puVar7 + 1) = local_430;
  local_210 = auStack_200;
  local_420 = 0;
  puVar3 = (ulong *)param_1[4];
  local_218 = (ulong *)*param_2;
  local_41c = 0x20;
  local_208 = 0;
  local_204 = 0x20;
  if (puVar3 == (ulong *)param_1[5]) {
    FUN_009c76f4(param_1 + 3,&local_218);
  }
  else {
    lVar5 = 0;
    if (puVar3 != (ulong *)0x0) {
      *puVar3 = (ulong)local_218;
      puVar3[1] = (ulong)(puVar3 + 3);
      *(undefined4 *)(puVar3 + 2) = 0;
      *(undefined4 *)((long)puVar3 + 0x14) = 0x20;
      lVar5 = param_1[4];
    }
    local_204 = 0x20;
    local_208 = 0;
    local_41c = 0x20;
    local_420 = 0;
    param_1[4] = lVar5 + 0x218;
  }
  if (local_210 != auStack_200) {
    free(local_210);
  }
  uVar1 = (int)(param_1[4] - param_1[3] >> 3) * 0x7a44c6b - 1;
  *(uint *)(puVar7 + 1) = uVar1;
LAB_009c78e8:
  return param_1[3] + (ulong)uVar1 * 0x218 + 8;
}

