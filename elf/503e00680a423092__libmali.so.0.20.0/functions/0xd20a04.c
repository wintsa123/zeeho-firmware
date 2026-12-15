// 功能：功能未能确认；可见对 memchr 的调用。
// rea decompile_all
// name: FUN_00d20a04
// address: 0xd20a04
// body: available
// range: 0xd20a04-0xd20c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00d20a04(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  char *local_10;
  size_t local_8;
  
  FUN_00d20484();
  local_10 = (char *)0x0;
  local_8 = 0;
  cVar5 = FUN_00e42e98(*(undefined8 *)
                        (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18),
                       &local_10,0,1);
  if ((cVar5 != '\0') && (*(long *)(param_2 + 8) == 0)) {
    lVar12 = -0x48;
    if (*(char *)(param_2 + 0x10) != '\x1d') {
      lVar12 = -0x18;
    }
    if (*(char *)(param_2 + 0x17) < '\0') {
      lVar9 = FUN_00f0bbd4(param_2);
      if (*(char *)(param_2 + 0x17) < '\0') {
        auVar15 = FUN_00f0bbd4(param_2);
        lVar11 = auVar15._0_8_ + auVar15._8_8_;
      }
      else {
        lVar11 = 0;
      }
      if ((int)(lVar11 - lVar9 >> 4) != 0) {
        if (-1 < *(char *)(param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd20b8c);
          (*pcVar4)();
        }
        lVar9 = FUN_00f0bbd4(param_2);
        iVar1 = *(int *)(lVar9 + 8);
        if (-1 < *(char *)(param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xd20c08);
          (*pcVar4)();
        }
        auVar15 = FUN_00f0bbd4(param_2);
        lVar12 = lVar12 + (ulong)(uint)(*(int *)(auVar15._0_8_ + auVar15._8_8_ + -4) - iVar1) *
                          -0x18;
      }
    }
    pcVar3 = local_10;
    uVar2 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    if ((int)((long)(uVar2 * 0x18 + lVar12) >> 3) * -0x55555555 == 2) {
      if (((local_8 == 0) || (pvVar10 = memchr(local_10,0x25,local_8), pvVar10 == (void *)0x0)) ||
         ((long)pvVar10 - (long)pcVar3 == -1)) {
        uVar14 = *(undefined8 *)(param_1 + 0x10);
        uVar13 = *(undefined8 *)(param_2 + uVar2 * -0x18 + 0x18);
        uVar8 = FUN_00f0e9b0(param_2);
        uVar8 = FUN_00ea1af4(uVar14,uVar8,0);
        uVar8 = FUN_00e9566c(uVar8,local_8,0);
        uVar8 = FUN_00cbff44(uVar13,uVar8,
                             *(undefined8 *)
                              (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),
                             param_3,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18)
                            );
        return uVar8;
      }
    }
    else if (((local_8 == 2) && (*local_10 == '%')) && (uVar6 = FUN_007f1fe0(param_2), 2 < uVar6)) {
      if (local_10[1] == 'c') {
        uVar2 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
        plVar7 = *(long **)(param_2 + uVar2 * -0x18 + 0x30);
        if (*(char *)(*plVar7 + 8) == '\v') {
          uVar8 = FUN_00cbe8c4(plVar7,*(undefined8 *)(param_2 + uVar2 * -0x18),param_3,
                               *(undefined8 *)(param_1 + 0x18));
          return uVar8;
        }
      }
      else if (local_10[1] == 's') {
        uVar2 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
        plVar7 = *(long **)(param_2 + uVar2 * -0x18 + 0x30);
        if (*(char *)(*plVar7 + 8) == '\x0f') {
          uVar8 = FUN_00cbf554(plVar7,*(undefined8 *)(param_2 + uVar2 * -0x18),param_3,
                               *(undefined8 *)(param_1 + 0x18));
          return uVar8;
        }
      }
    }
  }
  return 0;
}

