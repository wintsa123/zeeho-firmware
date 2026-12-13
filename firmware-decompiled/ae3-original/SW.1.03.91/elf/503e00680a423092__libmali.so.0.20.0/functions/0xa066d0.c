// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a066d0
// address: 0xa066d0
// body: available
// range: 0xa066d0-0xa06a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a066d0(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined4 uVar17;
  long local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [32];
  undefined4 local_8;
  
  local_2c = 8;
  local_30 = 0;
  local_8 = 0;
  local_40 = param_1;
  local_38 = auStack_28;
  FUN_00ff1c1c(&local_38,0);
  uVar2 = FUN_009faac0(&local_40,param_2);
  if (1 < uVar2) {
    lVar5 = *(long *)(param_1 + 0x78);
    uVar15 = 1;
    uVar16 = *(ulong *)(*(long *)(lVar5 + 0x18) +
                       ((ulong)*(uint *)(param_2 + 0x70) & 0x7fffffff) * 0x10);
    do {
      uVar3 = FUN_00a828cc(lVar5,uVar16 & 0xfffffffffffffff8,"",0);
      uVar1 = uVar3 & 0x7fffffff;
      uVar4 = uVar1 + 1;
      uVar13 = (ulong)uVar4;
      if (*(uint *)(param_1 + 0x120) < uVar4) {
        uVar7 = (ulong)*(uint *)(param_1 + 0x120);
        if (uVar13 < uVar7) {
          *(uint *)(param_1 + 0x120) = uVar4;
          goto LAB_00a067a8;
        }
        if (uVar13 <= uVar7) goto LAB_00a067a8;
        if (*(uint *)(param_1 + 0x124) < uVar13) {
          FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar13,8);
          uVar7 = (ulong)*(uint *)(param_1 + 0x120);
        }
        lVar5 = *(long *)(param_1 + 0x118);
        uVar8 = *(undefined8 *)(param_1 + 0x128);
        puVar12 = (undefined8 *)(lVar5 + uVar7 * 8);
        puVar9 = (undefined8 *)(lVar5 + uVar13 * 8);
        if (puVar12 != puVar9) {
          uVar10 = (ulong)puVar12 >> 3 & 1;
          uVar14 = (ulong)((long)puVar9 - (long)(puVar12 + 1)) >> 3;
          uVar13 = uVar14 + 1;
          uVar11 = uVar13;
          if (uVar10 < uVar13) {
            uVar11 = uVar10;
          }
          if (uVar13 < 7) {
            uVar11 = uVar13;
LAB_00a068b0:
            *puVar12 = uVar8;
            puVar9 = puVar12 + 1;
            if (uVar11 == 1) {
LAB_00a069f0:
              puVar12 = puVar9;
            }
            else {
              puVar12[1] = uVar8;
              puVar9 = puVar12 + 2;
              if (uVar11 == 2) goto LAB_00a069f0;
              puVar12[2] = uVar8;
              puVar9 = puVar12 + 3;
              if (uVar11 == 3) goto LAB_00a069f0;
              puVar12[3] = uVar8;
              puVar9 = puVar12 + 4;
              if (uVar11 == 4) goto LAB_00a069f0;
              puVar12[4] = uVar8;
              puVar9 = puVar12 + 5;
              if (uVar11 != 6) goto LAB_00a069f0;
              puVar12[5] = uVar8;
              puVar12 = puVar12 + 6;
            }
            if (uVar11 != uVar13) goto LAB_00a0690c;
          }
          else {
            if (uVar11 != 0) goto LAB_00a068b0;
LAB_00a0690c:
            uVar10 = ((uVar13 - uVar11) - 2 >> 1) + 1;
            if (uVar11 != uVar14) {
              uVar14 = 0;
              puVar9 = (undefined8 *)(lVar5 + (uVar11 + uVar7) * 8);
              do {
                puVar9[1] = uVar8;
                *puVar9 = uVar8;
                uVar14 = uVar14 + 1;
                puVar9 = puVar9 + 2;
              } while (uVar14 < uVar10);
              puVar12 = puVar12 + uVar10 * 2;
              if (uVar13 - uVar11 == uVar10 * 2) goto LAB_00a06958;
            }
            *puVar12 = uVar8;
          }
LAB_00a06958:
          lVar5 = *(long *)(param_1 + 0x118);
        }
        *(uint *)(param_1 + 0x120) = uVar4;
        puVar12 = (undefined8 *)(lVar5 + (ulong)uVar1 * 8);
        if ((int)uVar3 < 1) goto LAB_00a06970;
LAB_00a067bc:
        uVar17 = 0x7f800000;
      }
      else {
LAB_00a067a8:
        puVar12 = (undefined8 *)(*(long *)(param_1 + 0x118) + (ulong)uVar1 * 8);
        if (0 < (int)uVar3) goto LAB_00a067bc;
LAB_00a06970:
        uVar17 = 0;
      }
      plVar6 = operator_new(0x78);
      *(undefined4 *)(plVar6 + 1) = 0;
      *(undefined4 *)((long)plVar6 + 0x74) = uVar17;
      *(undefined4 *)(plVar6 + 9) = 0;
      plVar6[0xc] = 0;
      plVar6[0xd] = 0;
      *(undefined4 *)((long)plVar6 + 0xc) = 2;
      *plVar6 = (long)(plVar6 + 2);
      plVar6[8] = (long)(plVar6 + 10);
      *(undefined4 *)((long)plVar6 + 0x4c) = 2;
      *(uint *)(plVar6 + 0xe) = uVar3;
      *puVar12 = plVar6;
      uVar4 = *(uint *)(param_3 + 1);
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x118) + (ulong)uVar1 * 8);
      if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
        FUN_00ffe354(param_3,param_3 + 2,0,8);
        uVar4 = *(uint *)(param_3 + 1);
      }
      uVar15 = uVar15 + 1;
      *(undefined8 *)(*param_3 + (ulong)uVar4 * 8) = uVar8;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      if (uVar15 == uVar2) goto LAB_00a0699c;
      lVar5 = *(long *)(param_1 + 0x78);
    } while( true );
  }
  if (local_38 == auStack_28) {
    return;
  }
LAB_00a069c4:
  free(local_38);
  return;
LAB_00a0699c:
  FUN_009fbd1c(&local_40,param_2,*param_3,*(undefined8 *)(param_1 + 0x78));
  if (local_38 == auStack_28) {
    return;
  }
  goto LAB_00a069c4;
}

