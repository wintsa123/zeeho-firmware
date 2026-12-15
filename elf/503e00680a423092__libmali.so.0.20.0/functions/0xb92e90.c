// 功能：功能未能确认；函数体调用了 FUN_01008da0、FUN_01008760。
// rea decompile_all
// name: FUN_00b92e90
// address: 0xb92e90
// body: available
// range: 0xb92e90-0xb93143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b92e90(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 in_x7;
  long lVar13;
  uint uVar14;
  code *pcVar15;
  long lVar16;
  ulong uVar17;
  long local_8;
  
  FUN_01008da0(&local_8,&DAT_012a3370,4,"Seed Live Regs",0xe,"regalloc",8,in_x7,
               "Register Allocation",0x13,DAT_013f9cf8);
  lVar5 = param_1[2];
  uVar2 = *(uint *)(lVar5 + 0x20);
  if (uVar2 == 0) {
LAB_00b92fd0:
    if (local_8 != 0) {
      FUN_01008760();
    }
    return;
  }
  uVar14 = 0;
  do {
    uVar1 = uVar14 & 0x7fffffff;
    lVar5 = *(long *)(*(long *)(lVar5 + 0x18) + (ulong)uVar1 * 0x10 + 8);
    if (lVar5 != 0) {
      if (*(char *)(lVar5 + 3) < '\0') {
        lVar5 = *(long *)(lVar5 + 0x18);
        if (lVar5 == 0) goto LAB_00b92f84;
        cVar4 = *(char *)(lVar5 + 3);
        while (cVar4 < '\0') {
          lVar5 = *(long *)(lVar5 + 0x18);
          if (lVar5 == 0) goto LAB_00b92f84;
          cVar4 = *(char *)(lVar5 + 3);
        }
      }
      lVar5 = param_1[4];
      uVar3 = *(uint *)(lVar5 + 0x120);
      pcVar15 = *(code **)(*param_1 + 0x28);
      if ((uVar3 <= uVar1) ||
         (lVar13 = *(long *)(*(long *)(lVar5 + 0x118) + (ulong)uVar1 * 8), lVar13 == 0)) {
        lVar13 = (ulong)uVar1 * 8;
        uVar1 = uVar1 + 1;
        if (uVar3 < uVar1) {
          uVar17 = (ulong)uVar1;
          uVar7 = (ulong)uVar3;
          if (uVar17 < uVar7) {
            *(uint *)(lVar5 + 0x120) = uVar1;
            lVar16 = *(long *)(lVar5 + 0x118);
          }
          else {
            if (uVar17 <= uVar7) goto LAB_00b92fa8;
            if (*(uint *)(lVar5 + 0x124) < uVar17) {
              FUN_00ffe354(lVar5 + 0x118,lVar5 + 0x128,uVar17,8);
              uVar7 = (ulong)*(uint *)(lVar5 + 0x120);
            }
            lVar16 = *(long *)(lVar5 + 0x118);
            uVar6 = *(undefined8 *)(lVar5 + 0x128);
            puVar10 = (undefined8 *)(lVar16 + uVar7 * 8);
            puVar8 = (undefined8 *)(lVar16 + uVar17 * 8);
            if (puVar10 != puVar8) {
              uVar11 = (ulong)puVar10 >> 3 & 1;
              uVar9 = (ulong)((long)puVar8 - (long)(puVar10 + 1)) >> 3;
              uVar17 = uVar9 + 1;
              uVar12 = uVar17;
              if (uVar11 < uVar17) {
                uVar12 = uVar11;
              }
              if (uVar17 < 7) {
                uVar12 = uVar17;
LAB_00b93058:
                *puVar10 = uVar6;
                puVar8 = puVar10 + 1;
                if (uVar12 == 1) {
LAB_00b93118:
                  puVar10 = puVar8;
                }
                else {
                  puVar10[1] = uVar6;
                  puVar8 = puVar10 + 2;
                  if (uVar12 == 2) goto LAB_00b93118;
                  puVar10[2] = uVar6;
                  puVar8 = puVar10 + 3;
                  if (uVar12 == 3) goto LAB_00b93118;
                  puVar10[3] = uVar6;
                  puVar8 = puVar10 + 4;
                  if (uVar12 == 4) goto LAB_00b93118;
                  puVar10[4] = uVar6;
                  puVar8 = puVar10 + 5;
                  if (uVar12 != 6) goto LAB_00b93118;
                  puVar10[5] = uVar6;
                  puVar10 = puVar10 + 6;
                }
                if (uVar17 != uVar12) goto LAB_00b930b4;
              }
              else {
                if (uVar12 != 0) goto LAB_00b93058;
LAB_00b930b4:
                uVar11 = ((uVar17 - uVar12) - 2 >> 1) + 1;
                if (uVar12 != uVar9) {
                  uVar9 = 0;
                  puVar8 = (undefined8 *)(lVar16 + (uVar12 + uVar7) * 8);
                  do {
                    puVar8[1] = uVar6;
                    *puVar8 = uVar6;
                    uVar9 = uVar9 + 1;
                    puVar8 = puVar8 + 2;
                  } while (uVar9 < uVar11);
                  puVar10 = puVar10 + uVar11 * 2;
                  if (uVar11 * 2 == uVar17 - uVar12) goto LAB_00b93100;
                }
                *puVar10 = uVar6;
              }
LAB_00b93100:
              lVar16 = *(long *)(lVar5 + 0x118);
            }
            *(uint *)(lVar5 + 0x120) = uVar1;
          }
        }
        else {
LAB_00b92fa8:
          lVar16 = *(long *)(lVar5 + 0x118);
        }
        uVar6 = FUN_00a016b8(uVar14 | 0x80000000);
        *(undefined8 *)(lVar16 + lVar13) = uVar6;
        lVar13 = *(long *)(*(long *)(lVar5 + 0x118) + lVar13);
        FUN_00a01eb0(lVar5,lVar13);
      }
      (*pcVar15)(param_1,lVar13);
    }
LAB_00b92f84:
    uVar14 = uVar14 + 1;
    if (uVar14 == uVar2) goto LAB_00b92fd0;
    lVar5 = param_1[2];
  } while( true );
}

