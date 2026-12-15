// 功能：功能未能确认；可见对 std::string::string、std::string::_M_leak_hard 的调用。
// rea decompile_all
// name: FUN_00fee424
// address: 0xfee424
// body: available
// range: 0xfee424-0xfee6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00fee424(string *param_1,string *param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  
  std::string::string(param_1,param_2);
  uVar7 = 0;
  lVar2 = *(long *)param_1;
  if (*(long *)(lVar2 + -0x18) == 0) {
    return param_1;
  }
  do {
    while (iVar6 = (int)uVar7, -1 < *(int *)(lVar2 + -8)) {
      std::string::_M_leak_hard(param_1);
      lVar2 = *(long *)param_1;
      bVar1 = *(byte *)(lVar2 + uVar7);
      if (bVar1 != 0x3c) {
        if (0x3c < bVar1) goto LAB_00fee560;
        if (bVar1 == 10) goto LAB_00fee614;
        if (bVar1 != 0x22) {
          if (bVar1 != 9) goto LAB_00fee534;
          if (-1 < *(int *)(lVar2 + -8)) {
            std::string::_M_leak_hard(param_1);
          }
LAB_00fee4ac:
          std::string::_M_replace_aux(param_1,uVar7,0,1,' ');
          *(undefined4 *)(*(long *)param_1 + -8) = 0xffffffff;
          lVar2 = *(long *)param_1;
          if (-1 < *(int *)(lVar2 + -8)) {
            std::string::_M_leak_hard(param_1);
            lVar2 = *(long *)param_1;
          }
          *(undefined1 *)(lVar2 + (ulong)(iVar6 + 1)) = 0x20;
          uVar5 = (ulong)(iVar6 + 2);
          lVar2 = *(long *)param_1;
          uVar4 = *(ulong *)(lVar2 + -0x18);
          goto LAB_00fee4fc;
        }
      }
LAB_00fee578:
      if (-1 < *(int *)(lVar2 + -8)) {
        std::string::_M_leak_hard(param_1);
      }
LAB_00fee588:
      uVar5 = (ulong)(iVar6 + 2);
      std::string::_M_replace_aux(param_1,uVar7,0,1,'\\');
      *(undefined4 *)(*(long *)param_1 + -8) = 0xffffffff;
      lVar2 = *(long *)param_1;
      uVar4 = *(ulong *)(lVar2 + -0x18);
LAB_00fee4fc:
      uVar7 = uVar5;
      if (uVar5 == uVar4) {
        return param_1;
      }
    }
    bVar1 = *(byte *)(lVar2 + uVar7);
    if (bVar1 == 0x3c) goto LAB_00fee578;
    if (bVar1 < 0x3d) {
      if (bVar1 != 10) {
        if (bVar1 != 0x22) {
          if (bVar1 == 9) goto LAB_00fee4ac;
          goto LAB_00fee534;
        }
        goto LAB_00fee578;
      }
LAB_00fee614:
      if (-1 < *(int *)(lVar2 + -8)) {
        std::string::_M_leak_hard(param_1);
      }
      std::string::_M_replace_aux(param_1,uVar7,0,1,'\\');
      *(undefined4 *)(*(long *)param_1 + -8) = 0xffffffff;
      lVar2 = *(long *)param_1;
      if (-1 < *(int *)(lVar2 + -8)) {
        std::string::_M_leak_hard(param_1);
        lVar2 = *(long *)param_1;
      }
      *(undefined1 *)(lVar2 + (ulong)(iVar6 + 1)) = 0x6e;
      uVar5 = (ulong)(iVar6 + 2);
      lVar2 = *(long *)param_1;
      uVar4 = *(ulong *)(lVar2 + -0x18);
      goto LAB_00fee4fc;
    }
LAB_00fee560:
    uVar3 = (uint)bVar1;
    if (uVar3 == 0x5c) {
      uVar5 = (ulong)(iVar6 + 1);
      if (uVar5 == *(ulong *)(lVar2 + -0x18)) goto LAB_00fee578;
      if (-1 < *(int *)(lVar2 + -8)) {
        std::string::_M_leak_hard(param_1);
        lVar2 = *(long *)param_1;
        bVar1 = *(byte *)(lVar2 + uVar5);
        if (bVar1 == 0x6c) {
          uVar4 = *(ulong *)(lVar2 + -0x18);
          goto LAB_00fee4fc;
        }
        if ((0x6b < bVar1) && (bVar1 - 0x7b < 3)) {
          if (-1 < *(int *)(lVar2 + -8)) {
            std::string::_M_leak_hard(param_1);
          }
          goto LAB_00fee6a4;
        }
        goto LAB_00fee578;
      }
      bVar1 = *(byte *)(lVar2 + uVar5);
      if (bVar1 != 0x6c) {
        if ((0x6b < bVar1) && (bVar1 - 0x7b < 3)) {
LAB_00fee6a4:
          std::string::_M_mutate(param_1,uVar7,1,0);
          *(undefined4 *)(*(long *)param_1 + -8) = 0xffffffff;
          lVar2 = *(long *)param_1;
          uVar4 = *(ulong *)(lVar2 + -0x18);
          goto LAB_00fee4fc;
        }
        goto LAB_00fee588;
      }
      uVar7 = uVar5;
    }
    else {
      if (uVar3 < 0x5d) {
        if (uVar3 == 0x3e) goto LAB_00fee578;
      }
      else if (uVar3 - 0x7b < 3) goto LAB_00fee578;
LAB_00fee534:
      uVar7 = (ulong)(iVar6 + 1);
      if ((ulong)(iVar6 + 1) == *(ulong *)(lVar2 + -0x18)) {
        return param_1;
      }
    }
  } while( true );
}

