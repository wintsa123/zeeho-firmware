// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: FUN_00425880
// address: 0x425880
// body: available
// range: 0x425880-0x425b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00425880(long *param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char *__dest;
  long *plVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  long *local_8;
  
  local_8 = (long *)0x0;
  lVar7 = FUN_003d5480(param_1[6],0x10);
  if (lVar7 == 0) goto LAB_00425aa4;
  *(undefined4 *)(lVar7 + 8) = 0;
  bVar3 = false;
  *(undefined4 *)(lVar7 + 0xc) = *(undefined4 *)((long)param_1 + 0xc);
  bVar4 = false;
  iVar14 = 0;
  cVar15 = '\0';
  FUN_003d54c0(&local_8,lVar7);
  iVar6 = *(int *)((long)param_1 + 0xc);
  uVar12 = *(uint *)(param_1 + 1);
  iVar11 = iVar6;
  uVar10 = uVar12;
  if (iVar6 < (int)uVar12) {
    do {
      lVar7 = *param_1;
      iVar1 = iVar6 + 1;
      *(int *)((long)param_1 + 0xc) = iVar1;
      cVar15 = *(char *)(lVar7 + iVar6);
      if ((cVar15 == '\\') && (iVar1 < (int)uVar10)) {
        cVar2 = *(char *)(lVar7 + iVar1);
        if (cVar2 == '\n') {
          *(int *)((long)param_1 + 0xc) = iVar6 + 2;
          iVar13 = 1;
          uVar12 = uVar12 - 2;
          lVar7 = FUN_003d5480(param_1[6],0x10);
        }
        else {
          if (cVar2 != '\r') goto LAB_00425a6c;
          iVar9 = iVar6 + 2;
          iVar13 = 1;
          if ((iVar9 < (int)uVar10) && (*(char *)(lVar7 + iVar1 + 1) == '\n')) {
            iVar9 = iVar6 + 3;
            iVar13 = 2;
          }
          *(int *)((long)param_1 + 0xc) = iVar9;
          uVar12 = (uVar12 - 1) - iVar13;
          lVar7 = FUN_003d5480(param_1[6],0x10);
        }
        if (lVar7 == 0) goto LAB_00425aa4;
        *(int *)(lVar7 + 8) = iVar11;
        *(int *)(lVar7 + 0xc) = iVar14;
        bVar4 = true;
        FUN_003d54c0(&local_8,lVar7);
        iVar11 = iVar14 + 1 + iVar11 + iVar13;
        uVar10 = *(uint *)(param_1 + 1);
        iVar6 = *(int *)((long)param_1 + 0xc);
        iVar14 = 0;
      }
      else {
LAB_00425a6c:
        bVar4 = false;
        iVar6 = iVar1;
        iVar14 = iVar14 + 1;
      }
      bVar3 = true;
    } while (iVar6 < (int)uVar10);
  }
  if (cVar15 == '\n') {
LAB_00425b00:
    bVar3 = false;
  }
  else if (cVar15 == '\r') {
    bVar3 = false;
    if (iVar6 + 1 < (int)uVar10) {
      if (*(char *)(*param_1 + (long)iVar6 + 1) == '\n') {
        *(int *)((long)param_1 + 0xc) = iVar6 + 1;
      }
      goto LAB_00425b00;
    }
  }
  lVar7 = FUN_003d5480(param_1[6],0x10);
  if (lVar7 != 0) {
    *(int *)(lVar7 + 8) = iVar11;
    *(int *)(lVar7 + 0xc) = iVar14;
    FUN_003d54c0(&local_8,lVar7);
    if ((bVar3) || (bVar3 = false, bVar4)) {
      uVar12 = uVar12 + 1;
      bVar3 = true;
    }
    pcVar8 = (char *)FUN_003d5880(param_1[6]);
    __dest = pcVar8;
    plVar5 = local_8;
    if (pcVar8 != (char *)0x0) {
      for (; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        uVar10 = *(uint *)((long)plVar5 + 0xc);
        strncpy(__dest,(char *)(*param_1 + (ulong)*(uint *)(plVar5 + 1)),(ulong)uVar10);
        __dest = __dest + uVar10;
      }
      if (bVar3) {
        *__dest = '\n';
      }
      pcVar8[uVar12] = '\0';
      *param_2 = pcVar8;
      *(uint *)(param_2 + 1) = uVar12 + 1;
      return 1;
    }
  }
LAB_00425aa4:
  FUN_00512fa0(param_1[5]);
  return 0;
}

