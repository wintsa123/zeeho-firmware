// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_007de928
// address: 0x7de928
// body: available
// range: 0x7de928-0x7deb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007de928(long param_1,undefined8 param_2,ulong param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong local_10;
  ulong *local_8;
  
  if (param_3 != 0) {
    *(byte *)(param_3 + 0x1a) = *(byte *)(param_3 + 0x1a) | 1;
  }
  lVar7 = *(long *)(param_1 + 0x270);
  local_10 = param_3;
  if (param_4 == '\0') {
    uVar1 = *(uint *)(lVar7 + 0x70);
    if (*(uint *)(lVar7 + 0x74) <= uVar1) {
      FUN_00ffe354(lVar7 + 0x68,lVar7 + 0x78,0,8);
      uVar1 = *(uint *)(lVar7 + 0x70);
    }
    *(undefined8 *)(*(long *)(lVar7 + 0x68) + (ulong)uVar1 * 8) = param_2;
    *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + 1;
  }
  else {
    uVar1 = *(uint *)(lVar7 + 0x180);
    if (*(uint *)(lVar7 + 0x184) <= uVar1) {
      FUN_00ffe354(lVar7 + 0x178,lVar7 + 0x188,0,8);
      uVar1 = *(uint *)(lVar7 + 0x180);
    }
    *(undefined8 *)(*(long *)(lVar7 + 0x178) + (ulong)uVar1 * 8) = param_2;
    *(int *)(lVar7 + 0x180) = *(int *)(lVar7 + 0x180) + 1;
  }
  if (local_10 == 0) {
    return;
  }
  uVar1 = *(uint *)(lVar7 + 0x2c8);
  lVar4 = *(long *)(lVar7 + 0x2b8);
  if (uVar1 == 0) {
LAB_007dea70:
    uVar1 = uVar1 * 2;
LAB_007dea74:
    FUN_007de1b4(lVar7 + 0x2b8,uVar1);
    FUN_007d5c00(lVar7 + 0x2b8,&local_10,&local_8);
    iVar3 = *(int *)(lVar7 + 0x2c0) + 1;
    puVar8 = local_8;
  }
  else {
    uVar2 = ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar1 - 1;
    puVar8 = (ulong *)(lVar4 + (ulong)uVar2 * 0x28);
    uVar5 = *(ulong *)(lVar4 + (ulong)uVar2 * 0x28);
    if (local_10 == uVar5) {
LAB_007de9bc:
      uVar1 = (uint)puVar8[2];
      if (*(uint *)((long)puVar8 + 0x14) <= uVar1) {
        FUN_00ffe354(puVar8 + 1,puVar8 + 3,0);
        uVar1 = (uint)puVar8[2];
      }
      goto LAB_007de9cc;
    }
    if (uVar5 != 0xfffffffffffffff8) {
      iVar3 = 1;
      puVar6 = (ulong *)0x0;
      do {
        uVar2 = uVar2 + iVar3 & uVar1 - 1;
        if ((puVar6 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff0)) {
          puVar6 = puVar8;
        }
        iVar3 = iVar3 + 1;
        puVar8 = (ulong *)(lVar4 + (ulong)uVar2 * 0x28);
        uVar5 = *(ulong *)(lVar4 + (ulong)uVar2 * 0x28);
        if (local_10 == uVar5) goto LAB_007de9bc;
      } while (uVar5 != 0xfffffffffffffff8);
      if (puVar6 != (ulong *)0x0) {
        puVar8 = puVar6;
      }
    }
    iVar3 = *(int *)(lVar7 + 0x2c0) + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_007dea70;
    if ((uVar1 - *(int *)(lVar7 + 0x2c4)) - iVar3 <= uVar1 >> 3) goto LAB_007dea74;
  }
  *(int *)(lVar7 + 0x2c0) = iVar3;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)(lVar7 + 0x2c4) = *(int *)(lVar7 + 0x2c4) + -1;
  }
  *puVar8 = local_10;
  puVar8[1] = (ulong)(puVar8 + 3);
  uVar1 = 0;
  *(undefined4 *)(puVar8 + 2) = 0;
  *(undefined4 *)((long)puVar8 + 0x14) = 2;
LAB_007de9cc:
  *(undefined8 *)(puVar8[1] + (ulong)uVar1 * 8) = param_2;
  *(int *)(puVar8 + 2) = (int)puVar8[2] + 1;
  return;
}

