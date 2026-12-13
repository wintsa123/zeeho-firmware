// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00a7f418
// address: 0xa7f418
// body: available
// range: 0xa7f418-0xa7f797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7f418(long *param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  ulong *local_8;
  
  lVar8 = *param_1;
  uVar6 = (uint)(param_1[1] - lVar8 >> 3);
  if (1 < uVar6) {
    lVar14 = 8;
    while( true ) {
      local_8 = *(ulong **)(lVar8 + lVar14);
      lVar14 = lVar14 + 8;
      lVar8 = FUN_00a7f03c(param_1 + 3,&local_8);
      *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(*param_1 + (ulong)*(uint *)(lVar8 + 0xc) * 8);
      if (lVar14 == ((ulong)(uVar6 - 2) + 2) * 8) break;
      lVar8 = *param_1;
    }
  }
  uVar15 = uVar6 - 1;
  if (1 < uVar15) {
    plVar1 = param_1 + 3;
    do {
      local_20 = *(undefined8 *)(*param_1 + (ulong)uVar15 * 8);
      lVar8 = FUN_00a7f03c(plVar1,&local_20);
      *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(lVar8 + 0xc);
      puVar9 = *(undefined8 **)(lVar8 + 0x28);
      puVar2 = puVar9 + *(uint *)(lVar8 + 0x30);
      for (; puVar9 != puVar2; puVar9 = puVar9 + 1) {
        local_10 = *puVar9;
        cVar3 = FUN_00a7e7f8(plVar1,&local_10,&local_8);
        if (cVar3 != '\0') {
          uVar16 = *puVar9;
          lVar14 = FUN_00a7d950(param_2,uVar16);
          if ((lVar14 == 0) || (param_3 <= *(uint *)(lVar14 + 0x10))) {
            local_18 = FUN_00a7f194(param_1,uVar16,uVar15 + 1);
            uVar4 = *(uint *)(param_1 + 5);
            lVar14 = param_1[3];
            if (uVar4 == 0) {
LAB_00a7f6d4:
              uVar4 = uVar4 * 2;
LAB_00a7f6d8:
              FUN_00a7ec74(plVar1,uVar4);
              FUN_00a7ebc4(plVar1,&local_18,&local_8);
              iVar11 = (int)param_1[4] + 1;
              puVar10 = local_8;
LAB_00a7f700:
              *(int *)(param_1 + 4) = iVar11;
              if (*puVar10 != 0xfffffffffffffff8) {
                *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
              }
              *puVar10 = local_18;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puVar10[3] = 0;
              puVar10[4] = 0;
              puVar10[7] = 0;
              puVar10[8] = 0;
              *(undefined4 *)(puVar10 + 6) = 0;
              puVar10[5] = (ulong)(puVar10 + 7);
              uVar4 = 0;
              *(undefined4 *)((long)puVar10 + 0x34) = 2;
            }
            else {
              uVar7 = ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & uVar4 - 1;
              puVar10 = (ulong *)(lVar14 + (ulong)uVar7 * 0x48);
              uVar12 = *(ulong *)(lVar14 + (ulong)uVar7 * 0x48);
              if (local_18 != uVar12) {
                if (uVar12 != 0xfffffffffffffff8) {
                  iVar11 = 1;
                  puVar13 = (ulong *)0x0;
                  do {
                    uVar7 = uVar7 + iVar11 & uVar4 - 1;
                    if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                      puVar13 = puVar10;
                    }
                    iVar11 = iVar11 + 1;
                    puVar10 = (ulong *)(lVar14 + (ulong)uVar7 * 0x48);
                    uVar12 = *(ulong *)(lVar14 + (ulong)uVar7 * 0x48);
                    if (local_18 == uVar12) goto LAB_00a7f5a8;
                  } while (uVar12 != 0xfffffffffffffff8);
                  if (puVar13 != (ulong *)0x0) {
                    puVar10 = puVar13;
                  }
                }
                iVar11 = (int)param_1[4] + 1;
                if (uVar4 * 3 <= (uint)(iVar11 * 4)) goto LAB_00a7f6d4;
                if ((uVar4 - *(int *)((long)param_1 + 0x24)) - iVar11 <= uVar4 >> 3)
                goto LAB_00a7f6d8;
                goto LAB_00a7f700;
              }
LAB_00a7f5a8:
              uVar4 = (uint)puVar10[2];
            }
            if (uVar4 < *(uint *)(lVar8 + 0x10)) {
              *(uint *)(lVar8 + 0x10) = uVar4;
            }
          }
        }
      }
      uVar15 = uVar15 - 1;
    } while (uVar15 != 1);
    if (2 < uVar6) {
      lVar8 = 0x10;
      do {
        local_18 = *(ulong *)(*param_1 + lVar8);
        lVar14 = FUN_00a7f03c(plVar1,&local_18);
        lVar5 = FUN_00a7f03c(plVar1,*param_1 + (ulong)*(uint *)(lVar14 + 0x10) * 8);
        uVar15 = *(uint *)(lVar5 + 8);
        local_8 = *(ulong **)(lVar14 + 0x20);
        while (lVar5 = FUN_00a7f03c(plVar1,&local_8), uVar15 < *(uint *)(lVar5 + 8)) {
          lVar5 = FUN_00a7f03c(plVar1,&local_8);
          local_8 = *(ulong **)(lVar5 + 0x20);
        }
        lVar8 = lVar8 + 8;
        *(ulong **)(lVar14 + 0x20) = local_8;
      } while (lVar8 != ((ulong)(uVar6 - 3) + 3) * 8);
    }
  }
  return;
}

