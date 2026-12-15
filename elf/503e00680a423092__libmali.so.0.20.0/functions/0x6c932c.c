// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_006c932c
// address: 0x6c932c
// body: available
// range: 0x6c932c-0x6c9863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c932c(long param_1,undefined1 param_2,long param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  byte *__src;
  long lVar21;
  char local_22;
  char local_21;
  char local_20;
  undefined1 local_1f;
  byte *local_18;
  uint local_10;
  uint local_c;
  byte local_8 [8];
  
  cVar4 = (char)*(undefined4 *)(param_1 + 0x3a8) + -1;
  local_c = 8;
  local_10 = 0;
  local_22 = cVar4;
  local_20 = cVar4;
  local_1f = param_2;
  local_18 = local_8;
  FUN_006c44e0(&local_18,&local_22);
  uVar7 = (ulong)*(uint *)(param_1 + 0x778);
  pbVar14 = *(byte **)(param_1 + 0x770);
  pbVar1 = pbVar14 + uVar7 * 0x20;
  if (pbVar14 != pbVar1) {
    bVar5 = true;
    do {
      iVar18 = *(int *)(param_3 + 0x10);
      lVar2 = *(long *)(*(long *)(param_1 + 0x3a0) + (ulong)*pbVar14 * 0x78) +
              (ulong)pbVar14[1] * 0x30;
      uVar20 = *(uint *)(lVar2 + 0x10);
      if ((uVar20 == 2) == (iVar18 == 2)) {
        pcVar13 = *(char **)(lVar2 + 8);
        pcVar15 = *(char **)(param_3 + 8);
        if (pcVar13 != pcVar13 + (ulong)uVar20 * 9) {
          pcVar8 = pcVar13;
          pcVar9 = pcVar15;
          if (*pcVar13 == *pcVar15) {
            do {
              pcVar8 = pcVar8 + 9;
              pcVar9 = pcVar9 + 9;
              if (pcVar8 == pcVar13 + (ulong)uVar20 * 9) goto LAB_006c94c8;
            } while (*pcVar8 == *pcVar9);
          }
          goto LAB_006c9408;
        }
LAB_006c94c8:
        bVar5 = false;
        if (uVar20 == 2) goto LAB_006c953c;
LAB_006c94d4:
        pcVar8 = pcVar13 + (ulong)uVar20 * 9;
        if (pcVar13 == pcVar8) {
LAB_006c9524:
          local_21 = cVar4;
          FUN_006c44e0(pbVar14 + 8,&local_21);
        }
        else if (*pcVar13 == *pcVar15) {
          do {
            pcVar13 = pcVar13 + 9;
            pcVar15 = pcVar15 + 9;
            if (pcVar13 == pcVar8) goto LAB_006c9524;
          } while (*pcVar13 == *pcVar15);
        }
      }
      else {
LAB_006c9408:
        if (!bVar5) {
LAB_006c940c:
          if (uVar20 != 2) goto LAB_006c9414;
LAB_006c953c:
          if (iVar18 != 1) {
            uVar20 = 2;
            if (iVar18 != 2) goto LAB_006c942c;
            goto LAB_006c9560;
          }
          if (**(char **)(lVar2 + 8) != **(char **)(param_3 + 8)) {
            if ((*(char **)(lVar2 + 8))[9] == **(char **)(param_3 + 8)) {
              local_21 = cVar4;
              FUN_006c44e0(pbVar14 + 8,&local_21);
            }
            goto LAB_006c942c;
          }
          goto LAB_006c9524;
        }
        if ((uVar20 != 1) || (iVar18 != 2)) {
          cVar6 = FUN_006bdde0(param_3,lVar2);
          if (cVar6 != '\0') goto LAB_006c958c;
          goto LAB_006c940c;
        }
        if ((**(char **)(param_3 + 8) == **(char **)(lVar2 + 8)) ||
           ((*(char **)(param_3 + 8))[9] == **(char **)(lVar2 + 8))) {
LAB_006c958c:
          pbVar12 = *(byte **)(pbVar14 + 8);
          uVar3 = *(uint *)(pbVar14 + 0x10);
          if (pbVar12 != pbVar12 + uVar3) {
            pbVar17 = pbVar12;
            do {
              pbVar19 = pbVar17 + 1;
              uVar7 = (ulong)local_10;
              pbVar16 = local_18 + uVar7;
              __src = local_18;
              while (0 < (long)uVar7) {
                uVar10 = (long)uVar7 >> 1;
                uVar11 = uVar10;
                if (__src[uVar10] < *pbVar17) {
                  uVar11 = uVar7;
                }
                else {
                  while( true ) {
                    uVar10 = (long)uVar11 >> 1;
                    if (uVar11 == 0) goto LAB_006c960c;
                    if (__src[uVar10] < *pbVar17) break;
                    uVar11 = uVar10;
                  }
                }
                __src = __src + uVar10 + 1;
                uVar7 = (uVar11 - uVar10) - 1;
              }
LAB_006c960c:
              if (pbVar16 == __src) {
                if (local_c <= local_10) {
                  FUN_00ffe354(&local_18,local_8,0,1);
                  pbVar16 = local_18 + local_10;
                }
                *pbVar16 = *pbVar17;
                local_10 = local_10 + 1;
              }
              else if (*__src != *pbVar17) {
                if (local_c <= local_10) {
                  lVar21 = (long)__src - (long)local_18;
                  FUN_00ffe354(&local_18,local_8,0,1);
                  __src = local_18 + lVar21;
                  pbVar16 = local_18 + local_10;
                }
                *pbVar16 = pbVar16[-1];
                uVar7 = (ulong)local_10;
                pbVar16 = local_18 + ((uVar7 - 1) - (long)__src);
                if (pbVar16 != (byte *)0x0) {
                  memmove(local_18 + (uVar7 - (long)pbVar16),__src,(size_t)pbVar16);
                  uVar7 = (ulong)local_10;
                }
                local_10 = (uint)(uVar7 + 1);
                if ((__src <= pbVar17) && (pbVar17 < local_18 + (uVar7 + 1 & 0xffffffff))) {
                  pbVar17 = pbVar19;
                }
                *__src = *pbVar17;
              }
              pbVar17 = pbVar19;
            } while (pbVar12 + uVar3 != pbVar19);
            uVar20 = *(uint *)(lVar2 + 0x10);
            iVar18 = *(int *)(param_3 + 0x10);
          }
          goto LAB_006c940c;
        }
        iVar18 = 2;
        uVar20 = 1;
LAB_006c9414:
        if ((uVar20 == 2) == (iVar18 == 2)) {
LAB_006c9560:
          pcVar13 = *(char **)(lVar2 + 8);
          pcVar15 = *(char **)(param_3 + 8);
          goto LAB_006c94d4;
        }
      }
LAB_006c942c:
      pbVar14 = pbVar14 + 0x20;
    } while (pbVar1 != pbVar14);
    if (!bVar5) {
      if (local_18 == local_8) {
        return;
      }
      goto LAB_006c9450;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x778);
  }
  if (*(uint *)(param_1 + 0x77c) <= (uint)uVar7) {
    FUN_006c746c(param_1 + 0x770,0);
    uVar7 = (ulong)*(uint *)(param_1 + 0x778);
  }
  iVar18 = (int)uVar7;
  lVar2 = *(long *)(param_1 + 0x770) + uVar7 * 0x20;
  if (lVar2 != 0) {
    *(char *)(*(long *)(param_1 + 0x770) + uVar7 * 0x20) = local_20;
    *(long *)(lVar2 + 8) = lVar2 + 0x18;
    *(undefined1 *)(lVar2 + 1) = local_1f;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x14) = 8;
    if (local_10 != 0) {
      FUN_006c6e84(lVar2 + 8,&local_18);
    }
    iVar18 = *(int *)(param_1 + 0x778);
  }
  *(int *)(param_1 + 0x778) = iVar18 + 1;
  if (local_18 == local_8) {
    return;
  }
LAB_006c9450:
  free(local_18);
  return;
}

