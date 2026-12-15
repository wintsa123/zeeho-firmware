// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006da35c
// address: 0x6da35c
// body: available
// range: 0x6da35c-0x6da74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006da35c(long param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  void *pvVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  void *local_28;
  ulong local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar11 = (undefined8 *)(param_1 + 0x98);
  do {
    pvVar13 = (void *)*puVar11;
    *puVar11 = 0;
    if (pvVar13 != (void *)0x0) {
      operator_delete(pvVar13);
    }
    puVar11[8] = 0;
    puVar11 = puVar11 + 1;
  } while (puVar11 != (undefined8 *)(param_1 + 0xd8));
  lVar14 = *(long *)(*(long *)(param_1 + 0x80) + 0x58);
  if (*(int *)(lVar14 + 0x30) != 0) {
    uVar18 = 0;
    do {
      uVar17 = (ulong)*(uint *)(*(long *)(lVar14 + 0x40) + uVar18 * 0x10);
      uVar2 = *(uint *)(*(long *)(lVar14 + 0x38) + uVar18 * 4);
      pvVar13 = *(void **)(*(long *)(lVar14 + 0x40) + uVar18 * 0x10 + 8);
      local_7 = 1;
      local_8 = 3;
      local_18[0] = "symbols";
      lVar8 = FUN_00efdacc(*(undefined8 *)(param_1 + 0x10),local_18);
      local_7 = 1;
      local_18[0] = "symbols";
      local_8 = 3;
      lVar14 = FUN_00efdacc(*(undefined8 *)(param_1 + 0x10),local_18);
      if (lVar14 == 0) {
        iVar7 = 0;
        local_28 = pvVar13;
        local_20 = uVar17;
      }
      else {
        iVar4 = FUN_00ef12d0();
        iVar16 = iVar4 >> 2;
        if (iVar16 < 1) {
          iVar15 = 0;
          local_28 = pvVar13;
          local_20 = uVar17;
        }
        else {
          iVar7 = 0;
          local_28 = pvVar13;
          local_20 = uVar17;
LAB_006da518:
          do {
            iVar15 = iVar7;
            uVar9 = FUN_00ef12dc(lVar8,iVar15);
            FUN_007101e8();
            puVar10 = (uint *)FUN_007101d4(uVar9);
            uVar17 = (ulong)*puVar10;
            if ((uVar17 == local_20) &&
               ((uVar17 == 0 ||
                (iVar7 = memcmp(*(void **)(puVar10 + 2),local_28,uVar17), iVar7 == 0))))
            goto LAB_006da550;
            iVar7 = iVar15 + 1;
            uVar9 = FUN_00ef12dc(lVar8,iVar7);
            FUN_007101e8();
            puVar10 = (uint *)FUN_007101d4(uVar9);
            uVar17 = (ulong)*puVar10;
            if ((uVar17 == local_20) &&
               ((uVar17 == 0 ||
                (iVar6 = memcmp(*(void **)(puVar10 + 2),local_28,uVar17), iVar6 == 0)))) {
LAB_006da648:
              lVar14 = lVar8;
              goto LAB_006da558;
            }
            iVar7 = iVar15 + 2;
            uVar9 = FUN_00ef12dc(lVar8,iVar7);
            FUN_007101e8();
            puVar10 = (uint *)FUN_007101d4(uVar9);
            uVar17 = (ulong)*puVar10;
            if ((uVar17 == local_20) &&
               ((uVar17 == 0 ||
                (iVar6 = memcmp(*(void **)(puVar10 + 2),local_28,uVar17), iVar6 == 0))))
            goto LAB_006da648;
            iVar7 = iVar15 + 3;
            uVar9 = FUN_00ef12dc(lVar8,iVar7);
            FUN_007101e8();
            puVar10 = (uint *)FUN_007101d4(uVar9);
            uVar17 = (ulong)*puVar10;
            if (uVar17 != local_20) {
              iVar16 = iVar16 + -1;
              iVar7 = iVar15 + 4;
              if (iVar16 == 0) break;
              goto LAB_006da518;
            }
            if ((uVar17 == 0) ||
               (iVar6 = memcmp(*(void **)(puVar10 + 2),local_28,uVar17), iVar6 == 0))
            goto LAB_006da648;
            iVar16 = iVar16 + -1;
            iVar7 = iVar15 + 4;
          } while (iVar16 != 0);
          iVar15 = iVar15 + 4;
        }
        iVar7 = iVar4 - iVar15;
        if (iVar7 == 2) {
LAB_006da6fc:
          cVar3 = FUN_006da2e0(&local_28,lVar8,iVar15);
          if (cVar3 == '\0') {
            iVar15 = iVar15 + 1;
LAB_006da718:
            cVar3 = FUN_006da2e0(&local_28,lVar8,iVar15);
            if (cVar3 == '\0') goto LAB_006da69c;
          }
        }
        else {
          if (iVar7 != 3) {
            if (iVar7 == 1) goto LAB_006da718;
LAB_006da69c:
            iVar7 = iVar4;
            goto LAB_006da558;
          }
          cVar3 = FUN_006da2e0(&local_28,lVar8,iVar15);
          if (cVar3 == '\0') {
            iVar15 = iVar15 + 1;
            goto LAB_006da6fc;
          }
        }
LAB_006da550:
        lVar14 = lVar8;
        iVar7 = iVar15;
      }
LAB_006da558:
      uVar9 = FUN_00ef12dc(lVar14,iVar7);
      puVar11 = operator_new(0x10);
      lVar14 = param_1 + ((ulong)uVar2 + 0x12) * 8;
      uVar12 = FUN_007101e8(uVar9);
      *puVar11 = uVar12;
      uVar9 = FUN_007101d4(uVar9);
      puVar11[1] = uVar9;
      pvVar13 = *(void **)(lVar14 + 8);
      *(undefined8 **)(lVar14 + 8) = puVar11;
      if (pvVar13 != (void *)0x0) {
        operator_delete(pvVar13);
      }
      uVar2 = (int)uVar18 + 1;
      uVar18 = (ulong)uVar2;
      lVar14 = *(long *)(*(long *)(param_1 + 0x80) + 0x58);
    } while (uVar2 < *(uint *)(lVar14 + 0x30));
  }
  uVar18 = 0;
  do {
    while( true ) {
      lVar14 = *(long *)(param_1 + uVar18 * 8 + 0x98);
      iVar7 = (int)uVar18;
      if (lVar14 != 0) break;
LAB_006da6bc:
      uVar18 = (ulong)(iVar7 + 1U);
      if (7 < iVar7 + 1U) {
        return 0;
      }
    }
    lVar8 = *(long *)(lVar14 + 8);
    lVar14 = param_1 + uVar18 * 8;
    *(long *)(lVar14 + 0xd8) = lVar8 + 0x20;
    puVar10 = *(uint **)(lVar8 + 0x28);
    if (puVar10 == (uint *)0x0) goto LAB_006da6bc;
    uVar2 = *puVar10;
    if (1 < uVar2) {
      uVar5 = iVar7 + 1;
      do {
        uVar1 = uVar5 + 1;
        if (uVar5 < 8) {
          *(undefined8 *)(param_1 + (ulong)uVar5 * 8 + 0xd8) = *(undefined8 *)(lVar14 + 0xd8);
        }
        uVar5 = uVar1;
      } while (uVar1 != iVar7 + uVar2);
    }
    uVar18 = (ulong)(iVar7 + uVar2);
    if (7 < iVar7 + uVar2) {
      return 0;
    }
  } while( true );
}

