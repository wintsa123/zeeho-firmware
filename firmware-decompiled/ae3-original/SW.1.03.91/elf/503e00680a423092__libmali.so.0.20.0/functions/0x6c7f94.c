// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_006c7f94
// address: 0x6c7f94
// body: available
// range: 0x6c7f94-0x6c84bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c7f94(long param_1,undefined1 param_2,long param_3)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  byte *__src;
  long lVar20;
  char local_22;
  char local_21;
  char local_20;
  undefined1 local_1f;
  byte *local_18;
  uint local_10;
  uint local_c;
  byte local_8 [8];
  
  cVar4 = (char)*(undefined4 *)(param_1 + 0x128) + -1;
  local_c = 8;
  local_10 = 0;
  local_22 = cVar4;
  local_20 = cVar4;
  local_1f = param_2;
  local_18 = local_8;
  FUN_006c44e0(&local_18,&local_22);
  uVar7 = (ulong)*(uint *)(param_1 + 0x578);
  pbVar13 = *(byte **)(param_1 + 0x570);
  pbVar1 = pbVar13 + uVar7 * 0x20;
  if (pbVar13 != pbVar1) {
    bVar5 = true;
    do {
      iVar19 = *(int *)(param_3 + 0x10);
      lVar2 = *(long *)(*(long *)(param_1 + 0x120) + (ulong)*pbVar13 * 0x88) +
              (ulong)pbVar13[1] * 0x38;
      uVar17 = *(uint *)(lVar2 + 0x10);
      if ((uVar17 == 2) == (iVar19 == 2)) {
        pcVar14 = *(char **)(lVar2 + 8);
        uVar7 = (ulong)uVar17;
        pcVar15 = *(char **)(param_3 + 8);
        if (pcVar14 != pcVar14 + uVar7 * 0x10) {
          pcVar8 = pcVar14;
          pcVar9 = pcVar15;
          if (*pcVar14 == *pcVar15) {
            do {
              pcVar8 = pcVar8 + 0x10;
              pcVar9 = pcVar9 + 0x10;
              if (pcVar14 + uVar7 * 0x10 == pcVar8) goto LAB_006c8134;
            } while (*pcVar8 == *pcVar9);
          }
          goto LAB_006c8078;
        }
LAB_006c8134:
        bVar5 = false;
        if (uVar17 == 2) goto LAB_006c81a0;
LAB_006c8140:
        pcVar8 = pcVar14 + uVar7 * 0x10;
        if (pcVar14 == pcVar8) {
LAB_006c8188:
          local_21 = cVar4;
          FUN_006c44e0(pbVar13 + 8,&local_21);
        }
        else if (*pcVar14 == *pcVar15) {
          do {
            pcVar14 = pcVar14 + 0x10;
            pcVar15 = pcVar15 + 0x10;
            if (pcVar8 == pcVar14) goto LAB_006c8188;
          } while (*pcVar14 == *pcVar15);
        }
      }
      else {
LAB_006c8078:
        if (!bVar5) {
LAB_006c807c:
          if (uVar17 != 2) goto LAB_006c8084;
LAB_006c81a0:
          if (iVar19 != 1) {
            uVar17 = 2;
            if (iVar19 != 2) goto LAB_006c809c;
            goto LAB_006c81c4;
          }
          if (**(char **)(lVar2 + 8) != **(char **)(param_3 + 8)) {
            if ((*(char **)(lVar2 + 8))[0x10] == **(char **)(param_3 + 8)) {
              local_21 = cVar4;
              FUN_006c44e0(pbVar13 + 8,&local_21);
            }
            goto LAB_006c809c;
          }
          goto LAB_006c8188;
        }
        if ((uVar17 != 1) || (iVar19 != 2)) {
          cVar6 = FUN_006bda90(param_3,lVar2);
          if (cVar6 != '\0') goto LAB_006c81f4;
          goto LAB_006c807c;
        }
        if ((**(char **)(param_3 + 8) == **(char **)(lVar2 + 8)) ||
           ((*(char **)(param_3 + 8))[0x10] == **(char **)(lVar2 + 8))) {
LAB_006c81f4:
          pbVar12 = *(byte **)(pbVar13 + 8);
          pbVar3 = pbVar12 + *(uint *)(pbVar13 + 0x10);
          if (pbVar12 != pbVar3) {
            do {
              pbVar18 = pbVar12 + 1;
              uVar7 = (ulong)local_10;
              pbVar16 = local_18 + uVar7;
              __src = local_18;
              while (0 < (long)uVar7) {
                uVar10 = (long)uVar7 >> 1;
                uVar11 = uVar10;
                if (__src[uVar10] < *pbVar12) {
                  uVar11 = uVar7;
                }
                else {
                  while( true ) {
                    uVar10 = (long)uVar11 >> 1;
                    if (uVar11 == 0) goto LAB_006c8268;
                    if (__src[uVar10] < *pbVar12) break;
                    uVar11 = uVar10;
                  }
                }
                __src = __src + uVar10 + 1;
                uVar7 = (uVar11 - uVar10) - 1;
              }
LAB_006c8268:
              if (pbVar16 == __src) {
                if (local_c <= local_10) {
                  FUN_00ffe354(&local_18,local_8,0,1);
                  pbVar16 = local_18 + local_10;
                }
                *pbVar16 = *pbVar12;
                local_10 = local_10 + 1;
              }
              else if (*__src != *pbVar12) {
                if (local_c <= local_10) {
                  lVar20 = (long)__src - (long)local_18;
                  FUN_00ffe354(&local_18,local_8,0,1);
                  __src = local_18 + lVar20;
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
                if ((__src <= pbVar12) && (pbVar12 < local_18 + (uVar7 + 1 & 0xffffffff))) {
                  pbVar12 = pbVar18;
                }
                *__src = *pbVar12;
              }
              pbVar12 = pbVar18;
            } while (pbVar3 != pbVar18);
            uVar17 = *(uint *)(lVar2 + 0x10);
            iVar19 = *(int *)(param_3 + 0x10);
          }
          goto LAB_006c807c;
        }
        iVar19 = 2;
        uVar17 = 1;
LAB_006c8084:
        if ((uVar17 == 2) == (iVar19 == 2)) {
LAB_006c81c4:
          pcVar14 = *(char **)(lVar2 + 8);
          uVar7 = (ulong)uVar17;
          pcVar15 = *(char **)(param_3 + 8);
          goto LAB_006c8140;
        }
      }
LAB_006c809c:
      pbVar13 = pbVar13 + 0x20;
    } while (pbVar1 != pbVar13);
    if (!bVar5) {
      if (local_18 == local_8) {
        return;
      }
      goto LAB_006c80c0;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x578);
  }
  if (*(uint *)(param_1 + 0x57c) <= (uint)uVar7) {
    FUN_006c6fb8(param_1 + 0x570,0);
    uVar7 = (ulong)*(uint *)(param_1 + 0x578);
  }
  iVar19 = (int)uVar7;
  lVar2 = *(long *)(param_1 + 0x570) + uVar7 * 0x20;
  if (lVar2 != 0) {
    *(char *)(*(long *)(param_1 + 0x570) + uVar7 * 0x20) = local_20;
    *(long *)(lVar2 + 8) = lVar2 + 0x18;
    *(undefined1 *)(lVar2 + 1) = local_1f;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x14) = 8;
    if (local_10 != 0) {
      FUN_006c6e84(lVar2 + 8,&local_18);
    }
    iVar19 = *(int *)(param_1 + 0x578);
  }
  *(int *)(param_1 + 0x578) = iVar19 + 1;
  if (local_18 == local_8) {
    return;
  }
LAB_006c80c0:
  free(local_18);
  return;
}

