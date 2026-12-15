// 功能：功能未能确认；可见对 switchD_00efa60c::caseD_0 的调用。
// rea decompile_all
// name: FUN_00e9c798
// address: 0xe9c798
// body: available
// range: 0xe9c798-0xe9ca53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9c798(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  lVar13 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x38);
  if (lVar13 == 0) {
    return;
  }
  if ((*(byte *)(lVar13 + 1) & 0x7f) != 2) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x198);
  local_90 = local_80;
  uVar7 = 0;
  local_88 = 0;
  local_84 = 0x10;
  lVar8 = *(long *)(param_1 + 0x188);
  uVar12 = (uint)param_2;
  if (uVar3 != 0) {
    uVar5 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ uVar12 >> 9) & uVar3 - 1);
    lVar10 = uVar5 * 0x20;
    if (param_2 == *(ulong *)(lVar8 + lVar10)) {
LAB_00e9c830:
      lVar10 = lVar8 + lVar10;
      if (lVar10 != lVar8 + (ulong)uVar3 * 0x20) {
        puVar11 = *(undefined8 **)(lVar10 + 8);
        uVar7 = (long)((ulong)*(uint *)(lVar10 + 0x10) * 8) >> 3;
        puVar2 = puVar11 + *(uint *)(lVar10 + 0x10);
        if (uVar7 < 0x11) {
          uVar5 = 0;
          lVar8 = 0;
        }
        else {
          FUN_00ffe354(&local_90,local_80,uVar7,8);
          uVar5 = (ulong)local_88;
          lVar8 = uVar5 << 3;
        }
        puVar4 = (undefined8 *)(local_90 + lVar8);
        if (puVar11 != puVar2) {
          do {
            uVar6 = *puVar11;
            puVar11 = puVar11 + 1;
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = uVar6;
            }
            puVar4 = puVar4 + 1;
          } while (puVar2 != puVar11);
          uVar5 = (ulong)local_88;
        }
        local_88 = (uint)(uVar5 + uVar7);
        uVar7 = uVar5 + uVar7 & 0xffffffff;
        goto LAB_00e9c8a0;
      }
    }
    else {
      if (*(ulong *)(lVar8 + lVar10) == 0xfffffffffffffff8) goto LAB_00e9c8a0;
      iVar9 = 1;
      do {
        uVar1 = (int)uVar5 + iVar9;
        iVar9 = iVar9 + 1;
        uVar5 = (ulong)(uVar1 & uVar3 - 1);
        lVar10 = uVar5 * 0x20;
        if (param_2 == *(ulong *)(lVar8 + lVar10)) goto LAB_00e9c830;
      } while (*(ulong *)(lVar8 + lVar10) != 0xfffffffffffffff8);
    }
    uVar7 = 0;
  }
LAB_00e9c8a0:
  uVar3 = *(uint *)(param_1 + 0x1b0);
  lVar8 = *(long *)(param_1 + 0x1a0);
  if (uVar3 != 0) {
    uVar5 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar3 - 1);
    lVar10 = uVar5 * 0x20;
    if (param_2 == *(ulong *)(lVar8 + lVar10)) {
LAB_00e9c8d0:
      lVar10 = lVar8 + lVar10;
      if (lVar10 != lVar8 + (ulong)uVar3 * 0x20) {
        puVar11 = *(undefined8 **)(lVar10 + 8);
        uVar5 = (long)((ulong)*(uint *)(lVar10 + 0x10) * 8) >> 3;
        puVar2 = puVar11 + *(uint *)(lVar10 + 0x10);
        if (local_84 - uVar7 < uVar5) {
          FUN_00ffe354(&local_90,local_80,uVar5 + uVar7,8);
          uVar7 = (ulong)local_88;
        }
        puVar4 = (undefined8 *)(local_90 + uVar7 * 8);
        if (puVar11 != puVar2) {
          do {
            uVar6 = *puVar11;
            puVar11 = puVar11 + 1;
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = uVar6;
            }
            puVar4 = puVar4 + 1;
          } while (puVar2 != puVar11);
          uVar7 = (ulong)local_88;
        }
        local_88 = (uint)(uVar7 + uVar5);
        uVar7 = uVar7 + uVar5 & 0xffffffff;
      }
    }
    else if (*(ulong *)(lVar8 + lVar10) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar12 = (int)uVar5 + iVar9;
        iVar9 = iVar9 + 1;
        uVar5 = (ulong)(uVar12 & uVar3 - 1);
        lVar10 = uVar5 * 0x20;
        if (param_2 == *(ulong *)(lVar8 + lVar10)) goto LAB_00e9c8d0;
      } while (*(ulong *)(lVar8 + lVar10) != 0xfffffffffffffff8);
    }
  }
  uVar6 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),local_90,uVar7,0,1);
  if (((uint)*(ulong *)(lVar13 + 0x10) >> 2 & 1) != 0) {
    switchD_00efa60c::caseD_0(*(ulong *)(lVar13 + 0x10) & 0xfffffffffffffff8,uVar6);
  }
  FUN_00efadbc(lVar13);
  if (local_90 == local_80) {
    return;
  }
  free(local_90);
  return;
}

