// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0022fc28
// address: 0x22fc28
// body: available
// range: 0x22fc28-0x23087f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022fc28(long param_1,undefined8 param_2)

{
  size_t sVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  char *__s2;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  char *local_188;
  size_t local_180;
  void *local_178;
  long local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  void **local_150;
  char *local_148;
  undefined1 local_140;
  undefined1 local_13f;
  char **local_138 [2];
  undefined1 local_128;
  undefined1 local_127;
  char *local_120;
  char **local_118;
  undefined1 local_110;
  undefined1 local_10f;
  char *local_108 [2];
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f0 [16];
  char **local_d8;
  char **local_d0;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  undefined8 local_b0;
  void *local_a8;
  uint local_a0;
  char *local_98;
  undefined8 *local_90;
  undefined1 local_88;
  undefined1 local_87;
  void *local_80;
  uint local_78;
  char *local_70;
  size_t local_68;
  long local_60;
  ulong local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  char *local_38;
  size_t local_30;
  long local_28;
  ulong local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_188 = (char *)0x0;
  local_180 = 0;
  cVar5 = FUN_00f371ec(param_1,&local_188);
  if (cVar5 != '\0') {
    local_38 = "expected identifier in \'.macro\' directive";
    local_28 = CONCAT62(local_28._2_6_,0x100);
    local_28 = CONCAT71(local_28._1_7_,3);
    cVar5 = FUN_00f50948(param_1,&local_38,0,0);
    return cVar5;
  }
  if (**(int **)(param_1 + 0x30) == 0x19) {
    FUN_00f31ad4(param_1);
  }
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_158 = (undefined8 *)0x0;
  while (**(int **)(param_1 + 0x30) != 9) {
    if ((local_168 != local_160) && (*(char *)((long)local_160 + -7) != '\0')) {
      uVar9 = FUN_00f4ff44(param_1 + 0x28);
      local_90 = local_160 + -6;
      local_88 = 3;
      local_98 = "Vararg parameter \'";
      local_87 = 5;
      local_70 = "\' should be last one in the list of parameters.";
      local_60 = CONCAT62(local_60._2_6_,0x100);
      local_60 = CONCAT71(local_60._1_7_,3);
      FUN_00711e40(&local_38,&local_98,&local_70);
      cVar5 = FUN_00f5035c(param_1,uVar9,&local_38,0,0);
      goto LAB_002301dc;
    }
    local_38 = (char *)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = (undefined8 *)0x0;
    local_10 = (undefined8 *)((ulong)local_10 & 0xffffffffffff0000);
    cVar5 = FUN_00f371ec(param_1,&local_38);
    sVar1 = local_30;
    __s2 = local_38;
    puVar4 = local_160;
    if (cVar5 != '\0') {
      local_70 = "expected identifier in \'.macro\' directive";
      local_60 = CONCAT62(local_60._2_6_,0x100);
      local_60 = CONCAT71(local_60._1_7_,3);
      cVar5 = FUN_00f50948(param_1,&local_70,0,0);
LAB_002306e4:
      FUN_00f30a1c(&local_28);
      goto LAB_002301dc;
    }
    for (puVar14 = local_168; puVar4 != puVar14; puVar14 = puVar14 + 6) {
      if ((puVar14[1] == sVar1) &&
         ((sVar1 == 0 || (iVar8 = memcmp((void *)*puVar14,__s2,sVar1), iVar8 == 0)))) {
        local_120 = "macro \'";
        local_108[0] = "\' has multiple parameters named \'";
        local_110 = 3;
        local_10f = 5;
        local_f7 = 1;
        local_f8 = 3;
        local_118 = &local_188;
        FUN_00711e40(local_f0,&local_120,local_108);
        local_c8 = 5;
        local_c7 = 1;
        local_d8 = &local_38;
        FUN_00711e40(local_c0,local_f0);
        local_87 = 1;
        local_98 = "\'";
        local_88 = 3;
        FUN_00711e40(&local_70,local_c0,&local_98);
        cVar5 = FUN_00f50948(param_1,&local_70,0,0);
        goto LAB_002306e4;
      }
    }
    if (**(int **)(param_1 + 0x30) != 10) goto LAB_00230440;
    FUN_00f31ad4(param_1);
    local_178 = (void *)0x0;
    local_170 = 0;
    uVar9 = FUN_00f4ff44(param_1 + 0x28);
    cVar5 = FUN_00f371ec(param_1,&local_178);
    if (cVar5 != '\0') {
      local_108[0] = "\' in macro \'";
      local_120 = "missing parameter qualifier for \'";
      local_110 = 3;
      local_10f = 5;
      local_f7 = 1;
      local_f8 = 3;
      local_118 = &local_38;
      FUN_00711e40(local_f0,&local_120,local_108);
      local_c8 = 5;
      local_c7 = 1;
      local_d8 = &local_188;
      FUN_00711e40(local_c0,local_f0);
LAB_002306c4:
      local_87 = 1;
      local_88 = 3;
      local_98 = "\'";
      FUN_00711e40(&local_70,local_c0,&local_98);
      cVar5 = FUN_00f5035c(param_1,uVar9,&local_70,0,0);
      goto LAB_002306e4;
    }
    if (local_170 == 3) {
      iVar8 = memcmp(local_178,"req",3);
      if (iVar8 != 0) goto LAB_00230610;
      local_10 = (undefined8 *)CONCAT71(local_10._1_7_,1);
    }
    else {
      if ((local_170 != 6) || (iVar8 = memcmp(local_178,"vararg",6), iVar8 != 0)) {
LAB_00230610:
        local_148 = " is not a valid parameter qualifier for \'";
        local_140 = 5;
        local_13f = 3;
        local_128 = 5;
        local_127 = 1;
        local_150 = &local_178;
        local_138[0] = &local_38;
        FUN_00711e40(&local_120,&local_150,local_138);
        local_108[0] = "\' in macro \'";
        local_f7 = 1;
        local_f8 = 3;
        FUN_00711e40(local_f0,&local_120,local_108);
        local_c8 = 5;
        local_c7 = 1;
        local_d8 = &local_188;
        FUN_00711e40(local_c0,local_f0);
        goto LAB_002306c4;
      }
      local_10._0_2_ = CONCAT11(1,(char)local_10);
    }
LAB_00230440:
    if (**(int **)(param_1 + 0x30) == 0x1b) {
      FUN_00f31ad4(param_1);
      uVar9 = FUN_00f4ff44(param_1 + 0x28);
      cVar5 = FUN_00f346fc(param_1,&local_28);
      if (cVar5 != '\0') goto LAB_002306e4;
      if ((char)local_10 != '\0') {
        local_110 = 3;
        local_120 = "pointless default value for required parameter \'";
        local_f8 = 3;
        local_10f = 5;
        local_f7 = 1;
        local_108[0] = "\' in macro \'";
        local_118 = &local_38;
        FUN_00711e40(local_f0,&local_120,local_108);
        local_c8 = 5;
        local_c7 = 1;
        local_d8 = &local_188;
        FUN_00711e40(local_c0,local_f0);
        local_98 = "\'";
        local_88 = 3;
        local_87 = 1;
        FUN_00711e40(&local_70,local_c0,&local_98);
        FUN_00f2c9c4(param_1,uVar9,&local_70,0,0);
      }
    }
    if (local_160 == local_158) {
      FUN_00f36d5c(&local_168,&local_38);
    }
    else {
      if (local_160 != (undefined8 *)0x0) {
        *local_160 = local_38;
        local_160[1] = local_30;
        local_160[2] = 0;
        local_160[3] = 0;
        local_160[4] = 0;
        local_160[2] = local_28;
        local_28 = 0;
        local_160[3] = local_20;
        local_20 = 0;
        local_160[4] = local_18;
        local_18 = (undefined8 *)0x0;
        *(char *)(local_160 + 5) = (char)local_10;
        *(undefined1 *)((long)local_160 + 0x29) = local_10._1_1_;
      }
      local_160 = local_160 + 6;
    }
    if (**(int **)(param_1 + 0x30) == 0x19) {
      FUN_00f31ad4(param_1);
    }
    FUN_00f30a1c(&local_28);
  }
  lVar11 = param_1 + 0x28;
  FUN_00f31728(lVar11);
  local_b8 = 0;
  local_a0 = 1;
  iVar8 = 0;
  local_b0 = 0;
  local_a8 = (void *)0x0;
  uVar9 = FUN_00f50040(param_1);
  FUN_00f2e938(&local_98,uVar9);
  while( true ) {
    while (iVar6 = **(int **)(param_1 + 0x30), iVar6 == 1) {
      FUN_00f31728(lVar11);
    }
    if (iVar6 == 0) break;
    if (iVar6 == 2) {
      FUN_00f50040(param_1);
      auVar22 = FUN_00f2e258();
      if ((auVar22._8_8_ != 5) || (iVar6 = memcmp(auVar22._0_8_,".endm",5), iVar6 != 0)) {
        FUN_00f50040(param_1);
        auVar22 = FUN_00f2e258();
        if ((auVar22._8_8_ != 9) || (iVar6 = memcmp(auVar22._0_8_,".endmacro",9), iVar6 != 0)) {
          FUN_00f50040(param_1);
          auVar22 = FUN_00f2e258();
          if ((auVar22._8_8_ == 6) && (iVar6 = memcmp(auVar22._0_8_,".macro",6), iVar6 == 0)) {
            iVar8 = iVar8 + 1;
          }
          goto LAB_0022ff84;
        }
      }
      if (iVar8 == 0) {
        puVar10 = (undefined4 *)FUN_00f50040(param_1);
        local_c0[0] = *puVar10;
        local_b8 = *(undefined8 *)(puVar10 + 2);
        local_b0 = *(undefined8 *)(puVar10 + 4);
        FUN_007c4338(&local_a8,puVar10 + 6);
        FUN_00f31728(lVar11);
        if (**(int **)(param_1 + 0x30) != 9) {
          local_f0 = FUN_00f2e258(local_c0);
          local_d8 = (char **)0x1302268;
          local_d0 = (char **)local_f0;
          local_c7 = 5;
          local_c8 = 3;
          local_60 = CONCAT62(local_60._2_6_,0x100);
          local_70 = "\' directive";
          local_60 = CONCAT71(local_60._1_7_,3);
          FUN_00711e40(&local_38,&local_d8,&local_70);
          cVar5 = FUN_00f50948(param_1,&local_38,0,0);
          goto LAB_002301ac;
        }
        lVar11 = FUN_00f2e470(*(undefined8 *)(param_1 + 0xb8),local_188,local_180);
        if (lVar11 != 0) {
          local_d8 = (char **)0x1303e88;
          local_c8 = 3;
          local_c7 = 5;
          local_70 = "\' is already defined";
          local_60 = CONCAT62(local_60._2_6_,0x100);
          local_60 = CONCAT71(local_60._1_7_,3);
          local_d0 = &local_188;
          FUN_00711e40(&local_38,&local_d8,&local_70);
          cVar5 = FUN_00f5035c(param_1,param_2,&local_38,0,0);
          goto LAB_002301ac;
        }
        lVar11 = FUN_00f4ff4c(&local_98);
        lVar12 = FUN_00f4ff4c(local_c0);
        puVar4 = local_168;
        uVar7 = (int)((long)local_160 - (long)local_168 >> 4) * -0x55555555;
        if (uVar7 == 0) goto LAB_002300ec;
        uVar18 = 0;
        uVar3 = 0;
        lVar19 = lVar11;
        uVar20 = lVar12 - lVar11;
        goto LAB_00230068;
      }
      iVar8 = iVar8 + -1;
    }
LAB_0022ff84:
    FUN_00f33bcc(param_1);
  }
  local_38 = "no matching \'.endmacro\' in definition";
  local_28 = CONCAT62(local_28._2_6_,0x100);
  local_28 = CONCAT71(local_28._1_7_,3);
  cVar5 = FUN_00f5035c(param_1,param_2,&local_38,0,0);
LAB_002301ac:
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_a0) && (local_a8 != (void *)0x0)) {
    operator_delete__(local_a8);
  }
