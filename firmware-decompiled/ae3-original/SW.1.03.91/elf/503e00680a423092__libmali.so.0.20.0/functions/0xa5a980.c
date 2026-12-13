// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a5a980
// address: 0xa5a980
// body: available
// range: 0xa5a980-0xa5ab63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a5a980(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint local_34;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  lVar13 = *(long *)(param_1 + 0x28);
  uVar6 = lVar13 + (ulong)param_2 * 0x20;
  if ((*(byte *)(uVar6 + 2) & 0xf0) == 0xf0) {
    if (**(short **)(param_1 + 0x18) == 1) {
      uVar3 = *(uint *)(param_1 + 0x30);
      uVar12 = 2;
      puVar7 = &DAT_00000008;
      local_28 = 0;
      local_24 = 8;
      local_34 = 2;
      local_30 = auStack_20;
      uVar4 = local_28;
      if (2 < uVar3) {
        uVar14 = 0;
        uVar15 = 0xffffffff;
        do {
          uVar4 = uVar14;
          if ((uint)puVar7 <= uVar14) {
            FUN_00ffe354(&local_30,auStack_20,0,4);
            uVar4 = local_28;
          }
          uVar11 = (uint)uVar12;
          *(uint *)(local_30 + (ulong)uVar4 * 4) = local_34;
          puVar7 = *(undefined1 **)(lVar13 + uVar12 * 0x20 + 0x10);
          uVar4 = local_28 + 1;
          uVar1 = ((uint)((ulong)puVar7 >> 3) & 0x1fff) + 1;
          uVar6 = (ulong)uVar1;
          if ((uVar11 < param_2) && (uVar12 = (ulong)(uVar1 + uVar11), param_2 < uVar1 + uVar11)) {
            uVar15 = uVar14;
            if ((int)puVar7 < 0) {
              iVar10 = uVar11 - *(int *)(local_30 +
                                        (((ulong)puVar7 & 0xffffffff) >> 0x10 & 0x7fff) * 4);
LAB_00a5ab5c:
              iVar10 = -iVar10;
LAB_00a5ab14:
              if (local_30 == auStack_20) {
                return iVar10 + param_2;
              }
              local_28 = uVar4;
              free(local_30);
              return iVar10 + param_2;
            }
          }
          else {
            uVar12 = (ulong)(uVar1 + uVar11);
            if ((int)puVar7 < 0) {
              uVar6 = (ulong)puVar7 >> 0x10 & 0x7fff;
              iVar10 = uVar11 - *(int *)(local_30 + uVar6 * 4);
              if (uVar14 == uVar15) goto LAB_00a5ab5c;
              puVar7 = local_30;
              if ((uint)uVar6 == uVar15) goto LAB_00a5ab14;
            }
          }
          local_34 = (uint)uVar12;
          if (uVar3 <= local_34) break;
          lVar13 = *(long *)(param_1 + 0x28);
          uVar14 = local_28 + 1;
          puVar7 = (undefined1 *)(ulong)local_24;
          local_28 = uVar4;
        } while( true );
      }
      local_28 = uVar4;
      lVar2 = (uVar6 & 0xffffffff) * 0x20;
      lVar13 = *(long *)(puVar7 + 0x28) + lVar2;
      iVar10 = (int)uVar6;
      if ((*(char *)(*(long *)(puVar7 + 0x28) + lVar2) == '\0') &&
         ((*(byte *)(lVar13 + 2) & 0xf0) != 0)) {
        uVar6 = FUN_00a5a980();
        lVar8 = *(long *)(puVar7 + 0x28) + (uVar6 & 0xffffffff) * 0x20;
        *(byte *)(lVar8 + 2) = *(byte *)(lVar8 + 2) & 0xf;
        *(byte *)(lVar13 + 2) = *(byte *)(lVar13 + 2) & 0xf;
        lVar13 = *(long *)(puVar7 + 0x20);
      }
      else {
        lVar13 = *(long *)(puVar7 + 0x20);
      }
      if ((lVar13 == 0) || (lVar13 = *(long *)(*(long *)(lVar13 + 0x38) + 0x28), lVar13 == 0)) {
        iVar5 = *(int *)(puVar7 + 0x30) + -1;
        if (iVar5 - iVar10 != 0) {
          memmove((void *)(*(long *)(puVar7 + 0x28) + lVar2),
                  (void *)(*(long *)(puVar7 + 0x28) + lVar2 + 0x20),
                  (ulong)(uint)(iVar5 - iVar10) << 5);
          iVar5 = *(int *)(puVar7 + 0x30) + -1;
        }
      }
      else {
        lVar9 = *(long *)(puVar7 + 0x28);
        lVar8 = lVar9 + lVar2;
        if (*(char *)(lVar9 + lVar2) == '\0') {
          FUN_00a80cf8(lVar13,lVar8);
          iVar5 = *(int *)(puVar7 + 0x30) + -1;
          iVar10 = iVar5 - iVar10;
          if (iVar10 != 0) {
            lVar8 = *(long *)(puVar7 + 0x28) + lVar2;
            lVar9 = *(long *)(puVar7 + 0x28) + lVar2 + 0x20;
            goto LAB_00a5ac08;
          }
        }
        else {
          iVar5 = *(int *)(puVar7 + 0x30) + -1;
          iVar10 = iVar5 - iVar10;
          if (iVar10 != 0) {
            lVar9 = lVar9 + lVar2 + 0x20;
LAB_00a5ac08:
            FUN_00a80d78(lVar13,lVar8,lVar9,iVar10);
            iVar10 = *(int *)(puVar7 + 0x30);
            *(int *)(puVar7 + 0x30) = iVar10 + -1;
            return iVar10 + -1;
          }
        }
      }
      *(int *)(puVar7 + 0x30) = iVar5;
      return iVar5;
    }
    iVar10 = 0xe;
    if ((*(byte *)(uVar6 + 3) & 1) != 0) {
      uVar6 = 0xe;
      while( true ) {
        lVar2 = lVar13 + uVar6 * 0x20;
        iVar10 = (int)uVar6;
        if (((*(char *)(lVar13 + uVar6 * 0x20) == '\0') && ((*(byte *)(lVar2 + 3) & 1) == 0)) &&
           ((uint)(*(byte *)(lVar2 + 2) >> 4) == param_2 + 1)) break;
        uVar6 = (ulong)(iVar10 + 1);
      }
    }
  }
  else {
    iVar10 = (*(byte *)(uVar6 + 2) >> 4) - 1;
  }
  return iVar10;
}

