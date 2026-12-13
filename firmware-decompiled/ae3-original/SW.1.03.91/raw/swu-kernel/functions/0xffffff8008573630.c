// 功能：功能未能确认；可见检测 64 位加法进位、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008573630
// address: 0xffffff8008573630
// body: available
// range: 0xffffff8008573630-0xffffff800857377b inclusive
// range: 0xffffff8008573780-0xffffff800857382b inclusive
// range: 0xffffff8008573830-0xffffff800857388b inclusive
// range: 0xffffff8008573890-0xffffff80085739bb inclusive
// range: 0xffffff80085739c0-0xffffff80085739d3 inclusive
// range: 0xffffff80085739d8-0xffffff8008573a9b inclusive
// range: 0xffffff8008573aa0-0xffffff8008573b03 inclusive
// range: 0xffffff8008573b08-0xffffff8008573b2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008573630(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  undefined1 auStack_f8 [15];
  undefined1 local_e9;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 local_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined2 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [8];
  short local_70;
  uint local_6c;
  short local_60;
  int local_5c;
  short local_50;
  uint local_4c;
  ushort local_40;
  short local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  ushort local_8;
  
  FUN_ffffff8008014090();
  if (1 < param_2 - 0x890bU) {
    return 0xffffffea;
  }
  cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
  if (cVar5 == '\0') {
    return 0xffffffff;
  }
  lVar9 = sp_el0;
  bVar4 = 0xffffffffffffff87 < param_3;
  uVar15 = param_3 + 0x78;
  uVar1 = 0;
  if (!bVar4 || uVar15 == 0) {
    uVar1 = *(ulong *)(lVar9 + 8);
  }
  if (bVar4) {
    uVar15 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar15,~uVar1) || CARRY8(uVar15 + ~uVar1,(ulong)bVar4)) && uVar15 != uVar1 + !bVar4)
     || (lVar9 = FUN_ffffff800826f680(auStack_78,param_3,0x78), lVar9 != 0)) {
    return 0xfffffff2;
  }
  FUN_ffffff80084f33e8();
  uStack_90 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lStack_d0 = 0;
  local_c8 = 0;
  local_c0 = (undefined2 *)0x0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = param_1;
  if (local_70 != 2) {
LAB_ffffff8008573aa8:
    uVar7 = 0xffffff9f;
    goto LAB_ffffff8008573814;
  }
  if ((local_40 >> 2 & 1) == 0) {
    uVar2 = (local_4c & 0xff00ff00) >> 8 | (local_4c & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    if (local_50 == 2) {
      local_4c = ~local_4c;
      uVar7 = 0xffffffea;
      if ((local_4c & local_6c) != 0) goto LAB_ffffff8008573814;
    }
    else {
      if (local_4c != 0 || local_50 != 0) goto LAB_ffffff8008573aa8;
      uVar7 = 0xffffffea;
      if (local_6c != 0) goto LAB_ffffff8008573814;
      local_4c = 0xffffffff;
    }
    uVar3 = (local_4c & 0xff00ff00) >> 8 | (local_4c & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar7 = 0xffffffea;
    if ((uVar3 + 1 & uVar3) != 0) goto LAB_ffffff8008573814;
    bVar6 = 0;
    if (uVar2 != 0) {
      uVar15 = ((ulong)uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar2 & 0x5555555555555555) << 1;
      uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
      uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
      bVar6 = 0x20 - (char)LZCOUNT((uVar15 >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10) << 0x20);
    }
  }
  else {
    bVar6 = 0x20;
  }
  local_e8._0_3_ = (uint3)bVar6;
  local_e0 = (ulong)local_6c << 0x20;
  if (param_2 != 0x890c) {
    local_a8 = 0x40000000000;
    local_e8._0_3_ = CONCAT12(3,(ushort)bVar6);
  }
  if (local_28 != 0) {
    lStack_d0 = (ulong)((int)local_28 - 1) << 0x20;
  }
  if ((local_40 >> 9 & 1) == 0) {
    local_e8._0_4_ = CONCAT13(0xff,(uint3)local_e8);
    local_e8._0_5_ = CONCAT14(1,(uint)local_e8);
    local_e8 = (ulong)(uint5)local_e8;
    if (local_20 != 0) {
      lVar9 = sp_el0;
      bVar4 = 0xfffffffffffffff0 < local_20;
      uVar15 = local_20 + 0xf;
      uVar1 = 0;
      if (!bVar4 || uVar15 == 0) {
        uVar1 = *(ulong *)(lVar9 + 8);
      }
      if (bVar4) {
        uVar15 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar15,~uVar1) || CARRY8(uVar15 + ~uVar1,(ulong)bVar4)) &&
          uVar15 != uVar1 + !bVar4) {
        puVar11 = auStack_f8;
        lVar9 = 0xf;
      }
      else {
        lVar9 = FUN_ffffff800826f680(auStack_f8,local_20,0xf);
        if (lVar9 == 0) {
          local_e9 = 0;
          puVar11 = (undefined1 *)FUN_ffffff8008270800(auStack_f8,0x3a);
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0;
            lVar9 = FUN_ffffff80084d9cc8(param_1,auStack_f8);
            if (lVar9 != 0) {
              lVar12 = *(long *)(lVar9 + 0x2e0);
              local_e0 = local_e0 & 0xffffffff00000000;
              local_d8 = CONCAT44(*(undefined4 *)(lVar9 + 0x128),(int)local_d8);
              if (lVar12 != 0) {
                *puVar11 = 0x3a;
                for (lVar9 = *(long *)(lVar12 + 0x10); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x10))
                {
                  iVar8 = FUN_ffffff8008270830(lVar9 + 0x48,auStack_f8);
                  if (iVar8 == 0) {
                    local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)(lVar9 + 0x30));
                    if (local_60 == 2 && local_5c != 0) goto LAB_ffffff8008573ab8;
                    goto LAB_ffffff80085738c0;
                  }
                }
              }
            }
LAB_ffffff8008573a78:
            FUN_ffffff80084f3410();
            return 0xffffffed;
          }
          lVar9 = FUN_ffffff80084d9cc8(param_1,auStack_f8);
          if (lVar9 == 0) goto LAB_ffffff8008573a78;
          local_e0 = local_e0 & 0xffffffff00000000;
          local_d8 = CONCAT44(*(undefined4 *)(lVar9 + 0x128),(int)local_d8);
          goto LAB_ffffff80085738ac;
        }
        puVar11 = auStack_f8 + (0xf - lVar9);
      }
      uVar7 = 0xfffffff2;
      FUN_ffffff8008270600(puVar11,0,lVar9);
