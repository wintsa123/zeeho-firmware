// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0070a2d0
// address: 0x70a2d0
// body: available
// range: 0x70a2d0-0x70a8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x70a398 to 0x709d98 FUN_00709d98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x70a518 to 0x709d98 FUN_00709d98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070a2d0(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(long *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  uVar9 = *(ulong *)(param_1 + 0x20);
  uVar8 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8) >> 3;
  uVar10 = uVar8 & 0xffffffff;
  uVar11 = uVar8 & 0xffffffff;
  uVar7 = (uint)uVar8;
  if (uVar9 * 0x40 < uVar10) {
    uVar5 = (ulong)(uVar7 + 0x3f >> 6);
    if (uVar5 < uVar9 * 2) {
      uVar5 = uVar9 * 2;
    }
    pvVar3 = realloc(*(void **)(param_1 + 0x18),uVar5 << 3);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x18) = pvVar3;
    *(ulong *)(param_1 + 0x20) = uVar5;
    uVar6 = *(uint *)(param_1 + 0x28);
    uVar1 = uVar6 + 0x3f >> 6;
    uVar4 = (ulong)uVar1;
    if ((uVar4 < uVar5) && (uVar5 - uVar4 != 0)) {
      memset((void *)((long)pvVar3 + uVar4 * 8),0,(uVar5 - uVar4) * 8);
      pvVar3 = *(void **)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x28);
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar3 = *(void **)(param_1 + 0x18);
    }
    lVar2 = *(long *)(param_1 + 0x20) - (uVar9 & 0xffffffff);
    if (lVar2 != 0) {
      memset((void *)((long)pvVar3 + (uVar9 & 0xffffffff) * 8),0,lVar2 * 8);
    }
    uVar6 = *(uint *)(param_1 + 0x28);
    if (uVar6 < uVar7) {
      uVar9 = *(ulong *)(param_1 + 0x20);
      goto LAB_0070a710;
    }
