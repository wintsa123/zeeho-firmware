// 功能：功能未能确认；函数体调用了 FUN_005e6504、FUN_005e66b0。
// rea decompile_all
// name: FUN_005e66b0
// address: 0x5e66b0
// body: available
// range: 0x5e66b0-0x5e6b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e66b0(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,long param_8)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong *local_8;
  
  local_8 = param_2;
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_005e6810;
      do {
        lVar13 = param_4 / 2;
        lVar11 = (long)param_3 - (long)param_2 >> 4;
        puVar8 = param_1 + lVar13 * 2;
        local_8 = param_2;
        if (0 < lVar11) {
LAB_005e6728:
          uVar2 = *(uint *)((*puVar8 & 0xfffffffffffffff8) + 0xd8);
          uVar4 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar2 * 4);
          do {
            lVar12 = lVar11 >> 1;
            uVar3 = *(uint *)((local_8[lVar12 * 2] & 0xfffffffffffffff8) + 0xd8);
            uVar5 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar3 * 4);
            bVar6 = uVar4 < uVar5;
            if ((uVar5 == uVar4) && (bVar6 = uVar3 < uVar2, uVar3 == uVar2)) {
              if (*(uint *)((long)puVar8 + 0xc) < *(uint *)((long)local_8 + lVar12 * 0x10 + 0xc))
              goto LAB_005e6770;
            }
            else if (bVar6) goto LAB_005e6770;
            lVar11 = lVar12;
            if (lVar12 == 0) break;
          } while( true );
        }
LAB_005e6784:
        lVar11 = (long)local_8 - (long)param_2 >> 4;
        puVar7 = param_1;
LAB_005e6794:
        param_4 = param_4 - lVar13;
        param_5 = param_5 - lVar11;
        param_1 = (ulong *)FUN_005e6504(puVar8,param_2,local_8,param_4,lVar11,param_6,param_7);
        FUN_005e66b0(puVar7,puVar8,param_1,lVar13,lVar11,param_6,param_7,param_8);
        if ((param_4 <= param_7) && (param_4 <= param_5)) goto LAB_005e69f4;
        if (param_5 <= param_7) goto LAB_005e6904;
        param_2 = local_8;
      } while (param_5 < param_4);
LAB_005e6810:
      lVar13 = (long)param_2 - (long)param_1 >> 4;
      lVar11 = param_5 / 2;
      local_8 = param_2 + lVar11 * 2;
      puVar8 = param_1;
      puVar7 = param_1;
      if (0 < lVar13) {
LAB_005e6830:
        uVar2 = *(uint *)((*local_8 & 0xfffffffffffffff8) + 0xd8);
        uVar4 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar2 * 4);
        do {
          lVar12 = lVar13 >> 1;
          uVar3 = *(uint *)((puVar8[lVar12 * 2] & 0xfffffffffffffff8) + 0xd8);
          uVar5 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar3 * 4);
          bVar6 = uVar5 < uVar4;
          if ((uVar5 == uVar4) && (bVar6 = uVar2 < uVar3, uVar3 == uVar2)) {
            if (*(uint *)((long)local_8 + 0xc) <= *(uint *)((long)puVar8 + lVar12 * 0x10 + 0xc))
            goto LAB_005e6878;
          }
          else if (!bVar6) goto LAB_005e6878;
          lVar13 = lVar12;
          if (lVar12 == 0) {
            lVar13 = (long)puVar8 - (long)param_1 >> 4;
            goto LAB_005e6794;
          }
        } while( true );
      }
LAB_005e688c:
      lVar13 = (long)puVar8 - (long)param_1 >> 4;
      goto LAB_005e6794;
    }
