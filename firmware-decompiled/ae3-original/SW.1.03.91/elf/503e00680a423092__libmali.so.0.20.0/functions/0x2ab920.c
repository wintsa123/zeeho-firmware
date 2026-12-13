// 功能：功能未能确认；可见将 0xffff 写入 lVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_002ab920
// address: 0x2ab920
// body: available
// range: 0x2ab920-0x2abb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ab920(long param_1,uint param_2,byte param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  if (param_2 == 0xbf2) {
    lVar3 = param_1 + 0x40;
    do {
      lVar1 = lVar3 + 0x158;
      FUN_0038df60(lVar3,param_3);
      lVar3 = lVar1;
    } while (lVar1 != param_1 + 0x5a0);
  }
  else if (param_2 < 0xbf3) {
    if (param_2 != 0xbc0) {
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 0xc30);
    if (param_3 == 0) {
      *(uint *)(param_1 + 0xc30) = uVar4 & 0xfffffbff;
      uVar2 = 0x70000;
      if (uVar4 != (uVar4 & 0xfffffbff)) {
LAB_002aba58:
        *(uint *)(*(long *)(param_1 + 0x30) + 0x88c) =
             uVar2 ^ *(uint *)(*(long *)(param_1 + 0x30) + 0x88c) & 0xfff8ffff;
        return 1;
      }
    }
    else {
      *(uint *)(param_1 + 0xc30) = uVar4 | 0x400;
      if (uVar4 != (uVar4 | 0x400)) {
        uVar2 = *(int *)(param_1 + 0x13a10) << 0x10;
        goto LAB_002aba58;
      }
    }
  }
  else {
    if (param_2 == 0x809d) {
      uVar4 = *(uint *)(param_1 + 0xc30);
      if (param_3 == 0) {
        uVar2 = uVar4 & 0xfffff7ff;
        *(uint *)(param_1 + 0xc30) = uVar2;
      }
      else {
        uVar2 = uVar4 | 0x800;
        *(uint *)(param_1 + 0xc30) = uVar2;
      }
      if (uVar2 == uVar4) {
        return 1;
      }
      if ((uVar2 >> 0x17 & 1) == 0) {
        return 1;
      }
      lVar3 = FUN_00360940(param_1 + 0x13b40);
      *(byte *)(lVar3 + 0x22) = *(byte *)(lVar3 + 0x22) & 0xfe | param_3;
      uVar4 = *(uint *)(param_1 + 0xc30);
      if ((uVar4 >> 7 & 1) != 0) {
        if (param_3 == 0) {
          *(undefined2 *)(lVar3 + 0x20) = 0xffff;
          uVar4 = *(uint *)(param_1 + 0xc30);
        }
        else {
          *(short *)(lVar3 + 0x20) = (short)*(undefined4 *)(param_1 + 0xc94);
          uVar4 = *(uint *)(param_1 + 0xc30);
        }
      }
      if ((uVar4 >> 6 & 1) != 0) {
        *(byte *)(lVar3 + 0x26) = *(byte *)(lVar3 + 0x26) & 0xfd | param_3 * '\x02';
        uVar4 = *(uint *)(param_1 + 0xc30);
      }
      if ((uVar4 >> 0xc & 1) != 0) {
        lVar3 = param_1 + 0x40;
        do {
          lVar1 = lVar3 + 0x158;
          FUN_0038e020(lVar3,param_3);
          lVar3 = lVar1;
        } while (lVar1 != param_1 + 0x5a0);
      }
    }
    else {
      if (param_2 != 0x809f) {
        return 0;
      }
      uVar4 = *(uint *)(param_1 + 0xc30);
      if (param_3 == 0) {
        uVar2 = uVar4 & 0xffffefff;
        *(uint *)(param_1 + 0xc30) = uVar2;
      }
      else {
        uVar2 = uVar4 | 0x1000;
        *(uint *)(param_1 + 0xc30) = uVar2;
      }
      if (uVar2 == uVar4) {
        return 1;
      }
      if ((uVar2 >> 0x17 & 1) == 0) {
        return 1;
      }
      lVar3 = FUN_00360940(param_1 + 0x13b40);
      if ((*(byte *)(lVar3 + 0x22) & 1) != 0) {
        lVar3 = param_1 + 0x40;
        do {
          lVar1 = lVar3 + 0x158;
          FUN_0038e020(lVar3,param_3);
          lVar3 = lVar1;
        } while (lVar1 != param_1 + 0x5a0);
      }
    }
    FUN_00360960(param_1 + 0x13b40,1);
  }
  return 1;
}

