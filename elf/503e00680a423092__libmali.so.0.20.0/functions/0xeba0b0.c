// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00eba0b0
// address: 0xeba0b0
// body: available
// range: 0xeba0b0-0xeba2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eba0b0(undefined8 param_1,long param_2,long *param_3)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  long *__ptr;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong local_58;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long local_40 [8];
  
  lVar11 = *param_3;
  local_50 = *(long **)(lVar11 + 8);
  FUN_009bb0e4(&local_50);
  plVar4 = local_50;
  local_48 = 0;
  local_50 = local_40;
  local_44 = 8;
  FUN_00cdc280(&local_50,plVar4,0);
  if ((param_2 != 0) &&
     (lVar11 = FUN_00eb8e00(param_2 + 0x68,lVar11),
     lVar11 != *(long *)(param_2 + 0x68) + (ulong)*(uint *)(param_2 + 0x78) * 0x38)) {
    puVar10 = *(ulong **)(lVar11 + 8);
    puVar1 = puVar10 + *(uint *)(lVar11 + 0x10);
    if (puVar10 != puVar1) {
      do {
        while (local_58 = *puVar10 & 0xfffffffffffffff8, ((uint)*puVar10 >> 2 & 1) == 0) {
          puVar10 = puVar10 + 1;
          lVar11 = FUN_00b5072c(local_50,local_50 + local_48,&local_58);
          local_48 = (uint)(lVar11 - (long)local_50 >> 3);
          if (puVar1 == puVar10) goto LAB_00eba1b0;
        }
        FUN_00bbdcf8(&local_50,&local_58);
        puVar10 = puVar10 + 1;
      } while (puVar1 != puVar10);
    }
  }
LAB_00eba1b0:
  __ptr = local_50;
  plVar2 = local_50 + local_48;
  plVar4 = local_50;
  do {
    if (plVar4 == plVar2) {
      if (__ptr != local_40) {
        free(__ptr);
      }
      return 0;
    }
    lVar11 = *plVar4;
    plVar6 = (long *)FUN_00eb6090(param_1,lVar11);
    if (plVar6 != (long *)0x0) {
      lVar12 = *param_3;
      lVar7 = *(long *)(*(long *)(lVar12 + 0x38) + 0x50);
      if (lVar7 == 0) {
        if (lVar11 == 0) goto LAB_00eba29c;
LAB_00eba204:
        plVar8 = (long *)FUN_00eb6090(param_1,lVar12);
        if (plVar8 == (long *)0x0) goto LAB_00eba29c;
        if (plVar6 != plVar8) {
          uVar9 = *(uint *)(plVar6 + 2);
          do {
            uVar3 = *(uint *)(plVar8 + 2);
            if (uVar3 < uVar9) {
              plVar5 = plVar8;
              plVar8 = plVar6;
            }
            else {
              uVar3 = uVar9;
              plVar5 = plVar6;
            }
            plVar6 = plVar5;
            plVar8 = (long *)plVar8[1];
          } while ((plVar8 != plVar6) && (uVar9 = uVar3, plVar8 != (long *)0x0));
          if (plVar8 == (long *)0x0) goto LAB_00eba29c;
        }
        lVar7 = *plVar8;
      }
      else {
        lVar7 = lVar7 + -0x18;
        if ((lVar11 != lVar7) && (lVar12 != lVar7)) goto LAB_00eba204;
      }
      if (lVar12 != lVar7) {
LAB_00eba29c:
        if (__ptr != local_40) {
          free(__ptr);
        }
        return 1;
      }
    }
    plVar4 = plVar4 + 1;
  } while( true );
}

