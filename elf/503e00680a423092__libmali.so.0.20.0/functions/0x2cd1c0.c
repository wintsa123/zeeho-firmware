// 功能：功能未能确认。
// rea decompile_all
// name: FUN_002cd1c0
// address: 0x2cd1c0
// body: available
// range: 0x2cd1c0-0x2cd553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002cd1c0(long param_1,long param_2,char param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0xcc8);
  if ((*(uint *)(param_2 + 0x3c) & 3) == 1) {
    return false;
  }
  uVar4 = *(byte *)(param_2 + 0x5a0) - 1;
  uVar7 = *(uint *)(lVar8 + 0x25c);
  uVar6 = uVar4 & 0xff;
  uVar1 = uVar6;
  if (*(uint *)(param_2 + 0x5a4) < (uVar4 & 0xff)) {
    uVar1 = *(uint *)(param_2 + 0x5a4);
  }
  if (*(uint *)(param_2 + 0x5a8) < uVar6) {
    uVar6 = *(uint *)(param_2 + 0x5a8);
  }
  if (uVar6 < uVar1) {
    uVar6 = uVar1;
  }
  if (param_3 == '\0') {
    if ((int)param_4 < 0) {
      bVar5 = false;
      if ((((uVar7 >> 2 & 1) != 0) && (bVar5 = false, *(int *)(lVar8 + 0x10) == 1)) &&
         (*(long *)(lVar8 + 0x18) == param_2)) {
        bVar5 = uVar1 == *(byte *)(lVar8 + 0x20);
      }
      if ((((uVar7 >> 3 & 1) != 0) && (*(int *)(lVar8 + 0x60) == 1)) &&
         ((*(long *)(lVar8 + 0x68) == param_2 && (uVar1 == *(byte *)(lVar8 + 0x70))))) {
        bVar5 = true;
      }
      if ((((uVar7 >> 4 & 1) != 0) && (*(int *)(lVar8 + 0xb0) == 1)) &&
         ((*(long *)(lVar8 + 0xb8) == param_2 && (uVar1 == *(byte *)(lVar8 + 0xc0))))) {
        bVar5 = true;
      }
      if (((((uVar7 >> 5 & 1) != 0) && (*(int *)(lVar8 + 0x100) == 1)) &&
          (*(long *)(lVar8 + 0x108) == param_2)) && (uVar1 == *(byte *)(lVar8 + 0x110))) {
        return true;
      }
      goto LAB_002cd248;
    }
    bVar5 = false;
    if ((uVar7 >> 2 & 1) != 0) {
      iVar2 = *(int *)(lVar8 + 0x10);
joined_r0x002cd294:
      bVar5 = false;
      if ((iVar2 == 1) && (bVar5 = false, *(long *)(lVar8 + 0x18) == param_2)) {
        bVar5 = param_4 == *(byte *)(lVar8 + 0x20);
      }
    }
  }
  else {
    if ((int)param_4 < 0) {
      bVar5 = false;
      if ((((uVar7 >> 2 & 1) != 0) && (*(int *)(lVar8 + 0x10) == 1)) &&
         (*(long *)(lVar8 + 0x18) == param_2)) {
        bVar3 = *(byte *)(lVar8 + 0x20);
        bVar5 = bVar3 <= uVar6 && (uVar1 < bVar3 || uVar1 == bVar3);
      }
      if ((((uVar7 >> 3 & 1) != 0) && (*(int *)(lVar8 + 0x60) == 1)) &&
         (*(long *)(lVar8 + 0x68) == param_2)) {
        bVar3 = *(byte *)(lVar8 + 0x70);
        if ((bVar3 <= uVar6) && (uVar1 < bVar3 || uVar1 == bVar3)) {
          bVar5 = true;
        }
      }
      if ((((uVar7 >> 4 & 1) != 0) && (*(int *)(lVar8 + 0xb0) == 1)) &&
         (*(long *)(lVar8 + 0xb8) == param_2)) {
        bVar3 = *(byte *)(lVar8 + 0xc0);
        if ((bVar3 <= uVar6) && (uVar1 < bVar3 || uVar1 == bVar3)) {
          bVar5 = true;
        }
      }
      if ((((uVar7 >> 5 & 1) != 0) && (*(int *)(lVar8 + 0x100) == 1)) &&
         (*(long *)(lVar8 + 0x108) == param_2)) {
        bVar3 = *(byte *)(lVar8 + 0x110);
        if ((bVar3 <= uVar6) && (uVar1 < bVar3 || uVar1 == bVar3)) {
          return true;
        }
      }
      goto LAB_002cd248;
    }
    bVar5 = false;
    if ((uVar7 >> 2 & 1) != 0) {
      iVar2 = *(int *)(lVar8 + 0x10);
      goto joined_r0x002cd294;
    }
  }
  if ((((uVar7 >> 3 & 1) != 0) && (*(int *)(lVar8 + 0x60) == 1)) &&
     ((*(long *)(lVar8 + 0x68) == param_2 && (param_4 == *(byte *)(lVar8 + 0x70))))) {
    bVar5 = true;
  }
  if (((((uVar7 >> 4 & 1) != 0) && (*(int *)(lVar8 + 0xb0) == 1)) &&
      (*(long *)(lVar8 + 0xb8) == param_2)) && (param_4 == *(byte *)(lVar8 + 0xc0))) {
    bVar5 = true;
  }
  if ((((uVar7 >> 5 & 1) != 0) && (*(int *)(lVar8 + 0x100) == 1)) &&
     ((*(long *)(lVar8 + 0x108) == param_2 && (param_4 == *(byte *)(lVar8 + 0x110))))) {
    return true;
  }
LAB_002cd248:
  if (bVar5) {
    return true;
  }
  if ((((*(uint *)(lVar8 + 0x1e8) & 1) != 0) && (*(int *)(lVar8 + 0x150) == 1)) &&
     (*(long *)(lVar8 + 0x158) == param_2)) {
    if ((int)param_4 < 0) {
      uVar7 = (uint)*(byte *)(lVar8 + 0x160);
      if (param_3 == '\0') {
        bVar5 = uVar7 == uVar1;
      }
      else {
        bVar5 = uVar7 <= uVar6 && uVar1 <= uVar7;
      }
    }
    else {
      bVar5 = *(byte *)(lVar8 + 0x160) == param_4;
    }
    if (bVar5) {
      return true;
    }
  }
  if ((((*(uint *)(lVar8 + 0x1e8) >> 1 & 1) == 0) || (*(int *)(lVar8 + 0x1a0) != 1)) ||
     (*(long *)(lVar8 + 0x1a8) != param_2)) {
    return false;
  }
  if (-1 < (int)param_4) {
    return *(byte *)(lVar8 + 0x1b0) == param_4;
  }
  if (param_3 == '\0') {
    return *(byte *)(lVar8 + 0x1b0) == uVar1;
  }
  bVar3 = *(byte *)(lVar8 + 0x1b0);
  return bVar3 <= uVar6 && (uVar1 < bVar3 || uVar1 == bVar3);
}

