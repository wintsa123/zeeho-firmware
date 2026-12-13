// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ff1fa0
// address: 0xff1fa0
// body: available
// range: 0xff1fa0-0xff214b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff1fa0(long *param_1,uint param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  uVar6 = *(uint *)(param_1 + 1);
  lVar7 = *param_1;
  if (uVar6 == 0) {
    uVar4 = *(uint *)(lVar7 + 0xc);
    lVar9 = 0x10;
    lVar8 = 0;
    uVar10 = 1;
    goto LAB_00ff1fd0;
  }
  uVar4 = *(uint *)(lVar7 + 0xc);
  if (uVar4 < *(uint *)(lVar7 + 8)) {
    lVar8 = (ulong)(param_2 - 1) * 0x10;
    uVar4 = *(uint *)(lVar7 + lVar8 + 0xc);
    uVar2 = (ulong)(param_2 - 1);
    if (uVar4 == 0) {
      do {
        uVar10 = uVar2;
        uVar2 = (ulong)((int)uVar10 - 1);
        lVar8 = uVar2 * 0x10;
        uVar4 = *(uint *)(lVar7 + lVar8 + 0xc);
      } while (uVar4 == 0);
      lVar9 = uVar10 << 4;
      lVar7 = lVar7 + lVar8;
    }
    else {
      lVar9 = uVar10 << 4;
      lVar7 = lVar7 + lVar8;
    }
    goto LAB_00ff1fd0;
  }
  if (uVar6 - 1 < param_2) {
    uVar4 = param_2 + 1;
    uVar2 = (ulong)uVar4;
    uVar10 = (ulong)uVar6;
    if (uVar2 < uVar10) {
LAB_00ff20c0:
      *(uint *)(param_1 + 1) = uVar4;
    }
    else if (uVar2 != uVar10) {
      if (*(uint *)((long)param_1 + 0xc) < uVar2) {
        FUN_00ffe354(param_1,param_1 + 2,uVar2);
        lVar7 = *param_1;
        uVar10 = (ulong)*(uint *)(param_1 + 1);
      }
      puVar3 = (undefined8 *)(lVar7 + uVar10 * 0x10);
      puVar1 = (undefined8 *)(lVar7 + uVar2 * 0x10);
      if (puVar3 == puVar1) goto LAB_00ff20c0;
      do {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = 0;
          *(undefined4 *)(puVar3 + 1) = 0;
          *(undefined4 *)((long)puVar3 + 0xc) = 0;
        }
        puVar3 = puVar3 + 2;
      } while (puVar1 != puVar3);
      lVar7 = *param_1;
      *(uint *)(param_1 + 1) = uVar4;
    }
    uVar4 = *(uint *)(lVar7 + 0xc);
  }
  lVar9 = 0x10;
  lVar8 = 0;
  uVar10 = 1;
LAB_00ff1fd0:
  *(uint *)(lVar7 + 0xc) = uVar4 - 1;
  lVar7 = *param_1;
  uVar2 = *(ulong *)(*(long *)(lVar7 + lVar8) + (ulong)*(uint *)(lVar7 + lVar8 + 0xc) * 8);
  if (param_2 != (uint)uVar10) {
    do {
      lVar9 = uVar10 * 0x10;
      lVar8 = lVar7 + lVar9;
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar6;
      iVar5 = (int)(uVar2 & 0x3f);
      *(ulong *)(lVar7 + lVar9) = uVar2 & 0xffffffffffffffc0;
      *(int *)(lVar8 + 8) = iVar5 + 1;
      *(int *)(lVar8 + 0xc) = iVar5;
      uVar2 = *(ulong *)((uVar2 & 0xffffffffffffffc0) + (uVar2 & 0x3f) * 8);
      lVar7 = *param_1;
    } while (uVar6 != param_2);
    lVar9 = uVar10 << 4;
  }
  uVar6 = (uint)uVar2 & 0x3f;
  *(ulong *)(lVar7 + lVar9) = uVar2 & 0xffffffffffffffc0;
  *(uint *)(lVar7 + lVar9 + 0xc) = uVar6;
  *(uint *)(lVar7 + lVar9 + 8) = uVar6 + 1;
  return;
}

