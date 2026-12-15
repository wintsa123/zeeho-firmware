// 功能：功能未能确认；可见将 0xd 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00a8793c
// address: 0xa8793c
// body: available
// range: 0xa8793c-0xa87b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a8793c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x10);
  if (*(int *)(param_3 + 0x18) == 1) {
    if ((*(byte *)(lVar5 + 0x104) & 1) == 0) {
      FUN_00ae18d8(lVar5);
    }
    uVar1 = *(uint *)(param_3 + 0x74);
    if (*(uint *)(param_3 + 0x74) < *(uint *)(param_3 + 0x80)) {
      uVar1 = *(uint *)(param_3 + 0x80);
    }
    if (uVar1 < *(uint *)(lVar5 + 0x108)) {
      lVar5 = *(long *)(param_1 + 0x10);
      if ((*(byte *)(lVar5 + 0x104) & 1) == 0) {
        FUN_00ae18d8(lVar5);
      }
      lVar4 = *(long *)(param_2 + 0x10);
      iVar2 = *(int *)(lVar5 + 0x108);
      if ((*(byte *)(lVar4 + 0x104) & 1) == 0) {
        FUN_00ae18d8(lVar4);
      }
      if (iVar2 < *(int *)(lVar4 + 0x108)) {
        *(undefined1 *)(param_1 + 0x18) = 0xd;
        return 1;
      }
      if (*(int *)(lVar4 + 0x108) < iVar2) {
        if (*(byte *)(param_2 + 0x18) < 0xe) {
          return 1;
        }
        *(undefined1 *)(param_2 + 0x18) = 0xd;
        return 1;
      }
    }
    lVar5 = *(long *)(param_1 + 0x10);
    if ((*(byte *)(lVar5 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(lVar5);
    }
    lVar4 = *(long *)(param_2 + 0x10);
    iVar2 = *(int *)(lVar5 + 0x10c);
    if ((*(byte *)(lVar4 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(lVar4);
    }
    if (*(int *)(lVar4 + 0x10c) < iVar2) {
      *(undefined1 *)(param_1 + 0x18) = 0xe;
    }
    else {
      if (*(int *)(lVar4 + 0x10c) <= iVar2) {
        return 0;
      }
      if (0xe < *(byte *)(param_2 + 0x18)) {
        *(undefined1 *)(param_2 + 0x18) = 0xe;
      }
    }
  }
  else {
    if ((*(byte *)(lVar5 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(lVar5);
    }
    uVar1 = *(uint *)(param_3 + 0x74);
    if (*(uint *)(param_3 + 0x74) < *(uint *)(param_3 + 0x80)) {
      uVar1 = *(uint *)(param_3 + 0x80);
    }
    if (uVar1 < *(uint *)(lVar5 + 0x10c)) {
      lVar5 = *(long *)(param_1 + 0x10);
      if ((*(byte *)(lVar5 + 0x104) >> 1 & 1) == 0) {
        FUN_00ae1a9c(lVar5);
        lVar4 = *(long *)(param_2 + 0x10);
        iVar2 = *(int *)(lVar5 + 0x10c);
        bVar3 = *(byte *)(lVar4 + 0x104);
      }
      else {
        lVar4 = *(long *)(param_2 + 0x10);
        iVar2 = *(int *)(lVar5 + 0x10c);
        bVar3 = *(byte *)(lVar4 + 0x104);
      }
      if ((bVar3 >> 1 & 1) == 0) {
        FUN_00ae1a9c(lVar4);
      }
      if (iVar2 < *(int *)(lVar4 + 0x10c)) {
        *(undefined1 *)(param_1 + 0x18) = 0xb;
        return 1;
      }
      if (*(int *)(lVar4 + 0x10c) < iVar2) {
        if (*(byte *)(param_2 + 0x18) < 0xc) {
          return 1;
        }
        *(undefined1 *)(param_2 + 0x18) = 0xb;
        return 1;
      }
    }
    lVar5 = *(long *)(param_1 + 0x10);
    if ((*(byte *)(lVar5 + 0x104) & 1) == 0) {
      FUN_00ae18d8(lVar5);
    }
    lVar4 = *(long *)(param_2 + 0x10);
    iVar2 = *(int *)(lVar5 + 0x108);
    if ((*(byte *)(lVar4 + 0x104) & 1) == 0) {
      FUN_00ae18d8(lVar4);
    }
    if (*(int *)(lVar4 + 0x108) < iVar2) {
      *(undefined1 *)(param_1 + 0x18) = 0xc;
    }
    else {
      if (*(int *)(lVar4 + 0x108) <= iVar2) {
        return 0;
      }
      if (0xc < *(byte *)(param_2 + 0x18)) {
        *(undefined1 *)(param_2 + 0x18) = 0xc;
      }
    }
  }
  return 1;
}

