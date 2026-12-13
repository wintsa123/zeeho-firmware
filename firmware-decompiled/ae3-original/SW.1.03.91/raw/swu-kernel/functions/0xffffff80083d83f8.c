// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x330 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d83f8
// address: 0xffffff80083d83f8
// body: available
// range: 0xffffff80083d83f8-0xffffff80083d84d3 inclusive
// range: 0xffffff80083d84d8-0xffffff80083d859b inclusive
// range: 0xffffff80083d85a0-0xffffff80083d877b inclusive
// range: 0xffffff80083d8780-0xffffff80083d87c3 inclusive
// range: 0xffffff80083d87c8-0xffffff80083d89bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80083d83f8(long param_1,int *param_2)

{
  long lVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  uint local_b0;
  uint uStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  iVar14 = *param_2;
  if (*(int *)(param_1 + 0x123c) != 0) {
    return 0xffffffe2;
  }
  plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x418);
  if (plVar8 == (long *)0x0) {
    return 0xfffffff4;
  }
  lVar1 = param_1 + 0x738;
  FUN_ffffff8008683b40(lVar1);
  if (iVar14 == -1) {
    if (0 < *(int *)(param_1 + 0x75c)) {
      if (*(long *)(param_1 + 0x330) == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0;
        plVar11 = (long *)(param_1 + 0x338);
        do {
          iVar15 = iVar15 + 1;
          if (*(int *)(param_1 + 0x75c) == iVar15) goto LAB_ffffff80083d8584;
          lVar12 = *plVar11;
          plVar11 = plVar11 + 1;
        } while (lVar12 != 0);
        if (iVar15 == -1) goto LAB_ffffff80083d8584;
      }
      iVar14 = iVar15;
      *param_2 = iVar14;
      goto LAB_ffffff80083d8464;
    }
LAB_ffffff80083d8584:
    uVar13 = 0xffffffe9;
    FUN_ffffff80083e7c88(param_1,s_out_of_volume_IDs_ffffff80087c5aa0);
LAB_ffffff80083d8488:
    FUN_ffffff8008683fb8(lVar1);
  }
  else {
LAB_ffffff80083d8464:
    lVar12 = param_1 + (long)iVar14 * 8;
    if (*(long *)(lVar12 + 0x330) != 0) {
      uVar13 = 0xffffffef;
      FUN_ffffff80083e7c88(param_1,s_volume__d_already_exists_ffffff80087c5ab8,iVar14);
      goto LAB_ffffff80083d8488;
    }
    iVar7 = *(int *)(param_1 + 0x75c);
    plVar11 = (long *)(param_1 + 0x330);
    iVar15 = 0;
    if (0 < iVar7) {
      do {
        lVar9 = *plVar11;
        plVar11 = plVar11 + 1;
        if (((lVar9 != 0) && (*(int *)(lVar9 + 0x360) == (int)*(short *)((long)param_2 + 0x12))) &&
           (iVar6 = FUN_ffffff8008270830(lVar9 + 0x364,param_2 + 6), iVar6 == 0)) {
          uVar13 = 0xffffffef;
          FUN_ffffff80083e7c88
                    (param_1,s_volume___s__exists__ID__d__ffffff80087c5ad8,param_2 + 6,iVar15);
          goto LAB_ffffff80083d8488;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != iVar7);
    }
    iVar15 = param_2[1];
    iVar7 = 0;
    if (iVar15 != 0) {
      iVar7 = *(int *)(param_1 + 0x1240) / iVar15;
    }
    uVar3 = iVar7 * iVar15;
    lVar9 = *(long *)(param_2 + 2);
    iVar15 = *(int *)(param_1 + 0x748);
    *(uint *)(plVar8 + 0x68) = uVar3;
    iVar7 = 0;
    if ((ulong)uVar3 != 0) {
      iVar7 = (int)(((lVar9 + (int)uVar3) - 1U) / (ulong)uVar3);
    }
    *(int *)(plVar8 + 0x67) = iVar7;
    if (iVar15 < iVar7) {
      uVar13 = 0xffffffe4;
      FUN_ffffff80083e7c88(param_1,s_not_enough_PEBs__only__d_availab_ffffff80087c5af8);
      if (*(int *)(param_1 + 0x1228) != 0) {
        FUN_ffffff80083e7c88(param_1,s__d_PEBs_are_corrupted_and_not_us_ffffff80087c57e8);
      }
      goto LAB_ffffff80083d8488;
    }
    *(int *)(param_1 + 0x748) = iVar15 - iVar7;
    *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) + iVar7;
    FUN_ffffff8008683fb8(lVar1);
    *(int *)(plVar8 + 100) = iVar14;
    iVar15 = param_2[1];
    iVar7 = *(int *)(param_1 + 0x1240);
    *(int *)(plVar8 + 0x6b) = iVar15;
    iVar6 = 0;
    if (iVar15 != 0) {
      iVar6 = iVar7 / iVar15;
    }
    sVar2 = *(short *)((long)param_2 + 0x12);
    iVar5 = param_2[4];
    *(int *)((long)plVar8 + 0x35c) = iVar7 - iVar6 * iVar15;
    *(int *)(plVar8 + 0x6c) = (int)sVar2;
    *(int *)((long)plVar8 + 0x33c) = (int)(char)iVar5;
    FUN_ffffff8008270300((long)plVar8 + 0x364,param_2 + 6,(long)sVar2);
    plVar8[99] = param_1;
    uVar10 = FUN_ffffff80083e4978(param_1,iVar14,0xffffffff);
    uVar13 = uVar10 & 0xffffffff;
    if ((int)uVar10 == 0) {
      uVar10 = FUN_ffffff80083de658(plVar8,(int)plVar8[0x67]);
      uVar13 = uVar10 & 0xffffffff;
      if (uVar10 < 0xfffffffffffff001) {
        FUN_ffffff80083de818(plVar8,uVar10);
        if (*(int *)((long)plVar8 + 0x33c) == 3) {
          *(int *)((long)plVar8 + 0x344) = (int)plVar8[0x67];
          *(int *)(plVar8 + 0x69) = (int)plVar8[0x68];
          plVar8[0x6a] = (long)(int)plVar8[0x67] * (long)(int)plVar8[0x68];
        }
        else {
          uVar3 = *(uint *)(plVar8 + 0x68);
          iVar15 = 0;
          if ((ulong)uVar3 != 0) {
            iVar15 = (int)((ulong)plVar8[0x6a] / (ulong)uVar3);
          }
          iVar7 = (int)plVar8[0x6a] - iVar15 * uVar3;
          *(int *)((long)plVar8 + 0x344) = iVar15;
          *(int *)(plVar8 + 0x69) = iVar7;
          if (iVar7 == 0) {
            *(uint *)(plVar8 + 0x69) = uVar3;
          }
          else {
            *(int *)((long)plVar8 + 0x344) = iVar15 + 1;
          }
        }
        plVar11 = plVar8 + 0x56;
        FUN_ffffff8008683b40(lVar1);
        *(long **)(lVar12 + 0x330) = plVar8;
        *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + 1;
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80081609c0(plVar11,&DAT_ffffff80086f4308);
        plVar8[0x5e] = 0;
        uVar3 = *(uint *)(param_1 + 0x60) & 0xfff00000 | iVar14 + 1U;
        uVar13 = FUN_ffffff8008160748(plVar11,uVar3,1);
        if ((int)uVar13 == 0) {
          plVar8[0x50] = (long)&PTR_DAT_ffffff8008a598b8;
          *(uint *)(plVar8 + 0x48) = uVar3;
          plVar8[0x52] = (long)FUN_ffffff80083d7cf0;
          plVar8[0x51] = (long)&PTR_DAT_ffffff8008a596e0;
          *plVar8 = param_1 + 0x68;
          FUN_ffffff80083701e0(plVar8,s__s__d_ffffff80087c5b40,param_1 + 0x31c,(int)plVar8[100]);
          uVar13 = FUN_ffffff8008372390(plVar8);
          if ((int)uVar13 == 0) {
            uVar3 = (*(uint *)(plVar8 + 0x67) & 0xff00ff00) >> 8 |
                    (*(uint *)(plVar8 + 0x67) & 0xff00ff) << 8;
            uVar4 = (*(uint *)(plVar8 + 0x6b) & 0xff00ff00) >> 8 |
                    (*(uint *)(plVar8 + 0x6b) & 0xff00ff) << 8;
            local_a0 = 0;
            uStack_98 = 0;
            _local_b0 = CONCAT44(uVar4 >> 0x10 | uVar4 << 0x10,uVar3 >> 0x10 | uVar3 << 0x10);
            local_90 = 0;
            uStack_88 = 0;
            uVar3 = (*(uint *)((long)plVar8 + 0x35c) & 0xff00ff00) >> 8 |
                    (*(uint *)((long)plVar8 + 0x35c) & 0xff00ff) << 8;
            uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
            local_80 = 0;
            uStack_78 = 0;
            local_70 = 0;
            uStack_68 = 0;
            local_60 = 0;
            uStack_58 = 0;
            local_50 = 0;
            uStack_48 = 0;
            local_40 = 0;
            uStack_38 = 0;
            local_30 = 0;
            uStack_28 = 0;
            local_20 = 0;
            uStack_18 = 0;
            uVar3 = *(uint *)(plVar8 + 0x6c);
            local_10 = 0;
            local_8 = 0;
            local_a8 = (ulong)(ushort)((ushort)(uVar3 >> 8) & 0xff |
                                      (ushort)((uVar3 & 0xff00ff) << 8)) << 0x30;
            if (*(int *)((long)plVar8 + 0x33c) == 3) {
              local_a8._0_5_ = CONCAT14(1,uVar4);
            }
            else {
              local_a8._0_5_ = CONCAT14(2,uVar4);
            }
            FUN_ffffff8008270300(&local_a0,(long)plVar8 + 0x364,(long)(int)uVar3);
            uVar10 = FUN_ffffff80083d7108(param_1,iVar14,&local_b0);
            uVar13 = uVar10 & 0xffffffff;
            if ((int)uVar10 == 0) {
              FUN_ffffff80083d9ef0(param_1,plVar8,0);
              if ((*(byte *)(param_1 + 0x12c8) & 1) == 0) {
                return 0;
              }
              FUN_ffffff80083d7fa8(param_1);
              return 0;
            }
            FUN_ffffff8008370450(plVar8);
            FUN_ffffff8008370d60(plVar8);
            FUN_ffffff80081607c0(plVar11);
            FUN_ffffff8008683b40(lVar1);
            *(undefined8 *)(lVar12 + 0x330) = 0;
            *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + -1;
            FUN_ffffff8008683fb8(lVar1);
            FUN_ffffff8008683b40(lVar1);
            lVar12 = plVar8[0x67];
            *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) - (int)lVar12;
            *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x748) + (int)lVar12;
            FUN_ffffff8008683fb8(lVar1);
            FUN_ffffff80083704c8(plVar8);
            goto LAB_ffffff80083d8498;
          }
          FUN_ffffff80083e7c88(param_1,s_cannot_register_device_ffffff80087c5b48);
          FUN_ffffff80081607c0(plVar11);
        }
        else {
          FUN_ffffff80083e7c88(param_1,s_cannot_add_character_device_ffffff80087c5b20);
        }
        uVar13 = uVar13 & 0xffffffff;
        FUN_ffffff8008683b40(lVar1);
        *(undefined8 *)(lVar12 + 0x330) = 0;
        *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + -1;
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80083de730(uVar10);
      }
    }
    FUN_ffffff8008683b40(lVar1);
    lVar12 = plVar8[0x67];
    *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) - (int)lVar12;
    *(int *)(param_1 + 0x748) = *(int *)(param_1 + 0x748) + (int)lVar12;
    FUN_ffffff8008683fb8(lVar1);
  }
  FUN_ffffff8008151e68(plVar8);
LAB_ffffff80083d8498:
  FUN_ffffff80083e7c88(param_1,s_cannot_create_volume__d__error___ffffff80087c5b60,iVar14,uVar13);
  return (int)uVar13;
}