LAB_002301dc:
  FUN_00f30954(&local_168);
  return cVar5;
LAB_00230068:
  if (uVar20 != 0) {
    uVar17 = 1;
    uVar21 = 0;
    do {
      if (*(char *)(lVar19 + uVar21) == '\\') {
        if (uVar17 != uVar20) goto LAB_00230730;
      }
      else if ((*(char *)(lVar19 + uVar21) == '$') && (uVar20 != uVar17)) {
        bVar2 = *(byte *)(lVar19 + uVar17);
        if ((bVar2 == 0x6e) || ((bVar2 == 0x24 || (bVar2 - 0x30 < 10)))) {
          if (uVar21 == uVar20) break;
          uVar15 = uVar21 + 2;
          if (bVar2 != 0x24) {
            uVar18 = 1;
          }
          goto LAB_0023081c;
        }
      }
      uVar21 = uVar21 + 1;
      uVar17 = uVar17 + 1;
      if (uVar21 == uVar20) break;
    } while( true );
  }
  goto LAB_002300ac;
LAB_00230730:
  if (uVar21 == uVar20) goto LAB_002300ac;
  uVar16 = (ulong)((int)uVar21 + 1);
  do {
    uVar15 = uVar16;
    uVar13 = (uint)*(byte *)(lVar19 + uVar15);
    iVar8 = isalnum(uVar13);
    if (((iVar8 == 0) && (uVar13 != 0x2e)) && (uVar13 != 0x5f && uVar13 != 0x24)) break;
    uVar16 = (ulong)((int)uVar15 + 1);
  } while (uVar20 != uVar16);
  sVar1 = uVar15 + ~uVar21;
  uVar13 = 0;
  puVar14 = puVar4;
  do {
    if ((sVar1 == puVar14[1]) &&
       ((sVar1 == 0 ||
        (iVar8 = memcmp((void *)*puVar14,(char *)(lVar19 + uVar17),sVar1), iVar8 == 0)))) break;
    uVar13 = uVar13 + 1;
    puVar14 = puVar14 + 6;
  } while (uVar13 < uVar7);
  if (uVar7 == uVar13) {
    if (*(char *)(lVar19 + uVar17) == '(') {
      uVar17 = uVar21 + 3;
      if (*(char *)(lVar19 + uVar21 + 2) != ')') {
        uVar17 = uVar15;
      }
      uVar15 = uVar17;
    }
  }
  else {
    uVar3 = 1;
  }
