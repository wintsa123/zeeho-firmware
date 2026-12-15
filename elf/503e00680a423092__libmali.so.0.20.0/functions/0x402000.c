// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00402000
// address: 0x402000
// body: available
// range: 0x402000-0x4022a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00402000(long param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (uVar2 == 0xf7) {
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 == 0xf7) {
      uVar2 = FUN_00400840(param_1,param_1 + 0x30);
      *(uint *)(param_1 + 0x28) = uVar2;
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      uVar7 = *(undefined8 *)(param_1 + 0x38);
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      uVar7 = *(undefined8 *)(param_1 + 0x38);
    }
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    uVar7 = *(undefined8 *)(param_1 + 0x50);
  }
  cVar1 = FUN_0041f140(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),uVar2);
  if (cVar1 == '\0') {
    iVar4 = *(int *)(*(long *)(param_1 + 0x88) + (ulong)uVar2 * 0x1c);
    if ((((iVar4 != 9) && (uVar2 != 0x57)) && (!(iVar4 - 5U < 3 || iVar4 == 3))) &&
       (((uVar2 != 0x35 ||
         (lVar5 = FUN_00514060(*(undefined8 *)(param_1 + 0x60),uVar6,uVar7), lVar5 == 0)) ||
        ((*(byte *)(lVar5 + 0x139) & 0xf) != 7)))) goto LAB_00402084;
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 == 0xf7) {
      iVar4 = FUN_00400840(param_1,param_1 + 0x30);
      *(int *)(param_1 + 0x28) = iVar4;
    }
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      *(int *)(param_1 + 0x40) = iVar4;
      *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x38);
      iVar4 = FUN_00400840(param_1);
      *(int *)(param_1 + 0x28) = iVar4;
    }
    if (iVar4 != 0xd) {
      return true;
    }
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0xf7) goto LAB_00402090;
LAB_004021a4:
    if (iVar4 == 0xf7) {
      iVar4 = *(int *)(param_1 + 0x28);
      if (iVar4 == 0xf7) {
        iVar3 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar3;
        if (iVar3 == 0x49) {
          return true;
        }
        iVar4 = *(int *)(param_1 + 0x40);
        if ((iVar4 == 0xf7) && (iVar4 = iVar3, iVar3 == 0xf7)) {
          iVar4 = FUN_00400840(param_1,param_1 + 0x30);
          *(int *)(param_1 + 0x28) = iVar4;
        }
      }
      else if (iVar4 == 0x49) {
        return true;
      }
      goto LAB_004020a4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
    }
    lVar5 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),uVar6,uVar7);
    if (lVar5 == 0) {
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
LAB_00402084:
      iVar4 = *(int *)(param_1 + 0x40);
      if (iVar4 != 0xf7) goto LAB_00402090;
LAB_00402168:
      iVar4 = *(int *)(param_1 + 0x28);
      if (iVar4 == 0xf7) {
        iVar4 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar4;
      }
      if (iVar4 == 0x53) {
        return true;
      }
      iVar4 = *(int *)(param_1 + 0x40);
      goto LAB_004021a4;
    }
    FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xe,*(undefined4 *)(param_1 + 0xd4),
                 "Keyword \'%s\' is reserved\n");
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 == 0xf7) goto LAB_00402168;
LAB_00402090:
    if (iVar4 == 0x53) {
      return true;
    }
  }
  if (iVar4 == 0x49) {
    return true;
  }
LAB_004020a4:
  return iVar4 == 0xf2;
}

