// 功能：功能未能确认；可见对 SBORROW8、SBORROW4 的调用。
// rea decompile_all
// name: FUN_009c4800
// address: 0x9c4800
// body: available
// range: 0x9c4800-0x9c4b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c4800(ulong *param_1,ulong *param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  int local_24;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  if ((param_1 != param_2) && (puVar13 = param_1 + 2, param_2 != puVar13)) {
    puVar14 = param_1 + 4;
    lVar1 = param_3 + 0x2a8;
    do {
      uVar4 = *puVar13;
      uVar15 = *param_1;
      uVar10 = puVar13[1];
      uVar8 = param_1[1];
      if (uVar4 == uVar15) {
LAB_009c48e4:
        FUN_009c3308(puVar13,param_3);
      }
      else {
        bVar2 = SBORROW8(uVar10,uVar8);
        bVar3 = (long)(uVar10 - uVar8) < 0;
        if (uVar10 == uVar8) {
          uVar5 = *(uint *)(param_3 + 0x2b8);
          lVar9 = *(long *)(param_3 + 0x2a8);
          local_10 = uVar4;
          if (uVar5 == 0) {
LAB_009c4a70:
            uVar5 = uVar5 * 2;
LAB_009c4a74:
            FUN_009c303c(lVar1,uVar5);
            FUN_009bf5d8(lVar1,&local_10,&local_8);
            iVar7 = *(int *)(param_3 + 0x2b0) + 1;
            puVar6 = local_8;
LAB_009c4a00:
            *(int *)(param_3 + 0x2b0) = iVar7;
            if (*puVar6 != 0xfffffffffffffff8) {
              *(int *)(param_3 + 0x2b4) = *(int *)(param_3 + 0x2b4) + -1;
            }
            *puVar6 = local_10;
            *(undefined4 *)(puVar6 + 1) = 0;
            local_24 = 0;
            uVar5 = *(uint *)(param_3 + 0x2b8);
            lVar9 = *(long *)(param_3 + 0x2a8);
            if (uVar5 != 0) {
              uVar11 = uVar5 - 1;
              goto LAB_009c4934;
            }
LAB_009c4a38:
            uVar5 = uVar5 * 2;
LAB_009c4a40:
            local_18 = uVar15;
            FUN_009c303c(lVar1,uVar5);
            FUN_009bf5d8(lVar1,&local_18,&local_8);
            iVar7 = *(int *)(param_3 + 0x2b0) + 1;
            puVar6 = local_8;
          }
          else {
            uVar11 = uVar5 - 1;
            uVar8 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar11);
            puVar6 = (ulong *)(lVar9 + uVar8 * 0x10);
            uVar10 = *(ulong *)(lVar9 + uVar8 * 0x10);
            if (uVar4 != uVar10) {
              if (uVar10 != 0xfffffffffffffff8) {
                iVar7 = 1;
                puVar12 = (ulong *)0x0;
                do {
                  uVar8 = (ulong)((int)uVar8 + iVar7 & uVar11);
                  if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                    puVar12 = puVar6;
                  }
                  iVar7 = iVar7 + 1;
                  puVar6 = (ulong *)(lVar9 + uVar8 * 0x10);
                  uVar10 = *(ulong *)(lVar9 + uVar8 * 0x10);
                  if (uVar4 == uVar10) goto LAB_009c492c;
                } while (uVar10 != 0xfffffffffffffff8);
                if (puVar12 != (ulong *)0x0) {
                  puVar6 = puVar12;
                }
              }
              iVar7 = *(int *)(param_3 + 0x2b0) + 1;
              if (uVar5 * 3 <= (uint)(iVar7 * 4)) goto LAB_009c4a70;
              if ((uVar5 - *(int *)(param_3 + 0x2b4)) - iVar7 <= uVar5 >> 3) goto LAB_009c4a74;
              goto LAB_009c4a00;
            }
LAB_009c492c:
            local_24 = (int)puVar6[1];
LAB_009c4934:
            uVar4 = (ulong)(uVar11 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
            puVar6 = (ulong *)(lVar9 + uVar4 * 0x10);
            uVar8 = *(ulong *)(lVar9 + uVar4 * 0x10);
            if (uVar15 == uVar8) {
LAB_009c4954:
              bVar2 = SBORROW4(local_24,(int)puVar6[1]);
              bVar3 = local_24 - (int)puVar6[1] < 0;
              local_18 = uVar15;
              goto LAB_009c4874;
            }
            if (uVar8 != 0xfffffffffffffff8) {
              iVar7 = 1;
              puVar12 = (ulong *)0x0;
              do {
                uVar4 = (ulong)((int)uVar4 + iVar7 & uVar11);
                if ((puVar12 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                  puVar12 = puVar6;
                }
                iVar7 = iVar7 + 1;
                puVar6 = (ulong *)(lVar9 + uVar4 * 0x10);
                uVar8 = *(ulong *)(lVar9 + uVar4 * 0x10);
                if (uVar15 == uVar8) goto LAB_009c4954;
              } while (uVar8 != 0xfffffffffffffff8);
              if (puVar12 != (ulong *)0x0) {
                puVar6 = puVar12;
              }
            }
            iVar7 = *(int *)(param_3 + 0x2b0) + 1;
            if (uVar5 * 3 <= (uint)(iVar7 * 4)) goto LAB_009c4a38;
            local_18 = uVar15;
            if ((uVar5 - *(int *)(param_3 + 0x2b4)) - iVar7 <= uVar5 >> 3) goto LAB_009c4a40;
          }
          *(int *)(param_3 + 0x2b0) = iVar7;
          if (*puVar6 != 0xfffffffffffffff8) {
            *(int *)(param_3 + 0x2b4) = *(int *)(param_3 + 0x2b4) + -1;
          }
          *puVar6 = local_18;
          *(undefined4 *)(puVar6 + 1) = 0;
          bVar2 = false;
          bVar3 = local_24 < 0;
        }
LAB_009c4874:
        if (bVar3 == bVar2) goto LAB_009c48e4;
        uVar8 = *puVar13;
        lVar9 = (long)puVar13 - (long)param_1 >> 4;
        uVar4 = puVar13[1];
        puVar6 = puVar13;
        if (0 < lVar9) {
          do {
            lVar9 = lVar9 + -1;
            *puVar6 = puVar6[-2];
            puVar6[1] = puVar6[-1];
            puVar6 = puVar6 + -2;
          } while (lVar9 != 0);
        }
        param_1[1] = uVar4;
        *param_1 = uVar8;
      }
      bVar3 = param_2 != puVar14;
      puVar13 = puVar13 + 2;
      puVar14 = puVar14 + 2;
    } while (bVar3);
  }
  return;
}

