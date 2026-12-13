// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a46e98
// address: 0xa46e98
// body: available
// range: 0xa46e98-0xa471e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a46e98(long param_1,uint param_2)

{
  short *psVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  code *pcVar6;
  ulong uVar7;
  ulong *__dest;
  ulong uVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  size_t __n;
  uint uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  uint uVar17;
  
  lVar10 = *(long *)(param_1 + 0x70);
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xa47114);
    (*pcVar6)();
  }
  uVar17 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar13 = (ulong)(uVar17 >> 4) * 2;
  psVar1 = (short *)(*(long *)(lVar10 + 0x38) + lVar13 + 2);
  uVar5 = *(short *)(*(long *)(lVar10 + 0x38) + lVar13) + (short)param_2 * ((ushort)uVar17 & 0xf);
  do {
    if (psVar1 == (short *)0x0) {
      return;
    }
    uVar17 = *(uint *)(param_1 + 0x130);
    lVar10 = *(long *)(param_1 + 0x120);
    if (uVar17 != 0) {
      uVar4 = uVar17 - 1;
      uVar12 = (uint)uVar5 * 0x25 & uVar4;
      lVar13 = (ulong)uVar12 * 0x38;
      if ((uint)uVar5 != *(uint *)(lVar10 + lVar13)) {
        if (*(uint *)(lVar10 + lVar13) == 0xffffffff) goto LAB_00a47074;
        iVar9 = 2;
        uVar12 = uVar12 + 1 & uVar4;
        lVar13 = (ulong)uVar12 * 0x38;
        uVar3 = *(uint *)(lVar10 + lVar13);
        while (uVar5 != uVar3) {
          if (uVar3 == 0xffffffff) goto LAB_00a47074;
          uVar12 = uVar12 + iVar9;
          iVar9 = iVar9 + 1;
          uVar12 = uVar12 & uVar4;
          lVar13 = (ulong)uVar12 * 0x38;
          uVar3 = *(uint *)(lVar10 + lVar13);
        }
      }
      if ((lVar10 + lVar13 != lVar10 + (ulong)uVar17 * 0x38) &&
         (uVar8 = *(ulong *)(lVar10 + lVar13 + 8), uVar8 != 0)) {
        uVar17 = (uint)uVar8;
        if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
          lVar10 = *(long *)(param_1 + 0x90);
          if (*(int *)(param_1 + 0x98) == 0) goto LAB_00a47074;
          uVar12 = *(int *)(param_1 + 0x98) - 1;
          uVar7 = (ulong)(uVar12 & (uVar17 >> 4 ^ uVar17 >> 9));
          puVar11 = (undefined8 *)(lVar10 + uVar7 * 8);
          uVar16 = *(ulong *)(lVar10 + uVar7 * 8);
        }
        else {
          uVar12 = 7;
          lVar10 = param_1 + 0x90;
          uVar7 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ uVar17 >> 9) & 7);
          puVar11 = (undefined8 *)(lVar10 + uVar7 * 8);
          uVar16 = *(ulong *)(lVar10 + uVar7 * 8);
        }
        if (uVar8 == uVar16) {
LAB_00a46f70:
          *puVar11 = 0xfffffffffffffff0;
          uVar17 = *(uint *)(param_1 + 0xd8);
          puVar14 = *(ulong **)(param_1 + 0xd0);
          *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
          *(uint *)(param_1 + 0x88) =
               *(uint *)(param_1 + 0x88) & 1 | ((*(uint *)(param_1 + 0x88) >> 1) - 1) * 2;
          lVar10 = (long)((ulong)uVar17 * 8) >> 5;
          puVar2 = puVar14 + uVar17;
          if (lVar10 != 0) {
            if (uVar8 == *puVar14) {
              __dest = puVar14;
            }
            else if (uVar8 == puVar14[1]) {
              __dest = puVar14 + 1;
            }
            else if (uVar8 == puVar14[2]) {
              __dest = puVar14 + 2;
            }
            else {
              puVar15 = puVar14;
              if (uVar8 != puVar14[3]) {
                while( true ) {
                  lVar10 = lVar10 + -1;
                  puVar14 = puVar15 + 4;
                  if (lVar10 == 0) break;
                  __dest = puVar14;
                  if (uVar8 == puVar15[4]) goto LAB_00a47054;
                  if (uVar8 == puVar15[5]) {
                    __dest = puVar15 + 5;
                    goto LAB_00a47054;
                  }
                  if (uVar8 == puVar15[6]) {
                    __dest = puVar15 + 6;
                    goto LAB_00a47054;
                  }
                  if (uVar8 == puVar15[7]) {
                    __dest = puVar15 + 7;
                    goto LAB_00a47054;
                  }
                  puVar15 = puVar14;
                }
                goto LAB_00a47028;
              }
              __dest = puVar14 + 3;
            }
            goto LAB_00a47054;
          }
LAB_00a47028:
          lVar10 = (long)puVar2 - (long)puVar14 >> 3;
          if (lVar10 == 2) {
LAB_00a4718c:
            __dest = puVar14;
            if (uVar8 != *puVar14) {
              puVar14 = puVar14 + 1;
LAB_00a4719c:
              __dest = puVar2;
              if (uVar8 == *puVar14) {
                __dest = puVar14;
              }
            }
          }
          else if (lVar10 == 3) {
            __dest = puVar14;
            if (uVar8 != *puVar14) {
              puVar14 = puVar14 + 1;
              goto LAB_00a4718c;
            }
          }
          else {
            __dest = puVar2;
            if (lVar10 == 1) goto LAB_00a4719c;
          }
LAB_00a47054:
          __n = (long)puVar2 - (long)(__dest + 1);
          if ((long)__n >> 3 != 0) {
            memmove(__dest,__dest + 1,__n);
            uVar17 = *(uint *)(param_1 + 0xd8);
          }
          *(uint *)(param_1 + 0xd8) = uVar17 - 1;
        }
        else if (uVar16 != 0xfffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar17 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar17 & uVar12);
            puVar11 = (undefined8 *)(lVar10 + uVar7 * 8);
            uVar16 = *(ulong *)(lVar10 + uVar7 * 8);
            if (uVar8 == uVar16) goto LAB_00a46f70;
          } while (uVar16 != 0xfffffffffffffff8);
        }
      }
    }
LAB_00a47074:
    uVar5 = *psVar1 + uVar5;
    if (*psVar1 == 0) {
      return;
    }
    psVar1 = psVar1 + 1;
  } while( true );
}

