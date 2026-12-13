// 功能：功能未能确认；函数体调用了 FUN_00ae1a9c、FUN_007ad21c。
// rea decompile_all
// name: FUN_007af630
// address: 0x7af630
// body: available
// range: 0x7af630-0x7af937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007af630(long param_1,long param_2,char param_3,long param_4)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = 0;
  if ((*(byte *)(param_1 + 0xfc) & 1) == 0) {
    puVar8 = *(ulong **)(param_1 + 0x20);
    puVar3 = puVar8 + (ulong)*(uint *)(param_1 + 0x28) * 2;
    if (puVar8 != puVar3) {
      do {
        uVar7 = *puVar8;
        puVar8 = puVar8 + 2;
        plVar9 = (long *)(uVar7 & 0xfffffffffffffff8);
        if ((((uVar7 >> 1 & 3) == 0) && ((*(byte *)((long)plVar9 + 0xfc) & 1) != 0)) &&
           (*(short *)(*plVar9 + 0x18) == 0x30)) {
          iVar10 = 1;
          goto LAB_007af660;
        }
      } while (puVar3 != puVar8);
      iVar10 = 0;
    }
  }
LAB_007af660:
  iVar11 = 0;
  if ((*(byte *)(param_2 + 0xfc) & 1) == 0) {
    puVar8 = *(ulong **)(param_2 + 0x20);
    puVar3 = puVar8 + (ulong)*(uint *)(param_2 + 0x28) * 2;
    if (puVar8 != puVar3) {
      do {
        uVar7 = *puVar8;
        puVar8 = puVar8 + 2;
        plVar9 = (long *)(uVar7 & 0xfffffffffffffff8);
        if ((((uVar7 >> 1 & 3) == 0) && ((*(byte *)((long)plVar9 + 0xfc) & 1) != 0)) &&
           (*(short *)(*plVar9 + 0x18) == 0x30)) {
          iVar11 = 1;
          goto LAB_007af66c;
        }
      } while (puVar3 != puVar8);
      iVar11 = 0;
    }
  }
LAB_007af66c:
  if ((*(byte *)(param_1 + 0x104) >> 1 & 1) == 0) {
    FUN_00ae1a9c(param_1);
  }
  iVar1 = iVar10 + *(int *)(param_1 + 0x10c);
  if ((*(byte *)(param_2 + 0x104) >> 1 & 1) == 0) {
    FUN_00ae1a9c(param_2);
  }
  iVar2 = iVar11 + *(int *)(param_2 + 0x10c);
  if (param_3 == '\0') {
    if (iVar1 <= *(int *)(param_4 + 8)) {
      cVar5 = FUN_007ad21c(param_1,param_4);
      iVar6 = *(int *)(param_4 + 8);
      goto LAB_007af864;
    }
    if ((iVar2 <= *(int *)(param_4 + 8)) && (cVar5 = FUN_007ad21c(param_2,param_4), cVar5 == '\0'))
    {
      return 1;
    }
joined_r0x007af6f0:
    if (iVar1 != iVar2) goto LAB_007af6f4;
    if ((param_3 == '\0') || (*(int *)(param_1 + 0x100) == 4)) goto LAB_007af75c;
LAB_007af6b0:
    if (*(int *)(param_2 + 0x100) != 4) {
      return 0;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x100);
    if (iVar6 == 4) {
      iVar6 = *(int *)(param_4 + 8);
      if (iVar6 < iVar1) {
        if (*(int *)(param_2 + 0x100) != 4) {
          return 1;
        }
        cVar5 = '\x01';
LAB_007af864:
        if ((iVar6 < iVar2) || (cVar4 = FUN_007ad21c(param_2,param_4), cVar4 != '\0')) {
          if (cVar5 == '\0') {
            return 0xffffffff;
          }
          goto joined_r0x007af6f0;
        }
      }
      else {
        cVar5 = FUN_007ad21c(param_1,param_4);
        if (*(int *)(param_2 + 0x100) == 4) {
          iVar6 = *(int *)(param_4 + 8);
          goto LAB_007af864;
        }
      }
      if (cVar5 != '\0') {
        return 1;
      }
      if (param_3 != '\0') {
        iVar6 = *(int *)(param_1 + 0x100);
        goto LAB_007af6a8;
      }
    }
    else {
      if (*(int *)(param_2 + 0x100) == 4) {
        cVar5 = '\0';
        iVar6 = *(int *)(param_4 + 8);
        goto LAB_007af864;
      }
LAB_007af6a8:
      if (iVar6 != 4) goto LAB_007af6b0;
    }
  }
  if ((iVar1 == iVar2) || (*(int *)(*(long *)(*(long *)(param_4 + 0x58) + 0x2f0) + 8) != 0)) {
LAB_007af75c:
    if ((*(byte *)(param_1 + 0x104) & 1) == 0) {
      FUN_00ae18d8(param_1);
    }
    iVar10 = *(int *)(param_1 + 0x108) - iVar10;
    if ((*(byte *)(param_2 + 0x104) & 1) == 0) {
      FUN_00ae18d8(param_2);
    }
    iVar11 = *(int *)(param_2 + 0x108) - iVar11;
    if (iVar10 != iVar11) {
      if (iVar10 < iVar11) {
        return 1;
      }
      return 0xffffffff;
    }
    if (*(ushort *)(param_1 + 0xfa) == *(ushort *)(param_2 + 0xfa)) {
      return 0;
    }
    if (*(ushort *)(param_2 + 0xfa) < *(ushort *)(param_1 + 0xfa)) {
      return 1;
    }
    return 0xffffffff;
  }
LAB_007af6f4:
  if (iVar2 < iVar1) {
    return 1;
  }
  return 0xffffffff;
}

