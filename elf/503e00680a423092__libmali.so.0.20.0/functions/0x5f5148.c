// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_005f5148
// address: 0x5f5148
// body: available
// range: 0x5f5148-0x5f5383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005f5148(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined8 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar7 = (undefined8 *)(param_2[4] + 0x18);
  if (param_2 != puVar7) {
    if (*(short *)param_2[3] == 0x10) {
LAB_005f51b8:
      puVar7 = param_2;
    }
    else {
      while( true ) {
        if (((uint)*param_2 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)param_2 + 0x36) >> 3 & 1) != 0) {
            param_2 = (undefined8 *)param_2[1];
          }
        }
        param_2 = (undefined8 *)param_2[1];
        if (puVar7 == param_2) break;
        if (*(short *)param_2[3] == 0x10) goto LAB_005f51b8;
        if (param_2 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x5f51b8);
          (*pcVar1)();
        }
      }
    }
  }
  *(undefined8 **)(param_1 + 0x40) = puVar7;
  do {
    puVar7 = (undefined8 *)puVar7[1];
  } while (*(short *)puVar7[3] != 0x135);
  *(undefined8 **)(param_1 + 0x48) = puVar7;
  uVar5 = *(undefined8 *)(puVar7[5] + 0x10);
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  iVar3 = FUN_006cd2fc(&DAT_013e1790,uVar5,2);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  lVar9 = puVar7[4];
  lVar8 = puVar7[1];
  puVar7 = &local_10;
  local_14 = 2;
  local_18 = 2;
  local_10 = 0;
  local_8 = 0;
  if (lVar8 != lVar9 + 0x18) {
    puVar6 = *(ushort **)(lVar8 + 0x18);
    uVar10 = 0;
    uVar2 = *puVar6;
    local_20 = puVar7;
    if (uVar2 != 0x10) {
      do {
        uVar4 = (uint)*(byte *)(lVar8 + 0x12);
        if ((*(byte *)(lVar8 + 0x12) >> 3 & 1) == 0) {
          if (uVar2 != 0x1f0) {
            if (uVar2 < 0x1f1) {
              if (uVar2 == 0x135) goto LAB_005f5258;
              if (uVar2 != 0x1e4) goto LAB_005f5340;
            }
            else if ((uVar2 != 0x3bd) && (uVar2 != 0x3f3)) {
LAB_005f5340:
              uVar4 = (uint)(*(ulong *)(puVar6 + 8) >> 1);
              goto LAB_005f5254;
            }
          }
LAB_005f52ac:
          if ((uVar10 & 1) == 0) {
            puVar7[1] = 0;
          }
          puVar7[uVar10 & 1] = lVar8;
          uVar2 = FUN_006d1b38(&local_20);
          if ((uVar2 & 0x1f) < 0x10) {
            *(long *)(param_1 + 0x50) = lVar8;
            *(ushort *)(param_1 + 0x60) = uVar2;
          }
          if (((*(ushort *)(lVar8 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar8 + 0x36) & 4) != 0)) {
            uVar4 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar8 + 0x18) + 8) >> 8) & 1;
          }
          else {
            uVar4 = FUN_00a59d64(lVar8,0x100,1);
            uVar4 = uVar4 & 0xff;
          }
          if (uVar4 != 0) {
            *(long *)(param_1 + 0x58) = lVar8;
          }
          FUN_005f4b00(param_1,lVar8,uVar10 + *(int *)(param_1 + 0x10));
          puVar7 = local_20;
          uVar10 = uVar10 + 1;
        }
        else {
LAB_005f5254:
          if ((uVar4 & 7) != 0) goto LAB_005f52ac;
        }
LAB_005f5258:
        lVar8 = *(long *)(lVar8 + 8);
        if (lVar8 == lVar9 + 0x18) break;
        puVar6 = *(ushort **)(lVar8 + 0x18);
        uVar2 = *puVar6;
      } while (uVar2 != 0x10);
      iVar3 = *(int *)(param_1 + 0x10);
      if (puVar7 != &local_10) {
        free(puVar7);
      }
      return uVar10 + iVar3;
    }
  }
  return *(int *)(param_1 + 0x10);
}

