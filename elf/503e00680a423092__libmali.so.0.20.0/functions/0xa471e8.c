// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a471e8
// address: 0xa471e8
// body: available
// range: 0xa471e8-0xa47503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a471e8(long *param_1,uint param_2,long param_3)

{
  short *psVar1;
  uint *puVar2;
  short *psVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  
  uVar4 = *(uint *)(*(long *)(param_3 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar10 = (ulong)(uVar4 >> 4) * 2;
  psVar1 = (short *)(*(long *)(param_3 + 0x38) + lVar10 + 2);
  uVar5 = *(short *)(*(long *)(param_3 + 0x38) + lVar10) + (short)param_2 * ((ushort)uVar4 & 0xf);
  do {
    if (psVar1 == (short *)0x0) {
      return;
    }
    uVar4 = *(uint *)(param_1 + 2);
    lVar10 = *param_1;
    if (uVar4 != 0) {
      uVar8 = (uint)uVar5 * 0x25 & uVar4 - 1;
      lVar11 = (ulong)uVar8 * 0x38;
      if ((uint)uVar5 == *(uint *)(lVar10 + lVar11)) {
LAB_00a47280:
        puVar12 = (undefined4 *)(lVar10 + lVar11);
        if (puVar12 != (undefined4 *)(lVar10 + (ulong)uVar4 * 0x38)) {
          puVar7 = *(uint **)(puVar12 + 4);
          puVar2 = puVar7 + (uint)puVar12[6];
          for (; puVar7 != puVar2; puVar7 = puVar7 + 1) {
            uVar4 = *(uint *)(*(long *)(param_3 + 8) + (ulong)*puVar7 * 0x18 + 0x10);
            lVar10 = (ulong)(uVar4 >> 4) * 2;
            psVar3 = (short *)(*(long *)(param_3 + 0x38) + lVar10);
            uVar6 = *(short *)(*(long *)(param_3 + 0x38) + lVar10) +
                    (short)*puVar7 * ((ushort)uVar4 & 0xf);
            do {
              psVar3 = psVar3 + 1;
              if (psVar3 == (short *)0x0) break;
              uVar4 = *(uint *)(param_1 + 2);
              lVar10 = *param_1;
              if (uVar4 != 0) {
                uVar8 = (uint)uVar6 * 0x25 & uVar4 - 1;
                lVar11 = (ulong)uVar8 * 0x38;
                if ((uint)uVar6 == *(uint *)(lVar10 + lVar11)) {
LAB_00a47310:
                  if (lVar10 + lVar11 != lVar10 + (ulong)uVar4 * 0x38) {
                    *(undefined1 *)(lVar10 + lVar11 + 0x30) = 0;
                  }
                }
                else if (*(uint *)(lVar10 + lVar11) != 0xffffffff) {
                  iVar9 = 1;
                  do {
                    uVar8 = uVar8 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar8 = uVar8 & uVar4 - 1;
                    lVar11 = (ulong)uVar8 * 0x38;
                    if ((uint)uVar6 == *(uint *)(lVar10 + lVar11)) goto LAB_00a47310;
                  } while (*(uint *)(lVar10 + lVar11) != 0xffffffff);
                }
              }
              uVar6 = *psVar3 + uVar6;
            } while (*psVar3 != 0);
          }
          if (*(long *)(puVar12 + 2) != 0) {
            uVar4 = *(uint *)(*(long *)(*(long *)(puVar12 + 2) + 0x28) + 4);
            uVar8 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar4 * 0x18 + 0x10);
            lVar10 = (ulong)(uVar8 >> 4) * 2;
            uVar6 = *(short *)(*(long *)(param_3 + 0x38) + lVar10) +
                    (short)uVar4 * ((ushort)uVar8 & 0xf);
            for (psVar3 = (short *)(*(long *)(param_3 + 0x38) + lVar10 + 2); psVar3 != (short *)0x0;
                psVar3 = psVar3 + 1) {
              uVar4 = *(uint *)(param_1 + 2);
              lVar10 = *param_1;
              if (uVar4 != 0) {
                uVar8 = (uint)uVar6 * 0x25 & uVar4 - 1;
                lVar11 = (ulong)uVar8 * 0x38;
                if ((uint)uVar6 == *(uint *)(lVar10 + lVar11)) {
LAB_00a473bc:
                  if (lVar10 + lVar11 != lVar10 + (ulong)uVar4 * 0x38) {
                    *(undefined1 *)(lVar10 + lVar11 + 0x30) = 0;
                  }
                }
                else if (*(uint *)(lVar10 + lVar11) != 0xffffffff) {
                  iVar9 = 1;
                  do {
                    uVar8 = uVar8 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar8 = uVar8 & uVar4 - 1;
                    lVar11 = (ulong)uVar8 * 0x38;
                    if ((uint)uVar6 == *(uint *)(lVar10 + lVar11)) goto LAB_00a473bc;
                  } while (*(uint *)(lVar10 + lVar11) != 0xffffffff);
                }
              }
              uVar6 = *psVar3 + uVar6;
              if (*psVar3 == 0) break;
            }
          }
          if (*(undefined4 **)(puVar12 + 4) != puVar12 + 8) {
            free(*(undefined4 **)(puVar12 + 4));
          }
          *puVar12 = 0xfffffffe;
          *(int *)(param_1 + 1) = (int)param_1[1] + -1;
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
        }
      }
      else if (*(uint *)(lVar10 + lVar11) != 0xffffffff) {
        iVar9 = 1;
        do {
          uVar8 = uVar8 + iVar9;
          iVar9 = iVar9 + 1;
          uVar8 = uVar8 & uVar4 - 1;
          lVar11 = (ulong)uVar8 * 0x38;
          if ((uint)uVar5 == *(uint *)(lVar10 + lVar11)) goto LAB_00a47280;
        } while (*(uint *)(lVar10 + lVar11) != 0xffffffff);
      }
    }
    uVar5 = *psVar1 + uVar5;
    if (*psVar1 == 0) {
      return;
    }
    psVar1 = psVar1 + 1;
  } while( true );
}

