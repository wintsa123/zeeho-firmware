// 功能：功能未能确认；函数体调用了 FUN_0092a688、FUN_0092a1fc。
// rea decompile_all
// name: FUN_0092ab44
// address: 0x92ab44
// body: available
// range: 0x92ab44-0x92ae3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0092ab44(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_18 [8];
  byte local_10;
  long local_8;
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 != 0xa8) {
    if (uVar2 < 0xa9) {
      if (uVar2 == 0x96) {
        auVar7 = FUN_0092a688();
        lVar5 = auVar7._0_8_;
        uVar3 = auVar7._8_8_ & 0xffffffff;
      }
      else if (uVar2 < 0x97) {
        if (uVar2 == 0x71) {
          auVar7 = FUN_0092a1fc();
          lVar5 = auVar7._0_8_;
          uVar3 = auVar7._8_8_ & 0xffffffff;
        }
        else if (uVar2 == 0x94) {
          auVar7 = FUN_0092a5d8();
          lVar5 = auVar7._0_8_;
          uVar3 = auVar7._8_8_ & 0xffffffff;
        }
        else {
          if (uVar2 != 0x2f) goto LAB_0092ab98;
          auVar7 = FUN_00929bcc();
          lVar5 = auVar7._0_8_;
          uVar3 = auVar7._8_8_ & 0xffffffff;
        }
      }
      else if (uVar2 == 0x97) {
        auVar7 = FUN_0092a87c();
        lVar5 = auVar7._0_8_;
        uVar3 = auVar7._8_8_ & 0xffffffff;
      }
      else {
        if (uVar2 < 0xa6) {
LAB_0092ab98:
          FUN_00922b00(param_1,param_2,param_3 & 0xffffffff);
          return 0;
        }
        auVar7 = FUN_0092a314();
        lVar5 = auVar7._0_8_;
        uVar3 = auVar7._8_8_ & 0xffffffff;
      }
      goto LAB_0092abfc;
    }
    if (uVar2 == 0xb0) {
      auVar7 = FUN_0092a2ac();
      lVar5 = auVar7._0_8_;
      uVar3 = auVar7._8_8_ & 0xffffffff;
      goto LAB_0092abfc;
    }
    if (0xb0 < uVar2) {
      if (uVar2 == 0xcb) {
        auVar7 = FUN_0092a9ec();
        lVar5 = auVar7._0_8_;
        uVar3 = auVar7._8_8_ & 0xffffffff;
        if (param_2 == lVar5) {
          lVar6 = (param_3 & 0xffffffff) * 0x28;
          lVar4 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + lVar6) + 0x28);
          lVar6 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + lVar6 + 8) * 0x10;
          bVar1 = *(byte *)(lVar4 + lVar6);
          lVar6 = *(long *)(lVar4 + lVar6 + 8);
          FUN_00b2b05c(auStack_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar1,lVar6);
          if (bVar1 == local_10) {
            if (bVar1 != 0) {
              if (*(long *)(*param_1 + ((long)(int)(uint)bVar1 + 0xe) * 8) == 0) {
                return 1;
              }
              return 0;
            }
            if (lVar6 != local_8) {
              return 1;
            }
          }
        }
      }
      else if (uVar2 == 0xd1) {
        auVar7 = FUN_00929f98();
        lVar5 = auVar7._0_8_;
        uVar3 = auVar7._8_8_ & 0xffffffff;
      }
      else {
        if (uVar2 != 0xb1) goto LAB_0092ab98;
        auVar7 = FUN_0092a194();
        lVar5 = auVar7._0_8_;
        uVar3 = auVar7._8_8_ & 0xffffffff;
      }
      goto LAB_0092abfc;
    }
    if (uVar2 == 0xac) {
      auVar7 = FUN_00929b18();
      lVar5 = auVar7._0_8_;
      uVar3 = auVar7._8_8_ & 0xffffffff;
      goto LAB_0092abfc;
    }
    if (uVar2 != 0xaf) {
      if (uVar2 != 0xab) goto LAB_0092ab98;
      auVar7 = FUN_00929cd0();
      lVar5 = auVar7._0_8_;
      uVar3 = auVar7._8_8_ & 0xffffffff;
      goto LAB_0092abfc;
    }
  }
  auVar7 = FUN_00929e54(param_1,param_2);
  lVar5 = auVar7._0_8_;
  uVar3 = auVar7._8_8_ & 0xffffffff;
LAB_0092abfc:
  if (lVar5 != 0) {
    if (param_2 == lVar5) {
      return 1;
    }
    FUN_008f5d78(param_1,param_2,0,lVar5,uVar3);
  }
  return 0;
}

