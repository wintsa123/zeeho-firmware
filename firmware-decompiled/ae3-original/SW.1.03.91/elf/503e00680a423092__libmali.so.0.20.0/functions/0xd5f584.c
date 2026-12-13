// 功能：功能未能确认；可见将 0 写入 puVar12 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d5f584
// address: 0xd5f584
// body: available
// range: 0xd5f584-0xd5f8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5f584(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong *puVar12;
  ulong local_10;
  ulong *local_8;
  
  lVar1 = param_1 + 8;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  if (*(long *)(param_1 + 0x50) == *(long *)(param_1 + 0x58)) {
    return;
  }
  do {
    FUN_00d5f448(param_1);
    lVar4 = *(long *)(param_1 + 0x58);
    local_10 = *(ulong *)(lVar4 + -0x20);
    uVar3 = *(uint *)(lVar4 + -8);
    *(long *)(param_1 + 0x58) = lVar4 + -0x20;
    if ((*(long *)(param_1 + 0x50) != lVar4 + -0x20) && (uVar3 < *(uint *)(lVar4 + -0x28))) {
      *(uint *)(lVar4 + -0x28) = uVar3;
    }
    uVar2 = *(uint *)(param_1 + 0x18);
    lVar4 = *(long *)(param_1 + 8);
    if (uVar2 == 0) {
LAB_00d5f7b4:
      uVar2 = uVar2 * 2;
LAB_00d5f7b8:
      FUN_00809138(lVar1,uVar2);
      FUN_00803528(lVar1,&local_10,&local_8);
      iVar11 = *(int *)(param_1 + 0x10) + 1;
      puVar12 = local_8;
LAB_00d5f694:
      *(int *)(param_1 + 0x10) = iVar11;
      if (*puVar12 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      *puVar12 = local_10;
      *(undefined4 *)(puVar12 + 1) = 0;
      if (uVar3 == 0) {
LAB_00d5f6c4:
        puVar6 = *(undefined8 **)(param_1 + 0x40);
        break;
      }
    }
    else {
      uVar5 = (ulong)(uVar2 - 1 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
      puVar12 = (ulong *)(lVar4 + uVar5 * 0x10);
      uVar9 = *(ulong *)(lVar4 + uVar5 * 0x10);
      puVar8 = puVar12;
      if (local_10 != uVar9) {
        if (uVar9 != 0xfffffffffffffff8) {
          iVar11 = 1;
          puVar12 = (ulong *)0x0;
          do {
            uVar5 = (ulong)((int)uVar5 + iVar11 & uVar2 - 1);
            if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
              puVar12 = puVar8;
            }
            iVar11 = iVar11 + 1;
            puVar8 = (ulong *)(lVar4 + uVar5 * 0x10);
            uVar9 = *(ulong *)(lVar4 + uVar5 * 0x10);
            if (local_10 == uVar9) goto LAB_00d5f62c;
          } while (uVar9 != 0xfffffffffffffff8);
          if (puVar12 == (ulong *)0x0) {
            puVar12 = puVar8;
          }
        }
        iVar11 = *(int *)(param_1 + 0x10) + 1;
        if (uVar2 * 3 <= (uint)(iVar11 * 4)) goto LAB_00d5f7b4;
        if ((uVar2 - *(int *)(param_1 + 0x14)) - iVar11 <= uVar2 >> 3) goto LAB_00d5f7b8;
        goto LAB_00d5f694;
      }
LAB_00d5f62c:
      if (uVar3 == (uint)puVar8[1]) goto LAB_00d5f6c4;
    }
    if (*(long *)(param_1 + 0x50) == *(long *)(param_1 + 0x58)) {
      return;
    }
  } while( true );
LAB_00d5f718:
  lVar4 = *(long *)(param_1 + 0x28);
  if (*(undefined8 **)(param_1 + 0x48) == puVar6) {
    FUN_00839694(param_1 + 0x38);
    lVar7 = *(long *)(param_1 + 0x40);
    lVar4 = *(long *)(param_1 + 0x28);
  }
  else {
    lVar7 = 0;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = *(undefined8 *)(lVar4 + -8);
      lVar4 = *(long *)(param_1 + 0x28);
      lVar7 = *(long *)(param_1 + 0x40);
    }
    lVar7 = lVar7 + 8;
    *(long *)(param_1 + 0x40) = lVar7;
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  *(long *)(param_1 + 0x28) = lVar4 + -8;
  lVar4 = *(long *)(param_1 + 8);
  if (uVar3 == 0) {
LAB_00d5f760:
    uVar3 = uVar3 * 2;
LAB_00d5f764:
    FUN_00809138(lVar1,uVar3);
    FUN_00803528(lVar1,lVar7 + -8,&local_8);
    iVar11 = *(int *)(param_1 + 0x10) + 1;
    puVar12 = local_8;
LAB_00d5f788:
    *(int *)(param_1 + 0x10) = iVar11;
    if (*puVar12 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    *puVar12 = *(ulong *)(lVar7 + -8);
    *(undefined4 *)(puVar12 + 1) = 0;
    puVar8 = puVar12;
  }
  else {
    uVar9 = *(ulong *)(lVar7 + -8);
    uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3 - 1);
    puVar12 = (ulong *)(lVar4 + uVar5 * 0x10);
    uVar10 = *(ulong *)(lVar4 + uVar5 * 0x10);
    puVar8 = puVar12;
    if (uVar9 != uVar10) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar11 = 1;
        puVar12 = (ulong *)0x0;
        do {
          uVar5 = (ulong)((int)uVar5 + iVar11 & uVar3 - 1);
          if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar12 = puVar8;
          }
          iVar11 = iVar11 + 1;
          puVar8 = (ulong *)(lVar4 + uVar5 * 0x10);
          uVar10 = *(ulong *)(lVar4 + uVar5 * 0x10);
          if (uVar9 == uVar10) goto LAB_00d5f700;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar12 == (ulong *)0x0) {
          puVar12 = puVar8;
        }
      }
      iVar11 = *(int *)(param_1 + 0x10) + 1;
      if (uVar3 * 3 <= (uint)(iVar11 * 4)) goto LAB_00d5f760;
      if ((uVar3 - *(int *)(param_1 + 0x14)) - iVar11 <= uVar3 >> 3) goto LAB_00d5f764;
      goto LAB_00d5f788;
    }
  }
LAB_00d5f700:
  *(undefined4 *)(puVar8 + 1) = 0xffffffff;
  puVar6 = *(undefined8 **)(param_1 + 0x40);
  if (puVar6[-1] == local_10) {
    return;
  }
  goto LAB_00d5f718;
}