LAB_ffffff8008573814:
      FUN_ffffff80084f3410();
      return uVar7;
    }
LAB_ffffff80085738ac:
    if (local_60 == 2 && local_5c != 0) {
LAB_ffffff8008573ab8:
      local_d8 = CONCAT44(local_d8._4_4_,local_5c);
      iVar8 = FUN_ffffff8008572be8(param_1,local_5c,local_e0 & 0xffffffff);
      if ((local_40 & 2) != 0 && iVar8 == 1) {
        local_e8._0_4_ = (uint)(uint3)local_e8;
      }
    }
LAB_ffffff80085738c0:
    if (param_2 == 0x890c) {
      lVar9 = (local_e0 & 0xff) << 3;
      iVar8 = (int)local_e0;
      if ((int)local_e0 == 0) goto LAB_ffffff800857384c;
      goto LAB_ffffff8008573854;
    }
    if (((local_40 >> 1 & 1) != 0) && ((int)local_d8 == 0)) {
      uVar7 = 0xffffffea;
      goto LAB_ffffff8008573814;
    }
    if (local_e8._3_1_ == -1) {
      local_e8._0_4_ = CONCAT13(0xfd,(uint3)local_e8);
    }
    if ((local_40 & 0x1c0) != 0) {
      puVar10 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
      if (puVar10 == (undefined2 *)0x0) {
        uVar7 = 0xfffffff4;
        goto LAB_ffffff8008573814;
      }
      iVar8 = 0;
      if ((local_40 >> 6 & 1) != 0) {
        iVar8 = 8;
        puVar10[1] = 8;
        *puVar10 = 8;
        *(int *)(puVar10 + 2) = (int)local_18 + -0x28;
      }
      iVar13 = iVar8;
      if ((local_40 >> 7 & 1) != 0) {
        *(undefined2 *)((long)puVar10 + (long)iVar8 + 2) = 3;
        *(undefined2 *)((long)puVar10 + (long)iVar8) = 8;
        iVar13 = iVar8 + 8;
        *(undefined4 *)((long)puVar10 + (long)iVar8 + 4) = (undefined4)local_10;
      }
      iVar8 = iVar13;
      if ((local_40 >> 8 & 1) != 0) {
        *(undefined2 *)((long)puVar10 + (long)iVar13 + 2) = 4;
        *(undefined2 *)((long)puVar10 + (long)iVar13) = 8;
        iVar8 = iVar13 + 8;
        *(uint *)((long)puVar10 + (long)iVar13 + 4) = (uint)local_8 << 3;
      }
      local_b0 = CONCAT44(local_b0._4_4_,iVar8);
      local_c0 = puVar10;
    }
    uVar15 = local_e0 & 0xffffffff;
  }
  else {
    local_e8._0_4_ = CONCAT13(0xfe,(uint3)local_e8);
    local_e8._0_5_ = CONCAT14(7,(uint)local_e8);
    local_e8 = (ulong)(uint5)local_e8;
    if (param_2 == 0x890c) {
LAB_ffffff800857384c:
      lVar9 = 0x7f0;
      iVar8 = 0xfe;
LAB_ffffff8008573854:
      for (plVar14 = *(long **)(*(long *)(param_1 + 0x2d8) + lVar9); plVar14 != (long *)0x0;
          plVar14 = (long *)*plVar14) {
        if (iVar8 == *(int *)(plVar14 + 2)) {
          uVar7 = FUN_ffffff8008578db0(param_1,plVar14,&local_e8);
          goto LAB_ffffff8008573878;
        }
      }
      uVar7 = 0xfffffffd;
      goto LAB_ffffff8008573878;
    }
    uVar15 = 0;
  }
  lVar9 = FUN_ffffff8008572008(param_1,uVar15);
  if (lVar9 == 0) {
    uVar7 = 0xffffff97;
  }
  else {
    uVar7 = FUN_ffffff8008578910(param_1,lVar9,&local_e8);
  }
LAB_ffffff8008573878:
  FUN_ffffff8008151e68(local_c0);
  FUN_ffffff80084f3410();
  return uVar7;
}

