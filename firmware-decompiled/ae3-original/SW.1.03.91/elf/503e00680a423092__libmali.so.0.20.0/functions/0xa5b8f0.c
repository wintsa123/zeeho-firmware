// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00a5b8f0
// address: 0xa5b8f0
// body: available
// range: 0xa5b8f0-0xa5bb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a5b8f0(long param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  ushort uVar3;
  char cVar4;
  ulong uVar5;
  uint uVar6;
  short *psVar7;
  long lVar8;
  undefined8 uVar9;
  int *piVar10;
  ulong *puVar11;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  psVar7 = *(short **)(param_1 + 0x18);
  if ((*psVar7 == 1) && (((uint)*(undefined8 *)(*(long *)(param_1 + 0x28) + 0x30) >> 3 & 1) != 0)) {
    local_28 = *(ulong *)(param_1 + 0x40);
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x36);
    if (((uVar3 & 0xc) == 0) || ((uVar3 & 4) != 0)) {
      if (((uint)*(undefined8 *)(psVar7 + 4) >> 0x11 & 1) == 0) {
        return 0;
      }
    }
    else if (((uint)*(undefined8 *)(psVar7 + 4) >> 0x11 & 1) == 0) {
      if ((uVar3 >> 3 & 1) == 0) {
        return 0;
      }
      lVar8 = *(long *)(param_1 + 8);
      uVar6 = (uint)*(undefined8 *)(*(long *)(lVar8 + 0x18) + 8);
      while ((uVar6 >> 0x11 & 1) == 0) {
        if ((*(ushort *)(lVar8 + 0x36) >> 3 & 1) == 0) {
          return 0;
        }
        lVar8 = *(long *)(lVar8 + 8);
        uVar6 = (uint)*(undefined8 *)(*(long *)(lVar8 + 0x18) + 8);
      }
    }
    local_28 = *(ulong *)(param_1 + 0x40);
  }
  if ((local_28 & 0xfffffffffffffff8) == 0) {
    return 0;
  }
  piVar10 = (int *)(param_1 + 0x40);
  if ((local_28 & 7) == 0) {
    if ((local_28 & 7) == 0) {
      local_28 = local_28 & 0xfffffffffffffff8;
      *(ulong *)(param_1 + 0x40) = local_28;
    }
    else {
      local_28 = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
  }
  else {
    if (((uint)local_28 & 7) != 3) {
      return 0;
    }
    if ((int *)(local_28 & 0xfffffffffffffff8) == (int *)0x0) {
      return 0;
    }
    if (*(int *)(local_28 & 0xfffffffffffffff8) == 0) {
      return 0;
    }
  }
  uVar9 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x38) + 0x38);
  if ((local_28 & 0xfffffffffffffff8) != 0) {
    if ((local_28 & 7) == 0) {
      if ((local_28 & 7) == 0) {
        uVar5 = local_28 & 0xfffffffffffffff8;
      }
      else {
        uVar5 = 0;
      }
      *(ulong *)(param_1 + 0x40) = uVar5;
      lVar8 = 8;
    }
    else {
      if (((uint)local_28 & 7) != 3) {
        return 1;
      }
      piVar1 = (int *)(local_28 & 0xfffffffffffffff8);
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      piVar10 = piVar1 + 2;
      lVar8 = (long)*piVar1 << 3;
    }
    piVar1 = (int *)((long)piVar10 + lVar8);
    if (piVar1 != piVar10) {
      puVar11 = *(ulong **)piVar10;
      uVar3 = (ushort)puVar11[4];
      do {
        if ((uVar3 & 6) != 0) {
          return 0;
        }
        piVar10 = piVar10 + 2;
        if ((uVar3 & 0x30) != 0x30) {
          uVar5 = *puVar11;
          if (((uint)uVar5 >> 2 & 1) != 0) {
            plVar2 = (long *)(uVar5 & 0xfffffffffffffff8);
            if (plVar2 == (long *)0x0) {
              return 0;
            }
            cVar4 = (**(code **)(*plVar2 + 0x18))(plVar2,uVar9);
            if (cVar4 != '\0') goto LAB_00a5bab0;
            uVar5 = *puVar11;
            if (((uint)uVar5 >> 2 & 1) != 0) {
              return 0;
            }
          }
          local_28 = uVar5 & 0xfffffffffffffff8;
          if (local_28 == 0) {
            return 0;
          }
          if (param_2 == 0) {
            return 0;
          }
          local_20 = puVar11[3];
          local_18 = puVar11[5];
          uStack_10 = puVar11[6];
          local_8 = puVar11[7];
          if (0x7ffffffffffffffc < local_20) {
            local_20 = 0xffffffffffffffff;
          }
          cVar4 = FUN_00d3be48(param_2,&local_28,0);
          if (cVar4 == '\0') {
            return 0;
          }
        }
LAB_00a5bab0:
        if (piVar1 == piVar10) {
          return 1;
        }
        puVar11 = *(ulong **)piVar10;
        uVar3 = (ushort)puVar11[4];
      } while( true );
    }
  }
  return 1;
}