LAB_0070a69c:
    *(uint *)(param_1 + 0x28) = uVar7;
    if (uVar7 < uVar6) {
      uVar6 = uVar7 + 0x3f >> 6;
      uVar9 = (ulong)uVar6;
      uVar5 = uVar8 & 0xffffffff;
      if (uVar9 < *(ulong *)(param_1 + 0x20)) {
        lVar2 = *(ulong *)(param_1 + 0x20) - uVar9;
        if (lVar2 != 0) {
          memset((void *)(*(long *)(param_1 + 0x18) + uVar9 * 8),0,lVar2 * 8);
          uVar5 = (ulong)*(uint *)(param_1 + 0x28);
        }
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar6 = uVar6 - 1;
        *(ulong *)(*(long *)(param_1 + 0x18) + (ulong)uVar6 * 8) =
             *(ulong *)(*(long *)(param_1 + 0x18) + (ulong)uVar6 * 8) &
             (-1L << ((uint)uVar5 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
  else {
    if (uVar7 != 0) {
      uVar6 = 0;
LAB_0070a710:
      uVar1 = uVar6 + 0x3f >> 6;
      uVar5 = (ulong)uVar1;
      if (uVar5 < uVar9) {
        if (uVar9 - uVar5 != 0) {
          memset((void *)(*(long *)(param_1 + 0x18) + uVar5 * 8),0,(uVar9 - uVar5) * 8);
          uVar6 = *(uint *)(param_1 + 0x28);
        }
      }
      if ((uVar6 & 0x3f) != 0) {
        uVar1 = uVar1 - 1;
        *(ulong *)(*(long *)(param_1 + 0x18) + (ulong)uVar1 * 8) =
             *(ulong *)(*(long *)(param_1 + 0x18) + (ulong)uVar1 * 8) &
             (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
        uVar6 = *(uint *)(param_1 + 0x28);
      }
      goto LAB_0070a69c;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  uVar9 = *(ulong *)(param_1 + 0x38);
  if (uVar9 * 0x40 < uVar10) {
    uVar5 = (ulong)(uVar7 + 0x3f >> 6);
    if (uVar5 < uVar9 * 2) {
      uVar5 = uVar9 * 2;
    }
    pvVar3 = realloc(*(void **)(param_1 + 0x30),uVar5 << 3);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x30) = pvVar3;
    *(ulong *)(param_1 + 0x38) = uVar5;
    uVar6 = *(uint *)(param_1 + 0x40);
    uVar1 = uVar6 + 0x3f >> 6;
    uVar4 = (ulong)uVar1;
    if ((uVar4 < uVar5) && (uVar5 - uVar4 != 0)) {
      memset((void *)((long)pvVar3 + uVar4 * 8),0,(uVar5 - uVar4) * 8);
      pvVar3 = *(void **)(param_1 + 0x30);
      uVar6 = *(uint *)(param_1 + 0x40);
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar3 = *(void **)(param_1 + 0x30);
    }
    lVar2 = *(long *)(param_1 + 0x38) - (uVar9 & 0xffffffff);
    if (lVar2 != 0) {
      memset((void *)((long)pvVar3 + (uVar9 & 0xffffffff) * 8),0,lVar2 * 8);
    }
  }
  uVar6 = *(uint *)(param_1 + 0x40);
  if (uVar6 < uVar7) {
    uVar1 = uVar6 + 0x3f >> 6;
    uVar9 = (ulong)uVar1;
    if (uVar9 < *(ulong *)(param_1 + 0x38)) {
      lVar2 = *(ulong *)(param_1 + 0x38) - uVar9;
      if (lVar2 != 0) {
        memset((void *)(*(long *)(param_1 + 0x30) + uVar9 * 8),0,lVar2 * 8);
        uVar6 = *(uint *)(param_1 + 0x40);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar1 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(param_1 + 0x40);
    }
  }
  *(uint *)(param_1 + 0x40) = uVar7;
  if (uVar7 < uVar6) {
    uVar6 = uVar7 + 0x3f >> 6;
    uVar9 = (ulong)uVar6;
    uVar8 = uVar8 & 0xffffffff;
    if (uVar9 < *(ulong *)(param_1 + 0x38)) {
      lVar2 = *(ulong *)(param_1 + 0x38) - uVar9;
      if (lVar2 != 0) {
        memset((void *)(*(long *)(param_1 + 0x30) + uVar9 * 8),0,lVar2 * 8);
        uVar8 = (ulong)*(uint *)(param_1 + 0x40);
      }
    }
    if ((uVar8 & 0x3f) != 0) {
      uVar6 = uVar6 - 1;
      *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar6 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x30) + (ulong)uVar6 * 8) &
           (-1L << ((uint)uVar8 & 0x3f) ^ 0xffffffffffffffffU);
      uVar8 = *(ulong *)(param_1 + 0x50);
      goto joined_r0x0070a404;
    }
  }
  uVar8 = *(ulong *)(param_1 + 0x50);
joined_r0x0070a404:
  if (uVar8 * 0x40 < uVar10) {
    uVar9 = (ulong)(uVar7 + 0x3f >> 6);
    if (uVar9 < uVar8 * 2) {
      uVar9 = uVar8 * 2;
    }
    pvVar3 = realloc(*(void **)(param_1 + 0x48),uVar9 << 3);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x48) = pvVar3;
    *(ulong *)(param_1 + 0x50) = uVar9;
    uVar6 = *(uint *)(param_1 + 0x58);
    uVar1 = uVar6 + 0x3f >> 6;
    uVar10 = (ulong)uVar1;
    if ((uVar10 < uVar9) && (uVar9 - uVar10 != 0)) {
      memset((void *)((long)pvVar3 + uVar10 * 8),0,(uVar9 - uVar10) * 8);
      pvVar3 = *(void **)(param_1 + 0x48);
      uVar6 = *(uint *)(param_1 + 0x58);
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar3 + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar3 = *(void **)(param_1 + 0x48);
    }
    lVar2 = *(long *)(param_1 + 0x50) - (uVar8 & 0xffffffff);
    if (lVar2 != 0) {
      memset((void *)((long)pvVar3 + (uVar8 & 0xffffffff) * 8),0,lVar2 * 8);
    }
  }
  uVar6 = *(uint *)(param_1 + 0x58);
  if (uVar6 < uVar7) {
    uVar1 = uVar6 + 0x3f >> 6;
    uVar8 = (ulong)uVar1;
    if (uVar8 < *(ulong *)(param_1 + 0x50)) {
      lVar2 = *(ulong *)(param_1 + 0x50) - uVar8;
      if (lVar2 != 0) {
        memset((void *)(*(long *)(param_1 + 0x48) + uVar8 * 8),0,lVar2 * 8);
        uVar6 = *(uint *)(param_1 + 0x58);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar1 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(param_1 + 0x58);
    }
  }
  *(uint *)(param_1 + 0x58) = uVar7;
  if (uVar7 < uVar6) {
    uVar7 = uVar7 + 0x3f >> 6;
    uVar8 = (ulong)uVar7;
    if (uVar8 < *(ulong *)(param_1 + 0x50)) {
      lVar2 = *(ulong *)(param_1 + 0x50) - uVar8;
      if (lVar2 != 0) {
        memset((void *)(*(long *)(param_1 + 0x48) + uVar8 * 8),0,lVar2 * 8);
        uVar11 = (ulong)*(uint *)(param_1 + 0x58);
      }
    }
    if ((uVar11 & 0x3f) != 0) {
      uVar7 = uVar7 - 1;
      *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar7 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x48) + (ulong)uVar7 * 8) &
           (-1L << ((uint)uVar11 & 0x3f) ^ 0xffffffffffffffffU);
      FUN_00709d98(param_1);
      return;
    }
  }
  FUN_00709d98(param_1);
  return;
}

