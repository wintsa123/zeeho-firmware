// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c172e0
// address: 0xc172e0
// body: available
// range: 0xc172e0-0xc175ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c172e0(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar13 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  if (*(char *)(lVar13 + 0x10) == '\t') {
    lVar13 = *(long *)(param_1 + 0x10);
    FUN_00f0e9b0(param_2);
    uVar12 = FUN_00e956f8();
    uVar8 = FUN_00f0e9b0(param_2);
    FUN_00f09ac8(uVar8,0);
    uVar8 = FUN_00e939c8();
    uVar9 = FUN_00f0bbf8(0x40,2);
    FUN_00ed2c5c(uVar9,uVar12,uVar8,0,0);
    local_8 = 1;
    local_7 = 1;
    FUN_00c11a74(uVar9,auStack_18,*(undefined8 *)(lVar13 + 8),*(undefined8 *)(lVar13 + 0x10));
    FUN_00c12a00(lVar13 + 0x40,uVar9);
    FUN_003b8320(lVar13,uVar9);
    lVar13 = FUN_00c17188(param_1 + 8,param_1 + 0x88,param_2);
  }
  else if (*(char *)(lVar13 + 0x10) == '\x0f') {
    lVar13 = FUN_00c17188(param_1 + 8,param_1 + 0x88,param_2);
  }
  else {
    if (*(char *)(param_1 + 0x18) != '\0') {
      lVar14 = *(long *)(param_2 + 0x28);
      uVar12 = *(undefined8 *)(param_1 + 0x40);
      lVar5 = FUN_00e7d574(lVar14);
      if (((lVar5 != 0) && (lVar6 = FUN_00e7d0bc(lVar14), *(char *)(lVar6 + 0x10) == '\x1a')) &&
         ((*(uint *)(lVar6 + 0x14) & 0xfffffff) == 1)) {
        lVar11 = *(long *)(lVar14 + 0x30);
        lVar1 = lVar14 + 0x28;
        lVar15 = *(long *)(lVar6 + -0x18);
        if (lVar11 != lVar1) {
          lVar10 = 0;
          lVar7 = lVar11;
          do {
            lVar7 = *(long *)(lVar7 + 8);
            lVar10 = lVar10 + 1;
          } while (lVar1 != lVar7);
          if (lVar10 != 2) {
            if (param_2 == 0) {
              do {
                if (((lVar11 != 0) && (lVar10 = lVar11 + -0x18, lVar10 != 0)) &&
                   ((lVar6 != lVar10 &&
                    ((0xc < *(byte *)(lVar11 + -8) - 0x3d ||
                     (cVar4 = FUN_00ed4344(lVar10,uVar12), cVar4 == '\0')))))) goto LAB_00c17360;
                lVar11 = *(long *)(lVar11 + 8);
              } while (lVar1 != lVar11);
            }
            else {
              do {
                if (lVar11 == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xc17540);
                  (*pcVar3)();
                }
                lVar10 = lVar11 + -0x18;
                if (((param_2 != lVar10) && (lVar6 != lVar10)) &&
                   ((0xc < *(byte *)(lVar11 + -8) - 0x3d ||
                    (cVar4 = FUN_00ed4344(lVar10,uVar12), cVar4 == '\0')))) goto LAB_00c17360;
                lVar11 = *(long *)(lVar11 + 8);
              } while (lVar1 != lVar11);
            }
          }
        }
        lVar5 = FUN_00e7d0bc(lVar5);
        lVar11 = FUN_00f0cba0(lVar13);
        if (((((*(char *)(lVar5 + 0x10) == '\x1a') && ((*(uint *)(lVar5 + 0x14) & 0xfffffff) == 3))
             && (lVar10 = *(long *)(lVar5 + -0x48), *(char *)(lVar10 + 0x10) == 'L')) &&
            ((lVar13 == *(long *)(lVar10 + -0x30) || (lVar11 == *(long *)(lVar10 + -0x30))))) &&
           (cVar4 = FUN_00c1202c(*(undefined8 *)(lVar10 + -0x18)), cVar4 != '\0')) {
          uVar2 = *(ushort *)(lVar10 + 0x12) & 0xffff7fff;
          if (uVar2 - 0x20 < 2) {
            lVar13 = *(long *)(lVar5 + -0x30);
            if (uVar2 == 0x20) {
              lVar13 = *(long *)(lVar5 + -0x18);
            }
            if (lVar15 == lVar13) {
              lVar13 = *(long *)(lVar14 + 0x30);
              if (lVar1 != lVar13) {
                lVar14 = *(long *)(lVar13 + 8);
                while ((lVar11 = lVar14, lVar6 != lVar13 + -0x18 &&
                       (FUN_00ecdcbc(lVar13 + -0x18,lVar5), lVar1 != lVar11))) {
                  lVar13 = lVar11;
                  lVar14 = *(long *)(lVar11 + 8);
                }
              }
              if (param_2 != 0) {
                return param_2;
              }
            }
          }
        }
      }
    }
LAB_00c17360:
    lVar13 = 0;
  }
  return lVar13;
}

