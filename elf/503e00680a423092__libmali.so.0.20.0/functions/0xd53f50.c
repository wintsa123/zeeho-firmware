// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d53f50
// address: 0xd53f50
// body: available
// range: 0xd53f50-0xd54367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d53f50(long param_1,long param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  uint *puVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined4 uStack_6c;
  long local_68;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 auStack_50 [64];
  ulong local_10;
  byte local_8;
  
  uVar14 = (ulong)*(uint *)(param_2 + 0xc);
  uVar18 = 0;
  local_58 = 0;
  local_54 = 4;
  local_10 = 0;
  local_8 = 0;
  local_60 = auStack_50;
  if (*(uint *)(param_2 + 0xc) != 0) {
    do {
      lVar7 = *(long *)(param_2 + 0x60);
      if ((uint)uVar14 < 2) {
        lVar3 = 0;
      }
      else {
        uVar13 = *(uint *)(lVar7 + uVar18 * 4);
        lVar3 = lVar7;
        uVar11 = uVar14;
        do {
          uVar4 = (long)uVar11 >> 1;
          uVar5 = uVar4;
          if (*(uint *)(lVar3 + uVar4 * 4) < uVar13) {
            uVar5 = uVar11;
          }
          else {
            while( true ) {
              uVar4 = (long)uVar5 >> 1;
              if ((long)uVar5 < 1) goto LAB_00d53fec;
              if (*(uint *)(lVar3 + uVar4 * 4) < uVar13) break;
              uVar5 = uVar4;
            }
          }
          lVar3 = lVar3 + uVar4 * 4 + 4;
          uVar11 = (uVar5 - uVar4) - 1;
        } while (0 < (long)uVar11);
LAB_00d53fec:
        lVar3 = (lVar3 - lVar7 >> 2) << 3;
      }
      lVar3 = *(long *)(*(long *)(param_2 + 0x80) + lVar3);
      if (lVar3 != 0) {
        uVar14 = local_10 + lVar3;
        local_8 = uVar14 < local_10 | local_8;
        uStack_6c = *(undefined4 *)(lVar7 + uVar18 * 4);
        local_70 = 0;
        local_68 = lVar3;
        local_10 = uVar14;
        if (local_54 <= local_58) {
          FUN_00ffe354(&local_60,auStack_50,0,0x10);
        }
        *(ulong *)(local_60 + (ulong)local_58 * 0x10) = CONCAT44(uStack_6c,local_70);
        *(long *)((long)(local_60 + (ulong)local_58 * 0x10) + 8) = local_68;
        uVar14 = (ulong)*(uint *)(param_2 + 0xc);
        local_58 = local_58 + 1;
      }
      uVar13 = (int)uVar18 + 1;
      uVar18 = (ulong)uVar13;
    } while (uVar13 < (uint)uVar14);
  }
  FUN_00d517a4(&local_60);
  puVar1 = local_60 + (ulong)local_58 * 0x10;
  if (local_60 != puVar1) {
    puVar19 = local_60;
    uVar14 = 0xffffffffffffffff;
    iVar20 = (int)local_10;
    do {
      uVar11 = *(ulong *)(puVar19 + 8);
      FUN_00fe35c0(&local_70,uVar11 & 0xffffffff,iVar20);
      local_78[0] = local_70;
      lVar7 = FUN_00fe3628(local_78,uVar14);
      uVar18 = uVar14 - lVar7;
      lVar3 = *(long *)(param_1 + 0x38);
      if (uVar14 < uVar18) {
        uVar18 = 0;
      }
      lVar6 = (ulong)*(uint *)(puVar19 + 4) * 0x18;
      plVar17 = *(long **)(lVar3 + lVar6 + 8);
      if (plVar17 == (long *)0x0) {
LAB_00d540b4:
        plVar16 = (long *)(lVar3 + lVar6 + 0x10);
      }
      else if (*(uint *)((long)plVar17 + 0xc) < 2) {
        uVar13 = *(uint *)(lVar3 + lVar6);
        if ((uVar13 != *(uint *)plVar17[0xc]) || ((char)plVar17[1] == '\0')) goto LAB_00d540b4;
LAB_00d540fc:
        lVar3 = *plVar17;
        if ((lVar3 != 0) && (uVar2 = *(uint *)(lVar3 + 0xc), 1 < uVar2)) {
          lVar6 = (long)((ulong)uVar2 * 4) >> 2;
          puVar10 = *(uint **)(lVar3 + 0x60);
          do {
            lVar8 = lVar6 >> 1;
            lVar12 = lVar8;
            if (puVar10[lVar8] < uVar13) {
              lVar12 = lVar6;
            }
            else {
              while( true ) {
                lVar8 = lVar12 >> 1;
                if (lVar12 < 1) goto LAB_00d54158;
                if (puVar10[lVar8] < uVar13) break;
                lVar12 = lVar8;
              }
            }
            puVar10 = puVar10 + lVar8 + 1;
            lVar6 = (lVar12 - lVar8) + -1;
          } while (0 < lVar6);
LAB_00d54158:
          if ((puVar10 != *(uint **)(lVar3 + 0x60) + uVar2) && (*puVar10 <= uVar13)) {
            plVar16 = (long *)(lVar3 + 0x98);
            if (*(char *)(lVar3 + 8) == '\0') {
              plVar16 = plVar17 + 0x13;
            }
            goto LAB_00d540b8;
          }
        }
LAB_00d54170:
        plVar16 = plVar17 + 0x13;
      }
      else {
        puVar15 = (uint *)plVar17[0xc];
        uVar14 = (ulong)*(uint *)((long)plVar17 + 0xc);
        uVar13 = *(uint *)(lVar3 + lVar6);
        lVar12 = (long)(uVar14 * 4) >> 2;
        puVar10 = puVar15;
        do {
          lVar9 = lVar12 >> 1;
          lVar8 = lVar9;
          if (puVar10[lVar9] < uVar13) {
            lVar8 = lVar12;
          }
          else {
            while( true ) {
              lVar9 = lVar8 >> 1;
              if (lVar8 < 1) goto LAB_00d54254;
              if (puVar10[lVar9] < uVar13) break;
              lVar8 = lVar9;
            }
          }
          puVar10 = puVar10 + lVar9 + 1;
          lVar12 = (lVar8 - lVar9) + -1;
        } while (0 < lVar12);
LAB_00d54254:
        if (((puVar15 + uVar14 == puVar10) || (uVar13 < *puVar10)) || ((char)plVar17[1] == '\0'))
        goto LAB_00d540b4;
        puVar10 = puVar15 + uVar14;
        lVar3 = (long)(uVar14 * 4) >> 2;
        do {
          lVar12 = lVar3 >> 1;
          lVar6 = lVar12;
          if (puVar15[lVar12] < uVar13) {
            lVar6 = lVar3;
          }
          else {
            while( true ) {
              lVar12 = lVar6 >> 1;
              if (lVar6 < 1) goto LAB_00d542b4;
              if (puVar15[lVar12] < uVar13) break;
              lVar6 = lVar12;
            }
          }
          puVar15 = puVar15 + lVar12 + 1;
          lVar3 = (lVar6 - lVar12) + -1;
        } while (0 < lVar3);
LAB_00d542b4:
        if (puVar10 == puVar15) goto LAB_00d54170;
        if (*puVar15 <= uVar13) goto LAB_00d540fc;
        plVar16 = plVar17 + 0x13;
      }
LAB_00d540b8:
      puVar19 = puVar19 + 0x10;
      *plVar16 = lVar7;
      uVar14 = uVar18;
      iVar20 = iVar20 - (int)uVar11;
    } while (puVar19 != puVar1);
  }
  if (local_60 != auStack_50) {
    free(local_60);
  }
  return;
}

