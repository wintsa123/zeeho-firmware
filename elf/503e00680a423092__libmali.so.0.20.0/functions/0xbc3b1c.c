// 功能：功能未能确认；函数体调用了 FUN_00bc35ec、FUN_00bc097c。
// rea decompile_all
// name: FUN_00bc3b1c
// address: 0xbc3b1c
// body: available
// range: 0xbc3b1c-0xbc3dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bc3b1c(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 local_28 [16];
  undefined8 *local_18;
  undefined1 *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar5 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  if (uVar5 != 0) {
    lVar15 = 0;
    do {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        lVar8 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar8 = *(long *)(param_2 + -8);
      }
      uVar10 = *(ulong *)(lVar8 + lVar15);
      if (0x11 < *(byte *)(uVar10 + 0x10)) {
        uVar3 = *(uint *)(param_1 + 0x70);
        lVar8 = *(long *)(param_1 + 0x60);
        if (uVar3 == 0) {
          return 0;
        }
        uVar4 = uVar3 - 1;
        uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar4);
        lVar11 = lVar8 + uVar12 * 0x10;
        uVar13 = *(ulong *)(lVar8 + uVar12 * 0x10);
        if (uVar10 != uVar13) {
          if (uVar13 == 0xfffffffffffffff8) {
            return 0;
          }
          iVar7 = 1;
          uVar13 = uVar12;
          while( true ) {
            uVar1 = (int)uVar13 + iVar7;
            iVar7 = iVar7 + 1;
            uVar13 = (ulong)(uVar1 & uVar4);
            uVar14 = *(ulong *)(lVar8 + uVar13 * 0x10);
            if (uVar10 == uVar14) break;
            if (uVar14 == 0xfffffffffffffff8) {
              return 0;
            }
          }
          iVar7 = 1;
          do {
            uVar1 = (int)uVar12 + iVar7;
            iVar7 = iVar7 + 1;
            uVar12 = (ulong)(uVar1 & uVar4);
            lVar11 = lVar8 + uVar12 * 0x10;
            uVar13 = *(ulong *)(lVar8 + uVar12 * 0x10);
            if (uVar10 == uVar13) goto LAB_00bc3bbc;
          } while (uVar13 != 0xfffffffffffffff8);
          lVar11 = lVar8 + (ulong)uVar3 * 0x10;
        }
LAB_00bc3bbc:
        uVar6 = FUN_00bc35ec(param_1 + 0x60,param_3,param_4,*(undefined4 *)(lVar11 + 8),param_1);
        lVar8 = FUN_00bc097c(param_1,param_3,uVar6);
        if (lVar8 == 0) {
          return 0;
        }
        if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
          lVar11 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar11 = *(long *)(param_2 + -8);
        }
        plVar2 = (long *)(lVar11 + lVar15);
        if (*(long *)(lVar11 + lVar15) != 0) {
          uVar10 = plVar2[2];
          *(long *)(uVar10 & 0xfffffffffffffffc) = plVar2[1];
          lVar11 = plVar2[1];
          if (lVar11 != 0) {
            *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
          }
        }
        *plVar2 = lVar8;
        lVar11 = *(long *)(lVar8 + 8);
        plVar2[1] = lVar11;
        if (lVar11 != 0) {
          *(ulong *)(lVar11 + 0x10) = *(ulong *)(lVar11 + 0x10) & 3 | (ulong)(plVar2 + 1);
        }
        plVar2[2] = lVar8 + 8U | plVar2[2] & 3U;
        *(long **)(lVar8 + 8) = plVar2;
      }
      lVar15 = lVar15 + 0x18;
    } while (lVar15 != ((ulong)(uVar5 - 1) + 1) * 0x18);
  }
  uVar9 = FUN_00e7d0bc(param_3);
  FUN_00ecdbfc(param_2,uVar9);
  local_28 = FUN_00f0c9c8(param_2);
  local_7 = 3;
  local_18 = (undefined8 *)local_28;
  local_8 = 5;
  local_10 = &LAB_012a4220;
  FUN_00f115ec(param_2,&local_18,1);
  local_18 = *(undefined8 **)(param_2 + 0x30);
  if (local_18 != (undefined8 *)0x0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  FUN_008c080c(param_2 + 0x30,&local_18);
  if (local_18 != (undefined8 *)0x0) {
    FUN_00ef1b74(&local_18);
  }
  uVar6 = FUN_00bc2500(param_1 + 0x60,param_2);
  FUN_00bc1318(param_1 + 0x60,param_2,uVar6);
  FUN_00bc0a38(param_1,uVar6,param_2,param_3);
  return 1;
}

