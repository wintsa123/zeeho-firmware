// 功能：功能未能确认；通过 *plVar15 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ad847c
// address: 0xad847c
// body: available
// range: 0xad847c-0xad8663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad847c(ushort *param_1,uint param_2,char param_3,long *param_4)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  int iVar7;
  uint *puVar8;
  ushort *puVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  ushort *puVar13;
  ushort uVar14;
  long *plVar15;
  ulong uVar16;
  
  uVar16 = (ulong)param_2;
  plVar15 = (long *)0x0;
  pcVar12 = *(code **)(**(long **)(*param_4 + 0x10) + 0x70);
  if (pcVar12 != (code *)&LAB_005bb30c) {
    plVar15 = (long *)(*pcVar12)();
  }
  if ((int)param_2 < 0) {
    uVar16 = *(ulong *)(param_4[3] + (uVar16 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8;
    puVar8 = (uint *)(**(code **)(*plVar15 + 0xe8))(plVar15,uVar16);
    piVar10 = (int *)(**(code **)(*plVar15 + 0xc0))(plVar15,uVar16);
    iVar7 = *piVar10;
  }
  else {
    puVar8 = (uint *)(**(code **)(*plVar15 + 0xf0))(plVar15,uVar16);
    iVar7 = (**(code **)(*plVar15 + 200))(plVar15,uVar16);
  }
  puVar1 = param_1 + 0x20;
  if (*puVar8 == 0xffffffff) {
    puVar8 = (uint *)0x0;
  }
  iVar2 = -iVar7;
  if (param_3 == '\0') {
    iVar2 = iVar7;
  }
  do {
    if (puVar8 == (uint *)0x0) {
      return;
    }
    uVar3 = *puVar8;
    uVar11 = (uint)*param_1;
    puVar9 = param_1;
    if (uVar11 != 0) {
      do {
        if (uVar3 <= uVar11 - 1) {
          if (uVar3 == uVar11 - 1) goto LAB_00ad857c;
          break;
        }
        puVar9 = puVar9 + 2;
        if (puVar9 == puVar1) {
          return;
        }
        uVar11 = (uint)*puVar9;
      } while (uVar11 != 0);
    }
    uVar11 = uVar3 + 1 & 0xffff;
    if ((uVar3 + 1 & 0xffff) != 0) {
      puVar13 = puVar9;
      uVar14 = 0;
      do {
        uVar4 = *puVar13;
        uVar5 = puVar13[1];
        *puVar13 = (ushort)uVar11;
        uVar11 = (uint)uVar4;
        puVar13[1] = uVar14;
        if (puVar13 + 2 == puVar1) break;
        puVar13 = puVar13 + 2;
        uVar14 = uVar5;
      } while (uVar11 != 0);
    }
LAB_00ad857c:
    if (iVar2 + (short)puVar9[1] == 0) {
      if (puVar9 + 2 != puVar1) {
        uVar14 = puVar9[2];
        puVar13 = puVar9 + 2;
        while( true ) {
          puVar6 = puVar13;
          if (uVar14 == 0) break;
          puVar13 = puVar6 + 2;
          *(undefined4 *)(puVar6 + -2) = *(undefined4 *)puVar6;
          puVar9 = puVar6;
          if (puVar13 == puVar1) break;
          uVar14 = *puVar13;
        }
      }
      *puVar9 = 0;
      puVar9[1] = 0;
    }
    else {
      puVar9[1] = (ushort)(iVar2 + (short)puVar9[1]);
    }
    if (puVar8[1] == 0xffffffff) {
      return;
    }
    puVar8 = puVar8 + 1;
  } while( true );
}

