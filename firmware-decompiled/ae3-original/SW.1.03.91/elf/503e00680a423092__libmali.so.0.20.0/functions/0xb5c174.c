// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_00b5c174
// address: 0xb5c174
// body: available
// range: 0xb5c174-0xb5c5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5c174(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x70);
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (*(int *)(param_1 + 0x84) == 0) {
    FUN_00ffe354(param_1 + 0x78,param_1 + 0x88,1,4);
  }
  *(undefined4 *)(param_1 + 0x80) = 1;
  **(uint **)(param_1 + 0x78) = uVar1;
  if (*(void **)(param_1 + 0xa8) != *(void **)(param_1 + 0xb0)) {
    uVar2 = *(uint *)(param_1 + 0xb8);
    if (((uint)((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xc0)) * 4) < uVar2) &&
       (0x20 < uVar2)) {
      FUN_00ffdc60(param_1 + 0xa8);
      goto LAB_00b5c1f4;
    }
    memset(*(void **)(param_1 + 0xb0),-1,(ulong)uVar2 << 3);
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
LAB_00b5c1f4:
  if (*(uint *)(param_1 + 0x74) != uVar1) {
    if ((int)uVar1 < 0) {
      lVar16 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                         ((ulong)uVar1 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar16 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0xf8) + (ulong)uVar1 * 8);
    }
    if (lVar16 != 0) {
LAB_00b5c23c:
      do {
        lVar13 = *(long *)(lVar16 + 8);
        do {
          lVar16 = *(long *)(lVar16 + 0x18);
          if (lVar16 == 0) break;
        } while (lVar13 == *(long *)(lVar16 + 8));
        if (((**(short **)(lVar13 + 0x18) != 0xf) ||
            (puVar7 = *(uint **)(lVar13 + 0x28), (*puVar7 >> 8 & 0xfff) != 0)) ||
           ((puVar7[8] >> 8 & 0xfff) != 0)) {
joined_r0x00b5c2b8:
          if (lVar16 == 0) {
            return;
          }
          goto LAB_00b5c23c;
        }
        local_c = puVar7[1];
        if (uVar1 == local_c) {
          local_c = puVar7[9];
        }
        else if (uVar1 != puVar7[9]) goto joined_r0x00b5c2b8;
        if (-1 < (int)local_c) goto joined_r0x00b5c2b8;
        uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xc0) +
                         (ulong)(local_c & 0x7fffffff) * 4);
        if (uVar2 == 0) {
          uVar2 = local_c;
        }
        if (*(uint *)(param_1 + 0x74) != uVar2) goto joined_r0x00b5c2b8;
        lVar8 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10));
        uVar3 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x70);
        if ((2 < *(uint *)(lVar8 + 0x48)) ||
           (lVar9 = FUN_00a03a40(*(undefined8 *)(param_1 + 0x10),lVar8), lVar9 == 0))
        goto joined_r0x00b5c2b8;
        uVar2 = *(uint *)(lVar8 + 0x70);
        if ((int)uVar2 < 0) {
          lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0x18) +
                            ((ulong)uVar2 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x40) + 0xf8) + (ulong)uVar2 * 8);
        }
        if (lVar9 == 0) {
LAB_00b5c52c:
          lVar9 = 0;
          lVar15 = 0;
        }
        else {
          if (*(char *)(lVar9 + 3) < '\0') {
            lVar9 = *(long *)(lVar9 + 0x18);
            if (lVar9 == 0) goto LAB_00b5c52c;
            if (*(char *)(lVar9 + 3) < '\0') {
              do {
                lVar9 = *(long *)(lVar9 + 0x18);
                if (lVar9 == 0) goto LAB_00b5c52c;
              } while (*(char *)(lVar9 + 3) < '\0');
            }
          }
          lVar15 = 0;
        }
LAB_00b5c36c:
        if (lVar9 != 0) {
          do {
            lVar14 = *(long *)(lVar9 + 8);
            do {
              lVar9 = *(long *)(lVar9 + 0x18);
              if (lVar9 == 0) break;
            } while ((*(char *)(lVar9 + 3) < '\0') || (lVar14 == *(long *)(lVar9 + 8)));
            iVar5 = FUN_00b5b668(lVar14,uVar3);
            if (iVar5 != 0) goto LAB_00b5c36c;
            iVar6 = 0;
            iVar5 = *(int *)(lVar8 + 0x70);
            pcVar12 = *(code **)(**(long **)(param_1 + 0x48) + 0x40);
            if (pcVar12 != (code *)&LAB_006615c0) {
              iVar6 = (*pcVar12)(*(long **)(param_1 + 0x48),lVar14,&local_4);
            }
            if (iVar5 == iVar6) {
              if (*(int *)(param_1 + 0x70) == local_4) goto LAB_00b5c36c;
              plVar10 = *(long **)(param_1 + 0x48);
              iVar5 = *(int *)(lVar8 + 0x70);
              pcVar12 = *(code **)(*plVar10 + 0x60);
              if (pcVar12 != (code *)&LAB_006615e0) goto LAB_00b5c4bc;
LAB_00b5c3e8:
              if (iVar5 == 0) {
LAB_00b5c4dc:
                if (*(int *)(param_1 + 0x70) == local_4) goto LAB_00b5c36c;
              }
            }
            else {
              plVar10 = *(long **)(param_1 + 0x48);
              iVar5 = *(int *)(lVar8 + 0x70);
              pcVar12 = *(code **)(*plVar10 + 0x60);
              if (pcVar12 == (code *)&LAB_006615e0) goto LAB_00b5c3e8;
LAB_00b5c4bc:
              iVar6 = (*pcVar12)(plVar10,lVar14,&local_4);
              if (iVar5 == iVar6) goto LAB_00b5c4dc;
            }
            if ((lVar15 != lVar14) && (lVar15 != 0)) goto joined_r0x00b5c2b8;
            lVar15 = lVar14;
            if (lVar9 == 0) break;
          } while( true );
        }
        plVar10 = (long *)FUN_005deaf0(param_1 + 0xa8,lVar13);
        if (*(long *)(param_1 + 0xa8) == *(long *)(param_1 + 0xb0)) {
          plVar11 = (long *)(*(long *)(param_1 + 0xa8) + (ulong)*(uint *)(param_1 + 0xbc) * 8);
        }
        else {
          plVar11 = (long *)(*(long *)(param_1 + 0xb0) + (ulong)*(uint *)(param_1 + 0xb8) * 8);
        }
        if (plVar10 != plVar11) {
          lVar13 = *plVar10;
          while ((lVar13 + 2U < 2 && (plVar10 = plVar10 + 1, plVar10 != plVar11))) {
            lVar13 = *plVar10;
          }
        }
        local_8 = local_c;
        cVar4 = FUN_00b5c024(param_1 + 0x78,&local_8);
        if (cVar4 != '\0') goto joined_r0x00b5c2b8;
        FUN_005f7ce4(param_1 + 0x78,&local_c);
        FUN_007a21bc(&PTR_s_regalloc_013bb900);
        if (lVar16 == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}

