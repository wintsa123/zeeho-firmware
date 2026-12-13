// 功能：功能未能确认；函数体调用了 FUN_00de7a90、FUN_00e44740。
// rea decompile_all
// name: FUN_00defaa8
// address: 0xdefaa8
// body: available
// range: 0xdefaa8-0xdefceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_00defaa8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long local_20;
  long *local_18;
  long local_10;
  undefined2 local_8;
  
  lVar1 = param_1 + 0x238;
  local_20 = param_2;
  cVar5 = FUN_00de7a90(lVar1,&local_20,&local_10);
  if ((cVar5 != '\0') &&
     (local_10 != *(long *)(param_1 + 0x238) + (ulong)*(uint *)(param_1 + 0x248) * 0x10)) {
    return *(undefined2 *)(local_10 + 8);
  }
  cVar5 = '\x01';
  plVar10 = *(long **)(param_2 + 0x28);
  bVar4 = true;
  for (plVar9 = *(long **)(param_2 + 0x20); plVar9 != plVar10; plVar9 = plVar9 + 1) {
    lVar2 = *plVar9 + 0x28;
    lVar8 = *(long *)(*plVar9 + 0x30);
    if (lVar2 != lVar8) {
      if (lVar8 == 0) goto LAB_00defbe8;
      do {
        lVar11 = lVar8 + -0x18;
        cVar6 = FUN_00e44740(lVar11);
        if (cVar6 == '\0') goto LAB_00defbfc;
LAB_00defb3c:
        if (*(char *)(lVar11 + 0x10) == '8') {
          cVar6 = FUN_00eced74(lVar11);
          if ((cVar6 != '\0') || ((*(ushort *)(lVar11 + 0x12) & 1) != 0)) goto LAB_00defb58;
LAB_00defbd0:
          if ((cVar5 == '\0') && (!bVar4)) goto LAB_00defb60;
        }
        else {
          cVar6 = FUN_00eceafc(lVar11);
          if ((cVar6 == '\0') && (cVar6 = FUN_00ecedf0(lVar11), cVar6 == '\0')) goto LAB_00defbd0;
LAB_00defb58:
          bVar4 = false;
          if (cVar5 == '\0') goto LAB_00defb60;
        }
        lVar8 = *(long *)(lVar8 + 8);
        if (lVar2 == lVar8) goto LAB_00defb60;
      } while (lVar8 != 0);
LAB_00defbe8:
      lVar11 = 0;
      cVar6 = FUN_00e44740(0);
      if (cVar6 == '\0') {
LAB_00defbfc:
        cVar5 = '\0';
      }
      goto LAB_00defb3c;
    }
LAB_00defb60:
  }
  local_8 = CONCAT11(bVar4,cVar5);
  local_10 = param_2;
  cVar5 = FUN_00de7a90(lVar1,&local_10,&local_18);
  if (cVar5 != '\0') goto LAB_00defb98;
  uVar3 = *(uint *)(param_1 + 0x248);
  iVar7 = *(int *)(param_1 + 0x240) + 1;
  if ((uint)(iVar7 * 4) < uVar3 * 3) {
    if ((uVar3 - *(int *)(param_1 + 0x244)) - iVar7 <= uVar3 >> 3) goto LAB_00defcb4;
  }
  else {
    uVar3 = uVar3 * 2;
LAB_00defcb4:
    FUN_00def90c(lVar1,uVar3);
    FUN_00de7a90(lVar1,&local_10,&local_18);
    iVar7 = *(int *)(param_1 + 0x240) + 1;
  }
  *(int *)(param_1 + 0x240) = iVar7;
  if (*local_18 == -8) {
    *local_18 = local_10;
  }
  else {
    *(int *)(param_1 + 0x244) = *(int *)(param_1 + 0x244) + -1;
    *local_18 = local_10;
  }
  *(undefined2 *)(local_18 + 1) = local_8;
LAB_00defb98:
  return (short)local_18[1];
}

