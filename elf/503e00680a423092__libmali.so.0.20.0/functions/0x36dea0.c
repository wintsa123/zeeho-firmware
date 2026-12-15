// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0036dea0
// address: 0x36dea0
// body: available
// range: 0x36dea0-0x36f7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0036dea0(long param_1,long param_2,undefined8 param_3,char param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  uint uVar10;
  char *pcVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint *puVar19;
  int local_a8;
  undefined4 local_a0;
  uint *local_90;
  uint *local_88;
  int local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_4 == '\0') {
    puVar8 = (uint *)(param_1 + 0x78);
    puVar19 = (uint *)(param_1 + 0x68);
  }
  else {
    puVar19 = (uint *)(*(long *)(param_1 + 1000) + 8);
    puVar8 = (uint *)(*(long *)(param_1 + 1000) + 200);
  }
  local_50 = 0;
  local_60 = 0;
  uStack_58 = 0;
  uVar17 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  if (*puVar19 == 0) {
    uVar13 = (uint)*(byte *)(param_1 + 0x14);
    uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
    uVar14 = -uVar10 & uVar10;
  }
  else {
    do {
      lVar15 = *(long *)(*(long *)(puVar19 + 2) + uVar17 * 8);
      iVar4 = FUN_00384500(lVar15);
      iVar5 = FUN_00384d20(lVar15);
      uVar13 = (uint)*(byte *)(param_1 + 0x14);
      uVar10 = uVar13 | 0x40;
      uVar14 = -uVar10 & uVar10;
      if ((uVar14 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar14), uVar18 < 6)) {
        bVar1 = *(byte *)(lVar15 + 0x84);
        do {
          uVar9 = (ulong)uVar18;
          if (((int)(uint)bVar1 >> (uVar18 & 0x1f) & 1U) != 0) {
            *(int *)((long)&local_60 + uVar9 * 4) = *(int *)((long)&local_60 + uVar9 * 4) + iVar4;
            *(int *)((long)&local_48 + uVar9 * 4) = *(int *)((long)&local_48 + uVar9 * 4) + iVar5;
          }
          uVar18 = uVar10 & (uVar10 - (1 << (ulong)(uVar18 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar18 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar18), uVar18 < 6));
      }
      uVar18 = (int)uVar17 + 1;
      uVar17 = (ulong)uVar18;
    } while (uVar18 < *puVar19);
  }
  iVar4 = 0;
  if ((uVar14 != 0) && (uVar14 = 0x1f - (int)LZCOUNT(uVar14), uVar14 < 6)) {
    do {
      uVar17 = (ulong)uVar14;
      if (*(uint *)(param_2 + (ulong)uVar14 * 4) < *(uint *)((long)&local_60 + uVar17 * 4)) {
        pcVar11 = "compute";
        switch(uVar14) {
        case 1:
          pcVar11 = "vertex";
          break;
        case 2:
          pcVar11 = "tessellation control";
          break;
        case 3:
          pcVar11 = "tessellation evaluation";
          break;
        case 4:
          pcVar11 = "geometry";
          break;
        case 5:
          pcVar11 = "fragment";
        }
        iVar4 = 3;
        FUN_00377340(param_3,"L0005",
                     "The number of %s uniform components (%u) is greater than the maximum number allowed (%u)."
                     ,pcVar11);
      }
      if (*(uint *)(param_2 + uVar17 * 4 + 0x18) < *(uint *)((long)&local_48 + uVar17 * 4)) {
        pcVar11 = "compute";
        switch(uVar14) {
        case 1:
          pcVar11 = "vertex";
          break;
        case 2:
          pcVar11 = "tessellation control";
          break;
        case 3:
          pcVar11 = "tessellation evaluation";
          break;
        case 4:
          pcVar11 = "geometry";
          break;
        case 5:
          pcVar11 = "fragment";
        }
        iVar4 = 3;
        FUN_00377340(param_3,"L0005",
                     "The number of %s uniform vectors (%u) is greater than the maximum number allowed (%u)."
                     ,pcVar11);
      }
      uVar13 = (uint)*(byte *)(param_1 + 0x14);
      uVar10 = uVar13 | 0x40;
      uVar14 = uVar10 & (uVar10 - (1 << (ulong)(uVar14 + 1 & 0x1f)) ^ 0xffffffff);
    } while ((uVar14 != 0) && (uVar14 = 0x1f - (int)LZCOUNT(uVar14), uVar14 < 6));
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  if (*puVar8 == 0) {
    uVar14 = -uVar10 & uVar10;
    if (uVar14 != 0) {
      uVar18 = 0;
      goto LAB_0036e288;
    }
LAB_0036e368:
    if (iVar4 != 0) goto LAB_0036e564;
    if (param_4 != '\0') {
      iVar4 = FUN_0036d5a0(param_1,*(long *)(param_1 + 1000) + 8,
                           *(undefined8 *)(*(long *)(param_1 + 1000) + 0x30),param_2,param_3);
      bVar1 = *(byte *)(param_1 + 0x14);
      uVar13 = (uint)bVar1;
      if (iVar4 == 0) {
        local_a0 = 0;
        uVar10 = bVar1 | 0x40;
      }
      else {
        uVar10 = bVar1 | 0x40;
        local_a0 = 3;
      }
      goto LAB_0036e3a4;
    }
    iVar4 = FUN_0036d5a0(param_1,(uint *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x2a8),param_2,
                         param_3);
    bVar1 = *(byte *)(param_1 + 0x14);
    uVar13 = (uint)bVar1;
    if (iVar4 == 0) {
      puVar8 = (uint *)(param_1 + 0x98);
      local_a0 = 0;
      uVar10 = bVar1 | 0x40;
    }
    else {
      puVar8 = (uint *)(param_1 + 0x98);
      local_a0 = 3;
      uVar10 = bVar1 | 0x40;
    }
LAB_0036e3ac:
    uVar14 = *puVar8;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    if (uVar14 != 0) goto LAB_0036e3bc;
LAB_0036e58c:
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
    if ((-uVar10 & uVar10) != 0) {
      uVar14 = 0x1f - (int)LZCOUNT(-uVar10 & uVar10);
      uVar18 = 0;
      if (5 < uVar14) goto LAB_0036e684;
      goto LAB_0036e5d0;
    }
LAB_0036e684:
    if (param_4 != '\0') {
      iVar4 = FUN_0036d5a0(param_1,*(long *)(param_1 + 1000) + 0x88,
                           *(undefined8 *)(*(long *)(param_1 + 1000) + 0xb0),param_2,param_3);
      if (iVar4 == 0) {
        uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
        uVar13 = uVar10;
      }
      else {
        uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
        local_a0 = 3;
        uVar13 = uVar10;
      }
      goto LAB_0036e6c0;
    }
    iVar4 = FUN_0036d5a0(param_1,param_1 + 0x98,*(undefined8 *)(param_1 + 0x2c0),param_2,param_3);
    if (iVar4 == 0) {
      uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
      puVar8 = (uint *)(param_1 + 0xa8);
      uVar14 = uVar10;
    }
    else {
      uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
      puVar8 = (uint *)(param_1 + 0xa8);
      local_a0 = 3;
      uVar14 = uVar10;
    }
LAB_0036e6c8:
    uVar13 = *puVar8;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uVar18 = uVar14;
    if (uVar13 != 0) goto LAB_0036e6d8;
LAB_0036f4a4:
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
    if ((-uVar18 & uVar18) == 0) goto LAB_0036e87c;
    uVar14 = 0x1f - (int)LZCOUNT(-uVar18 & uVar18);
    uVar18 = 0;
    if (5 < uVar14) goto LAB_0036e87c;
LAB_0036e7c8:
    iVar4 = 0;
    do {
      if (*(uint *)(param_2 + (ulong)uVar14 * 4 + 0x78) <
          *(uint *)((long)&local_30 + (ulong)uVar14 * 4)) {
        pcVar11 = "compute";
        switch(uVar14) {
        case 1:
          pcVar11 = "vertex";
          break;
        case 2:
          pcVar11 = "tessellation control";
          break;
        case 3:
          pcVar11 = "tessellation evaluation";
          break;
        case 4:
          pcVar11 = "geometry";
          break;
        case 5:
          pcVar11 = "fragment";
        }
        FUN_00377340(param_3,"L0005",
                     "The number of %s image uniforms (%u) is greater than the maximum number allowed (%u)."
                     ,pcVar11);
        iVar4 = 3;
        uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
      }
      uVar14 = uVar10 & (uVar10 - (1 << (ulong)(uVar14 + 1 & 0x1f)) ^ 0xffffffff);
    } while ((uVar14 != 0) && (uVar14 = 0x1f - (int)LZCOUNT(uVar14), uVar14 < 6));
    if (*(uint *)(param_2 + 0x110) < uVar18) {
LAB_0036f3d0:
      FUN_00377340(param_3,"L0005",
                   "The number of combined image uniforms (%u) is greater than the maximum number allowed (%u)."
                   ,uVar18);
    }
    else if (iVar4 == 0) goto LAB_0036e87c;
    puVar8 = (uint *)(param_1 + 0x88);
    if (param_4 != '\0') {
      local_a0 = 3;
LAB_0036e8ac:
      puVar8 = (uint *)(*(long *)(param_1 + 1000) + 0x108);
      goto LAB_0036e8b4;
    }
    local_a0 = 3;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    if (*puVar8 != 0) goto LAB_0036e8c4;
LAB_0036f414:
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
    uVar10 = (uint)*(byte *)(param_1 + 0x14);
    uVar14 = -(uVar10 | 0x40) & (uVar10 | 0x40);
    if (uVar14 != 0) {
      uVar13 = 0x1f - (int)LZCOUNT(uVar14);
      local_a8 = 0;
      uVar14 = 0;
      if (uVar13 < 6) {
LAB_0036ea58:
        do {
          if (*(uint *)(param_2 + ((ulong)uVar13 + 0x24) * 4) <
              *(uint *)((long)&local_30 + (ulong)uVar13 * 4)) {
            pcVar11 = "compute";
            switch(uVar13) {
            case 1:
              pcVar11 = "vertex";
              break;
            case 2:
              pcVar11 = "tessellation control";
              break;
            case 3:
              pcVar11 = "tessellation evaluation";
              break;
            case 4:
              pcVar11 = "geometry";
              break;
            case 5:
              pcVar11 = "fragment";
            }
            local_a8 = 3;
            FUN_00377340(param_3,"",
                         "The number of %s shader storage blocks (%u) is greater than the maximum number allowed (%u)."
                         ,pcVar11);
            uVar10 = (uint)*(byte *)(param_1 + 0x14);
          }
          uVar13 = (uVar10 | 0x40) &
                   ((uVar10 | 0x40) - (1 << (ulong)(uVar13 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar13 != 0) && (uVar13 = 0x1f - (int)LZCOUNT(uVar13), uVar13 < 6));
        goto LAB_0036eae0;
      }
    }
  }
  else {
    uVar18 = 0;
    uVar14 = 0;
    do {
      while( true ) {
        local_64 = 0;
        lVar16 = *(long *)(*(long *)(puVar8 + 2) + (ulong)uVar14 * 8);
        lVar15 = FUN_00385540(lVar16,&local_64);
        iVar5 = FUN_00384500(lVar16);
        bVar1 = *(byte *)(param_1 + 0x14) | 0x40;
        uVar10 = -(uint)bVar1 & (uint)bVar1;
        if ((uVar10 != 0) && (uVar10 = 0x1f - (int)LZCOUNT(uVar10), uVar10 < 6)) {
          bVar2 = *(byte *)(lVar16 + 0x84);
          do {
            if (((int)(uint)bVar2 >> (uVar10 & 0x1f) & 1U) != 0) {
              uVar18 = uVar18 + local_64;
              uVar17 = (ulong)uVar10;
              *(int *)((long)&local_60 + uVar17 * 4) =
                   *(int *)((long)&local_60 + uVar17 * 4) + iVar5;
              *(int *)((long)&local_30 + uVar17 * 4) =
                   *(int *)((long)&local_30 + uVar17 * 4) + local_64;
            }
            uVar10 = (uint)bVar1 & ((uint)bVar1 - (1 << (ulong)(uVar10 + 1 & 0x1f)) ^ 0xffffffff);
          } while ((uVar10 != 0) && (uVar10 = 0x1f - (int)LZCOUNT(uVar10), uVar10 < 6));
        }
        if ((*(char *)(lVar15 + 0x84) == '\0') ||
           (*(uint *)(lVar15 + 0x2c) <= *(uint *)(param_2 + 0x130))) break;
        uVar14 = uVar14 + 1;
        iVar4 = 3;
        FUN_00377100(param_3,"L0005","Max uniform block size exceeded.");
        if (*puVar8 <= uVar14) goto LAB_0036e274;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *puVar8);
LAB_0036e274:
    uVar13 = (uint)*(byte *)(param_1 + 0x14);
    uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
    uVar14 = -uVar10 & uVar10;
    if (uVar14 != 0) {
LAB_0036e288:
      uVar14 = 0x1f - (int)LZCOUNT(uVar14);
      if (uVar14 < 6) {
        do {
          uVar17 = (ulong)uVar14;
          lVar15 = param_2 + uVar17 * 4;
          if (*(uint *)(lVar15 + 0x48) < *(uint *)((long)&local_60 + uVar17 * 4)) {
            pcVar11 = "compute";
            switch(uVar14) {
            case 1:
              pcVar11 = "vertex";
              break;
            case 2:
              pcVar11 = "tessellation control";
              break;
            case 3:
              pcVar11 = "tessellation evaluation";
              break;
            case 4:
              pcVar11 = "geometry";
              break;
            case 5:
              pcVar11 = "fragment";
            }
            iVar4 = 3;
            FUN_00377340(param_3,"L0005",
                         "The number of combined %s uniform components (%u) is greater than the maximum number allowed (%u)."
                         ,pcVar11);
          }
          if (*(uint *)(lVar15 + 0x30) < *(uint *)((long)&local_30 + uVar17 * 4)) {
            pcVar11 = "compute";
            switch(uVar14) {
            case 1:
              pcVar11 = "vertex";
              break;
            case 2:
              pcVar11 = "tessellation control";
              break;
            case 3:
              pcVar11 = "tessellation evaluation";
              break;
            case 4:
              pcVar11 = "geometry";
              break;
            case 5:
              pcVar11 = "fragment";
            }
            iVar4 = 3;
            FUN_00377340(param_3,"L0005",
                         "The number of %s uniform blocks (%u) is greater than the maximum number allowed (%u)."
                         ,pcVar11);
          }
          uVar13 = (uint)*(byte *)(param_1 + 0x14);
          uVar10 = uVar13 | 0x40;
          uVar14 = uVar10 & (uVar10 - (1 << (ulong)(uVar14 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar14 != 0) && (uVar14 = 0x1f - (int)LZCOUNT(uVar14), uVar14 < 6));
      }
    }
    if (uVar18 <= *(uint *)(param_2 + 0x108)) goto LAB_0036e368;
    FUN_00377340(param_3,"",
                 "The number of combined shader storage blocks (%u) is greater than the maximum number allowed (%u)."
                 ,uVar18);
    uVar13 = (uint)*(byte *)(param_1 + 0x14);
    uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
LAB_0036e564:
    puVar8 = (uint *)(param_1 + 0x98);
    if (param_4 != '\0') {
      local_a0 = 3;
LAB_0036e3a4:
      puVar8 = (uint *)(*(long *)(param_1 + 1000) + 0x88);
      goto LAB_0036e3ac;
    }
    uVar14 = *puVar8;
    local_30 = 0;
    uStack_28 = 0;
    local_a0 = 3;
    local_20 = 0;
    if (uVar14 == 0) goto LAB_0036e58c;
LAB_0036e3bc:
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
    uVar7 = -uVar10 & uVar10;
    lVar16 = *(long *)(puVar8 + 2);
    lVar15 = 0;
    uVar18 = 0;
    uVar3 = 0x1f - (int)LZCOUNT(uVar7);
    do {
      lVar12 = *(long *)(lVar16 + lVar15 * 8);
      if ((uVar7 != 0) && (uVar3 < 6)) {
        bVar1 = *(byte *)(lVar12 + 0x84);
        uVar6 = uVar3;
        do {
          if (((int)(uint)bVar1 >> (uVar6 & 0x1f) & 1U) != 0) {
            iVar4 = *(int *)(lVar12 + 0x74);
            uVar18 = uVar18 + iVar4;
            *(int *)((long)&local_30 + (ulong)uVar6 * 4) =
                 *(int *)((long)&local_30 + (ulong)uVar6 * 4) + iVar4;
          }
          uVar6 = uVar10 & (uVar10 - (1 << (ulong)(uVar6 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar6 != 0) && (uVar6 = 0x1f - (int)LZCOUNT(uVar6), uVar6 < 6));
      }
      lVar15 = lVar15 + 1;
    } while ((uint)lVar15 < uVar14);
    if (uVar7 == 0) {
      if (uVar18 <= *(uint *)(param_2 + 0x10c)) goto LAB_0036e684;
LAB_0036f454:
      FUN_00377340(param_3,"",
                   "The number of combined samplers (%u) is greater than the maximum number allowed (%u)."
                   ,uVar18);
      uVar10 = *(byte *)(param_1 + 0x14) | 0x40;
      bVar1 = (byte)uVar10;
    }
    else {
      uVar14 = 0x1f - (int)LZCOUNT(uVar7);
      if (5 < uVar14) {
        if (uVar18 <= *(uint *)(param_2 + 0x10c)) goto LAB_0036e684;
        goto LAB_0036f454;
      }
LAB_0036e5d0:
      iVar4 = 0;
      do {
        if (*(uint *)(param_2 + ((ulong)uVar14 + 0x18) * 4) <
            *(uint *)((long)&local_30 + (ulong)uVar14 * 4)) {
          pcVar11 = "compute";
          switch(uVar14) {
          case 1:
            pcVar11 = "vertex";
            break;
          case 2:
            pcVar11 = "tessellation control";
            break;
          case 3:
            pcVar11 = "tessellation evaluation";
            break;
          case 4:
            pcVar11 = "geometry";
            break;
          case 5:
            pcVar11 = "fragment";
          }
          FUN_00377340(param_3,"",
                       "The number of %s samplers (%u) is greater than the maximum number allowed (%u)."
                       ,pcVar11);
          uVar13 = (uint)*(byte *)(param_1 + 0x14);
          iVar4 = 3;
        }
        uVar10 = uVar13 | 0x40;
        bVar1 = (byte)uVar10;
        uVar14 = uVar10 & (uVar10 - (1 << (ulong)(uVar14 + 1 & 0x1f)) ^ 0xffffffff);
      } while ((uVar14 != 0) && (uVar14 = 0x1f - (int)LZCOUNT(uVar14), uVar14 < 6));
      if (*(uint *)(param_2 + 0x10c) < uVar18) goto LAB_0036f454;
      if (iVar4 == 0) goto LAB_0036e684;
    }
    uVar13 = (uint)bVar1;
    uVar18 = (uint)bVar1;
    uVar14 = (uint)bVar1;
    puVar8 = (uint *)(param_1 + 0xa8);
    if (param_4 != '\0') {
      local_a0 = 3;
LAB_0036e6c0:
      puVar8 = (uint *)(*(long *)(param_1 + 1000) + 0x48);
      uVar14 = uVar13;
      goto LAB_0036e6c8;
    }
    uVar13 = *puVar8;
    local_30 = 0;
    uStack_28 = 0;
    local_a0 = 3;
    local_20 = 0;
    if (uVar13 == 0) goto LAB_0036f4a4;
LAB_0036e6d8:
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
    uVar7 = -uVar14 & uVar14;
    lVar16 = *(long *)(puVar8 + 2);
    lVar15 = 0;
    uVar18 = 0;
    uVar3 = 0x1f - (int)LZCOUNT(uVar7);
    do {
      lVar12 = *(long *)(lVar16 + lVar15 * 8);
      if ((uVar7 != 0) && (uVar3 < 6)) {
        bVar1 = *(byte *)(lVar12 + 0x84);
        uVar6 = uVar3;
        do {
          if (((int)(uint)bVar1 >> (uVar6 & 0x1f) & 1U) != 0) {
            iVar4 = *(int *)(lVar12 + 0x74);
            uVar18 = uVar18 + iVar4;
            *(int *)((long)&local_30 + (ulong)uVar6 * 4) =
                 *(int *)((long)&local_30 + (ulong)uVar6 * 4) + iVar4;
          }
          uVar6 = uVar14 & (uVar14 - (1 << (ulong)(uVar6 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar6 != 0) && (uVar6 = 0x1f - (int)LZCOUNT(uVar6), uVar6 < 6));
      }
      lVar15 = lVar15 + 1;
    } while ((uint)lVar15 < uVar13);
    if ((uVar7 != 0) && (uVar14 = 0x1f - (int)LZCOUNT(uVar7), uVar14 < 6)) goto LAB_0036e7c8;
    if (*(uint *)(param_2 + 0x110) < uVar18) goto LAB_0036f3d0;
LAB_0036e87c:
    local_88 = (uint *)(param_1 + 0xa8);
    if (param_4 != '\0') {
      iVar4 = FUN_0036d5a0(param_1,*(long *)(param_1 + 1000) + 0x48,
                           *(undefined8 *)(*(long *)(param_1 + 1000) + 0x70),param_2,param_3);
      if (iVar4 != 0) {
        local_a0 = 3;
      }
      goto LAB_0036e8ac;
    }
    iVar4 = FUN_0036d5a0(param_1,local_88,*(undefined8 *)(param_1 + 0x2c8),param_2,param_3);
    if (iVar4 == 0) {
      puVar8 = (uint *)(param_1 + 0x88);
    }
    else {
      puVar8 = (uint *)(param_1 + 0x88);
      local_a0 = 3;
    }
LAB_0036e8b4:
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    if (*puVar8 == 0) goto LAB_0036f414;
LAB_0036e8c4:
    local_20 = 0;
    uStack_28 = 0;
    local_30 = 0;
    local_a8 = 0;
    uVar14 = 0;
    uVar10 = 0;
    do {
      while( true ) {
        local_48 = local_48 & 0xffffffff00000000;
        lVar16 = *(long *)(*(long *)(puVar8 + 2) + (ulong)uVar10 * 8);
        lVar15 = FUN_00385540(lVar16,&local_48);
        bVar1 = *(byte *)(param_1 + 0x14) | 0x40;
        uVar13 = -(uint)bVar1 & (uint)bVar1;
        if ((uVar13 != 0) && (uVar13 = 0x1f - (int)LZCOUNT(uVar13), uVar13 < 6)) {
          bVar2 = *(byte *)(lVar16 + 0x84);
          do {
            if (((int)(uint)bVar2 >> (uVar13 & 0x1f) & 1U) != 0) {
              uVar14 = uVar14 + (int)local_48;
              *(int *)((long)&local_30 + (ulong)uVar13 * 4) =
                   *(int *)((long)&local_30 + (ulong)uVar13 * 4) + (int)local_48;
            }
            uVar13 = (uint)bVar1 & ((uint)bVar1 - (1 << (ulong)(uVar13 + 1 & 0x1f)) ^ 0xffffffff);
          } while ((uVar13 != 0) && (uVar13 = 0x1f - (int)LZCOUNT(uVar13), uVar13 < 6));
        }
        if ((*(char *)(lVar15 + 0x84) == '\0') ||
           (*(uint *)(lVar15 + 0x2c) <= *(uint *)(param_2 + 0x134))) break;
        local_a8 = 3;
        uVar10 = uVar10 + 1;
        FUN_00377100(param_3,"","Max shader storage block size exceeded.");
        if (*puVar8 <= uVar10) goto LAB_0036ea14;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *puVar8);
LAB_0036ea14:
    uVar10 = (uint)*(byte *)(param_1 + 0x14);
    uVar13 = *(byte *)(param_1 + 0x14) | 0x40;
    uVar13 = -uVar13 & uVar13;
    if ((uVar13 != 0) && (uVar13 = 0x1f - (int)LZCOUNT(uVar13), uVar13 < 6)) goto LAB_0036ea58;
LAB_0036eae0:
    if (*(uint *)(param_2 + 0x114) < uVar14) {
      local_a0 = 3;
      FUN_00377340(param_3,"",
                   "The number of combined shader storage blocks (%u) is greater than the maximum number allowed (%u)."
                   ,uVar14);
    }
    else if (local_a8 != 0) {
      local_a0 = 3;
    }
  }
  local_88 = (uint *)(param_1 + 0xa8);
  local_90 = (uint *)(param_1 + 0x88);
  puVar8 = (uint *)(param_1 + 0xb8);
  if (param_4 != '\0') {
    puVar8 = (uint *)(*(long *)(param_1 + 1000) + 0x148);
  }
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_28 = 0;
  local_30 = 0;
  uStack_18 = 0;
  local_20 = 0;
  uStack_8 = 0;
  local_10 = 0;
  if (*puVar8 == 0) {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uVar10 = (uint)(*(byte *)(param_1 + 0x14) | 0x40);
    uVar14 = -uVar10 & uVar10;
    if (uVar14 != 0) {
      uVar13 = 0;
      goto LAB_0036ec64;
    }
    uVar14 = 0;
    iVar4 = 0;
LAB_0036ef04:
    if (*(uint *)(param_2 + 0x118) < uVar14) {
LAB_0036f4f8:
      local_a0 = 3;
      FUN_00377340(param_3,"",
                   "The number of combined atomic counter buffers (%u) is greater than the maximum number allowed (%u)."
                   ,uVar14);
    }
    else if (iVar4 != 0) {
      local_a0 = 3;
    }
  }
  else {
    uVar13 = 0;
    uVar18 = 0;
    do {
      lVar15 = *(long *)(*(long *)(puVar8 + 2) + (ulong)uVar18 * 8);
      local_48 = local_48 & 0xffffffff00000000;
      FUN_00385540(lVar15,&local_48);
      bVar1 = *(byte *)(param_1 + 0x14) | 0x40;
      uVar10 = (uint)bVar1;
      uVar14 = -(uint)bVar1 & (uint)bVar1;
      if ((uVar14 != 0) && (uVar7 = 0x1f - (int)LZCOUNT(uVar14), uVar7 < 6)) {
        bVar2 = *(byte *)(lVar15 + 0x84);
        do {
          if (((int)(uint)bVar2 >> (uVar7 & 0x1f) & 1U) != 0) {
            uVar17 = (ulong)uVar7;
            uVar3 = *(uint *)(lVar15 + 0x88);
            uVar13 = uVar13 + (int)local_48;
            if (uVar3 == 0xffffffff) {
              uVar3 = 0;
            }
            iVar4 = *(int *)((long)&local_60 + uVar17 * 4);
            *(undefined1 *)((long)&local_30 + (ulong)uVar3 + uVar17 * 8) = 1;
            *(int *)((long)&local_60 + uVar17 * 4) = iVar4 + (int)local_48;
          }
          uVar7 = (uint)bVar1 & ((uint)bVar1 - (1 << (ulong)(uVar7 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar7 != 0) && (uVar7 = 0x1f - (int)LZCOUNT(uVar7), uVar7 < 6));
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *puVar8);
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    if (uVar14 != 0) {
LAB_0036ec64:
      local_38 = 0;
      uStack_40 = 0;
      local_48 = 0;
      iVar5 = (int)LZCOUNT(uVar14);
      uVar18 = 0x1f - iVar5;
      uVar14 = 0;
      if (5 < uVar18) goto LAB_0036f2d8;
      do {
        uVar17 = (ulong)uVar18;
        if (*(char *)(&local_30 + uVar17) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 1) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 2) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 3) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 4) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 5) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 6) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        if (*(char *)((long)&local_30 + uVar17 * 8 + 7) != '\0') {
          uVar14 = uVar14 + 1;
          *(int *)((long)&local_48 + uVar17 * 4) = *(int *)((long)&local_48 + uVar17 * 4) + 1;
        }
        uVar18 = uVar10 & (uVar10 - (1 << (ulong)(uVar18 + 1 & 0x1f)) ^ 0xffffffff);
      } while ((uVar18 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar18), uVar18 < 6));
      iVar4 = 0;
      while( true ) {
        uVar10 = -iVar5 + 0x1f;
        if (5 < uVar10) break;
        uVar17 = (ulong)uVar10;
        lVar15 = param_2 + uVar17 * 4;
        if (*(uint *)(lVar15 + 0xc0) < *(uint *)((long)&local_60 + uVar17 * 4)) {
          pcVar11 = "compute";
          switch(uVar10) {
          case 1:
            pcVar11 = "vertex";
            break;
          case 2:
            pcVar11 = "tessellation control";
            break;
          case 3:
            pcVar11 = "tessellation evaluation";
            break;
          case 4:
            pcVar11 = "geometry";
            break;
          case 5:
            pcVar11 = "fragment";
          }
          FUN_00377340(param_3,"",
                       "The number of %s atomic counters (%u) is greater than the maximum number allowed (%u)."
                       ,pcVar11);
          iVar4 = 3;
        }
        if (*(uint *)(lVar15 + 0xa8) < *(uint *)((long)&local_48 + uVar17 * 4)) {
          pcVar11 = "compute";
          switch(uVar10) {
          case 1:
            pcVar11 = "vertex";
            break;
          case 2:
            pcVar11 = "tessellation control";
            break;
          case 3:
            pcVar11 = "tessellation evaluation";
            break;
          case 4:
            pcVar11 = "geometry";
            break;
          case 5:
            pcVar11 = "fragment";
          }
          FUN_00377340(param_3,"",
                       "The number of %s atomic counter buffers (%u) is greater than the maximum number allowed (%u)."
                       ,pcVar11);
          iVar4 = 3;
        }
        uVar10 = (uint)(*(byte *)(param_1 + 0x14) | 0x40);
        uVar10 = uVar10 & (uVar10 - (1 << (ulong)(-iVar5 + 0x20U & 0x1f)) ^ 0xffffffff);
        if (uVar10 == 0) break;
        iVar5 = (int)LZCOUNT(uVar10);
      }
      if (uVar13 <= *(uint *)(param_2 + 0x11c)) goto LAB_0036ef04;
      FUN_00377340(param_3,"",
                   "The number of combined atomic counters (%u) is greater than the maximum number allowed (%u)."
                   ,uVar13);
      if (uVar14 <= *(uint *)(param_2 + 0x118)) goto LAB_0036f304;
      goto LAB_0036f4f8;
    }
LAB_0036f2d8:
    local_38 = 0;
    uStack_40 = 0;
    local_48 = 0;
    uVar14 = 0;
    iVar4 = 0;
    if (uVar13 <= *(uint *)(param_2 + 0x11c)) goto LAB_0036ef04;
    FUN_00377340(param_3,"",
                 "The number of combined atomic counters (%u) is greater than the maximum number allowed (%u)."
                 ,uVar13);
LAB_0036f304:
    local_a0 = 3;
  }
  if (param_4 == '\0') {
    if (*(long *)(param_1 + 0x128) != 0) {
LAB_0036ef48:
      iVar4 = 0;
      lVar15 = param_1 + 200;
      uVar17 = 1;
      while( true ) {
        iVar5 = FUN_0036d7a0(param_1,lVar15,*(undefined4 *)(lVar15 + 0x10),
                             *(undefined4 *)(lVar15 + 0x14),param_2,param_3,param_5);
        if (iVar5 != 0) {
          iVar4 = 3;
        }
        if (*(ulong *)(param_1 + 0x128) <= uVar17) break;
        lVar15 = lVar15 + 0x18;
        uVar17 = uVar17 + 1;
      }
      if (iVar4 != 0) {
        local_a0 = 3;
      }
      if (param_4 != '\0') goto LAB_0036f348;
    }
    puVar8 = (uint *)(param_1 + 0x58);
  }
  else {
    if ((*(byte *)(param_1 + 0x14) & 0x22) == 0x22) {
      iVar4 = FUN_0036d7a0(param_1,*(long *)(param_1 + 1000) + 0x220,1,5,param_2,param_3,param_5);
      if (iVar4 != 0) {
        local_a0 = 3;
      }
    }
    else if (*(long *)(param_1 + 0x128) != 0) goto LAB_0036ef48;
LAB_0036f348:
    lVar15 = *(long *)(param_1 + 1000);
    local_88 = (uint *)(lVar15 + 0x48);
    local_90 = (uint *)(lVar15 + 0x108);
    puVar8 = (uint *)(lVar15 + 0x1e0);
  }
  uVar14 = 0;
  bVar1 = *(byte *)(param_1 + 0x14);
  if (*local_90 != 0) {
    uVar10 = bVar1 | 0x40;
    lVar15 = 0;
    uVar14 = 0;
    uVar13 = 0x1f - (int)LZCOUNT(-uVar10 & uVar10);
    do {
      lVar16 = *(long *)(*(long *)(local_90 + 2) + lVar15 * 8);
      if (((-uVar10 & uVar10) != 0) && (uVar13 < 6)) {
        uVar18 = uVar13;
        do {
          if (((int)(uint)*(byte *)(lVar16 + 0x84) >> (uVar18 & 0x1f) & 1U) != 0) {
            uVar14 = uVar14 + *(int *)(lVar16 + 0x74);
          }
          uVar18 = uVar10 & (uVar10 - (1 << (ulong)(uVar18 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar18 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar18), uVar18 < 6));
      }
      lVar15 = lVar15 + 1;
    } while ((uint)lVar15 < *local_90);
  }
  if (*local_88 != 0) {
    uVar10 = bVar1 | 0x40;
    lVar15 = 0;
    uVar13 = 0x1f - (int)LZCOUNT(-uVar10 & uVar10);
    do {
      lVar16 = *(long *)(*(long *)(local_88 + 2) + lVar15 * 8);
      if (((-uVar10 & uVar10) != 0) && (uVar13 < 6)) {
        uVar18 = uVar13;
        do {
          if (((int)(uint)*(byte *)(lVar16 + 0x84) >> (uVar18 & 0x1f) & 1U) != 0) {
            uVar14 = uVar14 + *(int *)(lVar16 + 0x74);
          }
          uVar18 = uVar10 & (uVar10 - (1 << (ulong)(uVar18 + 1 & 0x1f)) ^ 0xffffffff);
        } while ((uVar18 != 0) && (uVar18 = 0x1f - (int)LZCOUNT(uVar18), uVar18 < 6));
      }
      lVar15 = lVar15 + 1;
    } while ((uint)lVar15 < *local_88);
  }
  if (((bVar1 >> 5 & 1) != 0) && (uVar10 = *puVar8, uVar10 != 0)) {
    uVar13 = 0;
LAB_0036f184:
    do {
      lVar15 = *(long *)(*(long *)(puVar8 + 2) + (ulong)uVar13 * 8);
      if ((*(byte *)(lVar15 + 0x84) >> 5 & 1) != 0) {
        iVar4 = FUN_0053e6a0(*(undefined8 *)(lVar15 + 0x50),"gl_FragDepth",0x400);
        if (iVar4 == 0) {
          uVar10 = *puVar8;
          uVar13 = uVar13 + 1;
          if (uVar10 <= uVar13) break;
          goto LAB_0036f184;
        }
        uVar10 = *puVar8;
        uVar14 = uVar14 + *(int *)(lVar15 + 0x74);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar10);
  }
  if (*(uint *)(param_2 + 0x120) < uVar14) {
    local_a0 = 3;
    FUN_00377100(param_3,"","Too many combined shader output resources.");
  }
  if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
    if (((*(byte *)(param_1 + 0x14) >> 4 & 1) == 0) ||
       ((uint)*(ushort *)(param_1 + 0x482) <= *(uint *)(param_2 + 0x150))) {
      return local_a0;
    }
  }
  else {
    iVar4 = 0;
    if (*(uint *)(param_2 + 0x138) < *(uint *)(param_1 + 0x44c)) {
      FUN_00377100(param_3,"","Work group size for dimension X is too big.");
      iVar4 = 3;
    }
    if (*(uint *)(param_2 + 0x13c) < *(uint *)(param_1 + 0x450)) {
      FUN_00377100(param_3,"","Work group size for dimension Y is too big.");
      iVar4 = 3;
    }
    uVar14 = *(uint *)(param_1 + 0x454);
    if (*(uint *)(param_2 + 0x140) < uVar14) {
      FUN_00377100(param_3,"","Work group size for dimension Z is too big.");
      uVar14 = *(uint *)(param_1 + 0x454);
      iVar4 = 3;
    }
    if (*(uint *)(param_2 + 0x144) < *(int *)(param_1 + 0x450) * *(int *)(param_1 + 0x44c) * uVar14)
    {
      FUN_00377100(param_3,"","Max number of total work group invocations exceeded.");
      if (((*(byte *)(param_1 + 0x14) >> 4 & 1) == 0) ||
         ((uint)*(ushort *)(param_1 + 0x482) <= *(uint *)(param_2 + 0x150))) {
        return 3;
      }
    }
    else if (((*(byte *)(param_1 + 0x14) >> 4 & 1) == 0) ||
            ((uint)*(ushort *)(param_1 + 0x482) <= *(uint *)(param_2 + 0x150))) {
      if (iVar4 != 0) {
        local_a0 = 3;
      }
      return local_a0;
    }
  }
  FUN_00377340(param_3,"",
               "The number of geometry shader output vertices (%u) is greater than the maximum number allowed (%u)."
              );
  return 3;
}

