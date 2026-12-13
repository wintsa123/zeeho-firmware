// 功能：功能未能确认；根据 *(undefined1 *)(param_3 + (int)uVar17) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082b9eac
// address: 0xffffff80082b9eac
// body: available
// range: 0xffffff80082b9eac-0xffffff80082ba043 inclusive
// range: 0xffffff80082ba048-0xffffff80082ba0d3 inclusive
// range: 0xffffff80082ba0d8-0xffffff80082ba1bb inclusive
// range: 0xffffff80082ba1c0-0xffffff80082ba20b inclusive
// range: 0xffffff80082ba210-0xffffff80082ba23b inclusive
// range: 0xffffff80082ba240-0xffffff80082ba363 inclusive
// range: 0xffffff80082ba368-0xffffff80082ba4c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80082b9eac
          (undefined8 param_1,long param_2,long param_3,undefined *param_4,uint param_5,
          undefined *param_6,int param_7)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  undefined4 uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  uint local_7c;
  uint local_70;
  uint local_64;
  int local_60;
  uint local_58;
  int local_54;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_4 == (undefined *)0x0) {
    param_5 = 0x3c;
    param_4 = &DAT_ffffff80086c9ba8;
  }
  if (param_6 == (undefined *)0x0) {
    param_6 = param_4;
  }
  if (param_7 == 0) {
    param_7 = 8;
  }
  if ((param_3 != 0) || (param_3 = _DAT_ffffff8008abdea8, _DAT_ffffff8008abdea8 != 0)) {
    local_70 = FUN_ffffff8008270990(param_3);
    uVar17 = local_70 - 1;
    local_54 = param_7;
    if ((int)uVar17 < 0) {
      uVar11 = 0;
      bVar4 = false;
      bVar7 = false;
      local_64 = 0;
      bVar8 = false;
      local_58 = 0;
LAB_ffffff80082ba310:
      if (param_4 == &DAT_ffffff80086c9ba8) {
        local_60 = 0x3c;
      }
      else {
        local_60 = 0x3c;
        if ((((*(short *)(param_2 + 0x1d2) != 0) && (*(short *)(param_2 + 0x1d4) != 0)) &&
            (*(int *)(param_2 + 0x1bc) != 0)) &&
           ((*(int *)(param_2 + 0x1c0) != 0 && (local_60 = 0x3c, *(int *)(param_2 + 0x1c8) != 0))))
        {
          local_60 = 1000;
        }
      }
    }
    else {
      uVar15 = 0;
      iVar9 = 0;
      bVar5 = false;
      bVar4 = false;
      bVar6 = false;
      bVar7 = false;
      local_64 = 0;
      local_60 = 0;
      bVar8 = false;
      local_58 = 0;
LAB_ffffff80082b9f60:
      do {
        lVar14 = (long)(int)uVar17;
        switch(*(undefined1 *)(param_3 + (int)uVar17)) {
        case 0x2d:
          local_70 = uVar17;
          if (!bVar4 && !bVar6) {
            bVar6 = true;
            local_54 = FUN_ffffff800827be08(param_3 + lVar14 + 1,0,10);
            if (iVar9 == 0 && !bVar5) {
              iVar9 = 0;
            }
            goto joined_r0xffffff80082ba2f8;
          }
        default:
          goto switchD_ffffff80082ba0e4_caseD_2e;
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          goto switchD_ffffff80082ba0e4_caseD_30;
        case 0x40:
          local_70 = uVar17;
          if ((!bVar4 && !bVar7) && !bVar6) {
            bVar6 = false;
            local_60 = FUN_ffffff800827be08(param_3 + lVar14 + 1,0,10);
            bVar7 = true;
            if (iVar9 == 0 && !bVar5) {
              iVar9 = 0;
            }
joined_r0xffffff80082ba2f8:
            bVar4 = false;
            bVar5 = false;
            local_70 = uVar17;
            goto joined_r0xffffff80082ba288;
          }
          goto switchD_ffffff80082ba0e4_caseD_2e;
        case 0x4d:
          if (!bVar4) {
            bVar5 = true;
          }
          goto joined_r0xffffff80082ba288;
        case 0x52:
          if (!bVar5) {
            iVar9 = 1;
          }
joined_r0xffffff80082ba288:
          uVar17 = uVar17 - 1;
          if (uVar17 == 0xffffffff) goto LAB_ffffff80082ba114;
          goto LAB_ffffff80082b9f60;
        case 0x69:
          if (bVar5) goto switchD_ffffff80082ba0e4_caseD_30;
          local_64 = 1;
          bVar8 = true;
          break;
        case 0x6d:
          if (!bVar5) {
            uVar15 = 1;
          }
          break;
        case 0x70:
          if (!bVar5) {
            local_64 = 0;
            bVar8 = true;
          }
          break;
        case 0x78:
          if (bVar4) goto switchD_ffffff80082ba0e4_caseD_2e;
          local_58 = FUN_ffffff800827be08(param_3 + lVar14 + 1,0,10);
          bVar4 = true;
switchD_ffffff80082ba0e4_caseD_30:
        }
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0xffffffff);
LAB_ffffff80082ba114:
      if (bVar4) {
        bVar4 = true;
        uVar11 = FUN_ffffff800827be08(param_3,0,10);
        uVar17 = uVar11;
        if (bVar5) goto LAB_ffffff80082ba134;
      }
      else {
switchD_ffffff80082ba0e4_caseD_2e:
        uVar11 = 0;
        bVar4 = false;
        uVar17 = 0;
        if (bVar5) {
LAB_ffffff80082ba134:
          uVar11 = uVar17;
          local_40 = 0;
          uStack_28 = 0;
          local_30 = (ulong)local_58;
          iVar12 = local_60;
          if (local_60 == 0) {
            iVar12 = 0x3c;
          }
          local_20 = 0;
          uStack_18 = 0;
          local_38 = CONCAT44(uVar11,iVar12);
          local_10 = 0;
          uStack_8 = 0;
          if (local_64 != 0) {
            local_10 = 0x100000000;
          }
          iVar9 = FUN_ffffff80082ba7c8(&local_40,uVar15,iVar9);
          if ((iVar9 == 0) &&
             (iVar9 = FUN_ffffff80082b9808(param_1,param_2,&local_40,local_54), iVar9 == 0)) {
            return 1;
          }
        }
      }
      if (!bVar7) goto LAB_ffffff80082ba310;
    }
    if (param_5 != 0) {
      uVar16 = (ulong)local_70;
      uVar17 = 0;
      uVar18 = 0;
      local_7c = 0xffffffff;
      local_70 = 0xffffffff;
      do {
        uVar13 = -(uVar18 >> 0x1f) & 0xffffffc000000000 | uVar18 << 6;
        puVar1 = param_4 + uVar13;
        lVar14 = *(long *)(param_4 + uVar13);
        if (((lVar14 == 0) || (iVar9 = FUN_ffffff8008270a20(param_3,lVar14,uVar16), iVar9 != 0)) ||
           (uVar13 = FUN_ffffff8008270990(lVar14), uVar16 != uVar13)) {
          if (bVar4) {
            if (*(uint *)(puVar1 + 0xc) == uVar11) {
              if (*(uint *)(puVar1 + 0x10) == local_58) goto LAB_ffffff80082ba058;
            }
          }
        }
        else {
LAB_ffffff80082ba058:
          iVar9 = FUN_ffffff80082b9808(param_1,param_2,puVar1,local_54);
          if (iVar9 == 0) {
            uVar2 = *(int *)(puVar1 + 8) - local_60;
            uVar10 = -uVar2;
            if (-1 < (int)uVar2) {
              uVar10 = uVar2;
            }
            if (bVar8) {
              iVar12 = (*(uint *)(puVar1 + 0x34) & 1) - local_64;
              iVar9 = -iVar12;
              if (-1 < iVar12) {
                iVar9 = iVar12;
              }
              uVar10 = uVar10 + iVar9;
            }
            if (((!bVar8 || (*(uint *)(puVar1 + 0x34) & 1) == local_64) && bVar7) &&
                local_60 == *(int *)(puVar1 + 8)) {
              return 1;
            }
            if (uVar10 < local_7c) {
              local_7c = uVar10;
              local_70 = uVar17;
            }
          }
        }
        uVar17 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar17;
      } while (uVar17 != param_5);
      if (local_70 != 0xffffffff) {
        FUN_ffffff80082b9808(param_1,param_2,param_4 + (ulong)local_70 * 0x40,local_54);
        if (!bVar7) {
          return 1;
        }
        return 2;
      }
      uVar17 = 0;
      uVar16 = 0;
      uVar10 = (local_58 + uVar11) * 2;
      do {
        puVar1 = param_4 + (-(uVar16 >> 0x1f) & 0xffffffc000000000 | uVar16 << 6);
        iVar9 = FUN_ffffff80082b9808(param_1,param_2,puVar1,local_54);
        if (iVar9 == 0) {
          iVar12 = *(uint *)(puVar1 + 0xc) - uVar11;
          iVar9 = -iVar12;
          if (-1 < iVar12) {
            iVar9 = iVar12;
          }
          iVar3 = *(uint *)(puVar1 + 0x10) - local_58;
          iVar12 = -iVar3;
          if (-1 < iVar3) {
            iVar12 = iVar3;
          }
          uVar2 = iVar9 + iVar12 +
                  (uint)(*(uint *)(puVar1 + 0x10) < local_58 || *(uint *)(puVar1 + 0xc) < uVar11) *
                  (local_58 + uVar11);
          if (uVar2 < uVar10) {
            uVar10 = uVar2;
            local_70 = uVar17;
          }
        }
        uVar17 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar17;
      } while (uVar17 != param_5);
      if (local_70 != 0xffffffff) {
        FUN_ffffff80082b9808(param_1,param_2,param_4 + (ulong)local_70 * 0x40,local_54);
        return 5;
      }
      iVar9 = FUN_ffffff80082b9808(param_1,param_2,param_6,param_7);
      if (iVar9 == 0) {
        return 3;
      }
      goto LAB_ffffff80082ba450;
    }
  }
  iVar9 = FUN_ffffff80082b9808(param_1,param_2,param_6,param_7);
  if (iVar9 == 0) {
    return 3;
  }
  if (param_5 == 0) {
    return 0;
  }
LAB_ffffff80082ba450:
  uVar16 = 0;
  do {
    iVar9 = FUN_ffffff80082b9808
                      (param_1,param_2,
                       param_4 + (-(uVar16 >> 0x1f) & 0xffffffc000000000 | uVar16 << 6),param_7);
    if (iVar9 == 0) {
      return 4;
    }
    uVar17 = (int)uVar16 + 1;
    uVar16 = (ulong)uVar17;
  } while (param_5 != uVar17);
  return 0;
}

