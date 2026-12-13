// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00bfdd78
// address: 0xbfdd78
// body: available
// range: 0xbfdd78-0xbfdff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbfdefc to 0xbfbf88 FUN_00bfbf88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbfdfb8 to 0xecee6c FUN_00ecee6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00bfdd78(ulong *param_1,ulong *param_2,undefined8 *param_3,ulong param_4,
                  undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ulong uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  
  uVar12 = *param_1;
  uVar15 = *param_2;
  if (*param_2 < uVar12) {
    uVar15 = uVar12;
  }
  uVar4 = 0;
  if (param_4 != 0) {
    uVar4 = (uVar15 - uVar12) / param_4;
  }
  if ((uVar4 * param_4 == uVar15 - uVar12) && (uVar4 < (ulong)param_3[4])) {
    uVar15 = param_2[1];
    if (param_1[1] < param_2[1]) {
      uVar15 = param_1[1];
    }
    uVar14 = 0;
    if (param_4 != 0) {
      uVar14 = (uVar15 - uVar12) / param_4;
    }
    if ((uVar14 * param_4 == uVar15 - uVar12) && (uVar14 <= (ulong)param_3[4])) {
      uVar14 = uVar14 - uVar4;
      if (uVar14 == 1) {
        uVar8 = param_3[3];
      }
      else {
        uVar8 = FUN_00f08c08(param_3[3],uVar14 & 0xffffffff);
      }
      uVar9 = thunk_FUN_00f06fbc(*param_3,(int)param_4 * 8 * (int)uVar14);
      uVar15 = param_2[2];
      puVar16 = (undefined8 *)(uVar15 & 0xfffffffffffffff8);
      puVar10 = (undefined8 *)FUN_00f0b6b8(puVar16);
      cVar3 = *(char *)(puVar10 + 2);
      if (((((cVar3 == 'O') && (lVar11 = puVar10[-3], lVar11 != 0)) &&
           (*(char *)(lVar11 + 0x10) == '\0')) && ((*(byte *)(lVar11 + 0x21) >> 5 & 1) != 0)) &&
         (((iVar1 = *(int *)(lVar11 + 0x24), iVar1 == 0x90 || (iVar1 == 0x92)) || (iVar1 == 0x8e))))
      {
        lVar11 = puVar10[((ulong)*(uint *)((long)puVar10 + 0x14) & 0xfffffff) * -3 + 9];
        uVar2 = *(uint *)(lVar11 + 0x20);
        if (uVar2 < 0x41) {
          bVar5 = *(long *)(lVar11 + 0x18) == 0;
        }
        else {
          uVar7 = FUN_00fd9f6c(lVar11 + 0x18);
          bVar5 = uVar2 == uVar7;
        }
        if (bVar5) {
          return uVar15 >> 2 & 1;
        }
      }
      else {
        cVar6 = FUN_00754138(puVar10);
        if (cVar6 != '\0') {
          uVar15 = FUN_00ecee6c(puVar10);
          return uVar15;
        }
        if (*(char *)(**(long **)(*(long *)*puVar16 + 0x10) + 8) != '\r') {
          if (cVar3 == '7') {
            if ((*(ushort *)((long)puVar10 + 0x12) & 1) == 0) {
              if ((*param_1 <= *param_2) && (param_2[1] <= param_1[1])) {
                uVar9 = *puVar10;
              }
              uVar13 = uVar8;
              goto LAB_00bfdee4;
            }
          }
          else if ((cVar3 == '8') && ((*(ushort *)((long)puVar10 + 0x12) & 1) == 0)) {
            if ((*param_1 <= *param_2) && (param_2[1] <= param_1[1])) {
              uVar9 = *(undefined8 *)puVar10[-6];
            }
            uVar13 = uVar9;
            uVar9 = uVar8;
LAB_00bfdee4:
            uVar15 = FUN_00bfbf88(param_5,uVar13,uVar9);
            return uVar15;
          }
        }
      }
    }
  }
  return 0;
}

