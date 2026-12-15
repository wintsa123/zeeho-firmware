// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd67dc
// address: 0xfd67dc
// body: available
// range: 0xfd67dc-0xfd7403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd67dc(long *param_1,undefined8 param_2,uint param_3,uint param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  size_t __n;
  ulong uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *__dest;
  undefined1 *__src;
  long *plVar8;
  size_t sVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 *__n_00;
  uint uVar12;
  uint uVar13;
  char local_159;
  long *local_158;
  uint local_150;
  void *local_148;
  uint local_140;
  undefined8 *local_138;
  uint local_130;
  undefined1 *local_128;
  uint local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [8];
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  bVar1 = *(byte *)((long)param_1 + 0x12);
  if ((bVar1 & 7) == 1) {
    FUN_0095307c(param_2,&DAT_0130b710,&DAT_0130b713);
    return;
  }
  if ((bVar1 & 7) == 3) {
    if ((bVar1 >> 3 & 1) != 0) {
      local_110 = (undefined1 *)CONCAT71(local_110._1_7_,0x2d);
      FUN_00fd6718(param_2,&local_110);
    }
    if (param_4 != 0) {
      local_110._1_7_ = (undefined7)((ulong)local_110 >> 8);
      local_110 = (undefined1 *)CONCAT71(local_110._1_7_,0x30);
      FUN_00fd6718(param_2,&local_110);
      return;
    }
    if (param_5 != '\0') {
      FUN_0095307c(param_2,&DAT_0130b728,&DAT_0130b72e);
      return;
    }
    FUN_0095307c(param_2,&DAT_0130b730,&DAT_0130b733);
    if (1 < param_3) {
      local_110 = (undefined1 *)CONCAT71(local_110._1_7_,0x30);
      FUN_00fd6774(param_2,param_3 - 1,&local_110);
    }
    FUN_0095307c(param_2,&DAT_0130b738,&DAT_0130b73c);
    return;
  }
  if ((bVar1 & 7) == 0) {
    if ((bVar1 >> 3 & 1) == 0) {
      FUN_0095307c(param_2,&DAT_0130b6f0,&DAT_0130b6f4);
      return;
    }
    FUN_0095307c(param_2,&DAT_0130b720,&DAT_0130b724);
    return;
  }
  if ((bVar1 >> 3 & 1) != 0) {
    local_110 = (undefined1 *)CONCAT71(local_110._1_7_,0x2d);
    FUN_00fd6718(param_2,&local_110);
  }
  plVar8 = param_1 + 1;
  iVar7 = *(int *)(*param_1 + 4);
  iVar6 = ((short)param_1[2] - iVar7) + 1;
  if (0x7f < iVar7 + 0x40U) {
    plVar8 = (long *)param_1[1];
  }
  FUN_00fd8d0c(&local_158,iVar7,plVar8,iVar7 + 0x3fU >> 6);
  if (param_3 == 0) {
    param_3 = (uint)(*(int *)(*param_1 + 4) * 0x3b) / 0xc4 + 2;
  }
  if (local_150 < 0x41) {
    uVar5 = 0x40;
    if (local_158 != (long *)0x0) {
      uVar11 = ((ulong)local_158 & 0xaaaaaaaaaaaaaaaa) >> 1 |
               ((ulong)local_158 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar5 = (uint)LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    }
    if (local_150 < uVar5) {
      uVar5 = local_150;
    }
    uVar10 = iVar6 + uVar5;
    uVar11 = (ulong)uVar10;
    if (local_150 == uVar5) {
      local_158 = (long *)0x0;
      goto LAB_00fd6c1c;
    }
    local_158 = (long *)((ulong)local_158 >> ((ulong)uVar5 & 0x3f));
    bVar4 = uVar10 == 0;
    if (!bVar4) goto LAB_00fd6c24;
LAB_00fd68e4:
    uVar5 = local_150;
    if (0x40 < local_150) {
      iVar6 = FUN_00fd9f6c(&local_158);
      local_130 = uVar5;
      goto LAB_00fd68f4;
    }
  }
  else {
    iVar7 = FUN_00fda110(&local_158);
    uVar11 = (ulong)(uint)(iVar6 + iVar7);
    FUN_00fdefb0(&local_158,iVar7);
LAB_00fd6c1c:
    uVar10 = (uint)uVar11;
    bVar4 = false;
    if (uVar10 == 0) goto LAB_00fd68e4;
LAB_00fd6c24:
    uVar5 = (uint)uVar11;
    if (bVar4 || (int)uVar10 < 0) {
      uVar10 = -uVar5;
      uVar5 = (int)(uVar5 * -0x89 + 0x88) / 0x3b + *(int *)(*param_1 + 4);
      FUN_00fda5a0(&local_110,&local_158,uVar5);
      FUN_007c43d0(&local_158,&local_110);
      if ((0x40 < local_108) && (local_110 != (undefined1 *)0x0)) {
        operator_delete__(local_110);
      }
      local_108 = uVar5;
      if (uVar5 < 0x41) {
        local_110 = (undefined1 *)(0xffffffffffffffffU >> (-uVar5 & 0x3f) & 5);
      }
      else {
        FUN_00fd8a88(&local_110,5,0);
      }
      while( true ) {
        if ((uVar10 & 1) != 0) {
          FUN_00fdd970(&local_158,&local_110);
        }
        uVar10 = (int)uVar10 >> 1;
        if (uVar10 == 0) break;
        FUN_00fdd970(&local_110,&local_110);
      }
      if ((0x40 < local_108) && (local_110 != (undefined1 *)0x0)) {
        operator_delete__(local_110);
      }
      goto LAB_00fd68e4;
    }
    FUN_00fda5a0(&local_110,&local_158,uVar5 + *(int *)(*param_1 + 4));
    FUN_007c43d0(&local_158,&local_110);
    if ((0x40 < local_108) && (local_110 != (undefined1 *)0x0)) {
      operator_delete__(local_110);
    }
    if (0x40 < local_150) {
      FUN_00fde158(&local_158,uVar11);
      uVar11 = 0;
      goto LAB_00fd68e4;
    }
    if (local_150 == uVar5) {
      local_158 = (long *)0x0;
    }
    else {
      local_158 = (long *)((long)local_158 << (uVar11 & 0x3f) &
                          0xffffffffffffffffU >> (-local_150 & 0x3f));
    }
    uVar11 = 0;
  }
  iVar6 = (int)LZCOUNT(local_158);
  if (local_158 == (long *)0x0) {
    iVar6 = 0x40;
  }
  iVar6 = iVar6 - (0x40 - local_150);
  local_130 = local_150;
LAB_00fd68f4:
  uVar5 = (param_3 * 0xc4 + 0x3a) / 0x3b;
  uVar10 = local_130;
  if (uVar5 < local_130 - iVar6) {
    uVar3 = (ulong)(((local_130 - iVar6) - uVar5) * 0x3b) / 0xc4;
    if ((int)uVar3 != 0) {
      uVar11 = (ulong)(uint)((int)uVar3 + (int)uVar11);
      if (local_130 < 0x41) {
        local_138 = (undefined8 *)0x1;
        FUN_00620e88(&local_138);
      }
      else {
        FUN_00fd8a88(&local_138,1,0);
      }
      local_120 = local_150;
      if (local_150 < 0x41) {
        local_128 = (undefined1 *)0xa;
        FUN_00620e88(&local_128);
      }
      else {
        FUN_00fd8a88(&local_128,10,0);
      }
      while( true ) {
        if ((uVar3 & 1) != 0) {
          FUN_00fdd970(&local_138,&local_128);
        }
        uVar3 = uVar3 >> 1;
        if ((int)uVar3 == 0) break;
        FUN_00fdd970(&local_128,&local_128);
      }
      FUN_00fdad98(&local_110,&local_158,&local_138);
      FUN_007c43d0(&local_158,&local_110);
      if ((0x40 < local_108) && (local_110 != (undefined1 *)0x0)) {
        operator_delete__(local_110);
      }
      uVar5 = local_150;
      if (local_150 < 0x41) {
        iVar6 = (int)LZCOUNT(local_158);
        if (local_158 == (long *)0x0) {
          iVar6 = 0x40;
        }
        iVar6 = iVar6 - (0x40 - local_150);
      }
      else {
        iVar6 = FUN_00fd9f6c(&local_158);
      }
      FUN_00fda330(&local_110,&local_158,uVar5 - iVar6);
      FUN_007c43d0(&local_158,&local_110);
      if ((0x40 < local_108) && (local_110 != (undefined1 *)0x0)) {
        operator_delete__(local_110);
      }
      if ((0x40 < local_120) && (local_128 != (undefined1 *)0x0)) {
        operator_delete__(local_128);
      }
      if ((0x40 < local_130) && (local_138 != (undefined8 *)0x0)) {
        operator_delete__(local_138);
      }
      uVar10 = local_150;
    }
  }
  local_110 = auStack_100;
  local_108 = 0;
  local_104 = 0x100;
  local_130 = uVar10;
  local_140 = uVar10;
  if (uVar10 < 0x41) {
    local_148 = (void *)(0xffffffffffffffffU >> (-uVar10 & 0x3f) & 10);
    local_138 = (undefined8 *)0x0;
  }
  else {
    FUN_00fd8a88(&local_148,10,0);
    FUN_00fd8a88(&local_138,0,0);
    uVar10 = local_150;
  }
  bVar4 = true;
joined_r0x00fd69ac:
  uVar5 = (uint)uVar11;
  __dest = local_110;
  plVar8 = local_158;
  if (uVar10 < 0x41) {
joined_r0x00fd6a14:
    local_110 = __dest;
    if (plVar8 == (long *)0x0) goto LAB_00fd6a18;
  }
  else {
    iVar6 = FUN_00fd9f6c(&local_158);
    if (uVar10 - iVar6 < 0x41) {
      __dest = local_110;
      plVar8 = (long *)*local_158;
      goto joined_r0x00fd6a14;
    }
  }
  FUN_00fdbdc8(&local_158,&local_148,&local_158,&local_138);
  if (local_130 < 0x41) {
    iVar6 = (int)local_138;
  }
  else {
    iVar6 = (int)*local_138;
  }
  if ((!bVar4) || (iVar6 != 0)) {
    local_128 = (undefined1 *)CONCAT71(local_128._1_7_,(char)iVar6 + '0');
    bVar4 = false;
    FUN_00fd6718(&local_110,&local_128);
    uVar10 = local_150;
  }
  else {
    uVar11 = (ulong)(uVar5 + 1);
    bVar4 = true;
    uVar10 = local_150;
  }
  goto joined_r0x00fd69ac;
LAB_00fd6a18:
  iVar6 = 0;
  if (param_3 < local_108) {
    uVar10 = local_108 - param_3;
    uVar11 = (ulong)uVar10;
    if ((byte)__dest[uVar10 - 1] < 0x35) {
      __src = __dest + uVar10;
      if ((uVar10 < local_108) && (__dest[uVar10] == '0')) {
        do {
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar10;
          if (local_108 <= uVar10) {
            __src = __dest + uVar11;
            goto LAB_00fd6f7c;
          }
          __src = __dest + uVar11;
        } while (__dest[uVar11] == '0');
        __n_00 = __dest + ((ulong)local_108 - (long)__src);
        if (__n_00 != (undefined1 *)0x0) goto LAB_00fd7004;
      }
      else {
LAB_00fd6f7c:
        __n_00 = __dest + ((ulong)local_108 - (long)__src);
        if (__n_00 != (undefined1 *)0x0) {
LAB_00fd7004:
          __dest = memmove(__dest,__src,(size_t)__n_00);
          iVar6 = (int)__n_00;
        }
      }
      uVar5 = uVar10 + uVar5;
      local_108 = ((int)__dest + iVar6) - (int)local_110;
    }
    else {
      if (local_108 != uVar10) {
        cVar2 = __dest[uVar10];
        while (cVar2 == '9') {
          uVar10 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar10;
          if (local_108 == uVar10) goto LAB_00fd6a7c;
          cVar2 = __dest[uVar11];
        }
        __dest[uVar11] = cVar2 + '\x01';
        if (uVar10 != local_108) {
          uVar5 = uVar10 + uVar5;
          __n = local_108 - uVar11;
          sVar9 = 0;
          if (__n != 0) {
            __dest = memmove(__dest,__dest + uVar11,__n);
            sVar9 = __n;
          }
          local_108 = ((int)__dest + (int)sVar9) - (int)local_110;
          goto LAB_00fd6a9c;
        }
      }
LAB_00fd6a7c:
      uVar5 = uVar5 + local_108;
      local_108 = 0;
      local_128._1_7_ = (undefined7)((ulong)local_128 >> 8);
      local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x31);
      FUN_00fd6718(&local_110,&local_128);
    }
  }
