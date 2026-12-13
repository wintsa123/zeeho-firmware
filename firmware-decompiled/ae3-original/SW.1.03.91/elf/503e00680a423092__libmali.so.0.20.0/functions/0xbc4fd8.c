// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bc4fd8
// address: 0xbc4fd8
// body: available
// range: 0xbc4fd8-0xbc518f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc4fd8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  int iVar10;
  void *pvVar11;
  ulong local_28;
  ulong *local_20;
  void *local_18;
  void *local_10;
  undefined8 local_8;
  
  lVar1 = param_1 + 0x280;
  FUN_00bbde88(lVar1);
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = 0;
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(param_2 + 0x50) + -0x18;
  }
  FUN_00788ed4(&local_18,lVar4);
  pvVar3 = local_18;
  if (local_10 != local_18) {
    iVar10 = 1;
    pvVar11 = local_10;
    do {
      local_28 = *(ulong *)((long)pvVar11 + -8);
      uVar2 = *(uint *)(param_1 + 0x290);
      lVar4 = *(long *)(param_1 + 0x280);
      if (uVar2 == 0) {
LAB_00bc5088:
        uVar2 = uVar2 * 2;
LAB_00bc508c:
        FUN_00bc3e00(lVar1,uVar2);
        FUN_00bbfdb0(lVar1,&local_28,&local_20);
        iVar7 = *(int *)(param_1 + 0x288) + 1;
        puVar9 = local_20;
LAB_00bc5118:
        *(int *)(param_1 + 0x288) = iVar7;
        if (*puVar9 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + -1;
        }
        *puVar9 = local_28;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar6 = puVar9;
      }
      else {
        uVar5 = (ulong)(((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar2 - 1);
        puVar9 = (ulong *)(lVar4 + uVar5 * 0x10);
        uVar8 = *(ulong *)(lVar4 + uVar5 * 0x10);
        puVar6 = puVar9;
        if (local_28 != uVar8) {
          if (uVar8 != 0xfffffffffffffff8) {
            iVar7 = 1;
            puVar9 = (ulong *)0x0;
            do {
              uVar5 = (ulong)((int)uVar5 + iVar7 & uVar2 - 1);
              if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar9 = puVar6;
              }
              iVar7 = iVar7 + 1;
              puVar6 = (ulong *)(lVar4 + uVar5 * 0x10);
              uVar8 = *(ulong *)(lVar4 + uVar5 * 0x10);
              if (local_28 == uVar8) goto LAB_00bc5060;
            } while (uVar8 != 0xfffffffffffffff8);
            if (puVar9 == (ulong *)0x0) {
              puVar9 = puVar6;
            }
          }
          iVar7 = *(int *)(param_1 + 0x288) + 1;
          if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_00bc5088;
          if ((uVar2 - *(int *)(param_1 + 0x28c)) - iVar7 <= uVar2 >> 3) goto LAB_00bc508c;
          goto LAB_00bc5118;
        }
      }
LAB_00bc5060:
      pvVar11 = (void *)((long)pvVar11 + -8);
      *(int *)(puVar6 + 1) = iVar10;
      iVar10 = iVar10 + 1;
    } while (pvVar3 != pvVar11);
  }
  *(undefined1 *)(param_1 + 0x298) = 0;
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  return;
}

