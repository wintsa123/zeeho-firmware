// 功能：功能未能确认；函数体调用了 FUN_00f7ffc8。
// rea decompile_all
// name: FUN_00f9c228
// address: 0xf9c228
// body: available
// range: 0xf9c228-0xf9c597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f9c228(long param_1,long param_2,ulong *param_3,long param_4,char param_5,char param_6)

{
  ulong uVar1;
  undefined *puVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  
  if (param_5 != '\0') {
    return true;
  }
  if ((*(byte *)((long)param_3 + 9) & 0xc) == 8) {
    piVar4 = (int *)param_3[3];
    *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
    if (*piVar4 == 2) {
      do {
        param_3 = *(ulong **)(piVar4 + 6);
        if ((*(byte *)((long)param_3 + 9) & 0xc) != 8) goto LAB_00f9c3a4;
        piVar4 = (int *)param_3[3];
        *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
      } while (*piVar4 == 2);
    }
    uVar3 = *param_3;
    uVar1 = uVar3 & 0xfffffffffffffff8;
    if (uVar1 == 0) {
      *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
      uVar1 = FUN_00f7ffc8(piVar4);
      uVar3 = uVar1 | *param_3 & 7;
      *param_3 = uVar3;
    }
  }
  else {
LAB_00f9c3a4:
    uVar3 = *param_3;
    uVar1 = uVar3 & 0xfffffffffffffff8;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(uVar1 + 0x18);
  }
  lVar5 = *(long *)(param_4 + 0x18);
  if (param_6 != '\0') {
    if (*(int *)(*(long *)(param_1 + 8) + 0xc) != 0x1000007) {
      puVar2 = (undefined *)(uVar3 & 0xfffffffffffffff8);
      if (puVar2 == (undefined *)0x0) {
        if ((*(byte *)((long)param_3 + 9) & 0xc) != 8) {
          return false;
        }
        *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
        uVar1 = FUN_00f7ffc8(param_3[3]);
        uVar3 = uVar1 | *param_3 & 7;
        *param_3 = uVar3;
        if (uVar1 == 0) {
          return false;
        }
        if ((undefined *)(uVar1 & 0xfffffffffffffff8) == (undefined *)0x0) {
          if ((*(byte *)((long)param_3 + 9) & 0xc) == 8) {
            *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
            puVar2 = (undefined *)FUN_00f7ffc8(param_3[3]);
            uVar3 = (ulong)puVar2 | *param_3 & 7;
            *param_3 = uVar3;
          }
        }
        else {
          puVar2 = (undefined *)(uVar1 & 0xfffffffffffffff8);
        }
      }
      if (PTR_DAT_013bca28 == puVar2) {
        return false;
      }
      if (lVar5 != lVar6) {
        return false;
      }
      if (((byte)param_3[1] & 1) != 0) {
        return true;
      }
      uVar3 = uVar3 & 0xfffffffffffffff8;
      lVar6 = *(long *)(param_4 + 0x20);
      if ((uVar3 == 0) && ((*(byte *)((long)param_3 + 9) & 0xc) == 8)) {
        *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
        uVar3 = FUN_00f7ffc8(param_3[3]);
        *param_3 = uVar3 | *param_3 & 7;
      }
      if (lVar6 == *(long *)(uVar3 + 0x20)) {
        return true;
      }
      if ((*(byte *)(param_2 + 0x1dc) >> 1 & 1) == 0) {
        return true;
      }
      return false;
    }
    if ((*(long *)(param_4 + 0x20) == 0) && (((byte)param_3[1] & 1) != 0)) {
      puVar2 = (undefined *)(uVar3 & 0xfffffffffffffff8);
      if (puVar2 == (undefined *)0x0) {
        if ((*(byte *)((long)param_3 + 9) & 0xc) != 8) goto LAB_00f9c334;
        *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
        uVar1 = FUN_00f7ffc8(param_3[3]);
        *param_3 = uVar1 | *param_3 & 7;
        if (uVar1 == 0) goto LAB_00f9c334;
        puVar2 = (undefined *)(uVar1 & 0xfffffffffffffff8);
        if ((puVar2 == (undefined *)0x0) && ((*(byte *)((long)param_3 + 9) & 0xc) == 8)) {
          *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
          puVar2 = (undefined *)FUN_00f7ffc8(param_3[3]);
          *param_3 = (ulong)puVar2 | *param_3 & 7;
        }
      }
      if (PTR_DAT_013bca28 != puVar2) {
        if (lVar5 == lVar6) {
          return true;
        }
        return false;
      }
    }
  }
LAB_00f9c334:
  if (lVar5 == lVar6) {
    uVar1 = *param_3 & 0xfffffffffffffff8;
    if (uVar1 == 0) {
      if ((*(byte *)((long)param_3 + 9) & 0xc) != 8) {
        return false;
      }
      *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
      uVar1 = FUN_00f7ffc8(param_3[3]);
      *param_3 = uVar1 | *param_3 & 7;
    }
    if (uVar1 != 0) {
      return *(long *)(uVar1 + 0x20) == *(long *)(param_4 + 0x20);
    }
  }
  return false;
}

