// 功能：功能未能确认；函数体调用了 FUN_00f7ffc8、FUN_00971600。
// rea decompile_all
// name: FUN_0097179c
// address: 0x97179c
// body: available
// range: 0x97179c-0x97194b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097179c(long param_1,ulong *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *local_18;
  ulong local_10;
  ulong *local_8;
  
  uVar3 = *param_2 & 0xfffffffffffffff8;
  local_8 = param_2;
  if (uVar3 == 0) {
    if ((*(byte *)((long)param_2 + 9) & 0xc) == 8) {
      *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
      uVar3 = FUN_00f7ffc8(param_2[3]);
      *param_2 = uVar3 | *param_2 & 7;
      goto LAB_009717b8;
    }
LAB_00971814:
    uVar4 = *(uint *)(param_1 + 0xea8);
    local_10 = 0;
    lVar1 = *(long *)(param_1 + 0xe98);
    if (uVar4 == 0) goto LAB_0097182c;
LAB_009717d4:
    uVar3 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar4 - 1);
    puVar5 = (ulong *)(lVar1 + uVar3 * 0x10);
    uVar6 = *(ulong *)(lVar1 + uVar3 * 0x10);
    if (local_10 == uVar6) {
      return;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar2 = 1;
      puVar7 = (ulong *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar2 & uVar4 - 1);
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar5;
        }
        iVar2 = iVar2 + 1;
        puVar5 = (ulong *)(lVar1 + uVar3 * 0x10);
        uVar6 = *(ulong *)(lVar1 + uVar3 * 0x10);
        if (local_10 == uVar6) {
          return;
        }
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        puVar5 = puVar7;
      }
    }
    iVar2 = *(int *)(param_1 + 0xea0) + 1;
    if (uVar4 * 3 <= (uint)(iVar2 * 4)) goto LAB_0097182c;
    if (uVar4 >> 3 < (uVar4 - *(int *)(param_1 + 0xea4)) - iVar2) goto LAB_00971894;
  }
  else {
LAB_009717b8:
    if (uVar3 == 0) goto LAB_00971814;
    local_10 = *(ulong *)(uVar3 + 0x18);
    uVar4 = *(uint *)(param_1 + 0xea8);
    lVar1 = *(long *)(param_1 + 0xe98);
    if (uVar4 != 0) goto LAB_009717d4;
LAB_0097182c:
    uVar4 = uVar4 * 2;
  }
  FUN_00971600(param_1 + 0xe98,uVar4);
  FUN_0096d070(param_1 + 0xe98,&local_10,&local_18);
  iVar2 = *(int *)(param_1 + 0xea0) + 1;
  puVar5 = local_18;
LAB_00971894:
  *(int *)(param_1 + 0xea0) = iVar2;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xea4) = *(int *)(param_1 + 0xea4) + -1;
  }
  *puVar5 = local_10;
  puVar5[1] = (ulong)local_8;
  return;
}

