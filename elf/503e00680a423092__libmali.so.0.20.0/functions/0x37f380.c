// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xaa 处的操作。
// rea decompile_all
// name: FUN_0037f380
// address: 0x37f380
// body: available
// range: 0x37f380-0x37ff5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0037f380(long param_1,undefined4 *param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *__s;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  int local_38;
  int local_4;
  
  param_2[0xa3] = 0xffffffff;
  param_2[0x20] = 3;
  param_2[0xa4] = 0xffffffff;
  param_2[0x30] = 4;
  param_2[0x40] = 5;
  param_2[0x50] = 6;
  param_2[0x66] = 7;
  *param_2 = 1;
  param_2[0x10] = 2;
  *(undefined1 *)(param_2 + 0xaa) = 0;
  param_2[0x76] = 8;
  param_2[0x86] = 9;
  uVar9 = param_3[5];
  *(undefined8 *)(param_2 + 2) = param_3[4];
  *(undefined8 *)(param_2 + 4) = uVar9;
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(param_4 + 0x170);
  uVar16 = param_2[2];
  param_2[10] = *(undefined4 *)(param_4 + 0x280);
  if (uVar16 == 0) {
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
LAB_0037fec4:
    iVar15 = 0;
    iVar4 = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 4);
    lVar18 = 0;
    iVar3 = 0;
    iVar15 = 0;
    iVar4 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar4 = iVar4 + 1;
        }
        iVar2 = FUN_0037eea0(lVar12,1);
        iVar15 = iVar15 + iVar2;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar2 = FUN_0037d2e0(lVar12,1);
        iVar3 = iVar3 + iVar2;
      }
    } while ((uint)lVar18 < uVar16);
    param_2[6] = iVar15;
    param_2[7] = iVar3;
    param_2[8] = iVar4;
    lVar18 = **(long **)(param_2 + 4);
    if (*(char *)(lVar18 + 0x84) == '\0') goto LAB_0037fec4;
    iVar15 = 0;
    iVar4 = 0;
    uVar14 = 0;
    do {
      uVar16 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar16;
      iVar3 = FUN_00383a20(lVar18);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_0037d1a0(lVar18);
      iVar15 = iVar15 + iVar3;
      if ((uint)param_2[2] <= uVar16) break;
      lVar18 = *(long *)(*(long *)(param_2 + 4) + uVar14 * 8);
    } while (*(char *)(lVar18 + 0x84) != '\0');
  }
  param_2[0xa8] = iVar4;
  param_2[0xa9] = iVar15;
  uVar9 = param_3[0xd];
  *(undefined8 *)(param_2 + 0x12) = param_3[0xc];
  *(undefined8 *)(param_2 + 0x14) = uVar9;
  *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(param_4 + 400);
  param_2[0x1a] = *(undefined4 *)(param_4 + 0x290);
  uVar16 = param_2[0x12];
  if (uVar16 == 0) {
    local_38 = 0;
    iVar15 = 0;
    iVar4 = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 0x14);
    lVar18 = 0;
    local_38 = 0;
    iVar15 = 0;
    iVar4 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar4 = iVar4 + 1;
        }
        iVar3 = FUN_0037eea0(lVar12,param_2[0x10]);
        iVar15 = iVar15 + iVar3;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar3 = FUN_0037d2e0(lVar12,param_2[0x10]);
        local_38 = local_38 + iVar3;
      }
    } while ((uint)lVar18 < uVar16);
  }
  param_2[0x17] = local_38;
  param_2[0x16] = iVar15;
  param_2[0x18] = iVar4;
  uVar9 = param_3[0xb];
  *(undefined8 *)(param_2 + 0x22) = param_3[10];
  *(undefined8 *)(param_2 + 0x24) = uVar9;
  *(undefined8 *)(param_2 + 0x2c) = *(undefined8 *)(param_4 + 0x188);
  param_2[0x2a] = *(undefined4 *)(param_4 + 0x28c);
  uVar16 = param_2[0x22];
  if (uVar16 == 0) {
    local_38 = 0;
    iVar15 = 0;
    iVar4 = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 0x24);
    lVar18 = 0;
    local_38 = 0;
    iVar15 = 0;
    iVar4 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar4 = iVar4 + 1;
        }
        iVar3 = FUN_0037eea0(lVar12,param_2[0x20]);
        iVar15 = iVar15 + iVar3;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar3 = FUN_0037d2e0(lVar12,param_2[0x20]);
        local_38 = local_38 + iVar3;
      }
    } while ((uint)lVar18 < uVar16);
  }
  param_2[0x27] = local_38;
  param_2[0x26] = iVar15;
  param_2[0x28] = iVar4;
  uVar9 = param_3[7];
  *(undefined8 *)(param_2 + 0x32) = param_3[6];
  *(undefined8 *)(param_2 + 0x34) = uVar9;
  *(undefined8 *)(param_2 + 0x3c) = *(undefined8 *)(param_4 + 0x178);
  param_2[0x3a] = *(undefined4 *)(param_4 + 0x284);
  uVar16 = param_2[0x32];
  if (uVar16 == 0) {
    param_2[0x36] = 0;
    iVar4 = 0;
    param_2[0x37] = 0;
    param_2[0x38] = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 0x34);
    lVar18 = 0;
    local_38 = 0;
    iVar3 = 0;
    iVar15 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar15 = iVar15 + 1;
        }
        iVar4 = FUN_0037eea0(lVar12,param_2[0x30]);
        iVar3 = iVar3 + iVar4;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar4 = FUN_0037d2e0(lVar12,param_2[0x30]);
        local_38 = local_38 + iVar4;
      }
    } while ((uint)lVar18 < uVar16);
    iVar4 = 0;
    param_2[0x38] = iVar15;
    uVar14 = 0;
    param_2[0x36] = iVar3;
    param_2[0x37] = local_38;
    do {
      lVar18 = *(long *)(*(long *)(param_2 + 0x34) + uVar14 * 8);
      uVar16 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar16;
      local_4 = 0;
      FUN_00385540(lVar18,&local_4);
      if (*(char *)(lVar18 + 0x84) != '\0') {
        iVar4 = iVar4 + local_4;
      }
    } while (uVar16 < (uint)param_2[0x32]);
  }
  param_2[0x39] = iVar4;
  uVar9 = param_3[9];
  *(undefined8 *)(param_2 + 0x42) = param_3[8];
  *(undefined8 *)(param_2 + 0x44) = uVar9;
  *(undefined8 *)(param_2 + 0x4c) = *(undefined8 *)(param_4 + 0x180);
  param_2[0x4a] = *(undefined4 *)(param_4 + 0x288);
  uVar16 = param_2[0x42];
  if (uVar16 == 0) {
    param_2[0x46] = 0;
    iVar4 = 0;
    param_2[0x47] = 0;
    param_2[0x48] = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 0x44);
    lVar18 = 0;
    local_38 = 0;
    iVar3 = 0;
    iVar15 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar15 = iVar15 + 1;
        }
        iVar4 = FUN_0037eea0(lVar12,param_2[0x40]);
        iVar3 = iVar3 + iVar4;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar4 = FUN_0037d2e0(lVar12,param_2[0x40]);
        local_38 = local_38 + iVar4;
      }
    } while ((uint)lVar18 < uVar16);
    iVar4 = 0;
    param_2[0x48] = iVar15;
    uVar14 = 0;
    param_2[0x46] = iVar3;
    param_2[0x47] = local_38;
    do {
      lVar18 = *(long *)(*(long *)(param_2 + 0x44) + uVar14 * 8);
      uVar16 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar16;
      local_4 = 0;
      FUN_00385540(lVar18,&local_4);
      if (*(char *)(lVar18 + 0x84) != '\0') {
        iVar4 = iVar4 + local_4;
      }
    } while (uVar16 < (uint)param_2[0x42]);
  }
  param_2[0x49] = iVar4;
  uVar9 = param_3[1];
  *(undefined8 *)(param_2 + 0x68) = *param_3;
  *(undefined8 *)(param_2 + 0x6a) = uVar9;
  *(undefined8 *)(param_2 + 0x72) = *(undefined8 *)(param_4 + 0x198);
  param_2[0x70] = *(undefined4 *)(param_4 + 0x294);
  uVar16 = param_2[0x68];
  if (uVar16 == 0) {
    local_38 = 0;
    iVar15 = 0;
    iVar4 = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 0x6a);
    lVar18 = 0;
    local_38 = 0;
    iVar15 = 0;
    iVar4 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar4 = iVar4 + 1;
        }
        iVar3 = FUN_0037eea0(lVar12,param_2[0x66]);
        iVar15 = iVar15 + iVar3;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar3 = FUN_0037d2e0(lVar12,param_2[0x66]);
        local_38 = local_38 + iVar3;
      }
    } while ((uint)lVar18 < uVar16);
  }
  param_2[0x6d] = local_38;
  param_2[0x6c] = iVar15;
  param_2[0x6e] = iVar4;
  uVar9 = param_3[3];
  *(undefined8 *)(param_2 + 0x78) = param_3[2];
  *(undefined8 *)(param_2 + 0x7a) = uVar9;
  *(undefined8 *)(param_2 + 0x82) = *(undefined8 *)(param_4 + 0x1a0);
  param_2[0x80] = *(undefined4 *)(param_4 + 0x298);
  uVar16 = param_2[0x78];
  if (uVar16 == 0) {
    iVar3 = 0;
    iVar15 = 0;
    iVar4 = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 0x7a);
    lVar18 = 0;
    iVar3 = 0;
    iVar15 = 0;
    iVar4 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar4 = iVar4 + 1;
        }
        iVar2 = FUN_0037eea0(lVar12,param_2[0x76]);
        iVar15 = iVar15 + iVar2;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar2 = FUN_0037d2e0(lVar12,param_2[0x76]);
        iVar3 = iVar3 + iVar2;
      }
    } while ((uint)lVar18 < uVar16);
  }
  param_2[0x7c] = iVar15;
  param_2[0x7d] = iVar3;
  param_2[0x7e] = iVar4;
  uVar9 = param_3[0xe];
  *(undefined8 *)(param_2 + 0x54) = param_3[0xf];
  uVar16 = (uint)uVar9;
  *(undefined8 *)(param_2 + 0x52) = uVar9;
  if (uVar16 == 0) {
    param_2[0x56] = 0;
    __s = (int *)0x0;
    param_2[0x57] = 0;
    param_2[0x58] = 0;
LAB_0037fb2c:
    uVar9 = 0;
    FUN_003a4640(__s);
    lVar18 = param_3[0x1c];
  }
  else {
    lVar17 = *(long *)(param_2 + 0x54);
    lVar18 = 0;
    iVar3 = 0;
    iVar15 = 0;
    iVar4 = 0;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      if (*(char *)(lVar12 + 0x84) != '\0') {
        pcVar5 = *(char **)(lVar12 + 0x50);
        if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
          iVar4 = iVar4 + 1;
        }
        iVar2 = FUN_0037eea0(lVar12,param_2[0x50]);
        iVar15 = iVar15 + iVar2;
      }
      lVar18 = lVar18 + 1;
      if (*(char *)(lVar12 + 0x85) != '\0') {
        iVar2 = FUN_0037d2e0(lVar12,param_2[0x50]);
        iVar3 = iVar3 + iVar2;
      }
    } while ((uint)lVar18 < uVar16);
    uVar13 = 0;
    param_2[0x57] = iVar3;
    lVar18 = 0;
    param_2[0x56] = iVar15;
    param_2[0x58] = iVar4;
    do {
      lVar12 = *(long *)(lVar17 + lVar18 * 8);
      lVar18 = lVar18 + 1;
      if (((*(char *)(lVar12 + 0x84) != '\0') &&
          (uVar10 = *(uint *)(lVar12 + 0x88), uVar10 != 0xffffffff)) && (uVar13 < uVar10)) {
        uVar13 = uVar10;
      }
    } while ((uint)lVar18 < uVar16);
    __s = (int *)FUN_003a45c0(param_1 + 0x84f90,(ulong)(uVar13 + 1) << 2);
    if (__s != (int *)0x0) {
      uVar14 = 0;
      memset(__s,0xff,((ulong)uVar13 + 1) * 4);
      lVar18 = 0;
      lVar17 = ((ulong)(uVar16 - 1) + 1) * 8;
LAB_0037f9fc:
      do {
        if (*(char *)(*(long *)(*(long *)(param_2 + 0x54) + lVar18) + 0x84) != '\0') {
          uVar16 = *(uint *)(*(long *)(*(long *)(param_2 + 0x54) + lVar18) + 0x88);
          lVar12 = (ulong)uVar16 * 4;
          if (uVar16 == 0xffffffff) {
            lVar12 = 0;
            iVar4 = *__s;
          }
          else {
            iVar4 = __s[uVar16];
          }
          if (iVar4 == -1) {
            lVar18 = lVar18 + 8;
            *(int *)((long)__s + lVar12) = (int)uVar14;
            uVar14 = (ulong)((int)uVar14 + 1);
            if (lVar18 == lVar17) break;
            goto LAB_0037f9fc;
          }
        }
        lVar18 = lVar18 + 8;
      } while (lVar18 != lVar17);
      lVar18 = FUN_003a45c0(param_1 + 0x84f90,uVar14 << 4);
      *(long *)(param_2 + 0x62) = lVar18;
      if (lVar18 != 0) {
        uVar16 = (uint)uVar14;
        param_2[0x60] = uVar16;
        lVar12 = 0;
        param_2[100] = 0;
        if (uVar16 != 0) {
          do {
            lVar7 = 0;
            iVar4 = -1;
            do {
              iVar15 = (int)lVar7;
              if (__s[lVar7] != (int)lVar12) {
                iVar15 = iVar4;
              }
              lVar7 = lVar7 + 1;
              iVar4 = iVar15;
            } while ((uint)lVar7 < uVar13 + 1);
            lVar8 = lVar12 * 0x10;
            lVar7 = 0;
            uVar10 = 0;
            *(int *)(lVar18 + lVar8 + 8) = iVar15;
            *(undefined4 *)(*(long *)(param_2 + 0x62) + lVar8) = 0;
            *(undefined1 *)(*(long *)(param_2 + 0x62) + lVar8 + 0xc) = 0;
            do {
              lVar18 = *(long *)(*(long *)(param_2 + 0x54) + lVar7);
              if (*(char *)(lVar18 + 0x84) != '\0') {
                iVar4 = *(int *)(lVar18 + 0x88);
                if (iVar4 == -1) {
                  iVar4 = 0;
                }
                if (iVar4 == iVar15) {
                  iVar4 = FUN_0037eea0(lVar18,6);
                  *(int *)(*(long *)(param_2 + 0x62) + lVar8) =
                       *(int *)(*(long *)(param_2 + 0x62) + lVar8) + iVar4;
                  if (*(int *)(lVar18 + 0x3c) == 8) {
                    local_4 = 1;
                    lVar6 = FUN_00385540(lVar18,&local_4);
                    uVar11 = *(int *)(lVar6 + 0x18) + (local_4 + 0x3fffffff) * 4;
                  }
                  else {
                    uVar11 = *(uint *)(lVar18 + 0x18);
                  }
                  if (uVar10 < uVar11) {
                    uVar10 = uVar11;
                  }
                  *(byte *)(*(long *)(param_2 + 0x62) + lVar8 + 0xc) =
                       *(byte *)(lVar18 + 0x84) | *(byte *)(*(long *)(param_2 + 0x62) + lVar8 + 0xc)
                  ;
                }
              }
              lVar7 = lVar7 + 8;
            } while (lVar17 != lVar7);
            lVar12 = lVar12 + 1;
            *(uint *)(*(long *)(param_2 + 0x62) + lVar8 + 4) = uVar10 + 4;
            lVar18 = *(long *)(param_2 + 0x62);
            uVar10 = param_2[100];
            if ((uint)param_2[100] < *(uint *)(lVar18 + lVar8)) {
              uVar10 = *(uint *)(lVar18 + lVar8);
            }
            param_2[100] = uVar10;
          } while ((uint)lVar12 < uVar16);
        }
        goto LAB_0037fb2c;
      }
    }
    uVar9 = 2;
    FUN_003a4640(__s);
    lVar18 = param_3[0x1c];
  }
  if ((lVar18 == 1) && (param_3[0x12] == 0x500000001)) {
    uVar1 = param_3[0x11];
    *(undefined8 *)(param_2 + 0x88) = param_3[0x10];
    *(undefined8 *)(param_2 + 0x8a) = uVar1;
    *(undefined8 *)(param_2 + 0x92) = *(undefined8 *)(param_4 + 0x1a8);
    param_2[0x90] = *(undefined4 *)(param_4 + 0x29c);
    uVar16 = param_2[0x88];
    if (uVar16 == 0) {
      iVar3 = 0;
      iVar15 = 0;
      iVar4 = 0;
    }
    else {
      lVar17 = *(long *)(param_2 + 0x8a);
      lVar18 = 0;
      iVar3 = 0;
      iVar15 = 0;
      iVar4 = 0;
      do {
        lVar12 = *(long *)(lVar17 + lVar18 * 8);
        if (*(char *)(lVar12 + 0x84) != '\0') {
          pcVar5 = *(char **)(lVar12 + 0x50);
          if (((*pcVar5 != 'g') || (pcVar5[1] != 'l')) || (pcVar5[2] != '_')) {
            iVar4 = iVar4 + 1;
          }
          iVar2 = FUN_0037eea0(lVar12,param_2[0x86]);
          iVar15 = iVar15 + iVar2;
        }
        lVar18 = lVar18 + 1;
        if (*(char *)(lVar12 + 0x85) != '\0') {
          iVar2 = FUN_0037d2e0(lVar12,param_2[0x86]);
          iVar3 = iVar3 + iVar2;
        }
      } while ((uint)lVar18 < uVar16);
    }
    param_2[0x8c] = iVar15;
    param_2[0x8d] = iVar3;
    param_2[0x8e] = iVar4;
  }
  return uVar9;
}

