// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00adc2d4
// address: 0xadc2d4
// body: available
// range: 0xadc2d4-0xadcae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adc2d4(long *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  uint uVar5;
  code *pcVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar3 = 0;
  lVar10 = *(long *)(param_2 + 0x38);
  pcVar6 = *(code **)(**(long **)(lVar10 + 0x10) + 0x28);
  if (pcVar6 != (code *)&LAB_005bb2fc) {
    lVar3 = (*pcVar6)(*(long **)(lVar10 + 0x10));
  }
  param_1[1] = lVar3;
  lVar3 = 0;
  pcVar6 = *(code **)(**(long **)(lVar10 + 0x10) + 0x70);
  if (pcVar6 != (code *)&LAB_005bb30c) {
    lVar3 = (*pcVar6)();
  }
  *param_1 = lVar3;
  uVar9 = 0;
  param_1[2] = *(long *)(lVar10 + 0x28);
  param_1[0xc] = lVar3;
  if (param_1[0xe] != 0) {
    memset((void *)param_1[0xd],0,param_1[0xe] << 3);
    uVar9 = param_1[0xe];
  }
  uVar8 = *(uint *)(lVar3 + 0x2c);
  if (uVar9 << 6 < (ulong)uVar8) {
    uVar7 = (ulong)(uVar8 + 0x3f >> 6);
    uVar1 = uVar9 * 2;
    if (uVar9 * 2 < uVar7) {
      uVar1 = uVar7;
    }
    pvVar4 = realloc((void *)param_1[0xd],uVar1 << 3);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[0xd] = (long)pvVar4;
    param_1[0xe] = uVar1;
    uVar5 = *(uint *)(param_1 + 0xf);
    uVar2 = uVar5 + 0x3f >> 6;
    uVar7 = (ulong)uVar2;
    if ((uVar7 < uVar1) && (uVar1 - uVar7 != 0)) {
      memset((void *)((long)pvVar4 + uVar7 * 8),0,(uVar1 - uVar7) * 8);
      pvVar4 = (void *)param_1[0xd];
      uVar5 = *(uint *)(param_1 + 0xf);
    }
    if ((uVar5 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) =
           *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) &
           (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar4 = (void *)param_1[0xd];
    }
    lVar3 = param_1[0xe] - (uVar9 & 0xffffffff);
    if (lVar3 != 0) {
      memset((void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 8),0,lVar3 * 8);
    }
  }
  uVar5 = *(uint *)(param_1 + 0xf);
  if (uVar5 < uVar8) {
    uVar2 = uVar5 + 0x3f >> 6;
    uVar9 = (ulong)uVar2;
    if (uVar9 < (ulong)param_1[0xe]) {
      lVar3 = param_1[0xe] - uVar9;
      if (lVar3 != 0) {
        memset((void *)(param_1[0xd] + uVar9 * 8),0,lVar3 * 8);
        uVar5 = *(uint *)(param_1 + 0xf);
      }
    }
    if ((uVar5 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)(param_1[0xd] + (ulong)uVar2 * 8) =
           *(ulong *)(param_1[0xd] + (ulong)uVar2 * 8) &
           (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
      uVar5 = *(uint *)(param_1 + 0xf);
    }
  }
  *(uint *)(param_1 + 0xf) = uVar8;
  if (uVar8 < uVar5) {
    uVar5 = uVar8 + 0x3f >> 6;
    uVar9 = (ulong)uVar5;
    if (uVar9 < (ulong)param_1[0xe]) {
      lVar3 = param_1[0xe] - uVar9;
      if (lVar3 != 0) {
        memset((void *)(param_1[0xd] + uVar9 * 8),0,lVar3 * 8);
        uVar8 = *(uint *)(param_1 + 0xf);
      }
    }
    if ((uVar8 & 0x3f) != 0) {
      uVar5 = uVar5 - 1;
      *(ulong *)(param_1[0xd] + (ulong)uVar5 * 8) =
           *(ulong *)(param_1[0xd] + (ulong)uVar5 * 8) &
           (-1L << (uVar8 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  if (param_1[3] == 0) {
    uVar9 = param_1[0x11];
    uVar8 = *(uint *)(*param_1 + 0x2c);
    *(uint *)(param_1 + 5) = uVar8;
    if (uVar9 << 6 < (ulong)uVar8) {
      uVar7 = (ulong)(uVar8 + 0x3f >> 6);
      uVar1 = uVar9 * 2;
      if (uVar9 * 2 < uVar7) {
        uVar1 = uVar7;
      }
      pvVar4 = realloc((void *)param_1[0x10],uVar1 << 3);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      param_1[0x10] = (long)pvVar4;
      param_1[0x11] = uVar1;
      uVar5 = *(uint *)(param_1 + 0x12);
      uVar2 = uVar5 + 0x3f >> 6;
      uVar7 = (ulong)uVar2;
      if ((uVar7 < uVar1) && (uVar1 - uVar7 != 0)) {
        memset((void *)((long)pvVar4 + uVar7 * 8),0,(uVar1 - uVar7) * 8);
        uVar5 = *(uint *)(param_1 + 0x12);
        pvVar4 = (void *)param_1[0x10];
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar2 = uVar2 - 1;
        *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) =
             *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar4 = (void *)param_1[0x10];
      }
      lVar3 = param_1[0x11] - (uVar9 & 0xffffffff);
      if (lVar3 != 0) {
        memset((void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 8),0,lVar3 * 8);
      }
    }
    uVar5 = *(uint *)(param_1 + 0x12);
    if (uVar5 < uVar8) {
      uVar2 = uVar5 + 0x3f >> 6;
      uVar9 = (ulong)uVar2;
      if (uVar9 < (ulong)param_1[0x11]) {
        lVar3 = param_1[0x11] - uVar9;
        if (lVar3 != 0) {
          memset((void *)(param_1[0x10] + uVar9 * 8),0,lVar3 * 8);
          uVar5 = *(uint *)(param_1 + 0x12);
        }
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar2 = uVar2 - 1;
        *(ulong *)(param_1[0x10] + (ulong)uVar2 * 8) =
             *(ulong *)(param_1[0x10] + (ulong)uVar2 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        uVar5 = *(uint *)(param_1 + 0x12);
      }
    }
    *(uint *)(param_1 + 0x12) = uVar8;
    if (uVar8 < uVar5) {
      uVar5 = uVar8 + 0x3f >> 6;
      uVar9 = (ulong)uVar5;
      if (uVar9 < (ulong)param_1[0x11]) {
        lVar3 = param_1[0x11] - uVar9;
        if (lVar3 != 0) {
          memset((void *)(param_1[0x10] + uVar9 * 8),0,lVar3 * 8);
          uVar8 = *(uint *)(param_1 + 0x12);
        }
      }
      if ((uVar8 & 0x3f) != 0) {
        uVar5 = uVar5 - 1;
        *(ulong *)(param_1[0x10] + (ulong)uVar5 * 8) =
             *(ulong *)(param_1[0x10] + (ulong)uVar5 * 8) &
             (-1L << (uVar8 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
    uVar9 = param_1[0x14];
    uVar8 = *(uint *)(param_1 + 5);
    if (uVar9 << 6 < (ulong)uVar8) {
      uVar7 = (ulong)(uVar8 + 0x3f >> 6);
      uVar1 = uVar9 * 2;
      if (uVar9 * 2 < uVar7) {
        uVar1 = uVar7;
      }
      pvVar4 = realloc((void *)param_1[0x13],uVar1 << 3);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      param_1[0x13] = (long)pvVar4;
      param_1[0x14] = uVar1;
      uVar5 = *(uint *)(param_1 + 0x15);
      uVar2 = uVar5 + 0x3f >> 6;
      uVar7 = (ulong)uVar2;
      if ((uVar7 < uVar1) && (uVar1 - uVar7 != 0)) {
        memset((void *)((long)pvVar4 + uVar7 * 8),0,(uVar1 - uVar7) * 8);
        uVar5 = *(uint *)(param_1 + 0x15);
        pvVar4 = (void *)param_1[0x13];
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar2 = uVar2 - 1;
        *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) =
             *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar4 = (void *)param_1[0x13];
      }
      lVar3 = param_1[0x14] - (uVar9 & 0xffffffff);
      if (lVar3 != 0) {
        memset((void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 8),0,lVar3 * 8);
      }
    }
    uVar5 = *(uint *)(param_1 + 0x15);
    if (uVar5 < uVar8) {
      uVar2 = uVar5 + 0x3f >> 6;
      uVar9 = (ulong)uVar2;
      if (uVar9 < (ulong)param_1[0x14]) {
        lVar3 = param_1[0x14] - uVar9;
        if (lVar3 != 0) {
          memset((void *)(param_1[0x13] + uVar9 * 8),0,lVar3 * 8);
          uVar5 = *(uint *)(param_1 + 0x15);
        }
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar2 = uVar2 - 1;
        *(ulong *)(param_1[0x13] + (ulong)uVar2 * 8) =
             *(ulong *)(param_1[0x13] + (ulong)uVar2 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        uVar5 = *(uint *)(param_1 + 0x15);
      }
    }
    *(uint *)(param_1 + 0x15) = uVar8;
    if (uVar8 < uVar5) {
      uVar5 = uVar8 + 0x3f >> 6;
      uVar9 = (ulong)uVar5;
      if (uVar9 < (ulong)param_1[0x14]) {
        lVar3 = param_1[0x14] - uVar9;
        if (lVar3 != 0) {
          memset((void *)(param_1[0x13] + uVar9 * 8),0,lVar3 * 8);
          uVar8 = *(uint *)(param_1 + 0x15);
        }
      }
      if ((uVar8 & 0x3f) != 0) {
        uVar5 = uVar5 - 1;
        *(ulong *)(param_1[0x13] + (ulong)uVar5 * 8) =
             *(ulong *)(param_1[0x13] + (ulong)uVar5 * 8) &
             (-1L << (uVar8 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
    uVar9 = param_1[0x17];
    uVar8 = *(uint *)(param_1 + 5);
    if (uVar9 << 6 < (ulong)uVar8) {
      uVar7 = (ulong)(uVar8 + 0x3f >> 6);
      uVar1 = uVar9 * 2;
      if (uVar9 * 2 < uVar7) {
        uVar1 = uVar7;
      }
      pvVar4 = realloc((void *)param_1[0x16],uVar1 << 3);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      param_1[0x16] = (long)pvVar4;
      param_1[0x17] = uVar1;
      uVar5 = *(uint *)(param_1 + 0x18);
      uVar2 = uVar5 + 0x3f >> 6;
      uVar7 = (ulong)uVar2;
      if ((uVar7 < uVar1) && (uVar1 - uVar7 != 0)) {
        memset((void *)((long)pvVar4 + uVar7 * 8),0,(uVar1 - uVar7) * 8);
        uVar5 = *(uint *)(param_1 + 0x18);
        pvVar4 = (void *)param_1[0x16];
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar2 = uVar2 - 1;
        *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) =
             *(ulong *)((long)pvVar4 + (ulong)uVar2 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar4 = (void *)param_1[0x16];
      }
      lVar3 = param_1[0x17] - (uVar9 & 0xffffffff);
      if (lVar3 != 0) {
        memset((void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 8),0,lVar3 * 8);
      }
    }
    uVar5 = *(uint *)(param_1 + 0x18);
    if (uVar5 < uVar8) {
      uVar2 = uVar5 + 0x3f >> 6;
      uVar9 = (ulong)uVar2;
      if (uVar9 < (ulong)param_1[0x17]) {
        lVar3 = param_1[0x17] - uVar9;
        if (lVar3 != 0) {
          memset((void *)(param_1[0x16] + uVar9 * 8),0,lVar3 * 8);
          uVar5 = *(uint *)(param_1 + 0x18);
        }
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar2 = uVar2 - 1;
        *(ulong *)(param_1[0x16] + (ulong)uVar2 * 8) =
             *(ulong *)(param_1[0x16] + (ulong)uVar2 * 8) &
             (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU);
        uVar5 = *(uint *)(param_1 + 0x18);
      }
    }
    *(uint *)(param_1 + 0x18) = uVar8;
    if (uVar8 < uVar5) {
      uVar5 = uVar8 + 0x3f >> 6;
      uVar9 = (ulong)uVar5;
      if (uVar9 < (ulong)param_1[0x17]) {
        lVar3 = param_1[0x17] - uVar9;
        if (lVar3 != 0) {
          memset((void *)(param_1[0x16] + uVar9 * 8),0,lVar3 * 8);
          uVar8 = *(uint *)(param_1 + 0x18);
        }
      }
      if ((uVar8 & 0x3f) != 0) {
        uVar5 = uVar5 - 1;
        *(ulong *)(param_1[0x16] + (ulong)uVar5 * 8) =
             *(ulong *)(param_1[0x16] + (ulong)uVar5 * 8) &
             (-1L << (uVar8 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
  lVar3 = param_1[6];
  param_1[3] = param_2;
  lVar10 = lVar3 + (ulong)*(uint *)(param_1 + 7) * 0x10;
  for (; lVar3 != lVar10; lVar3 = lVar3 + 0x10) {
    *(undefined4 *)(lVar3 + 4) = 0;
    *(undefined8 *)(lVar3 + 8) = 0;
  }
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  return;
}