LAB_0023081c:
  if (uVar20 < uVar15) {
    uVar15 = uVar20;
  }
  lVar19 = lVar19 + uVar15;
  uVar20 = uVar20 - uVar15;
  goto LAB_00230068;
LAB_002300ac:
  if (uVar3 < uVar18) {
    local_28 = CONCAT62(local_28._2_6_,0x100);
    local_38 = 
    "macro defined with named parameters which are not used in macro body, possible positional parameter found in body which will have no effect"
    ;
    local_28 = CONCAT71(local_28._1_7_,3);
    FUN_00f2c9c4(param_1,param_2,&local_38,0,0);
  }
LAB_002300ec:
  local_68 = local_180;
  local_70 = local_188;
  local_50 = local_168;
  local_48 = local_160;
  local_40 = local_158;
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_158 = (undefined8 *)0x0;
  local_38 = (char *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_60 = lVar11;
  local_58 = lVar12 - lVar11;
  FUN_00f30954(&local_38);
  local_18 = local_50;
  local_38 = local_70;
  local_30 = local_68;
  local_50 = (undefined8 *)0x0;
  local_28 = local_60;
  local_20 = local_58;
  local_10 = local_48;
  local_8 = local_40;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  FUN_00f2e4c4(*(undefined8 *)(param_1 + 0xb8),local_188,local_180,&local_38);
  FUN_00f30954(&local_18);
  FUN_00f30954(&local_50);
  cVar5 = '\0';
  goto LAB_002301ac;
}

