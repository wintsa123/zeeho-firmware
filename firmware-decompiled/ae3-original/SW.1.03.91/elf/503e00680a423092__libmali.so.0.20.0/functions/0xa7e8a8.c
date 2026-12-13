// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a7e8a8
// address: 0xa7e8a8
// body: available
// range: 0xa7e8a8-0xa7ea8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a7e8a8(long *param_1,ulong param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  size_t __n;
  void *__src;
  ulong *puVar14;
  ulong local_8;
  
  plVar5 = param_1 + 2;
  __src = *(void **)(param_2 + 0x40);
  lVar13 = *(long *)(param_2 + 0x48);
  *param_1 = (long)plVar5;
  __n = lVar13 - (long)__src;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar12 = (long)__n >> 3;
  *(undefined4 *)((long)param_1 + 0xc) = 8;
  if (uVar12 < 9) {
    uVar6 = 0;
    lVar13 = 0;
  }
  else {
    FUN_00ffe354(param_1,plVar5,uVar12,8);
    uVar6 = *(uint *)(param_1 + 1);
    plVar5 = (long *)*param_1;
    lVar13 = (ulong)uVar6 << 3;
  }
  if (uVar12 != 0) {
    memmove((void *)((long)plVar5 + lVar13),__src,__n);
    uVar6 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar6 + (int)uVar12;
  if (param_3 != 0) {
    uVar6 = *(uint *)(param_3 + 0x60);
    lVar13 = *(long *)(param_3 + 0x50);
    if (uVar6 != 0) {
      uVar7 = ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar6 - 1;
      lVar11 = (ulong)uVar7 * 0x38;
      if (param_2 == *(ulong *)(lVar13 + lVar11)) {
LAB_00a7e950:
        lVar11 = lVar13 + lVar11;
        if (lVar11 != lVar13 + (ulong)uVar6 * 0x38) {
          puVar14 = *(ulong **)(lVar11 + 8);
          puVar1 = puVar14 + *(uint *)(lVar11 + 0x10);
          if (puVar14 != puVar1) {
            do {
              uVar12 = *puVar14 & 0xfffffffffffffff8;
              local_8 = uVar12;
              if (((uint)*puVar14 >> 2 & 1) == 0) {
                lVar13 = *param_1;
                puVar2 = (ulong *)(lVar13 + (ulong)*(uint *)(param_1 + 1) * 8);
                puVar3 = (ulong *)FUN_00a4cc24(lVar13,puVar2,&local_8,0);
                if ((puVar2 != puVar3) && (puVar8 = puVar3 + 1, puVar2 != puVar8)) {
                  puVar4 = puVar3;
                  while( true ) {
                    uVar10 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar3 = puVar4;
                    if (uVar12 != uVar10) {
                      puVar3 = puVar4 + 1;
                      *puVar4 = uVar10;
                    }
                    if (puVar2 == puVar8) break;
                    puVar4 = puVar3;
                    uVar12 = local_8;
                  }
                  lVar13 = *param_1;
                }
                *(int *)(param_1 + 1) = (int)((long)puVar3 - lVar13 >> 3);
              }
              else {
                FUN_00830868(param_1,&local_8);
              }
              puVar14 = puVar14 + 1;
            } while (puVar1 != puVar14);
          }
        }
      }
      else if (*(ulong *)(lVar13 + lVar11) != 0xfffffffffffffff8) {
        iVar9 = 1;
        do {
          uVar7 = uVar7 + iVar9;
          iVar9 = iVar9 + 1;
          uVar7 = uVar7 & uVar6 - 1;
          lVar11 = (ulong)uVar7 * 0x38;
          if (param_2 == *(ulong *)(lVar13 + lVar11)) goto LAB_00a7e950;
        } while (*(ulong *)(lVar13 + lVar11) != 0xfffffffffffffff8);
      }
    }
  }
  return param_1;
}

