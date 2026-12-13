// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_002c79e0
// address: 0x2c79e0
// body: available
// range: 0x2c79e0-0x2c801f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002c79e0(long param_1,uint param_2,long param_3,uint param_4,uint param_5,uint param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  char cVar14;
  undefined2 uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  undefined8 uVar25;
  long *plVar26;
  uint local_34;
  ulong local_8;
  
  lVar24 = (ulong)param_2 * 0x70;
  lVar1 = param_3 + lVar24;
  if (((*(int *)(lVar1 + 0xc) < 0) || (*(int *)(lVar1 + 0x10) < 0)) || (*(int *)(lVar1 + 0x14) < 0))
  {
LAB_002c7a98:
    FUN_002b8d80(param_1,2,0x50);
  }
  else {
    cVar13 = FUN_002cc2c0(param_1,0xbe,*(undefined4 *)(param_3 + lVar24),lVar1 + 0x60,0);
    if (cVar13 == '\0') {
      if (*(int *)(param_3 + lVar24) != 0x8d41) {
        FUN_002b8d80(param_1,1,0x35);
        return 0;
      }
      lVar19 = FUN_0029df40(param_1,*(undefined4 *)(lVar1 + 4));
      *(long *)(lVar1 + 0x60) = lVar19;
      if (lVar19 == 0) {
LAB_002c7e64:
        FUN_002b8d80(param_1,2,0x94);
        return 0;
      }
      if (*(int *)(lVar1 + 8) != 0) goto LAB_002c7d6c;
    }
    else {
      lVar19 = FUN_002cf920(param_1,*(undefined4 *)(lVar1 + 4));
      *(long *)(lVar1 + 0x68) = lVar19;
      if (lVar19 == 0) goto LAB_002c7e64;
      if (*(int *)(lVar1 + 0x60) != *(int *)(lVar19 + 0x38)) {
        FUN_002b8d80(param_1,1,0x43);
        return 0;
      }
      if ((*(int *)(lVar1 + 8) < 0) || ((int)(uint)*(byte *)(lVar19 + 0x5a0) <= *(int *)(lVar1 + 8))
         ) goto LAB_002c7d6c;
    }
    uVar25 = *(undefined8 *)(param_1 + 0xcc8);
    if (*(int *)(param_3 + lVar24) == 0x8d41) {
      cVar13 = FUN_00281980(uVar25,*(undefined8 *)(lVar1 + 0x60));
    }
    else {
      cVar13 = FUN_00281a60(uVar25,*(undefined8 *)(lVar1 + 0x68));
    }
    if ((cVar13 != '\0') && (iVar17 = FUN_002f12e0(uVar25,1,0), iVar17 != 0)) {
      FUN_002b8dc0(param_1,iVar17);
      return 0;
    }
    if (*(int *)(param_3 + lVar24) == 0x8d41) {
      plVar26 = (long *)FUN_0029e3c0(*(undefined8 *)(lVar1 + 0x60));
    }
    else {
      lVar19 = *(long *)(lVar1 + 0x68);
      if (((*(uint *)(lVar19 + 0x3c) >> 5 & 1) != 0) || (iVar17 = 0, *(int *)(lVar1 + 8) != 0)) {
        iVar17 = FUN_002d1fa0();
        if (iVar17 != 3) {
          FUN_002b8d80(param_1,3,0x86);
          return 0;
        }
        lVar19 = *(long *)(lVar1 + 0x68);
        iVar17 = *(int *)(lVar1 + 8);
      }
      uVar11 = iVar17 * (uint)*(byte *)(lVar19 + 0x5a1);
      if (((uint)*(ushort *)(lVar19 + 0x5a2) * (uint)*(byte *)(lVar19 + 0x5a0) *
           (uint)*(byte *)(lVar19 + 0x5a1) <= uVar11) ||
         (plVar26 = *(long **)(*(long *)(lVar19 + 0x5b0) + (ulong)uVar11 * 8),
         plVar26 == (long *)0x0)) {
LAB_002c7d6c:
        FUN_002b8d80(param_1,2,0x4d);
        return 0;
      }
    }
    uVar10 = *(uint *)(param_3 + lVar24);
    uVar20 = (uint)*(ushort *)((long)plVar26 + 0x24);
    uVar11 = *(uint *)(plVar26 + 4);
    if (uVar10 == 0x8c1a) {
LAB_002c7e20:
      local_34 = (uint)*(ushort *)(*(long *)(lVar1 + 0x68) + 0x5a2);
    }
    else if (uVar10 < 0x8c1b) {
      if (uVar10 == 0x806f) {
        local_34 = (uint)*(ushort *)((long)plVar26 + 0x26);
      }
      else {
        if (uVar10 == 0x8513) goto LAB_002c7bb8;
LAB_002c7e48:
        local_34 = 1;
      }
    }
    else {
      if (uVar10 != 0x9009) {
        if (uVar10 != 0x9102) goto LAB_002c7e48;
        goto LAB_002c7e20;
      }
LAB_002c7bb8:
      local_34 = (uint)*(ushort *)(*(long *)(lVar1 + 0x68) + 0x5a2) * 6;
    }
    if (*plVar26 == 0) {
      FUN_002b8d80(param_1,6,2);
      return 0;
    }
    local_8 = FUN_00393820();
    *(ulong *)(lVar1 + 0x58) = local_8;
    *(uint *)(lVar1 + 0x18) = (uint)*(ushort *)(plVar26 + 5);
    if (((uint)(local_8 >> 0x17) & 0xf) == 0xc) {
      local_8 = local_8 & 0xfffffffff87fffff | 0x800000;
    }
    uVar15 = FUN_00395d80(&local_8,0,lVar1 + 0x24);
    *(undefined2 *)(lVar1 + 0x3c) = uVar15;
    FUN_00395a20(&local_8,0,lVar1 + 0x24);
    uVar18 = FUN_00395c60(&local_8,0);
    uVar16 = (uint)(uVar18 >> 3) & 0x1fffffff;
    uVar10 = *(uint *)(lVar1 + 0x24);
    uVar2 = *(uint *)(lVar1 + 0xc);
    uVar3 = *(uint *)(lVar1 + 0x28);
    uVar4 = *(uint *)(lVar1 + 0x2c);
    uVar5 = *(uint *)(lVar1 + 0x10);
    uVar6 = *(uint *)(lVar1 + 0x14);
    uVar21 = 0;
    if (uVar10 != 0) {
      uVar21 = uVar2 / uVar10;
    }
    *(uint *)(lVar1 + 0x1c) = uVar16;
    *(uint *)(lVar1 + 0x40) = uVar21;
    uVar22 = 0;
    if (uVar3 != 0) {
      uVar22 = uVar5 / uVar3;
    }
    *(uint *)(lVar1 + 0x44) = uVar22;
    uVar23 = 0;
    if (uVar4 != 0) {
      uVar23 = uVar6 / uVar4;
    }
    *(uint *)(lVar1 + 0x48) = uVar23;
    uVar7 = *(uint *)(param_3 + 0x24);
    uVar12 = 0;
    if (uVar7 != 0) {
      uVar12 = ((uVar7 - 1) + param_4) / uVar7;
    }
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    *(uint *)(lVar1 + 0x30) = uVar12;
    uVar8 = *(uint *)(param_3 + 0x28);
    uVar7 = 0;
    if (uVar8 != 0) {
      uVar7 = ((uVar8 - 1) + param_5) / uVar8;
    }
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    *(uint *)(lVar1 + 0x34) = uVar7;
    uVar9 = *(uint *)(param_3 + 0x2c);
    uVar8 = 0;
    if (uVar9 != 0) {
      uVar8 = ((uVar9 - 1) + param_6) / uVar9;
    }
    if (uVar8 == 0) {
      uVar8 = 1;
    }
    *(uint *)(lVar1 + 0x38) = uVar8;
    if (((uVar2 == uVar21 * uVar10) && (uVar5 == uVar22 * uVar3)) && (uVar6 == uVar23 * uVar4)) {
      uVar23 = uVar4;
      uVar21 = uVar10;
      uVar22 = uVar3;
      if (param_2 == 1) {
        if (*(int *)(param_3 + 0x18) != *(int *)(lVar1 + 0x18)) {
          FUN_002b8d80(param_1,3,0x124);
          return 0;
        }
        if (uVar16 != *(uint *)(param_3 + 0x1c)) {
LAB_002c8008:
          FUN_002b8d80(param_1,3,0x125);
          return 0;
        }
        if ((uVar10 != *(uint *)(param_3 + 0x24)) ||
           (*(long *)(param_3 + 0x28) != *(long *)(lVar1 + 0x28))) {
          cVar13 = FUN_00394900(param_3 + 0x58);
          cVar14 = FUN_00394900(lVar1 + 0x58);
          if (cVar13 == cVar14) goto LAB_002c8008;
          uVar21 = *(uint *)(lVar1 + 0x24);
          uVar22 = *(uint *)(lVar1 + 0x28);
          uVar23 = *(uint *)(lVar1 + 0x2c);
        }
        if ((uVar20 <= uVar7 * uVar3 && uVar11 <= uVar12 * uVar10) && (local_34 <= uVar8 * uVar4)) {
          *(undefined1 *)(lVar1 + 0x20) = 1;
        }
        uVar10 = param_5 * uVar22;
        uVar3 = param_6 * uVar23;
        param_5 = 0;
        if (*(uint *)(param_3 + 0x28) != 0) {
          param_5 = uVar10 / *(uint *)(param_3 + 0x28);
        }
        uVar10 = param_4 * uVar21;
        param_6 = 0;
        if (*(uint *)(param_3 + 0x2c) != 0) {
          param_6 = uVar3 / *(uint *)(param_3 + 0x2c);
        }
        param_4 = 0;
        if (*(uint *)(param_3 + 0x24) != 0) {
          param_4 = uVar10 / *(uint *)(param_3 + 0x24);
        }
        if ((param_5 == 0 || param_6 == 0) || (param_4 == 0)) {
          return 0;
        }
      }
      if (((uVar11 < param_4 + uVar2) || (uVar20 < param_5 + uVar5)) || (local_34 < param_6 + uVar6)
         ) goto LAB_002c7a98;
      uVar10 = 0;
      if (uVar21 != 0) {
        uVar10 = param_4 / uVar21;
      }
      if ((param_4 == uVar10 * uVar21) || (uVar11 == param_4 + uVar2)) {
        uVar11 = 0;
        if (uVar22 != 0) {
          uVar11 = param_5 / uVar22;
        }
        if ((param_5 == uVar11 * uVar22) || (param_5 + uVar5 == uVar20)) {
          uVar11 = 0;
          if (uVar23 != 0) {
            uVar11 = param_6 / uVar23;
          }
          if ((param_6 == uVar11 * uVar23) || (local_34 == param_6 + uVar6)) {
            return 1;
          }
        }
      }
    }
    FUN_002b8d80(param_1,2,0x126);
  }
  return 0;
}

