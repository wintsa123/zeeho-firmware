// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005dd36c
// address: 0x5dd36c
// body: available
// range: 0x5dd36c-0x5dd64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dd36c(ulong *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  size_t __n;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  ulong *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  
  puVar3 = param_1;
  if (param_1 == param_2) {
    return;
  }
joined_r0x005dd38c:
  do {
    puVar3 = puVar3 + 1;
    if (param_2 == puVar3) {
      return;
    }
    iVar13 = *(int *)(param_3 + 0x80);
    uVar15 = *puVar3;
    uVar9 = *param_1;
    lVar7 = *(long *)(param_3 + 0x70);
    uVar14 = (uint)uVar15;
    if (iVar13 == 0) {
      uVar6 = 0;
LAB_005dd54c:
      uVar8 = 0;
    }
    else {
      uVar8 = iVar13 - 1;
      uVar4 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ uVar14 >> 9) & uVar8);
      lVar2 = uVar4 * 0x10;
      if (uVar15 == *(ulong *)(lVar7 + lVar2)) {
LAB_005dd3d8:
        plVar5 = *(long **)(lVar7 + lVar2 + 8);
        if (plVar5 == (long *)0x0) {
LAB_005dd644:
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
          for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
            uVar6 = uVar6 + 1;
          }
        }
      }
      else {
        uVar6 = 0;
        if (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar6 = (int)uVar4 + iVar10;
            iVar10 = iVar10 + 1;
            uVar4 = (ulong)(uVar6 & uVar8);
            lVar2 = uVar4 * 0x10;
            if (uVar15 == *(ulong *)(lVar7 + lVar2)) goto LAB_005dd3d8;
          } while (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8);
          goto LAB_005dd644;
        }
      }
      uVar4 = (ulong)(uVar8 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
      lVar2 = uVar4 * 0x10;
      if (uVar9 == *(ulong *)(lVar7 + lVar2)) {
LAB_005dd418:
        plVar5 = *(long **)(lVar7 + lVar2 + 8);
        if (plVar5 == (long *)0x0) goto LAB_005dd54c;
        uVar8 = 1;
        for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          uVar8 = uVar8 + 1;
        }
      }
      else {
        if (*(ulong *)(lVar7 + lVar2) == 0xfffffffffffffff8) goto LAB_005dd54c;
        iVar10 = 1;
        do {
          uVar1 = (int)uVar4 + iVar10;
          iVar10 = iVar10 + 1;
          uVar4 = (ulong)(uVar1 & uVar8);
          lVar2 = uVar4 * 0x10;
          if (uVar9 == *(ulong *)(lVar7 + lVar2)) goto LAB_005dd418;
        } while (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8);
        uVar8 = 0;
      }
    }
    if (uVar6 <= uVar8) {
      uVar9 = puVar3[-1];
      puVar11 = puVar3;
      if (iVar13 == 0) goto LAB_005dd530;
      do {
        uVar6 = iVar13 - 1;
        uVar4 = (ulong)(uVar6 & (uVar14 >> 4 ^ uVar14 >> 9));
        lVar2 = uVar4 * 0x10;
        if (uVar15 == *(ulong *)(lVar7 + lVar2)) {
LAB_005dd4b4:
          plVar5 = *(long **)(lVar7 + lVar2 + 8);
          if (plVar5 == (long *)0x0) {
LAB_005dd5c8:
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
            for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
              uVar8 = uVar8 + 1;
            }
          }
        }
        else {
          uVar8 = 0;
          if (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8) {
            iVar13 = 1;
            do {
              uVar8 = (int)uVar4 + iVar13;
              iVar13 = iVar13 + 1;
              uVar4 = (ulong)(uVar8 & uVar6);
              lVar2 = uVar4 * 0x10;
              if (uVar15 == *(ulong *)(lVar7 + lVar2)) goto LAB_005dd4b4;
            } while (*(ulong *)(lVar7 + lVar2) != 0xfffffffffffffff8);
            goto LAB_005dd5c8;
          }
        }
        uVar4 = (ulong)(uVar6 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
        lVar2 = uVar4 * 0x10;
        if (uVar9 != *(ulong *)(lVar7 + lVar2)) {
          if (*(ulong *)(lVar7 + lVar2) == 0xfffffffffffffff8) goto LAB_005dd538;
          iVar13 = 1;
          while( true ) {
            uVar1 = (int)uVar4 + iVar13;
            iVar13 = iVar13 + 1;
            uVar4 = (ulong)(uVar1 & uVar6);
            lVar2 = uVar4 * 0x10;
            if (uVar9 == *(ulong *)(lVar7 + lVar2)) break;
            if (*(ulong *)(lVar7 + lVar2) == 0xfffffffffffffff8) goto LAB_005dd538;
          }
        }
        plVar5 = *(long **)(lVar7 + lVar2 + 8);
        if (plVar5 == (long *)0x0) goto LAB_005dd538;
        uVar6 = 1;
        for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          uVar6 = uVar6 + 1;
        }
        puVar12 = puVar11;
        if (uVar8 <= uVar6) goto LAB_005dd540;
        while( true ) {
          puVar11 = puVar12 + -1;
          *puVar12 = uVar9;
          iVar13 = *(int *)(param_3 + 0x80);
          lVar7 = *(long *)(param_3 + 0x70);
          uVar9 = puVar12[-2];
          if (iVar13 != 0) break;
LAB_005dd530:
          uVar8 = 0;
LAB_005dd538:
          puVar12 = puVar11;
          if (uVar8 == 0) goto LAB_005dd540;
        }
      } while( true );
    }
    __n = (long)puVar3 - (long)param_1;
    if ((long)__n >> 3 != 0) {
      memmove((void *)((long)puVar3 + (8 - __n)),param_1,__n);
    }
    *param_1 = uVar15;
  } while( true );
LAB_005dd540:
  *puVar11 = uVar15;
  goto joined_r0x005dd38c;
}

