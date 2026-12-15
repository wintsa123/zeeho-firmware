// 功能：功能未能确认；函数体调用了 FUN_008f7c30、FUN_00946350。
// rea decompile_all
// name: FUN_00939dd4
// address: 0x939dd4
// body: available
// range: 0x939dd4-0x93a133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00939dd4(undefined8 param_1,long param_2,uint param_3)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28) + 0x28);
  lVar4 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28 + 8) * 0x10;
  cVar2 = FUN_008f7c30(param_1,param_2,*(undefined1 *)(lVar6 + lVar4),
                       *(undefined8 *)(lVar6 + lVar4 + 8),0);
  if (cVar2 != '\0') {
    return 0;
  }
  uVar1 = *(ushort *)(param_2 + 0x18);
  if (uVar1 != 0x96) {
    uVar3 = (uint)uVar1;
    if (uVar1 < 0x97) {
      if (uVar3 == 0x74) {
        auVar7 = FUN_00946350(param_1,param_2);
        lVar4 = auVar7._0_8_;
        uVar5 = auVar7._8_8_ & 0xffffffff;
        goto LAB_00939e80;
      }
      if (uVar3 < 0x75) {
        if (0x13 < uVar3) {
          if (uVar3 < 0x16) {
            auVar7 = FUN_00938870(param_1,param_2);
            lVar4 = auVar7._0_8_;
            uVar5 = auVar7._8_8_ & 0xffffffff;
            goto LAB_00939e80;
          }
          if (uVar1 == 0x32) {
            auVar7 = FUN_00946c0c(param_1,param_2);
            lVar4 = auVar7._0_8_;
            uVar5 = auVar7._8_8_ & 0xffffffff;
            goto LAB_00939e80;
          }
        }
      }
      else {
        if (uVar1 == 0x7b) {
          auVar7 = FUN_00947518(param_1,param_2);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
        if (uVar1 < 0x7c) {
          if (uVar3 == 0x75) {
            auVar7 = FUN_00946d28(param_1,param_2);
            lVar4 = auVar7._0_8_;
            uVar5 = auVar7._8_8_ & 0xffffffff;
            goto LAB_00939e80;
          }
        }
        else if (uVar3 - 0x86 < 5) {
          auVar7 = FUN_00938810(param_1,param_2);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
      }
    }
    else {
      if (uVar1 == 0xa1) {
        auVar7 = FUN_009396ec(param_1,param_2);
        lVar4 = auVar7._0_8_;
        uVar5 = auVar7._8_8_ & 0xffffffff;
        goto LAB_00939e80;
      }
      if (uVar1 < 0xa2) {
        if (uVar1 == 0x98) {
          auVar7 = FUN_00938660(param_1,param_2);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
        if (uVar1 < 0x98) {
          auVar7 = FUN_00938588(param_1,param_2);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
        if (uVar1 == 0x9f) {
          auVar7 = FUN_00939638(param_1,param_2);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
        if (uVar1 == 0xa0) {
          auVar7 = FUN_009388c4(param_1,param_2);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
      }
      else {
        if (uVar1 == 0xcb) {
          auVar7 = FUN_009389cc(param_1,param_2,param_3);
          lVar4 = auVar7._0_8_;
          uVar5 = auVar7._8_8_ & 0xffffffff;
          goto LAB_00939e80;
        }
        if (uVar1 < 0xcc) {
          if (uVar3 == 0xac) {
            auVar7 = FUN_00945f0c(param_1,param_2);
            lVar4 = auVar7._0_8_;
            uVar5 = auVar7._8_8_ & 0xffffffff;
            goto LAB_00939e80;
          }
        }
        else {
          if (uVar3 == 0xd1) {
            auVar7 = FUN_009382a8(param_1,param_2);
            lVar4 = auVar7._0_8_;
            uVar5 = auVar7._8_8_ & 0xffffffff;
            goto LAB_00939e80;
          }
          if (uVar3 == 0xec) {
            auVar7 = FUN_00939d28(param_1,param_2);
            lVar4 = auVar7._0_8_;
            uVar5 = auVar7._8_8_ & 0xffffffff;
            goto LAB_00939e80;
          }
        }
      }
    }
  }
  auVar7 = FUN_0093841c(param_1,param_2);
  lVar4 = auVar7._0_8_;
  uVar5 = auVar7._8_8_ & 0xffffffff;
LAB_00939e80:
  if (lVar4 == 0) {
    return 0;
  }
  if (param_2 == lVar4) {
    return 1;
  }
  FUN_008f5d78(param_1,param_2,0,lVar4,uVar5);
  return 0;
}

