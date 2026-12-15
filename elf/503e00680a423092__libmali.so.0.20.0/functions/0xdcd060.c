// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00dcd060
// address: 0xdcd060
// body: available
// range: 0xdcd060-0xdcd337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dcd060(undefined8 *param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  long local_38;
  long *local_30 [5];
  undefined1 local_8;
  
  if ((((*(char *)(param_2 + 0x10) != 'O') || (lVar6 = *(long *)(param_2 + -0x18), lVar6 == 0)) ||
      (*(char *)(lVar6 + 0x10) != '\0')) ||
     (((*(byte *)(lVar6 + 0x21) >> 5 & 1) == 0 || (*(int *)(lVar6 + 0x24) != 4)))) {
    if (param_3 == 0) {
      local_8 = 0;
      uVar3 = FUN_00dbe090(*param_1,param_2,local_30);
      uVar4 = 1;
      if ((uVar3 >> 1 & 1) == 0) {
        uVar4 = FUN_00dc7504(param_2);
        uVar4 = uVar4 & 0xff;
      }
      uVar3 = uVar3 & 1 ^ 1;
    }
    else if (*(char *)(param_3 + 0x10) == '\x16') {
      uVar3 = 1;
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
      uVar3 = (uint)(*(char *)(param_3 + 0x10) != '\x15');
    }
    if (uVar3 <= uVar4) {
      if (uVar4 == 0) {
        uVar5 = FUN_00f0e9b0(param_2);
        uVar10 = *(undefined8 *)(param_2 + 0x28);
        lVar6 = FUN_00f0bbf8(0x58,1);
        uVar5 = FUN_00f04e94(uVar5);
        FUN_00f0beb0(lVar6,uVar5,0x15);
        *(undefined8 *)(lVar6 + 0x20) = 0;
        *(uint *)(lVar6 + 0x14) = *(uint *)(lVar6 + 0x14) & 0xf0000000 | 1;
        *(code **)(lVar6 + 0x18) = FUN_00dc76f8;
        *(undefined8 *)(lVar6 + 0x28) = 0;
        *(undefined8 *)(lVar6 + 0x30) = 0;
        *(undefined8 *)(lVar6 + 0x38) = 0;
        *(undefined8 *)(lVar6 + 0x40) = uVar10;
        *(long *)(lVar6 + 0x48) = param_2;
        *(undefined1 *)(lVar6 + 0x51) = 1;
        *(undefined1 *)(lVar6 + 0x50) = 1;
        if (*(char *)(lVar6 + 0x10) == '\x15') {
          plVar8 = (long *)(lVar6 + -0x18);
        }
        else {
          plVar8 = (long *)(lVar6 + -0x30);
        }
        if (*plVar8 != 0) {
          uVar7 = plVar8[2];
          *(long *)(uVar7 & 0xfffffffffffffffc) = plVar8[1];
          lVar9 = plVar8[1];
          if (lVar9 != 0) {
            *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc;
          }
        }
        *plVar8 = 0;
        *(undefined4 *)(lVar6 + 0x54) = 0xffffffff;
      }
      else {
        uVar5 = FUN_00f0e9b0(param_2);
        iVar1 = *(int *)(param_1 + 0x27);
        uVar10 = *(undefined8 *)(param_2 + 0x28);
        *(int *)(param_1 + 0x27) = iVar1 + 1;
        lVar6 = FUN_00f0bbf8(0x60,2);
        uVar5 = FUN_00f04e94(uVar5);
        FUN_00f0beb0(lVar6,uVar5,0x16);
        *(undefined8 *)(lVar6 + 0x20) = 0;
        *(uint *)(lVar6 + 0x14) = *(uint *)(lVar6 + 0x14) & 0xf0000000 | 2;
        *(code **)(lVar6 + 0x18) = FUN_00dc76d4;
        *(undefined8 *)(lVar6 + 0x28) = 0;
        *(undefined8 *)(lVar6 + 0x30) = 0;
        *(undefined8 *)(lVar6 + 0x38) = 0;
        *(undefined8 *)(lVar6 + 0x40) = uVar10;
        *(long *)(lVar6 + 0x48) = param_2;
        *(undefined1 *)(lVar6 + 0x51) = 1;
        *(undefined1 *)(lVar6 + 0x50) = 1;
        if (*(char *)(lVar6 + 0x10) == '\x15') {
          plVar8 = (long *)(lVar6 + -0x18);
        }
        else {
          plVar8 = (long *)(lVar6 + -0x30);
        }
        if (*plVar8 != 0) {
          uVar7 = plVar8[2];
          *(long *)(uVar7 & 0xfffffffffffffffc) = plVar8[1];
          lVar9 = plVar8[1];
          if (lVar9 != 0) {
            *(ulong *)(lVar9 + 0x10) = *(ulong *)(lVar9 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc;
          }
        }
        *plVar8 = 0;
        *(int *)(lVar6 + 0x54) = iVar1;
        *(undefined4 *)(lVar6 + 0x58) = 0xffffffff;
      }
      local_38 = param_2;
      cVar2 = FUN_00dc9c4c(param_1 + 3,&local_38,local_30);
      if (cVar2 == '\0') {
        local_30[0] = (long *)FUN_00dcc498(param_1 + 3,&local_38,&local_38);
        *local_30[0] = local_38;
        local_30[0][1] = 0;
      }
      local_30[0][1] = lVar6;
      return lVar6;
    }
  }
  return 0;
}

