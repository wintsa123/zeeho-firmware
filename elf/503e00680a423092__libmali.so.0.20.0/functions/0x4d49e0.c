// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_004d49e0
// address: 0x4d49e0
// body: available
// range: 0x4d49e0-0x4d4d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004d49e0(long param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  bVar2 = true;
LAB_004d4a00:
  lVar13 = *(long *)(param_1 + 0xd0);
  if ((!bVar2) || (lVar13 == 0)) {
    return 1;
  }
  lVar10 = *(long *)(lVar13 + 0x70);
  bVar2 = false;
  cVar3 = FUN_004aebe0(*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x278),0x10);
  do {
    if (cVar3 != '\0') {
      for (lVar7 = *(long *)(**(long **)(param_1 + 0xb8) + 0x38); lVar7 != 0;
          lVar7 = *(long *)(lVar7 + 0x18)) {
        for (plVar4 = *(long **)(lVar7 + 0x60); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
          if (lVar13 == plVar4[1]) {
            if (lVar13 == *(long *)(param_1 + 0xd0)) {
              *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(lVar13 + 0x70);
            }
            else {
              *(undefined8 *)(*(long *)(lVar13 + 0x68) + 0x70) = *(undefined8 *)(lVar13 + 0x70);
            }
            if (lVar13 == *(long *)(param_1 + 0xd8)) {
              *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(lVar13 + 0x68);
            }
            else {
              *(undefined8 *)(*(long *)(lVar13 + 0x70) + 0x68) = *(undefined8 *)(lVar13 + 0x68);
            }
            *(undefined8 *)(lVar13 + 0x68) = 0;
            *(undefined8 *)(lVar13 + 0x70) = 0;
            *(undefined4 *)(lVar13 + 0x80) = 3;
            goto LAB_004d4a9c;
          }
        }
      }
    }
    lVar7 = *(long *)(lVar13 + 0x20);
    while (lVar11 = lVar7, lVar7 != 0) {
      while( true ) {
        lVar12 = *(long *)(lVar11 + 8);
        lVar7 = *(long *)(lVar11 + 0x18);
        FUN_0050c5e0(lVar11);
        if ((*(long *)(lVar12 + 0x28) != 0) ||
           ((((((*(byte *)(lVar12 + 0x40) & 1) != 0 &&
               (uVar1 = *(uint *)(lVar12 + 0x48), uVar1 != 0x151)) &&
              (1 < (uVar1 & 0xfffffff7) - 0x103 &&
               (1 < uVar1 - 0xf5 && (uVar1 != 0xfa && uVar1 != 0xff)))) &&
             ((1 < uVar1 - 0xe2 && (uVar1 != 0x14e)))) &&
            ((uVar1 < 0xd8 || ((0xdd < uVar1 && (uVar1 != 300)))))))) break;
        *(undefined8 *)(lVar12 + 0x68) = 0;
        *(undefined8 *)(lVar12 + 0x70) = *(undefined8 *)(param_1 + 0xd0);
        if (*(long *)(param_1 + 0xd0) == 0) {
          *(long *)(param_1 + 0xd8) = lVar12;
        }
        else {
          *(long *)(*(long *)(param_1 + 0xd0) + 0x68) = lVar12;
        }
        *(long *)(param_1 + 0xd0) = lVar12;
        *(undefined4 *)(lVar12 + 0x80) = 2;
        lVar11 = lVar7;
        if (lVar7 == 0) goto LAB_004d4b90;
      }
    }
LAB_004d4b90:
    if ((*(byte *)(lVar13 + 0x40) & 1) != 0) {
      for (lVar7 = *(long *)(lVar13 + 0x30); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
        lVar11 = *(long *)(lVar13 + 0x38);
        lVar12 = *(long *)(lVar7 + 8);
joined_r0x004d4bc4:
        if (lVar11 != 0) {
          do {
            for (lVar5 = *(long *)(lVar12 + 0x38); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x20)) {
              if (*(long *)(lVar11 + 0x10) == *(long *)(lVar5 + 0x10)) goto LAB_004d4bec;
            }
            lVar5 = FUN_0050c240(*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x50) + 0x30) + 0xc0),
                                 lVar12,*(long *)(lVar11 + 0x10),1);
            if (lVar5 == 0) {
              return 0;
            }
            lVar5 = *(long *)(lVar12 + 0x28);
            if (lVar5 == 0) {
              lVar5 = *(long *)(lVar12 + 0x38);
              lVar6 = 0;
              uVar9 = 0xffffffffffffffff;
              if (lVar5 == 0) goto code_r0x004d4d0c;
LAB_004d4c64:
              do {
                while ((lVar8 = *(long *)(lVar5 + 0x10),
                       *(long *)(lVar8 + 0x50) == *(long *)(lVar12 + 0x50) &&
                       (*(ulong *)(lVar8 + 0x78) < uVar9))) {
                  lVar5 = *(long *)(lVar5 + 0x20);
                  lVar6 = lVar8;
                  uVar9 = *(ulong *)(lVar8 + 0x78);
                  if (lVar5 == 0) goto LAB_004d4ca0;
                }
                lVar5 = *(long *)(lVar5 + 0x20);
              } while (lVar5 != 0);
            }
            else {
              lVar6 = 0;
              uVar9 = 0xffffffffffffffff;
              do {
                lVar8 = *(long *)(lVar5 + 0x10);
                if ((((*(int *)(lVar8 + 0x48) != 0x48) && (*(int *)(lVar8 + 0x48) != 0x13f)) &&
                    (*(long *)(lVar8 + 0x50) == *(long *)(lVar12 + 0x50))) &&
                   (*(ulong *)(lVar8 + 0x78) < uVar9)) {
                  lVar6 = lVar8;
                  uVar9 = *(ulong *)(lVar8 + 0x78);
                }
                lVar5 = *(long *)(lVar5 + 0x20);
              } while (lVar5 != 0);
              lVar5 = *(long *)(lVar12 + 0x38);
              if (lVar5 != 0) goto LAB_004d4c64;
            }
LAB_004d4ca0:
            if ((lVar6 == 0) || (*(ulong *)(lVar12 + 0x78) <= *(ulong *)(lVar6 + 0x78))) {
LAB_004d4bec:
              lVar11 = *(long *)(lVar11 + 0x20);
            }
            else {
              FUN_004c8740(lVar6,lVar12);
              lVar11 = *(long *)(lVar11 + 0x20);
            }
            if (lVar11 == 0) break;
          } while( true );
        }
      }
    }
    bVar2 = true;
    FUN_004d45c0(lVar13);
LAB_004d4a9c:
    if (lVar10 == 0) goto LAB_004d4a00;
    lVar7 = *(long *)(lVar10 + 0x70);
    cVar3 = FUN_004aebe0(*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x278),0x10);
    lVar13 = lVar10;
    lVar10 = lVar7;
  } while( true );
code_r0x004d4d0c:
  lVar11 = *(long *)(lVar11 + 0x20);
  goto joined_r0x004d4bc4;
}

