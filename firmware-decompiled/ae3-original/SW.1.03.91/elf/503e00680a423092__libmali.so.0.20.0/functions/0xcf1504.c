// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00cf1504
// address: 0xcf1504
// body: available
// range: 0xcf1504-0xcf174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf1504(ulong *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  size_t __n;
  int iVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
joined_r0x00cf1524:
    puVar5 = puVar5 + 1;
    if (param_2 != puVar5) {
      iVar7 = *(int *)(param_3 + 0x370);
      uVar14 = *puVar5;
      uVar9 = *param_1;
      lVar12 = *(long *)(param_3 + 0x360);
      uVar13 = (uint)(uVar14 >> 9) & 0x7fffff;
      uVar6 = (uint)(uVar14 >> 4) & 0xfffffff;
      if (iVar7 != 0) {
        uVar2 = iVar7 - 1;
        uVar8 = (ulong)((uVar13 ^ uVar6) & uVar2);
        lVar3 = uVar8 * 0x10;
        if (uVar14 == *(ulong *)(lVar12 + lVar3)) {
LAB_00cf1574:
          uVar11 = *(uint *)(lVar12 + lVar3 + 8);
        }
        else {
          uVar11 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar11 = (int)uVar8 + iVar10;
              iVar10 = iVar10 + 1;
              uVar8 = (ulong)(uVar11 & uVar2);
              lVar3 = uVar8 * 0x10;
              if (uVar14 == *(ulong *)(lVar12 + lVar3)) goto LAB_00cf1574;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            uVar11 = 0;
          }
        }
        uVar8 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2);
        lVar3 = uVar8 * 0x10;
        if (uVar9 == *(ulong *)(lVar12 + lVar3)) {
LAB_00cf1598:
          if (uVar11 < *(uint *)(lVar12 + lVar3 + 8)) {
            __n = (long)puVar5 - (long)param_1;
            if ((long)__n >> 3 != 0) {
              memmove((void *)((long)puVar5 + (8 - __n)),param_1,__n);
            }
            *param_1 = uVar14;
            goto joined_r0x00cf1524;
          }
        }
        else if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar8 + iVar10;
            iVar10 = iVar10 + 1;
            uVar8 = (ulong)(uVar1 & uVar2);
            lVar3 = uVar8 * 0x10;
            if (uVar9 == *(ulong *)(lVar12 + lVar3)) goto LAB_00cf1598;
          } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
        }
      }
      uVar9 = puVar5[-1];
      puVar4 = puVar5;
      while (iVar7 != 0) {
        uVar2 = iVar7 - 1;
        uVar8 = (ulong)(uVar2 & (uVar13 ^ uVar6));
        lVar3 = uVar8 * 0x10;
        if (uVar14 == *(ulong *)(lVar12 + lVar3)) {
LAB_00cf1688:
          uVar11 = *(uint *)(lVar12 + lVar3 + 8);
        }
        else {
          uVar11 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar7 = 1;
            do {
              uVar11 = (int)uVar8 + iVar7;
              iVar7 = iVar7 + 1;
              uVar8 = (ulong)(uVar11 & uVar2);
              lVar3 = uVar8 * 0x10;
              if (uVar14 == *(ulong *)(lVar12 + lVar3)) goto LAB_00cf1688;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            uVar11 = 0;
          }
        }
        uVar8 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2);
        lVar3 = uVar8 * 0x10;
        if (uVar9 != *(ulong *)(lVar12 + lVar3)) {
          if (*(ulong *)(lVar12 + lVar3) == 0xfffffffffffffff8) break;
          iVar7 = 1;
          while( true ) {
            uVar1 = (int)uVar8 + iVar7;
            iVar7 = iVar7 + 1;
            uVar8 = (ulong)(uVar1 & uVar2);
            lVar3 = uVar8 * 0x10;
            if (uVar9 == *(ulong *)(lVar12 + lVar3)) break;
            if (*(ulong *)(lVar12 + lVar3) == 0xfffffffffffffff8) {
              *puVar4 = uVar14;
              goto joined_r0x00cf1524;
            }
          }
        }
        if (*(uint *)(lVar12 + lVar3 + 8) <= uVar11) break;
        *puVar4 = uVar9;
        lVar12 = *(long *)(param_3 + 0x360);
        uVar9 = puVar4[-2];
        puVar4 = puVar4 + -1;
        iVar7 = *(int *)(param_3 + 0x370);
      }
      *puVar4 = uVar14;
      goto joined_r0x00cf1524;
    }
  }
  return;
}

