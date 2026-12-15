// 功能：功能未能确认；函数体调用了 FUN_00cb76f0。
// rea decompile_all
// name: FUN_00cbd670
// address: 0xcbd670
// body: available
// range: 0xcbd670-0xcbd90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cbd670(long *param_1,long *param_2,ulong param_3,ulong param_4,ulong param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  if (*(char *)(*param_1 + 8) == '\x02') {
    uVar5 = (uint)param_4;
    uVar2 = uVar5 + 3;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    lVar8 = *param_2;
    uVar2 = (int)(uint)*(byte *)(lVar8 + ((int)uVar2 >> 2)) >> (uVar5 & 3) * 2 & 3;
    if (uVar2 != 0) {
      if (uVar2 == 3) {
        uVar3 = -(param_4 >> 0x1f & 1) & 0xfffffff000000000 | (param_4 & 0xffffffff) << 4;
        uVar4 = *(undefined8 *)((long)&DAT_013f6728 + uVar3);
        uVar7 = *(undefined8 *)((long)&DAT_013f6730 + uVar3);
        goto LAB_00cbd72c;
      }
      uVar2 = *(uint *)(lVar8 + 0x80);
      uVar3 = (ulong)uVar2;
      lVar8 = *(long *)(lVar8 + 0x70);
      if (uVar2 != 0) {
        uVar6 = (ulong)(uVar5 * 0x25 & uVar2 - 1);
        lVar9 = lVar8 + uVar6 * 0x10;
        uVar1 = *(uint *)(lVar8 + uVar6 * 0x10);
        if (uVar5 == uVar1) goto LAB_00cbd7a8;
        if (uVar1 != 0xffffffff) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar6 + iVar10;
            iVar10 = iVar10 + 1;
            uVar6 = (ulong)(uVar1 & uVar2 - 1);
            lVar9 = lVar8 + uVar6 * 0x10;
            uVar1 = *(uint *)(lVar8 + uVar6 * 0x10);
            if (uVar5 == uVar1) goto LAB_00cbd7a8;
          } while (uVar1 != 0xffffffff);
        }
      }
      goto LAB_00cbd838;
    }
  }
  else if (*(char *)(*param_1 + 8) == '\x03') {
    uVar5 = (uint)param_3;
    uVar2 = uVar5 + 3;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    lVar8 = *param_2;
    uVar2 = (int)(uint)*(byte *)(lVar8 + ((int)uVar2 >> 2)) >> (uVar5 & 3) * 2 & 3;
    if (uVar2 != 0) {
      if (uVar2 == 3) {
        uVar3 = -(param_3 >> 0x1f & 1) & 0xfffffff000000000 | (param_3 & 0xffffffff) << 4;
        uVar4 = *(undefined8 *)((long)&DAT_013f6728 + uVar3);
        uVar7 = *(undefined8 *)((long)&DAT_013f6730 + uVar3);
        goto LAB_00cbd72c;
      }
      uVar2 = *(uint *)(lVar8 + 0x80);
      uVar3 = (ulong)uVar2;
      lVar8 = *(long *)(lVar8 + 0x70);
      if (uVar2 != 0) {
        uVar6 = (ulong)(uVar5 * 0x25 & uVar2 - 1);
        lVar9 = lVar8 + uVar6 * 0x10;
        uVar1 = *(uint *)(lVar8 + uVar6 * 0x10);
        if (uVar5 == uVar1) goto LAB_00cbd7a8;
        if (uVar1 != 0xffffffff) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar6 + iVar10;
            iVar10 = iVar10 + 1;
            uVar6 = (ulong)(uVar1 & uVar2 - 1);
            lVar9 = lVar8 + uVar6 * 0x10;
            uVar1 = *(uint *)(lVar8 + uVar6 * 0x10);
            if (uVar5 == uVar1) goto LAB_00cbd7a8;
          } while (uVar1 != 0xffffffff);
        }
      }
      goto LAB_00cbd838;
    }
  }
  else {
    uVar5 = (uint)param_5;
    uVar2 = uVar5 + 3;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    lVar8 = *param_2;
    uVar2 = (int)(uint)*(byte *)(lVar8 + ((int)uVar2 >> 2)) >> (uVar5 & 3) * 2 & 3;
    if (uVar2 != 0) {
      if (uVar2 == 3) {
        uVar3 = -(param_5 >> 0x1f & 1) & 0xfffffff000000000 | (param_5 & 0xffffffff) << 4;
        uVar4 = *(undefined8 *)((long)&DAT_013f6728 + uVar3);
        uVar7 = *(undefined8 *)((long)&DAT_013f6730 + uVar3);
        goto LAB_00cbd72c;
      }
      uVar2 = *(uint *)(lVar8 + 0x80);
      uVar3 = (ulong)uVar2;
      lVar8 = *(long *)(lVar8 + 0x70);
      if (uVar2 != 0) {
        uVar6 = (ulong)(uVar5 * 0x25 & uVar2 - 1);
        lVar9 = uVar6 * 0x10;
        if (uVar5 == *(uint *)(lVar8 + lVar9)) {
LAB_00cbd6f0:
          lVar9 = lVar8 + lVar9;
          goto LAB_00cbd7a8;
        }
        if (*(uint *)(lVar8 + lVar9) != 0xffffffff) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar6 + iVar10;
            iVar10 = iVar10 + 1;
            uVar6 = (ulong)(uVar1 & uVar2 - 1);
            lVar9 = uVar6 * 0x10;
            if (uVar5 == *(uint *)(lVar8 + lVar9)) goto LAB_00cbd6f0;
          } while (*(uint *)(lVar8 + lVar9) != 0xffffffff);
        }
      }
LAB_00cbd838:
      lVar9 = lVar8 + uVar3 * 0x10;
LAB_00cbd7a8:
      FUN_00cb76f0(param_1,*(long *)(lVar9 + 8),*(undefined8 *)(*(long *)(lVar9 + 8) + -0x18),
                   param_6,param_7);
      return;
    }
  }
  uVar7 = 0;
  uVar4 = 0;
LAB_00cbd72c:
  FUN_00cb76f0(param_1,uVar4,uVar7,param_6,param_7);
  return;
}