LAB_00fd6a9c:
  uVar10 = local_108;
  if (param_4 != 0) {
    if ((int)uVar5 < 0) {
      uVar13 = local_108 - 1;
      if ((-1 < (int)(uVar13 + uVar5)) || (-(uVar13 + uVar5) <= param_4)) {
        uVar5 = local_108 + uVar5;
        if ((int)uVar5 < 1) {
          local_128._0_1_ = 0x30;
          iVar6 = 1;
          FUN_00fd6718(param_2,&local_128);
          local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x2e);
          FUN_00fd6718(param_2,&local_128);
          if (1 - uVar5 != 1) {
            do {
              local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x30);
              iVar6 = iVar6 + 1;
              FUN_00fd6718(param_2,&local_128);
            } while (1 - uVar5 != iVar6);
          }
          uVar5 = 0;
        }
        else {
          uVar12 = uVar13;
          do {
            uVar11 = (ulong)uVar12;
            uVar12 = uVar12 - 1;
            FUN_00fd6718(param_2,local_110 + uVar11);
          } while (uVar12 != uVar13 - uVar5);
          local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x2e);
          FUN_00fd6718(param_2,&local_128);
        }
        uVar13 = uVar13 - uVar5;
        for (; uVar5 != uVar10; uVar5 = uVar5 + 1) {
          uVar11 = (ulong)uVar13;
          uVar13 = uVar13 - 1;
          FUN_00fd6718(param_2,local_110 + uVar11);
        }
        goto LAB_00fd6b08;
      }
    }
    else if ((uVar5 <= param_4) && (uVar5 + local_108 <= param_3)) {
      uVar10 = local_108 - 1;
      if (local_108 != 0) {
        do {
          uVar11 = (ulong)uVar10;
          uVar10 = uVar10 - 1;
          FUN_00fd6718(param_2,local_110 + uVar11);
        } while (uVar10 != 0xffffffff);
      }
      if (uVar5 != 0) {
        uVar10 = 0;
        do {
          local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x30);
          uVar10 = uVar10 + 1;
          FUN_00fd6718(param_2,&local_128);
        } while (uVar5 != uVar10);
      }
      goto LAB_00fd6b08;
    }
  }
  uVar13 = local_108 - 1;
  iVar6 = uVar5 + uVar13;
  FUN_00fd6718(param_2,local_110 + uVar13);
  local_128._0_1_ = 0x2e;
  FUN_00fd6718(param_2,&local_128);
  if ((uVar10 == 1) && (param_5 != '\0')) {
    local_128._0_1_ = 0x30;
    FUN_00fd6718(param_2,&local_128);
LAB_00fd6dc0:
    local_128._0_1_ = 0x45;
  }
  else {
    uVar5 = 1;
    if (uVar10 != 1) {
      do {
        uVar12 = uVar13 - uVar5;
        uVar5 = uVar5 + 1;
        FUN_00fd6718(param_2,local_110 + uVar12);
      } while (uVar5 != uVar10);
    }
    if (param_5 != '\0') goto LAB_00fd6dc0;
    if (uVar13 < param_3) {
      local_128._0_1_ = 0x30;
      FUN_00fd6774(param_2,(param_3 + 1) - uVar10,&local_128);
    }
    local_128._0_1_ = 0x65;
  }
  FUN_00fd6718(param_2,&local_128);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
    local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x2d);
    FUN_00fd6718(param_2,&local_128);
  }
  else {
    local_128 = (undefined1 *)CONCAT71(local_128._1_7_,0x2b);
    FUN_00fd6718(param_2,&local_128);
  }
  local_128 = auStack_118;
  local_120 = 0;
  local_11c = 6;
  do {
    local_159 = (char)iVar6 + (char)(iVar6 / 10) * -10 + '0';
    FUN_00fd6718(&local_128,&local_159);
    iVar6 = iVar6 / 10;
  } while (iVar6 != 0);
  if (param_5 == '\0') {
    if (local_120 < 2) {
      local_159 = '0';
      FUN_00fd6718(&local_128,&local_159);
      goto LAB_00fd6fe0;
    }
LAB_00fd6e98:
    uVar5 = local_120 - 1;
    do {
      uVar11 = (ulong)uVar5;
      uVar5 = uVar5 - 1;
      FUN_00fd6718(param_2,local_128 + uVar11);
    } while (uVar5 != 0xffffffff);
  }
  else {
LAB_00fd6fe0:
    if (local_120 != 0) goto LAB_00fd6e98;
  }
  if (local_128 != auStack_118) {
    free(local_128);
  }
LAB_00fd6b08:
  if ((0x40 < local_130) && (local_138 != (undefined8 *)0x0)) {
    operator_delete__(local_138);
  }
  if ((0x40 < local_140) && (local_148 != (void *)0x0)) {
    operator_delete__(local_148);
  }
  if (local_110 != auStack_100) {
    free(local_110);
  }
  if ((0x40 < local_150) && (local_158 != (long *)0x0)) {
    operator_delete__(local_158);
  }
  return;
}

