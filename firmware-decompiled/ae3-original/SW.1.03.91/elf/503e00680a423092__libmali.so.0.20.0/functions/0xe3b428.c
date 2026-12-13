// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e3b428
// address: 0xe3b428
// body: available
// range: 0xe3b428-0xe3b66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e3b428(long param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  *param_2 = 0;
  if (*(char *)(param_1 + 0x10) == '\r') {
    if (*(uint *)(param_1 + 0x20) < 0x41) {
      uVar5 = *(ulong *)(param_1 + 0x18);
      if (uVar5 == 0) {
        return 2;
      }
      if ((uVar5 - 1 & uVar5) != 0) {
        return 2;
      }
    }
    else {
      iVar2 = FUN_00fda1f4(param_1 + 0x18);
      if (iVar2 != 1) {
        return 2;
      }
    }
    *param_2 = 1;
    return 2;
  }
  uVar8 = 0;
  if (*(char *)(param_1 + 0x10) == 'V') {
    if ((int)*(undefined8 *)(**(long **)(param_1 + -0x48) + 0x20) ==
        (int)*(undefined8 *)(**(long **)(param_1 + -0x18) + 0x20)) {
      local_44 = 0x10;
      local_48 = 0;
      local_50 = auStack_40;
      FUN_00ed3980(*(long **)(param_1 + -0x18),&local_50);
      cVar1 = FUN_00ed3b0c(local_50,local_48);
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (cVar1 != '\0') {
        uVar8 = 1;
        goto LAB_00e3b458;
      }
    }
    uVar8 = 0;
  }
LAB_00e3b458:
  lVar4 = FUN_00e5543c(param_1);
  if ((*(byte *)(param_1 + 0x10) & 0xfb) != 8) {
    if (lVar4 == 0) {
      return uVar8;
    }
    bVar6 = *(byte *)(lVar4 + 0x10);
    goto LAB_00e3b56c;
  }
  if (lVar4 == 0) {
    if ((byte)(*(byte *)(param_1 + 0x10) - 0xb) < 2) {
      *param_2 = 1;
      iVar2 = FUN_00e8f974(param_1);
      if (iVar2 != 0) {
        iVar7 = 0;
        while (lVar4 = FUN_00e987e4(param_1,iVar7), *(char *)(lVar4 + 0x10) == '\r') {
          if (*(uint *)(lVar4 + 0x20) < 0x41) {
            uVar5 = *(ulong *)(lVar4 + 0x18);
            if ((uVar5 == 0) || ((uVar5 - 1 & uVar5) != 0)) break;
          }
          else {
            iVar3 = FUN_00fda1f4(lVar4 + 0x18);
            if (iVar3 != 1) break;
          }
          iVar7 = iVar7 + 1;
          if (iVar7 == iVar2) {
            return 3;
          }
        }
        *param_2 = 0;
        return 3;
      }
    }
    return 3;
  }
  bVar6 = *(byte *)(lVar4 + 0x10);
  if (bVar6 == 0xd) {
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      uVar5 = *(ulong *)(lVar4 + 0x18);
      if ((uVar5 == 0) || ((uVar5 - 1 & uVar5) != 0)) {
        return 2;
      }
    }
    else {
      iVar2 = FUN_00fda1f4(lVar4 + 0x18);
      if (iVar2 != 1) goto LAB_00e3b568;
    }
    *param_2 = 1;
    bVar6 = *(byte *)(lVar4 + 0x10);
  }
LAB_00e3b568:
  uVar8 = 2;
LAB_00e3b56c:
  if ((bVar6 == 0x11) || (bVar6 < 4)) {
    return 1;
  }
  return uVar8;
}

