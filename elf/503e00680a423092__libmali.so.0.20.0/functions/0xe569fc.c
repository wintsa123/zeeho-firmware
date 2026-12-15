// 功能：功能未能确认；函数体调用了 FUN_00ffdd34。
// rea decompile_all
// name: FUN_00e569fc
// address: 0xe569fc
// body: available
// range: 0xe569fc-0xe56cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e569fc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong *puVar13;
  ulong *puVar14;
  
  if (0x17 < *(byte *)(param_3 + 0x10)) {
    puVar13 = (ulong *)0x0;
    uVar8 = *(ulong *)(param_3 + 0x28);
    iVar6 = (int)(*(long **)(param_1 + 0x18))[2];
    lVar10 = **(long **)(param_1 + 0x18);
    if (iVar6 != 0) {
      uVar2 = iVar6 - 1;
      uVar7 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar2);
      lVar3 = uVar7 * 0x10;
      if (uVar8 == *(ulong *)(lVar10 + lVar3)) {
LAB_00e56a50:
        puVar13 = *(ulong **)(lVar10 + lVar3 + 8);
      }
      else if (*(ulong *)(lVar10 + lVar3) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar1 = (int)uVar7 + iVar6;
          iVar6 = iVar6 + 1;
          uVar7 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar7 * 0x10;
          if (uVar8 == *(ulong *)(lVar10 + lVar3)) goto LAB_00e56a50;
        } while (*(ulong *)(lVar10 + lVar3) != 0xfffffffffffffff8);
        puVar13 = (ulong *)0x0;
      }
    }
    if (puVar13 != *(ulong **)(param_1 + 8)) {
      plVar11 = (long *)puVar13[7];
      puVar14 = puVar13 + 7;
      if (plVar11 == (long *)puVar13[8]) goto LAB_00e56b30;
LAB_00e56a80:
      plVar4 = (long *)FUN_00ffdd34(puVar14,param_2);
      plVar11 = (long *)puVar13[7];
      if (param_2 == *plVar4) {
        plVar12 = (long *)puVar13[8];
        if (plVar11 == plVar12) {
          plVar9 = plVar11 + *(uint *)((long)puVar14 + 0x14);
          plVar5 = plVar4;
          goto LAB_00e56b74;
        }
        plVar5 = plVar12 + (uint)puVar14[2];
        plVar9 = plVar5;
        if (plVar4 != plVar5) {
          if (1 < param_2 + 2U) goto LAB_00e56b94;
          goto LAB_00e56bc8;
        }
      }
      else {
        if (plVar11 == (long *)puVar13[8]) {
          plVar9 = plVar11 + *(uint *)((long)puVar14 + 0x14);
          plVar5 = plVar9;
          goto LAB_00e56b74;
        }
        plVar5 = (long *)puVar13[8] + (uint)puVar14[2];
        plVar9 = plVar5;
      }
LAB_00e56ab4:
      do {
        if (plVar9 != plVar5) {
          return 0;
        }
        uVar2 = *(uint *)(param_1 + 0x30);
        lVar10 = *(long *)(param_1 + 0x20);
        if (uVar2 != 0) {
          uVar8 = (ulong)(((uint)((ulong)puVar13 >> 4) & 0xfffffff ^ (uint)puVar13 >> 9) & uVar2 - 1
                         );
          uVar7 = *(ulong *)(lVar10 + uVar8 * 8);
          if (puVar13 == (ulong *)uVar7) {
LAB_00e56b00:
            if (lVar10 + uVar8 * 8 != lVar10 + (ulong)uVar2 * 8) {
              return 1;
            }
          }
          else if (uVar7 != 0xfffffffffffffff8) {
            iVar6 = 1;
            do {
              uVar1 = (int)uVar8 + iVar6;
              iVar6 = iVar6 + 1;
              uVar8 = (ulong)(uVar1 & uVar2 - 1);
              uVar7 = *(ulong *)(lVar10 + uVar8 * 8);
              if (puVar13 == (ulong *)uVar7) goto LAB_00e56b00;
            } while (uVar7 != 0xfffffffffffffff8);
          }
        }
        puVar13 = (ulong *)*puVar13;
        if (*(ulong **)(param_1 + 8) == puVar13) {
          return 0;
        }
        plVar11 = (long *)puVar13[7];
        puVar14 = puVar13 + 7;
        if (plVar11 != (long *)puVar13[8]) goto LAB_00e56a80;
LAB_00e56b30:
        plVar9 = plVar11 + *(uint *)((long)puVar14 + 0x14);
        plVar5 = plVar11;
        if (plVar11 == plVar9) {
          plVar9 = plVar11;
        }
        else {
          lVar10 = *plVar11;
          while (param_2 != lVar10) {
            plVar5 = plVar5 + 1;
            if (plVar9 == plVar5) {
              plVar5 = plVar9;
              goto LAB_00e56b74;
            }
            lVar10 = *plVar5;
          }
        }
LAB_00e56b74:
        if (plVar5 != plVar9) {
          plVar12 = plVar11;
          plVar4 = plVar5;
          if (*plVar5 + 2U < 2) {
LAB_00e56bc8:
            do {
              plVar5 = plVar4 + 1;
              if (plVar9 == plVar5) goto LAB_00e56b8c;
              plVar4 = plVar5;
            } while (*plVar5 + 2U < 2);
            if (plVar11 == plVar12) goto LAB_00e56bf0;
          }
          else {
LAB_00e56b8c:
            plVar4 = plVar5;
            if (plVar11 == plVar12) {
LAB_00e56bf0:
              plVar9 = plVar11 + *(uint *)((long)puVar14 + 0x14);
              goto LAB_00e56ab4;
            }
          }
LAB_00e56b94:
          plVar5 = plVar4;
          plVar9 = plVar12 + (uint)puVar14[2];
        }
      } while( true );
    }
  }
  return 0;
}

