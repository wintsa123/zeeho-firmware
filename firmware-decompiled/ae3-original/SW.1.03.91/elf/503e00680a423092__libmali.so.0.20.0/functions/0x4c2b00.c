// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_004c2b00
// address: 0x4c2b00
// body: available
// range: 0x4c2b00-0x4c2d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004c2b00(undefined8 param_1,long param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar8 = *(undefined8 **)(param_2 + 0xb8);
  if (((puVar8[2] != param_3) && (*(int *)(param_3 + 0x68) == 5)) &&
     (lVar7 = *(long *)(param_3 + 0x28), lVar7 != 0)) {
    do {
      plVar9 = (long *)(lVar7 + 0x10);
      lVar7 = *(long *)(lVar7 + 0x20);
      bVar1 = *(int *)(param_3 + 0xc0) <= *(int *)(*plVar9 + 0xc0);
      if (lVar7 == 0) {
        if (!bVar1) {
          return true;
        }
        lVar7 = FUN_004d4d60(param_3);
        if (lVar7 == 0) {
          *(undefined4 *)(*(long *)(param_3 + 0x28) + 0x38) = 1;
          iVar2 = FUN_004c2980(param_1,param_2,param_3);
          return iVar2 != 0;
        }
        plVar9 = *(long **)(param_2 + 0xb8);
        lVar10 = *(long *)(param_3 + 0x28);
        uVar11 = *(undefined8 *)(lVar10 + 0x10);
        lVar7 = FUN_0050c1a0(*plVar9);
        if (lVar7 == 0) {
          return false;
        }
        *(undefined8 *)(lVar7 + 0x40) = 0;
        *(undefined8 *)(lVar7 + 0x48) = 0;
        *(long *)(lVar7 + 0x30) = param_2;
        *(undefined8 *)(lVar7 + 0x50) = 0;
        *(undefined4 *)(lVar7 + 0x68) = 0;
        iVar2 = FUN_004d4dc0(lVar7,0);
        if (iVar2 == 0) {
          return false;
        }
        *(undefined8 *)(lVar7 + 0x78) = 0;
        *(undefined4 *)(lVar7 + 0xc0) = 0;
        *(undefined1 *)(param_2 + 0xcc) = 0;
        *(undefined8 *)(lVar7 + 0x40) = 0;
        *(undefined8 *)(lVar7 + 0x48) = 0;
        *(undefined4 *)(lVar7 + 0x68) = 0;
        *(undefined8 *)(lVar7 + 0x10) = 0;
        *(undefined8 *)(lVar7 + 0x18) = 0;
        lVar3 = *plVar9;
        if (*(long *)(lVar3 + 0x38) == 0) {
          plVar9[1] = lVar7;
        }
        else {
          *(long *)(*(long *)(lVar3 + 0x38) + 0x10) = lVar7;
          *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(*plVar9 + 0x38);
          lVar3 = *plVar9;
        }
        *(long *)(lVar3 + 0x38) = lVar7;
        *(undefined4 *)(lVar7 + 0x68) = 5;
        *(long *)(lVar7 + 0x30) = param_2;
        FUN_0050c440(lVar10,1,lVar7);
        lVar10 = FUN_0050c240(*puVar8,lVar7,uVar11,0);
        if (lVar10 == 0) {
          return false;
        }
        if ((lVar10 == *(long *)(lVar7 + 0x28)) && (*(long *)(lVar10 + 0x20) != 0)) {
          FUN_0050c2c0();
        }
        *(undefined4 *)(lVar10 + 0x38) = 1;
        *(undefined1 *)(*(long *)(lVar7 + 0x30) + 0xcc) = 0;
        iVar2 = FUN_004c2980(param_1,param_2,lVar7);
        if (iVar2 == 0) {
          return false;
        }
        lVar10 = *(long *)(lVar7 + 0x28);
        do {
          if (lVar10 == 0) {
            return true;
          }
          lVar3 = *(long *)(lVar10 + 0x10);
          for (plVar9 = *(long **)(lVar3 + 0x50); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
            lVar6 = plVar9[1];
            plVar4 = *(long **)(lVar6 + 0x98);
            if (plVar4 != (long *)0x0) {
              do {
                while (param_3 == plVar4[2]) {
                  plVar4[2] = lVar7;
                  plVar4 = (long *)*plVar4;
                  if (plVar4 == (long *)0x0) goto LAB_004c2ccc;
                }
                plVar4 = (long *)*plVar4;
              } while (plVar4 != (long *)0x0);
LAB_004c2ccc:
              lVar6 = plVar9[1];
            }
            for (lVar6 = *(long *)(lVar6 + 0x20); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x18)) {
              while (param_3 != *(long *)(*(long *)(lVar6 + 0x40) + 8)) {
                lVar6 = *(long *)(lVar6 + 0x18);
                if (lVar6 == 0) goto LAB_004c2d20;
              }
              lVar5 = *(long *)(lVar7 + 0x28);
              while( true ) {
                if (lVar5 == 0) {
                  *(undefined8 *)(lVar6 + 0x40) = 0;
                  return false;
                }
                if (lVar3 == *(long *)(lVar5 + 0x10)) break;
                lVar5 = *(long *)(lVar5 + 0x20);
              }
              *(long *)(lVar6 + 0x40) = lVar5;
            }
LAB_004c2d20:
          }
          lVar10 = *(long *)(lVar10 + 0x20);
        } while( true );
      }
    } while (bVar1);
  }
  return true;
}