LAB_005e6904:
    lVar11 = (long)param_3 - (long)local_8;
    if (0 < lVar11 >> 4) {
      puVar8 = (ulong *)((long)param_6 + lVar11);
      puVar7 = local_8;
      puVar9 = param_6;
      do {
        uVar1 = puVar7[1];
        puVar10 = puVar9 + 2;
        *puVar9 = *puVar7;
        puVar9[1] = uVar1;
        puVar7 = puVar7 + 2;
        puVar9 = puVar10;
      } while (puVar10 != puVar8);
      puVar7 = (ulong *)((long)param_6 + lVar11 + -0x10);
      if (param_1 == local_8) {
        if (0 < lVar11 >> 4) {
          puVar7 = puVar8;
          do {
            puVar9 = puVar7 + -2;
            uVar1 = puVar7[-1];
            param_3[-2] = *puVar9;
            param_3[-1] = uVar1;
            param_3 = param_3 + -2;
            puVar7 = puVar9;
          } while (puVar9 != (ulong *)((long)puVar8 - lVar11));
        }
      }
      else if (param_6 != puVar10) {
        local_8 = local_8 + -2;
        param_3 = param_3 + -2;
        do {
          while( true ) {
            uVar2 = *(uint *)((*puVar7 & 0xfffffffffffffff8) + 0xd8);
            uVar4 = *(uint *)((*local_8 & 0xfffffffffffffff8) + 0xd8);
            uVar3 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar2 * 4);
            uVar5 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar4 * 4);
            bVar6 = uVar5 <= uVar3;
            if (uVar3 != uVar5) break;
            if (uVar2 == uVar4) {
              bVar6 = *(uint *)((long)local_8 + 0xc) < *(uint *)((long)puVar7 + 0xc);
              break;
            }
            if (uVar2 < uVar4) goto LAB_005e6998;
LAB_005e69c8:
            uVar1 = puVar7[1];
            *param_3 = *puVar7;
            param_3[1] = uVar1;
            if (param_6 == puVar7) {
              return;
            }
            puVar7 = puVar7 + -2;
            param_3 = param_3 + -2;
          }
          if (!bVar6) goto LAB_005e69c8;
LAB_005e6998:
          uVar1 = local_8[1];
          *param_3 = *local_8;
          param_3[1] = uVar1;
          if (param_1 == local_8) {
            lVar11 = (long)(puVar7 + 2) - (long)param_6;
            if (lVar11 < 0x10) {
              return;
            }
            puVar8 = puVar7 + 2;
            puVar7 = param_3;
            do {
              uVar1 = puVar8[-1];
              puVar9 = puVar7 + -2;
              *puVar9 = puVar8[-2];
              puVar7[-1] = uVar1;
              puVar8 = puVar8 + -2;
              puVar7 = puVar9;
            } while (puVar9 != (ulong *)((long)param_3 - lVar11));
            return;
          }
          local_8 = local_8 + -2;
          param_3 = param_3 + -2;
        } while( true );
      }
    }
  }
  else {
LAB_005e69f4:
    lVar11 = (long)local_8 - (long)param_1;
    if (0xf < lVar11) {
      puVar8 = param_1;
      puVar7 = param_6;
      do {
        puVar9 = puVar8 + 2;
        uVar1 = puVar8[1];
        *puVar7 = *puVar8;
        puVar7[1] = uVar1;
        puVar8 = puVar9;
        puVar7 = puVar7 + 2;
      } while (puVar9 != (ulong *)((long)param_1 + lVar11));
      puVar8 = (ulong *)((long)param_6 + lVar11);
      if ((param_6 != puVar8) && (puVar7 = param_6, param_3 != local_8)) {
        do {
          uVar2 = *(uint *)((*local_8 & 0xfffffffffffffff8) + 0xd8);
          uVar4 = *(uint *)((*puVar7 & 0xfffffffffffffff8) + 0xd8);
          uVar3 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar2 * 4);
          uVar5 = *(uint *)(*(long *)(param_8 + 200) + (ulong)uVar4 * 4);
          bVar6 = uVar5 < uVar3;
          if ((uVar3 == uVar5) && (bVar6 = uVar2 < uVar4, uVar2 == uVar4)) {
            bVar6 = *(uint *)((long)puVar7 + 0xc) < *(uint *)((long)local_8 + 0xc);
          }
          if (bVar6) {
            uVar1 = local_8[1];
            *param_1 = *local_8;
            param_1[1] = uVar1;
            param_6 = puVar7;
            local_8 = local_8 + 2;
          }
          else {
            param_6 = puVar7 + 2;
            uVar1 = puVar7[1];
            *param_1 = *puVar7;
            param_1[1] = uVar1;
          }
          param_1 = param_1 + 2;
        } while ((param_3 != local_8) && (puVar7 = param_6, param_6 != puVar8));
      }
      if ((param_6 != puVar8) && (0xf < (long)puVar8 - (long)param_6)) {
        puVar7 = param_6;
        puVar9 = param_1;
        do {
          uVar1 = puVar7[1];
          puVar10 = puVar9 + 2;
          *puVar9 = *puVar7;
          puVar9[1] = uVar1;
          puVar7 = puVar7 + 2;
          puVar9 = puVar10;
        } while (puVar10 != (ulong *)((long)param_1 + ((long)puVar8 - (long)param_6)));
      }
    }
  }
  return;
LAB_005e6770:
  local_8 = local_8 + lVar12 * 2 + 2;
  lVar11 = (lVar11 - lVar12) + -1;
  if (lVar11 < 1) goto LAB_005e6784;
  goto LAB_005e6728;
LAB_005e6878:
  puVar8 = puVar8 + lVar12 * 2 + 2;
  lVar13 = (lVar13 - lVar12) + -1;
  if (lVar13 < 1) goto LAB_005e688c;
  goto LAB_005e6830;
}

