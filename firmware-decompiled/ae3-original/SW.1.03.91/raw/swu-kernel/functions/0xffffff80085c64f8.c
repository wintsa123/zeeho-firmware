// 功能：功能未能确认；可见对 SUB83、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_ffffff80085c64f8
// address: 0xffffff80085c64f8
// body: available
// range: 0xffffff80085c64f8-0xffffff80085c6823 inclusive
// range: 0xffffff80085c6828-0xffffff80085c6843 inclusive
// range: 0xffffff80085c6848-0xffffff80085c6b67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c64f8(long param_1,char param_2,char param_3,uint param_4,undefined8 *param_5)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  uint uVar18;
  long lVar19;
  char local_88;
  char local_87;
  undefined2 local_86;
  uint local_84;
  undefined8 local_80;
  long local_78;
  int local_70;
  char local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined2 local_58;
  ulong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar16 = 0;
  uVar8 = *(ulong *)(param_1 + 0xc0);
  local_80 = 0;
  uVar11 = uVar8 + *(ushort *)(param_1 + 0xb4);
  lVar15 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  if (*(int *)(lVar15 + 0x6e0) != 0) {
    uVar16 = *(undefined4 *)(param_1 + 0xa4);
  }
  if (uVar11 < uVar8) {
    return;
  }
  if (uVar8 + *(uint *)(param_1 + 0xb8) < uVar11 + 0x28) {
    return;
  }
  puVar17 = (undefined8 *)(uVar11 + 0x18);
  uVar6 = FUN_ffffff80085ddc70(puVar17);
  iVar7 = FUN_ffffff80085a7ee0(lVar15,puVar17,*(undefined8 *)(param_1 + 0x20),0);
  if ((iVar7 == 0) &&
     (cVar5 = FUN_ffffff80085a1e90(lVar15,*(undefined8 *)(param_1 + 0x20),puVar17), cVar5 == '\0'))
  {
    puVar17 = (undefined8 *)0x0;
  }
  if ((((uVar6 & 0xffff) >> 1 & 1) != 0) || ((*(byte *)(param_1 + 0x88) & 7) != 0)) {
    if (param_2 != '\x02') {
      if (param_2 != '\x04' || param_3 != '\x02') {
        return;
      }
      iVar7 = param_4 + (((int)*(undefined8 *)(param_1 + 0xc0) + (uint)*(ushort *)(param_1 + 0xb4))
                        - (int)*(long *)(param_1 + 200));
      if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < 1) {
        if ((param_1 != 0) && (iVar7 = FUN_ffffff80084ca788(param_1,iVar7,&local_50,1), -1 < iVar7))
        {
          puVar12 = &local_50;
          goto LAB_ffffff80085c6618;
        }
      }
      else {
        puVar12 = (ulong *)(*(long *)(param_1 + 200) + (long)iVar7);
        if (puVar12 != (ulong *)0x0) {
LAB_ffffff80085c6618:
          if ((*puVar12 & 0xc0) != 0x80) {
            return;
          }
        }
      }
    }
    puVar17 = (undefined8 *)0x0;
  }
  uVar6 = FUN_ffffff80085ddc70((ulong *)(uVar11 + 8));
  if ((uVar6 >> 5 & 1) == 0) {
    if ((uVar6 >> 1 & 1) != 0) {
      return;
    }
    uVar18 = 0;
    if ((uVar6 & 0xffff) == 0) {
      return;
    }
  }
  else {
    uVar18 = *(uint *)(*(long *)(param_1 + 0x20) + 0x128);
    if ((uVar6 >> 1 & 1) != 0) {
      return;
    }
  }
  lVar14 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  lVar13 = (lVar14 + 0x28) - *(long *)(param_1 + 200);
  local_78 = CONCAT71(local_78._1_7_,*(undefined1 *)(lVar14 + 6));
  if (*(int *)(param_1 + 0x78) - (int)lVar13 < 0) {
    return;
  }
  iVar7 = FUN_ffffff80085dded8(param_1,lVar13,&local_78,&local_50);
  if ((-1 < iVar7) && ((char)local_78 == ':')) {
    if ((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar7 < 1) {
      if (param_1 == 0) {
        return;
      }
      iVar7 = FUN_ffffff80084ca788(param_1,iVar7,&local_68,1);
      if (iVar7 < 0) {
        return;
      }
      pcVar10 = (char *)&local_68;
    }
    else {
      pcVar10 = (char *)(*(long *)(param_1 + 200) + (long)iVar7);
      if (pcVar10 == (char *)0x0) {
        return;
      }
    }
    if (-1 < *pcVar10) {
      return;
    }
  }
  local_30 = 0;
  local_18 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_10 = 0;
  local_28 = *(ulong *)(uVar11 + 8);
  local_20 = *(undefined8 *)(uVar11 + 0x10);
  if (param_5 == (undefined8 *)0x0) {
    if (puVar17 != (undefined8 *)0x0) {
      param_5 = puVar17;
      goto LAB_ffffff80085c66c0;
    }
  }
  else {
LAB_ffffff80085c66c0:
    local_18 = *param_5;
    local_10 = param_5[1];
  }
  local_8 = (ulong)CONCAT11(param_3,param_2) << 0x20;
  local_50 = (ulong)uVar18;
  _local_48 = CONCAT44(0x3a0000,uVar16);
  lVar14 = sp_el0;
  *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 0x200;
  lVar14 = tpidr_el1;
  lVar14 = *(long *)(*(long *)(lVar15 + 0xb18) + (long)*(int *)(&DAT_ffffff8008978018 + lVar14) * 8)
  ;
  iVar7 = FUN_ffffff8008684498(lVar14 + 0x88);
  if (iVar7 == 0) {
    FUN_ffffff8008026538(0xffffff80085c6b24,0x200);
    return;
  }
  if (lVar14 == 0) {
    return;
  }
  *(undefined4 *)(lVar14 + 0x1c0) = uVar16;
  lVar13 = 0;
  if ((1 << (ulong)(*(byte *)(lVar14 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar13 = *(long *)(lVar14 + 0x2a8);
  }
  if (-1 < param_2 && param_2 != '\x02') {
    lVar19 = *(long *)(lVar14 + 0x30);
    lVar9 = FUN_ffffff80085b2a80(lVar19,lVar14,&local_50,0);
    if (*(short *)(lVar9 + 100) != 0) {
      lVar15 = *(long *)(lVar9 + 0x158);
      if (lVar15 != 0) {
        puVar17 = (undefined8 *)sp_el0;
        *(int *)(puVar17 + 2) = *(int *)(puVar17 + 2) + 1;
        lVar13 = tpidr_el1;
        plVar1 = (long *)(*(long *)(lVar15 + 0x1f0) + 0x78 + lVar13);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = *plVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar7 = *(int *)(puVar17 + 2);
        *(int *)(puVar17 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar17 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      puVar17 = (undefined8 *)sp_el0;
      *(int *)(puVar17 + 2) = *(int *)(puVar17 + 2) + 1;
      lVar15 = tpidr_el1;
      plVar1 = (long *)(*(long *)(lVar19 + 0x1d0) + 0x78 + lVar15);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar7 = *(int *)(puVar17 + 2);
      *(int *)(puVar17 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar17 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
LAB_ffffff80085c6810:
      FUN_ffffff80084ec600(lVar9);
      goto LAB_ffffff80085c6818;
    }
    if ((*(long *)(lVar9 + 0x18) == 0) ||
       ((*(uint *)(*(long *)(lVar9 + 0x18) + 0x230) >> 3 & 1) == 0)) {
      iVar7 = *(int *)(lVar19 + 0x6d4);
      if (*(int *)(lVar9 + 0x110) < 0x80) {
        iVar7 = iVar7 >> (0x80 - *(int *)(lVar9 + 0x110) >> 5 & 0x1fU);
      }
      cVar5 = FUN_ffffff8008564e48();
      if (cVar5 == '\0') goto LAB_ffffff80085c6810;
      local_58 = 10;
      local_68 = local_28;
      local_60 = local_20;
      lVar19 = FUN_ffffff800852c5c8(*(undefined8 *)(lVar19 + 0x700),&local_68,1);
      cVar5 = FUN_ffffff800852bcc8(lVar19,iVar7);
      if (lVar19 != 0) {
        FUN_ffffff800852bc78(lVar19);
      }
      FUN_ffffff80084ec600(lVar9);
      if (cVar5 == '\0') goto LAB_ffffff80085c6818;
    }
    else {
      FUN_ffffff80084ec600();
    }
  }
  uVar6 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
  local_84 = uVar6 >> 0x10 | uVar6 << 0x10;
  local_86 = 0;
  if ((int)local_50 == 0) {
    if ((char)local_28 == -1) {
      local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar13 + 0x40));
    }
    else {
      local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar13 + 0x3c));
    }
  }
  bVar2 = *(byte *)(lVar13 + 0x49);
  local_68._0_4_ = (uint)CONCAT12(bVar2,(undefined2)local_68);
  local_8 = CONCAT44(local_8._4_4_,(uint)local_8 | bVar2 >> 4 | (bVar2 & 0xf) << 0xc);
  local_88 = param_2;
  local_87 = param_3;
  uVar11 = FUN_ffffff80085c5ed8(lVar15,param_1,lVar14,&local_50);
  if (uVar11 < 0xfffffffffffff001) {
    if ((char)local_28 == -1) {
      iVar7 = (int)(((ulong)*(ushort *)(lVar13 + 0x3a) << 0x30) >> 0x20);
    }
    else {
      iVar7 = (int)(((ulong)*(ushort *)(lVar13 + 0x38) << 0x30) >> 0x20);
    }
    iVar7 = iVar7 >> 0x17;
    if (iVar7 < 0) {
      iVar7 = FUN_ffffff80085def88(uVar11);
    }
    uVar8 = local_68;
    local_68 = CONCAT62(local_68._2_6_,(short)iVar7);
    uVar4 = local_68;
    local_68._5_3_ = SUB83(uVar8,5);
    local_68._0_4_ = (uint)uVar4;
    local_68 = CONCAT35(local_68._5_3_,CONCAT14(*(byte *)(lVar13 + 0x47) >> 2,(uint)local_68)) &
               0xffffff01ffffffff;
    local_60 = 0;
    local_70 = ((int)*(undefined8 *)(param_1 + 0xc0) + (uint)*(ushort *)(param_1 + 0xb4)) -
               (int)*(undefined8 *)(param_1 + 200);
    uVar6 = *(int *)(param_1 + 0x78) - local_70;
    if (0x4d0 < uVar6) {
      uVar6 = 0x4d0;
    }
    local_78 = param_1;
    local_6c = param_2;
    FUN_ffffff8008086b80();
    lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x2f0);
    iVar7 = FUN_ffffff80085a3c78
                      (lVar14,FUN_ffffff80085c5e30,&local_78,uVar6 + 8,8,&local_68,&local_50,uVar11,
                       0x40,&local_80);
    if (iVar7 == 0) {
      FUN_ffffff80085c63e8(lVar14,&local_50,&local_88,uVar6 + 8);
    }
    else {
      if (lVar13 != 0) {
        plVar1 = (long *)(*(long *)(lVar13 + 0x1f8) + 0x20);
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = *plVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      puVar17 = (undefined8 *)sp_el0;
      *(int *)(puVar17 + 2) = *(int *)(puVar17 + 2) + 1;
      lVar13 = tpidr_el1;
      plVar1 = (long *)(*(long *)(lVar15 + 0x1d8) + 0x20 + lVar13);
      do {
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar7 = *(int *)(puVar17 + 2);
      *(int *)(puVar17 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar17 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff80085a3fb8(lVar14);
    }
    FUN_ffffff8008086d88();
    FUN_ffffff80084ec600(uVar11);
  }
LAB_ffffff80085c6818:
  FUN_ffffff80086842b0(lVar14 + 0x88);
  return;
}

