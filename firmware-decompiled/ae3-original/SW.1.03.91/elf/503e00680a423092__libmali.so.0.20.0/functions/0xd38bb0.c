// 功能：功能未能确认；检查 local_398 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d38bb0
// address: 0xd38bb0
// body: available
// range: 0xd38bb0-0xd38e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d38c04) */

undefined8 FUN_00d38bb0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long ****pppplVar7;
  long lVar8;
  long ****pppplVar9;
  long lVar10;
  uint uVar11;
  long local_440;
  char local_438;
  undefined8 local_430;
  undefined1 *local_428;
  uint local_420;
  undefined4 local_41c;
  undefined1 auStack_418 [128];
  uint local_398;
  undefined4 local_394;
  long ****local_390;
  uint local_388;
  long ***local_90;
  undefined4 local_88;
  undefined4 local_84;
  long **applStack_80 [16];
  
  local_398 = (uint)((byte)local_398 | 1);
  local_428 = auStack_418;
  local_398 = local_398 & 1;
  local_420 = 0;
  local_41c = 0x10;
  local_394 = 0;
  for (pppplVar9 = (long ****)&local_390; &local_90 != pppplVar9; pppplVar9 = pppplVar9 + 3) {
    if (pppplVar9 != (long ****)0x0) {
      *pppplVar9 = (long ***)0xfffffffffffffffc;
    }
  }
  local_90 = applStack_80;
  local_88 = 0;
  local_84 = 0x10;
  local_430 = param_1;
  if ((*(byte *)(param_2 + 1) & 0x7f) == 0) {
    uVar3 = FUN_00d36600(&local_430);
  }
  else {
    uVar3 = FUN_00d364d4(&local_430);
  }
  while (local_420 != 0) {
    while( true ) {
      uVar4 = (ulong)local_420;
      local_420 = local_420 - 1;
      lVar10 = *(long *)(local_428 + uVar4 * 8 + -8);
      uVar1 = *(uint *)(lVar10 + 8);
      if (uVar1 == 0) break;
      lVar8 = 0;
      uVar11 = 0;
      uVar2 = uVar1;
      while( true ) {
        lVar6 = *(long *)(lVar10 + lVar8 + (ulong)uVar2 * -8);
        if (lVar6 == 0) {
          lVar5 = 0;
        }
        else {
          FUN_00d3a3b4(&local_440,local_430,lVar6);
          if (local_438 == '\0') {
            if ((*(byte *)(lVar6 + 1) & 0x7f) == 1) {
              lVar5 = FUN_00d364d4(&local_430,lVar6);
            }
            else {
              lVar5 = FUN_00d36600();
            }
          }
          else {
            lVar5 = local_440;
          }
        }
        if (lVar6 != lVar5) {
          FUN_00efadfc(lVar10,uVar11,lVar5);
        }
        uVar11 = uVar11 + 1;
        lVar8 = lVar8 + 8;
        if (uVar11 == uVar1) break;
        uVar2 = *(uint *)(lVar10 + 8);
      }
      if (local_420 == 0) goto LAB_00d38d24;
    }
  }
LAB_00d38d24:
  if (local_90 != applStack_80) {
    free(local_90);
  }
  if ((local_398 & 1) == 0) {
    if (local_388 == 0) goto LAB_00d38d48;
    pppplVar9 = local_390 + (ulong)local_388 * 3;
    pppplVar7 = local_390;
    if (pppplVar9 != local_390) goto LAB_00d38d70;
  }
  else {
    pppplVar9 = &local_90;
    pppplVar7 = (long ****)&local_390;
LAB_00d38d70:
    do {
      if (((*pppplVar7 != (long ***)0xfffffffffffffffc) &&
          (*pppplVar7 != (long ***)0xfffffffffffffff8)) && (pppplVar7[2] != (long ***)0x0)) {
        FUN_00efadbc(pppplVar7[2]);
      }
      pppplVar7 = pppplVar7 + 3;
    } while (pppplVar9 != pppplVar7);
    if ((local_398 & 1) != 0) goto LAB_00d38da8;
LAB_00d38d48:
    pppplVar9 = local_390;
  }
  operator_delete(pppplVar9);
LAB_00d38da8:
  if (local_428 != auStack_418) {
    free(local_428);
  }
  return uVar3;
}

