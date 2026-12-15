// 功能：功能未能确认；函数体调用了 FUN_005c90c4、FUN_00af11e0。
// rea decompile_all
// name: FUN_00afb970
// address: 0xafb970
// body: available
// range: 0xafb970-0xafbc97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00afb970(long param_1,ulong *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong *local_18;
  ulong *local_10;
  ulong local_8;
  
  if (param_3 == '\0') {
    puVar5 = *(ulong **)(param_2[4] + 0x20);
    if (param_2 != puVar5) {
      uVar2 = *(uint *)(param_1 + 0x100);
      lVar8 = *(long *)(param_1 + 0xf0);
      puVar6 = param_2;
      do {
        puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
        if ((puVar6 == (ulong *)0x0) || (((uint)*puVar6 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar6 + 0x36) >> 2 & 1) != 0) {
            puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
          }
        }
        if (uVar2 != 0) {
          uVar7 = (ulong)(((uint)((ulong)puVar6 >> 4) & 0xfffffff ^ (uint)puVar6 >> 9) & uVar2 - 1);
          lVar3 = uVar7 * 0x10;
          if (puVar6 == *(ulong **)(lVar8 + lVar3)) {
LAB_00afbb30:
            if (lVar8 + (ulong)uVar2 * 0x10 != lVar8 + lVar3) {
              uVar7 = *(ulong *)(lVar8 + lVar3 + 8);
              goto LAB_00afbb50;
            }
          }
          else if (*(ulong **)(lVar8 + lVar3) != (ulong *)&DAT_fffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar1 = (int)uVar7 + iVar9;
              iVar9 = iVar9 + 1;
              uVar7 = (ulong)(uVar1 & uVar2 - 1);
              lVar3 = uVar7 * 0x10;
              if (puVar6 == *(ulong **)(lVar8 + lVar3)) goto LAB_00afbb30;
            } while (*(ulong **)(lVar8 + lVar3) != (ulong *)&DAT_fffffffffffffff8);
          }
        }
      } while (puVar5 != puVar6);
    }
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(param_2[4] + 0x30) * 0x10);
LAB_00afbb50:
    uVar7 = uVar7 & 0xfffffffffffffff8;
    puVar5 = *(ulong **)(uVar7 + 8);
  }
  else {
    puVar5 = param_2;
    do {
      while( true ) {
        do {
          if ((puVar5 == (ulong *)0x0) || (((uint)*puVar5 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
              puVar5 = (ulong *)puVar5[1];
            }
          }
          puVar5 = (ulong *)puVar5[1];
          if ((ulong *)(param_2[4] + 0x18) == puVar5) {
            uVar7 = *(ulong *)(*(long *)(param_1 + 0x108) +
                               (ulong)*(uint *)(param_2[4] + 0x30) * 0x10 + 8);
            goto LAB_00afba08;
          }
          uVar2 = *(uint *)(param_1 + 0x100);
          lVar8 = *(long *)(param_1 + 0xf0);
        } while (uVar2 == 0);
        uVar7 = (ulong)(((uint)((ulong)puVar5 >> 4) & 0xfffffff ^ (uint)puVar5 >> 9) & uVar2 - 1);
        lVar3 = uVar7 * 0x10;
        if (*(ulong **)(lVar8 + lVar3) == puVar5) break;
        if (*(ulong **)(lVar8 + lVar3) != (ulong *)&DAT_fffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar1 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar1 & uVar2 - 1);
            lVar3 = uVar7 * 0x10;
            if (*(ulong **)(lVar8 + lVar3) == puVar5) goto LAB_00afb9f4;
          } while (*(ulong **)(lVar8 + lVar3) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
LAB_00afb9f4:
    } while (lVar8 + lVar3 == lVar8 + (ulong)uVar2 * 0x10);
    uVar7 = *(ulong *)(lVar8 + lVar3 + 8);
LAB_00afba08:
    puVar5 = (ulong *)(uVar7 & 0xfffffffffffffff8);
    uVar7 = *puVar5;
  }
  iVar9 = *(int *)(uVar7 + 0x18);
  uVar2 = (uint)((int)puVar5[3] - iVar9) >> 1 & 0xfffffffc;
  puVar6 = (ulong *)FUN_005c90c4(param_1 + 0x70,0x20,8);
  puVar6[1] = 0;
  *puVar6 = 0;
  puVar6[2] = (ulong)param_2;
  *(uint *)(puVar6 + 3) = uVar2 + iVar9;
  uVar7 = *puVar5;
  *puVar6 = uVar7;
  puVar6[1] = (ulong)puVar5;
  *(ulong **)(uVar7 + 8) = puVar6;
  *puVar5 = (ulong)puVar6;
  if (uVar2 == 0) {
    FUN_00af11e0(param_1,puVar6);
  }
  lVar8 = param_1 + 0xf0;
  uVar7 = (ulong)puVar6 & 0xfffffffffffffff9;
  local_10 = param_2;
  local_8 = uVar7;
  cVar4 = FUN_00a9a250(lVar8,&local_10,&local_18);
  if (cVar4 != '\0') {
    return uVar7;
  }
  uVar2 = *(uint *)(param_1 + 0x100);
  iVar9 = *(int *)(param_1 + 0xf8) + 1;
  if ((uint)(iVar9 * 4) < uVar2 * 3) {
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0xfc)) - iVar9) goto LAB_00afbb90;
  }
  else {
    uVar2 = uVar2 * 2;
  }
  FUN_00a0af20(lVar8,uVar2);
  FUN_00a9a250(lVar8,&local_10,&local_18);
  iVar9 = *(int *)(param_1 + 0xf8) + 1;
LAB_00afbb90:
  *(int *)(param_1 + 0xf8) = iVar9;
  if (*local_18 == 0xfffffffffffffff8) {
    *local_18 = (ulong)local_10;
  }
  else {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
    *local_18 = (ulong)local_10;
  }
  local_18[1] = local_8;
  return uVar7;
}

