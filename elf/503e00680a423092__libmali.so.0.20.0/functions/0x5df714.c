// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005df714
// address: 0x5df714
// body: available
// range: 0x5df714-0x5dfa3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005df714(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 local_30;
  ushort local_28;
  undefined4 local_24;
  int local_20;
  long local_8;
  
  lVar13 = 0;
  do {
    lVar11 = *(long *)(param_2 + lVar13 * 8);
    if (lVar11 != 0) {
      lVar9 = *(long *)(param_3 + 0x48);
      uVar8 = (ulong)*(uint *)(lVar11 + 0xd8);
      iVar2 = (&DAT_011d26b0)[lVar13];
      if (uVar8 < (ulong)((*(long *)(param_3 + 0x50) - lVar9 >> 3) * -0x7b425ed097b425ed)) {
        if (iVar2 == 2) {
          lVar9 = *(long *)(lVar11 + 8);
          uVar4 = **(ushort **)(lVar9 + 0x18);
          if (uVar4 == 0x69a) {
LAB_005df8f8:
            uVar7 = FUN_005df4c8(lVar9);
            FUN_006c33d0(*(undefined8 *)(lVar11 + 8),2,0,param_1);
            local_30 = *(undefined8 *)(lVar9 + 0x18);
            local_28 = 0;
            local_24 = 6;
            local_20 = 1;
            FUN_005d06a8(&local_30,4);
            lVar11 = 0x1fffffffe0;
            if (local_20 == 4) {
              lVar11 = (ulong)local_28 << 5;
            }
            *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar11 + 0x10) = uVar7;
          }
          else {
            if (uVar4 < 0x69b) {
              if (uVar4 == 0x508) goto LAB_005df8f8;
            }
            else if ((uVar4 == 0x6e4) || (uVar4 == 0x7b1)) goto LAB_005df8f8;
            cVar5 = FUN_005da87c(lVar9);
            if (cVar5 == '\0') {
              uVar8 = (ulong)*(uint *)(lVar11 + 0xd8);
              lVar9 = *(long *)(param_3 + 0x48);
              goto LAB_005df7d8;
            }
          }
        }
        else {
LAB_005df7d8:
          lVar9 = lVar9 + uVar8 * 0xd8;
          puVar12 = *(undefined8 **)(lVar9 + 8);
          puVar1 = puVar12 + (ulong)*(uint *)(lVar9 + 0x10) * 6;
          if (puVar12 != puVar1) {
            do {
              if (iVar2 == 1) {
                cVar5 = *(char *)(puVar12 + 1);
                if (cVar5 != '\x01') {
LAB_005df8b4:
                  if (cVar5 == '\x03') {
                    lVar9 = puVar12[3];
                    lVar11 = FUN_00fcdc28();
                    if (*(long *)(lVar9 + 0x20) == lVar11) {
                      lVar11 = *(long *)(lVar9 + 0x28) + 8;
                      bVar3 = *(byte *)(*(long *)(lVar9 + 0x28) + 0x1a);
                    }
                    else {
                      lVar11 = lVar9 + 0x20;
                      bVar3 = *(byte *)(lVar9 + 0x32);
                    }
                    if (((bVar3 & 7) == 3) && ((*(byte *)(lVar11 + 0x12) >> 3 & 1) == 0))
                    goto LAB_005df860;
                  }
                  goto LAB_005df808;
                }
                FUN_006c2d84(&local_30,puVar12 + 1);
                if (local_8 != 0) {
                  cVar5 = *(char *)(puVar12 + 1);
                  goto LAB_005df8b4;
                }
              }
              else {
LAB_005df808:
                uVar6 = *(uint *)(param_1 + 1);
                puVar14 = (undefined8 *)*param_1;
                puVar10 = puVar14 + (ulong)uVar6 * 6;
                if (puVar14 != puVar10) {
                  do {
                    cVar5 = FUN_006c315c(puVar12,puVar14,1);
                    if (cVar5 != '\0') break;
                    puVar14 = puVar14 + 6;
                  } while (puVar10 != puVar14);
                  puVar10 = puVar14;
                  uVar6 = *(uint *)(param_1 + 1);
                  if (puVar10 != (undefined8 *)(*param_1 + (ulong)uVar6 * 0x30)) goto LAB_005df860;
                }
                if (*(uint *)((long)param_1 + 0xc) <= uVar6) {
                  FUN_00ffe354(param_1,param_1 + 2,0,0x30);
                  puVar10 = (undefined8 *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x30);
                }
                uVar7 = puVar12[1];
                *puVar10 = *puVar12;
                puVar10[1] = uVar7;
                uVar7 = puVar12[3];
                puVar10[2] = puVar12[2];
                puVar10[3] = uVar7;
                uVar7 = puVar12[5];
                puVar10[4] = puVar12[4];
                puVar10[5] = uVar7;
                *(int *)(param_1 + 1) = (int)param_1[1] + 1;
              }
LAB_005df860:
              puVar12 = puVar12 + 6;
            } while (puVar1 != puVar12);
          }
        }
      }
      else {
        FUN_006c33d0(*(undefined8 *)(lVar11 + 8),iVar2,0,param_1);
      }
    }
    if (lVar13 != 0) {
      if ((((int)param_1[1] == 1) && (*(int *)*param_1 == 0)) &&
         (*(long *)((int *)*param_1 + 10) == 0)) {
        *(undefined4 *)(param_1 + 1) = 0;
      }
      return;
    }
    lVar13 = 1;
  } while( true );
}

