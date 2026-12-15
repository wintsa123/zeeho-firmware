// 功能：功能未能确认；可见对 SBORROW8、SBORROW4 的调用。
// rea decompile_all
// name: FUN_009c3308
// address: 0x9c3308
// body: available
// range: 0x9c3308-0x9c362b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c3308(ulong *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  uint uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int local_24;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  uVar14 = *param_1;
  uVar13 = param_1[-2];
  uVar15 = param_1[1];
  uVar7 = param_1[-1];
  if (uVar14 != uVar13) {
    lVar1 = param_2 + 0x2a8;
    do {
      puVar12 = param_1 + -2;
      bVar2 = SBORROW8(uVar15,uVar7);
      bVar3 = (long)(uVar15 - uVar7) < 0;
      if (uVar15 == uVar7) {
        uVar5 = *(uint *)(param_2 + 0x2b8);
        lVar4 = *(long *)(param_2 + 0x2a8);
        local_10 = uVar14;
        if (uVar5 == 0) {
LAB_009c3550:
          uVar5 = uVar5 * 2;
LAB_009c3558:
          FUN_009c303c(lVar1,uVar5);
          FUN_009bf5d8(lVar1,&local_10,&local_8);
          iVar6 = *(int *)(param_2 + 0x2b0) + 1;
          puVar8 = local_8;
LAB_009c34c4:
          *(int *)(param_2 + 0x2b0) = iVar6;
          if (*puVar8 != 0xfffffffffffffff8) {
            *(int *)(param_2 + 0x2b4) = *(int *)(param_2 + 0x2b4) + -1;
          }
          *puVar8 = local_10;
          local_24 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          uVar5 = *(uint *)(param_2 + 0x2b8);
          lVar4 = *(long *)(param_2 + 0x2a8);
          if (uVar5 != 0) {
            uVar10 = uVar5 - 1;
            goto LAB_009c33cc;
          }
LAB_009c34fc:
          uVar5 = uVar5 * 2;
LAB_009c3508:
          local_18 = uVar13;
          FUN_009c303c(lVar1,uVar5);
          FUN_009bf5d8(lVar1,&local_18,&local_8);
          iVar6 = *(int *)(param_2 + 0x2b0) + 1;
          puVar8 = local_8;
        }
        else {
          uVar10 = uVar5 - 1;
          uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar10);
          puVar8 = (ulong *)(lVar4 + uVar9 * 0x10);
          uVar7 = *(ulong *)(lVar4 + uVar9 * 0x10);
          if (uVar14 != uVar7) {
            if (uVar7 != 0xfffffffffffffff8) {
              iVar6 = 1;
              puVar11 = (ulong *)0x0;
              do {
                uVar9 = (ulong)((int)uVar9 + iVar6 & uVar10);
                if ((puVar11 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                  puVar11 = puVar8;
                }
                iVar6 = iVar6 + 1;
                puVar8 = (ulong *)(lVar4 + uVar9 * 0x10);
                uVar7 = *(ulong *)(lVar4 + uVar9 * 0x10);
                if (uVar14 == uVar7) goto LAB_009c33c4;
              } while (uVar7 != 0xfffffffffffffff8);
              if (puVar11 != (ulong *)0x0) {
                puVar8 = puVar11;
              }
            }
            iVar6 = *(int *)(param_2 + 0x2b0) + 1;
            if (uVar5 * 3 <= (uint)(iVar6 * 4)) goto LAB_009c3550;
            if ((uVar5 - *(int *)(param_2 + 0x2b4)) - iVar6 <= uVar5 >> 3) goto LAB_009c3558;
            goto LAB_009c34c4;
          }
LAB_009c33c4:
          local_24 = (int)puVar8[1];
LAB_009c33cc:
          uVar7 = (ulong)(uVar10 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
          puVar8 = (ulong *)(lVar4 + uVar7 * 0x10);
          uVar9 = *(ulong *)(lVar4 + uVar7 * 0x10);
          if (uVar13 == uVar9) {
LAB_009c33ec:
            bVar2 = SBORROW4(local_24,(int)puVar8[1]);
            bVar3 = local_24 - (int)puVar8[1] < 0;
            local_18 = uVar13;
            goto LAB_009c335c;
          }
          if (uVar9 != 0xfffffffffffffff8) {
            iVar6 = 1;
            puVar11 = (ulong *)0x0;
            do {
              uVar7 = (ulong)((int)uVar7 + iVar6 & uVar10);
              if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                puVar11 = puVar8;
              }
              iVar6 = iVar6 + 1;
              puVar8 = (ulong *)(lVar4 + uVar7 * 0x10);
              uVar9 = *(ulong *)(lVar4 + uVar7 * 0x10);
              if (uVar13 == uVar9) goto LAB_009c33ec;
            } while (uVar9 != 0xfffffffffffffff8);
            if (puVar11 != (ulong *)0x0) {
              puVar8 = puVar11;
            }
          }
          iVar6 = *(int *)(param_2 + 0x2b0) + 1;
          if (uVar5 * 3 <= (uint)(iVar6 * 4)) goto LAB_009c34fc;
          local_18 = uVar13;
          if ((uVar5 - *(int *)(param_2 + 0x2b4)) - iVar6 <= uVar5 >> 3) goto LAB_009c3508;
        }
        *(int *)(param_2 + 0x2b0) = iVar6;
        if (*puVar8 != 0xfffffffffffffff8) {
          *(int *)(param_2 + 0x2b4) = *(int *)(param_2 + 0x2b4) + -1;
        }
        *puVar8 = local_18;
        *(undefined4 *)(puVar8 + 1) = 0;
        bVar2 = false;
        bVar3 = local_24 < 0;
      }
LAB_009c335c:
      if (bVar3 == bVar2) break;
      uVar13 = param_1[-4];
      *param_1 = *puVar12;
      param_1[1] = param_1[-1];
      uVar7 = param_1[-3];
      param_1 = puVar12;
    } while (uVar14 != uVar13);
  }
  *param_1 = uVar14;
  param_1[1] = uVar15;
  return;
}

