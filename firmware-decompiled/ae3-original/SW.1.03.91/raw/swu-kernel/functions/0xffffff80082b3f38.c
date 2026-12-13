// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082b3f38
// address: 0xffffff80082b3f38
// body: available
// range: 0xffffff80082b3f38-0xffffff80082b4113 inclusive
// range: 0xffffff80082b4118-0xffffff80082b43ab inclusive
// range: 0xffffff80082b43b0-0xffffff80082b448b inclusive
// range: 0xffffff80082b4490-0xffffff80082b44d3 inclusive
// range: 0xffffff80082b44d8-0xffffff80082b48c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b3f38(long param_1,long param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  uint local_68;
  undefined1 auStack_64 [4];
  uint local_60 [6];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar17 = (ulong)param_4;
  FUN_ffffff8008014090();
  uVar5 = *(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x20);
  iVar18 = *(int *)(*(long *)(param_1 + 0x48) + (ulong)uVar5 * 0xc + 4);
  if (iVar18 != 0xff) {
    uVar8 = *(uint *)(*(long *)(param_1 + 0x48) + (ulong)uVar5 * 0xc);
    local_48 = CONCAT44(iVar18 - *(int *)(param_1 + 0x20),uVar5);
    FUN_ffffff80082b3e78(uVar5,local_60 + 4);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar11 = *(long *)(param_1 + 0x40);
    *(uint *)(lVar11 + (ulong)local_60[4]) =
         *(uint *)(*(long *)(param_1 + 0x40) + (ulong)local_60[4]) | 1;
    DataSynchronizationBarrier(3,1,0);
    if (param_3 < uVar8 || (*(uint *)(lVar11 + (ulong)local_60[4]) & 1) != 1) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa088);
    }
    else {
      iVar18 = 1;
      FUN_ffffff80082b3d98(local_48 & 0xffffffff,&local_68);
      local_60[2] = 1;
      local_60[0] = 5;
      FUN_ffffff80082b3d98(local_48._4_4_,auStack_64);
      local_60[3] = 1;
      local_60[1] = 6;
      if (param_4 - 1 < 10) {
        lVar13 = *(long *)(param_1 + 0x40);
        lVar11 = 0;
        do {
          DataSynchronizationBarrier(3,1,0);
          iVar18 = *(int *)((long)local_60 + lVar11 + 8);
          uVar5 = 0;
          if (iVar18 != 0) {
            uVar5 = 0xffffffff >> (ulong)(0x20U - iVar18 & 0x1f);
          }
          DataSynchronizationBarrier(3,2,0);
          lVar9 = *(long *)(param_1 + 0x40);
          *(uint *)(lVar9 + (ulong)*(uint *)((long)&local_68 + lVar11)) =
               1 << (ulong)(*(uint *)((long)local_60 + lVar11) & 0x1f) |
               *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar11)) &
               (uVar5 << (ulong)(*(uint *)((long)local_60 + lVar11) & 0x1f) ^ 0xffffffff);
          uVar5 = *(uint *)((long)&local_68 + lVar11);
          *(undefined4 *)((long)local_60 + lVar11) = 7;
          *(undefined4 *)((long)local_60 + lVar11 + 8) = 2;
          DataSynchronizationBarrier(3,1,0);
          iVar18 = *(int *)((long)local_60 + lVar11 + 8);
          uVar8 = 0;
          if (iVar18 != 0) {
            uVar8 = 0xffffffff >> (ulong)(0x20U - iVar18 & 0x1f);
          }
          DataSynchronizationBarrier(3,2,0);
          lVar13 = *(long *)(param_1 + 0x40);
          *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar11)) =
               1 << (ulong)(*(uint *)((long)local_60 + lVar11) & 0x1f) |
               *(uint *)(lVar9 + (ulong)uVar5) &
               (uVar8 << (ulong)(*(uint *)((long)local_60 + lVar11) & 0x1f) ^ 0xffffffff);
          lVar11 = lVar11 + 4;
        } while (lVar11 != 8);
        return 0;
      }
      if (param_4 - 0xb < 0x144) {
        uVar15 = 100000000;
        uVar10 = (ulong)((long)(int)param_4 * 100000000) / 1000000000;
      }
      else if ((int)param_4 < 0x14f) {
        uVar10 = 0;
        iVar18 = 0;
        uVar15 = 0;
      }
      else {
        iVar18 = 0;
        uVar15 = 24000000;
        uVar10 = (ulong)((long)(int)param_4 * 24000000) / 1000000000;
      }
      lVar13 = *(long *)(param_1 + 0x40);
      lVar11 = 0;
      do {
        *(undefined4 *)((long)local_60 + lVar11) = 7;
        puVar14 = (uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar11));
        *(undefined4 *)((long)local_60 + lVar11 + 8) = 2;
        DataSynchronizationBarrier(3,1,0);
        iVar2 = *(int *)((long)local_60 + lVar11 + 8);
        uVar5 = 0;
        if (iVar2 != 0) {
          uVar5 = 0xffffffff >> (ulong)(0x20U - iVar2 & 0x1f);
        }
        DataSynchronizationBarrier(3,2,0);
        lVar13 = *(long *)(param_1 + 0x40);
        *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar11)) =
             iVar18 << (ulong)(*(uint *)((long)local_60 + lVar11) & 0x1f) |
             *puVar14 & (uVar5 << (ulong)(*(uint *)((long)local_60 + lVar11) & 0x1f) ^ 0xffffffff);
        lVar11 = lVar11 + 4;
      } while (lVar11 != 8);
      uVar7 = 0;
      do {
        uVar1 = uVar7 + 1;
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = uVar15 / uVar1;
        }
        uVar4 = 0;
        if (uVar1 != 0) {
          uVar4 = uVar10 / uVar1;
        }
        uVar10 = (uVar3 * uVar8) / 1000000000;
        if (uVar4 < 0x10001 && uVar10 < 0x101) {
          lVar11 = uVar4 - 1;
          if (uVar4 == 0) {
            lVar11 = 0;
          }
          lVar9 = 0;
          uVar15 = 0;
          if (uVar17 != 0) {
            uVar15 = ((long)(int)param_3 * uVar4) / uVar17;
          }
          do {
            uVar5 = *(uint *)((long)&local_68 + lVar9);
            *(undefined4 *)((long)local_60 + lVar9) = 0;
            *(undefined4 *)((long)local_60 + lVar9 + 8) = 0;
            puVar14 = (uint *)(lVar13 + (ulong)uVar5);
            DataSynchronizationBarrier(3,1,0);
            iVar18 = *(int *)((long)local_60 + lVar9 + 8);
            uVar5 = 0;
            if (iVar18 != 0) {
              uVar5 = 0xffffffff >> (ulong)(0x20U - iVar18 & 0x1f);
            }
            DataSynchronizationBarrier(3,2,0);
            lVar13 = *(long *)(param_1 + 0x40);
            *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar9)) =
                 *puVar14 &
                 (uVar5 << (ulong)(*(uint *)((long)local_60 + lVar9) & 0x1f) ^ 0xffffffff);
            lVar9 = lVar9 + 4;
          } while (lVar9 != 8);
          lVar9 = 0;
          do {
            *(undefined4 *)((long)local_60 + lVar9) = 0;
            *(undefined4 *)((long)local_60 + lVar9 + 8) = 8;
            uVar5 = (*(int *)((long)local_60 + lVar9 + 0x18) + 3) * 0x20;
            puVar14 = (uint *)(lVar13 + (ulong)uVar5);
            *(uint *)((long)&local_68 + lVar9) = uVar5;
            DataSynchronizationBarrier(3,1,0);
            iVar18 = *(int *)((long)local_60 + lVar9 + 8);
            uVar5 = 0;
            if (iVar18 != 0) {
              uVar5 = 0xffffffff >> (ulong)(0x20U - iVar18 & 0x1f);
            }
            DataSynchronizationBarrier(3,2,0);
            lVar13 = *(long *)(param_1 + 0x40);
            *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar9)) =
                 (int)uVar7 << (ulong)(*(uint *)((long)local_60 + lVar9) & 0x1f) |
                 *puVar14 &
                 (uVar5 << (ulong)(*(uint *)((long)local_60 + lVar9) & 0x1f) ^ 0xffffffff);
            lVar9 = lVar9 + 4;
          } while (lVar9 != 8);
          lVar9 = 0;
          do {
            *(undefined4 *)((long)local_60 + lVar9) = 0;
            *(undefined4 *)((long)local_60 + lVar9 + 8) = 0x10;
            uVar5 = *(int *)((long)local_60 + lVar9 + 0x18) * 0x20 + 100;
            *(uint *)((long)&local_68 + lVar9) = uVar5;
            puVar14 = (uint *)(lVar13 + (ulong)uVar5);
            DataSynchronizationBarrier(3,1,0);
            iVar18 = *(int *)((long)local_60 + lVar9 + 8);
            uVar5 = 0;
            if (iVar18 != 0) {
              uVar5 = 0xffffffff >> (ulong)(0x20U - iVar18 & 0x1f);
            }
            DataSynchronizationBarrier(3,2,0);
            lVar13 = *(long *)(param_1 + 0x40);
            *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar9)) =
                 *puVar14 &
                 (uVar5 << (ulong)(*(uint *)((long)local_60 + lVar9) & 0x1f) ^ 0xffffffff) |
                 (uint)(uVar15 << ((ulong)*(uint *)((long)local_60 + lVar9) & 0x3f));
            lVar9 = lVar9 + 4;
          } while (lVar9 != 8);
          lVar9 = 0;
          do {
            *(undefined4 *)((long)local_60 + lVar9) = 0x10;
            *(undefined4 *)((long)local_60 + lVar9 + 8) = 0x10;
            uVar5 = *(int *)((long)local_60 + lVar9 + 0x18) * 0x20 + 100;
            *(uint *)((long)&local_68 + lVar9) = uVar5;
            puVar14 = (uint *)(lVar13 + (ulong)uVar5);
            DataSynchronizationBarrier(3,1,0);
            iVar18 = *(int *)((long)local_60 + lVar9 + 8);
            uVar5 = 0;
            if (iVar18 != 0) {
              uVar5 = 0xffffffff >> (ulong)(0x20U - iVar18 & 0x1f);
            }
            DataSynchronizationBarrier(3,2,0);
            lVar13 = *(long *)(param_1 + 0x40);
            *(uint *)(lVar13 + (ulong)*(uint *)((long)&local_68 + lVar9)) =
                 *puVar14 &
                 (uVar5 << (ulong)(*(uint *)((long)local_60 + lVar9) & 0x1f) ^ 0xffffffff) |
                 (uint)(lVar11 << ((ulong)*(uint *)((long)local_60 + lVar9) & 0x3f));
            lVar9 = lVar9 + 4;
          } while (lVar9 != 8);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(*(long *)(param_1 + 0x40) + (ulong)local_60[4]) =
               (int)uVar10 << 8 | *(uint *)(lVar13 + (ulong)local_60[4]) & 0xffff00ff;
          return 0;
        }
        uVar7 = uVar1;
        uVar10 = uVar4;
      } while (uVar1 != 0x101);
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa0b0,s_sunxi_pwm_config_dual_ffffff80086c9428);
    }
    return 0;
  }
  local_48 = DAT_ffffff80086c93c8;
  uStack_40 = DAT_ffffff80086c93d0;
  local_8 = DAT_ffffff80086c9408;
  local_38 = DAT_ffffff80086c93d8;
  uStack_30 = DAT_ffffff80086c93e0;
  local_28 = DAT_ffffff80086c93e8;
  uStack_20 = DAT_ffffff80086c93f0;
  local_18 = DAT_ffffff80086c93f8;
  uStack_10 = DAT_ffffff80086c9400;
  FUN_ffffff80082b3d98(uVar5,local_60 + 4);
  uVar8 = (uVar5 & 1) + 5;
  if (param_4 - 1 < 10) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar11 = *(long *)(param_1 + 0x40);
    *(uint *)(lVar11 + (ulong)local_60[4]) =
         1 << (ulong)uVar8 | *(uint *)(*(long *)(param_1 + 0x40) + (ulong)local_60[4]);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 0x40) + (ulong)local_60[4]) =
         *(uint *)(lVar11 + (ulong)local_60[4]) & 0xfffffe7f | 0x80;
    return 0;
  }
  if (param_4 - 0xb < 0x144) {
    if (*(int *)(*(long *)(param_1 + 0x48) +
                 (ulong)(uint)(*(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x20)) * 0xc + 8) == 1)
    {
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      lVar13 = *(long *)(param_1 + 0x40);
      *(uint *)(lVar13 + (ulong)local_60[4]) =
           1 << (ulong)uVar8 | *(uint *)(*(long *)(param_1 + 0x40) + (ulong)local_60[4]);
    }
    else {
      lVar13 = *(long *)(param_1 + 0x40);
    }
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar11 = *(long *)(param_1 + 0x40);
    *(uint *)(lVar11 + (ulong)local_60[4]) =
         *(uint *)(lVar13 + (ulong)local_60[4]) & 0xfffffe7f | 0x80;
    lVar13 = 100000000;
  }
  else {
    if ((int)param_4 < 0x14f) {
      uVar12 = 0;
      uVar8 = 0;
      uVar16 = 0;
      uVar6 = 0;
      lVar11 = *(long *)(param_1 + 0x40);
      goto LAB_ffffff80082b4628;
    }
    if (*(int *)(*(long *)(param_1 + 0x48) +
                 (ulong)(uint)(*(int *)(param_2 + 0x14) - *(int *)(param_1 + 0x20)) * 0xc + 8) == 1)
    {
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      lVar13 = *(long *)(param_1 + 0x40);
      *(uint *)(lVar13 + (ulong)local_60[4]) =
           1 << (ulong)uVar8 | *(uint *)(*(long *)(param_1 + 0x40) + (ulong)local_60[4]);
    }
    else {
      lVar13 = *(long *)(param_1 + 0x40);
    }
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar11 = *(long *)(param_1 + 0x40);
    *(uint *)(lVar11 + (ulong)local_60[4]) = *(uint *)(lVar13 + (ulong)local_60[4]) & 0xfffffe7f;
    lVar13 = 24000000;
  }
  puVar14 = (uint *)((long)&local_48 + 4);
  uVar15 = 0;
  uVar10 = (ulong)((int)param_4 * lVar13) / 1000000000;
  if (uVar10 < 0x10001) {
    uVar12 = 0;
    uVar8 = 0;
LAB_ffffff80082b4614:
    uVar16 = 0;
    if (uVar17 != 0) {
      uVar16 = (uint)(((long)(int)param_3 * uVar10) / uVar17);
    }
    if (uVar10 == 0) {
      uVar6 = 0;
      goto LAB_ffffff80082b4628;
    }
  }
  else {
    do {
      uVar7 = 0;
      do {
        uVar1 = 0;
        if ((ulong)*puVar14 != 0) {
          uVar1 = uVar10 / *puVar14;
        }
        uVar3 = uVar7 + 1;
        uVar12 = (uint)uVar7;
        uVar10 = 0;
        if (uVar3 != 0) {
          uVar10 = uVar1 / uVar3;
        }
        if (uVar10 < 0x10001) {
          uVar8 = local_60[uVar15 * 2 + 6];
          goto LAB_ffffff80082b4614;
        }
        uVar7 = uVar3;
      } while (uVar3 != 0x101);
      uVar8 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar8;
      puVar14 = puVar14 + 2;
    } while (uVar8 != 9);
    uVar12 = 0x101;
    uVar8 = 0;
    uVar16 = 0;
    if (uVar17 != 0) {
      uVar16 = (uint)(((long)(int)param_3 * uVar10) / uVar17);
    }
  }
  uVar6 = ((int)uVar10 + -1) * 0x10000;
LAB_ffffff80082b4628:
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar13 = *(long *)(param_1 + 0x40);
  *(uint *)(lVar13 + (ulong)local_60[4]) =
       *(uint *)(lVar11 + (ulong)local_60[4]) & 0xfffffff0 | uVar8;
  uVar5 = (uVar5 + 3) * 0x20;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar11 = *(long *)(param_1 + 0x40);
  *(uint *)(lVar11 + (ulong)uVar5) = *(uint *)(lVar13 + (ulong)uVar5) & 0xffffff00 | uVar12;
  uVar5 = uVar5 + 4;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar13 = *(long *)(param_1 + 0x40);
  *(uint *)(lVar13 + (ulong)uVar5) = *(uint *)(lVar11 + (ulong)uVar5) & 0xffff0000 | uVar16;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 0x40) + (ulong)uVar5) =
       *(uint *)(lVar13 + (ulong)uVar5) & 0xffff | uVar6;
  return 0;
}

