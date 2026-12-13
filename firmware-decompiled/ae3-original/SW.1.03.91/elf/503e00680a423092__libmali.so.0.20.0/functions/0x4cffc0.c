// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_004cffc0
// address: 0x4cffc0
// body: available
// range: 0x4cffc0-0x4d03fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004cffc0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar1 = *(long *)(param_2 + 0x50);
  *(byte *)(param_2 + 0x40) = *(byte *)(param_2 + 0x40) | 1;
  if (*(int *)(param_2 + 0x80) == 2) {
    lVar2 = *(long *)(lVar1 + 0x30);
    if (param_2 == *(long *)(lVar2 + 0xd0)) {
      *(undefined8 *)(lVar2 + 0xd0) = *(undefined8 *)(param_2 + 0x70);
    }
    else {
      *(undefined8 *)(*(long *)(param_2 + 0x68) + 0x70) = *(undefined8 *)(param_2 + 0x70);
    }
    if (param_2 == *(long *)(lVar2 + 0xd8)) {
      *(undefined8 *)(lVar2 + 0xd8) = *(undefined8 *)(param_2 + 0x68);
    }
    else {
      *(undefined8 *)(*(long *)(param_2 + 0x70) + 0x68) = *(undefined8 *)(param_2 + 0x68);
    }
    lVar2 = *(long *)(param_2 + 0x50);
    *(undefined8 *)(param_2 + 0x68) = 0;
    *(undefined8 *)(param_2 + 0x70) = 0;
    if (param_2 == *(long *)(lVar2 + 0x40)) goto LAB_004d035c;
LAB_004cfffc:
    *(undefined8 *)(*(long *)(param_2 + 0x58) + 0x60) = *(undefined8 *)(param_2 + 0x60);
    if (param_2 != *(long *)(lVar2 + 0x48)) goto LAB_004d0014;
LAB_004d0370:
    *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(param_2 + 0x58);
  }
  else {
    lVar2 = lVar1;
    if (param_2 != *(long *)(lVar1 + 0x40)) goto LAB_004cfffc;
LAB_004d035c:
    *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(param_2 + 0x60);
    if (param_2 == *(long *)(lVar2 + 0x48)) goto LAB_004d0370;
LAB_004d0014:
    *(undefined8 *)(*(long *)(param_2 + 0x60) + 0x58) = *(undefined8 *)(param_2 + 0x58);
  }
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(int *)(lVar2 + 0xc4) = *(int *)(lVar2 + 0xc4) + -1;
  *(long *)(param_2 + 0x50) = lVar1;
  *(undefined4 *)(param_2 + 0x80) = 3;
  if (*(long *)(lVar1 + 0x48) == 0) {
    lVar2 = 0x100000000;
  }
  else {
    lVar2 = *(long *)(*(long *)(lVar1 + 0x48) + 0x78) + 0x100000000;
  }
  *(long *)(param_2 + 0x78) = lVar2;
  lVar2 = *(long *)(lVar1 + 0x48);
  if ((lVar2 == 0) || (*(long *)(lVar2 + 0x60) == 0)) {
    *(long *)(param_2 + 0x58) = lVar2;
    if (*(long *)(lVar1 + 0x48) == 0) {
      *(long *)(lVar1 + 0x40) = param_2;
      *(long *)(lVar1 + 0x48) = param_2;
    }
    else {
      *(long *)(*(long *)(lVar1 + 0x48) + 0x60) = param_2;
      *(long *)(lVar1 + 0x48) = param_2;
    }
  }
  else {
    *(long *)(param_2 + 0x60) = *(long *)(lVar2 + 0x60);
    *(long *)(*(long *)(lVar2 + 0x60) + 0x58) = param_2;
    *(long *)(param_2 + 0x58) = lVar2;
    *(long *)(lVar2 + 0x60) = param_2;
  }
  *(int *)(lVar1 + 0xc4) = *(int *)(lVar1 + 0xc4) + 1;
  lVar1 = *(long *)(param_2 + 0x28);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_2 + 0x38);
    uVar5 = 0xffffffffffffffff;
    lVar2 = 0;
    if (lVar1 != 0) goto LAB_004d00d0;
  }
  else {
    lVar2 = 0;
    uVar5 = 0xffffffffffffffff;
    do {
      lVar3 = *(long *)(lVar1 + 0x10);
      if ((((*(int *)(lVar3 + 0x48) != 0x48) && (*(int *)(lVar3 + 0x48) != 0x13f)) &&
          (*(long *)(lVar3 + 0x50) == *(long *)(param_2 + 0x50))) &&
         (*(ulong *)(lVar3 + 0x78) < uVar5)) {
        lVar2 = lVar3;
        uVar5 = *(ulong *)(lVar3 + 0x78);
      }
      lVar1 = *(long *)(lVar1 + 0x20);
    } while (lVar1 != 0);
    lVar1 = *(long *)(param_2 + 0x38);
    if (lVar1 != 0) {
LAB_004d00d0:
      do {
        while ((lVar3 = *(long *)(lVar1 + 0x10),
               *(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50) ||
               (uVar5 <= *(ulong *)(lVar3 + 0x78)))) {
          lVar1 = *(long *)(lVar1 + 0x20);
          if (lVar1 == 0) goto LAB_004d010c;
        }
        lVar1 = *(long *)(lVar1 + 0x20);
        lVar2 = lVar3;
        uVar5 = *(ulong *)(lVar3 + 0x78);
      } while (lVar1 != 0);
    }
LAB_004d010c:
    if ((lVar2 != 0) && (*(ulong *)(lVar2 + 0x78) < *(ulong *)(param_2 + 0x78))) {
      FUN_004c8740(lVar2,param_2);
    }
  }
  FUN_0050c840(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),param_1,param_2,1
              );
  lVar1 = *(long *)(param_2 + 0x28);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_2 + 0x38);
    uVar5 = 0xffffffffffffffff;
    lVar2 = 0;
    if (lVar1 != 0) goto LAB_004d0190;
  }
  else {
    lVar2 = 0;
    uVar5 = 0xffffffffffffffff;
    do {
      lVar3 = *(long *)(lVar1 + 0x10);
      if ((((*(int *)(lVar3 + 0x48) != 0x48) && (*(int *)(lVar3 + 0x48) != 0x13f)) &&
          (*(long *)(lVar3 + 0x50) == *(long *)(param_2 + 0x50))) &&
         (*(ulong *)(lVar3 + 0x78) < uVar5)) {
        lVar2 = lVar3;
        uVar5 = *(ulong *)(lVar3 + 0x78);
      }
      lVar1 = *(long *)(lVar1 + 0x20);
    } while (lVar1 != 0);
    lVar1 = *(long *)(param_2 + 0x38);
    if (lVar1 != 0) {
LAB_004d0190:
      do {
        while ((lVar3 = *(long *)(lVar1 + 0x10),
               *(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50) ||
               (uVar5 <= *(ulong *)(lVar3 + 0x78)))) {
          lVar1 = *(long *)(lVar1 + 0x20);
          if (lVar1 == 0) goto LAB_004d01cc;
        }
        lVar1 = *(long *)(lVar1 + 0x20);
        lVar2 = lVar3;
        uVar5 = *(ulong *)(lVar3 + 0x78);
      } while (lVar1 != 0);
    }
LAB_004d01cc:
    if ((lVar2 != 0) && (*(ulong *)(lVar2 + 0x78) < *(ulong *)(param_2 + 0x78))) {
      FUN_004c8740(lVar2,param_2);
    }
  }
  FUN_0050c840(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),param_1,param_2,1
               ,0);
  lVar1 = *(long *)(param_2 + 0x20);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_2 + 0x30);
    lVar2 = 0;
    uVar5 = 0;
    if (lVar1 == 0) {
      return 1;
    }
  }
  else {
    lVar2 = 0;
    uVar5 = 0;
    do {
      while (((lVar3 = *(long *)(lVar1 + 8), *(int *)(lVar3 + 0x48) == 0x48 ||
              (*(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50))) ||
             (uVar4 = *(ulong *)(lVar3 + 0x78), uVar4 <= uVar5))) {
        lVar1 = *(long *)(lVar1 + 0x18);
        if (lVar1 == 0) goto LAB_004d0260;
      }
      lVar1 = *(long *)(lVar1 + 0x18);
      lVar2 = lVar3;
      uVar5 = uVar4;
    } while (lVar1 != 0);
LAB_004d0260:
    lVar1 = *(long *)(param_2 + 0x30);
    if (lVar1 == 0) goto LAB_004d02a4;
  }
  do {
    while ((lVar3 = *(long *)(lVar1 + 8), *(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50) ||
           (*(ulong *)(lVar3 + 0x78) <= uVar5))) {
      lVar1 = *(long *)(lVar1 + 0x18);
      if (lVar1 == 0) goto LAB_004d02a4;
    }
    lVar1 = *(long *)(lVar1 + 0x18);
    lVar2 = lVar3;
    uVar5 = *(ulong *)(lVar3 + 0x78);
  } while (lVar1 != 0);
LAB_004d02a4:
  if ((lVar2 == 0) || (*(ulong *)(lVar2 + 0x78) <= *(ulong *)(param_2 + 0x78))) {
    return 1;
  }
  FUN_004c8540(lVar2,param_2);
  return 1;
}

