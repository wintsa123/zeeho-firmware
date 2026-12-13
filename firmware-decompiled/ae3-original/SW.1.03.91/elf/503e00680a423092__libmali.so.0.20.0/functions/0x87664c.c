// 功能：功能未能确认；函数体调用了 FUN_007d25b8、FUN_00ef4498。
// rea decompile_all
// name: FUN_0087664c
// address: 0x87664c
// body: available
// range: 0x87664c-0x876b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0087664c(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar13;
  uint uVar12;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  long local_60;
  undefined4 local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar7 = *(long **)(param_2 + 0x20);
  lVar14 = *plVar7;
  bVar2 = **(byte **)(param_2 + 0x28);
  lVar10 = (ulong)*(uint *)(plVar7 + 1) * 0x10;
  uVar17 = plVar7[1] & 0xffffffff00000000U | (ulong)*(uint *)(plVar7 + 1);
  local_68 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  bVar3 = *(byte *)(*(long *)(lVar14 + 0x28) + lVar10);
  uVar16 = (ulong)bVar3;
  local_70 = bVar2;
  lVar6 = FUN_007d25b8(*param_1,lVar14,uVar17);
  uVar12 = (uint)bVar2;
  uVar13 = (uint)bVar2;
  uVar15 = (uint)bVar3;
  if (lVar6 == 0) {
    lVar6 = param_1[1];
    if (*(char *)(param_1 + 3) != '\0') goto LAB_00876774;
    if (uVar15 == 1) {
LAB_0087697c:
      if ((*(byte *)(lVar6 + uVar16 * 0x113 + 0xac0) & 0xfb) != 0) {
        if (uVar15 == 1) goto LAB_008769b8;
        if (uVar15 != 0) goto LAB_008769a8;
      }
    }
    else if (uVar15 != 0) {
      if (*(long *)(lVar6 + ((long)(int)uVar15 + 0xe) * 8) != 0) goto LAB_0087697c;
LAB_008769a8:
      if (*(long *)(lVar6 + ((long)(int)uVar15 + 0xe) * 8) != 0) {
LAB_008769b8:
        bVar2 = *(byte *)(lVar6 + uVar16 * 0x113 + 0xac1) & 0xfb;
        goto joined_r0x008769cc;
      }
    }
  }
  else {
    if ((*(char *)(param_1 + 3) == '\0') ||
       (((lVar6 = param_1[1], bVar2 == 1 ||
         ((uVar13 != 0 && (*(long *)(lVar6 + ((long)(int)uVar13 + 0xe) * 8) != 0)))) &&
        ((*(byte *)(lVar6 + (ulong)uVar12 * 0x113 + 0xa2b) & 0xfb) == 0)))) {
      local_50 = *(long *)(param_2 + 0x40);
      uVar11 = *param_1;
      if (local_50 != 0) {
        FUN_00ef4498(&local_50,local_50,2);
      }
      uVar9 = CONCAT71(uStack_6f,local_70);
      uVar1 = *(undefined4 *)(param_2 + 0x3c);
      uVar8 = 0xa0;
LAB_008766f8:
      local_48 = CONCAT44(local_48._4_4_,uVar1);
      auVar18 = FUN_007df47c(uVar11,uVar8,&local_50,uVar9,local_68,lVar14,uVar17,0);
      plVar7 = &local_50;
      lVar10 = local_50;
      goto joined_r0x0087694c;
    }
LAB_00876774:
    if (bVar3 == 1) {
LAB_00876790:
      if (*(char *)(lVar6 + uVar16 * 0x113 + 0xac0) != '\0') {
        if (uVar15 == 1) goto LAB_00876b3c;
        if (uVar15 != 0) goto LAB_00876b2c;
      }
    }
    else {
      if (bVar3 == 0) goto LAB_008767b4;
      if (*(long *)(lVar6 + ((long)(int)uVar15 + 0xe) * 8) != 0) goto LAB_00876790;
LAB_00876b2c:
      if (*(long *)(lVar6 + ((long)(int)uVar15 + 0xe) * 8) != 0) {
LAB_00876b3c:
        bVar2 = *(byte *)(lVar6 + uVar16 * 0x113 + 0xac1);
joined_r0x008769cc:
        if (bVar2 == 0) {
          cVar4 = FUN_007d007c(*param_1,lVar14,uVar17,0);
          if (cVar4 != '\0') {
            local_50 = *(long *)(param_2 + 0x40);
            uVar11 = *param_1;
            FUN_00620e6c(&local_50);
            uVar1 = *(undefined4 *)(param_2 + 0x3c);
            uVar9 = CONCAT71(uStack_6f,local_70);
            uVar8 = 0xa1;
            goto LAB_008766f8;
          }
          lVar6 = param_1[1];
        }
      }
    }
  }
LAB_008767b4:
  if (((uVar12 == 1) || ((uVar13 != 0 && (*(long *)(lVar6 + ((long)(int)uVar13 + 0xe) * 8) != 0))))
     && ((*(byte *)(lVar6 + (ulong)uVar12 * 0x113 + 0xab6) & 0xfb) == 0)) {
    sVar5 = *(short *)(lVar14 + 0x18);
    if (sVar5 == 0x97) goto LAB_00876858;
LAB_008767f8:
    if ((sVar5 != 0x9d) || (plVar7 = *(long **)(lVar14 + 0x20), *(short *)(*plVar7 + 0x18) != 0x97))
    goto LAB_00876800;
    if (uVar13 == 0) {
      cVar4 = FUN_00b44b3c(&local_70);
    }
    else {
      cVar4 = (uVar12 - 0xe & 0xff) < 0x69;
    }
    if ((cVar4 != '\0') ||
       ((*(char *)(param_1 + 3) != '\0' &&
        (cVar4 = FUN_007f5ac4(lVar6,0xb,CONCAT71(uStack_6f,local_70),local_68), cVar4 == '\0'))))
    goto LAB_00876800;
    local_60 = *(long *)(param_2 + 0x40);
    if (local_60 != 0) {
      FUN_00ef4498(&local_60,local_60,2);
      plVar7 = *(long **)(lVar14 + 0x20);
    }
    local_58 = *(undefined4 *)(param_2 + 0x3c);
    local_50 = **(long **)(*plVar7 + 0x20);
    local_48 = (*(long **)(*plVar7 + 0x20))[1];
    local_40 = *(long *)(*(long *)(*plVar7 + 0x20) + 0x28);
    lStack_38 = *(long *)(*(long *)(*plVar7 + 0x20) + 0x30);
    local_30 = FUN_007e3bb4(0x3ff0000000000000,*param_1,&local_60,CONCAT71(uStack_6f,local_70),
                            local_68,0);
    local_20 = FUN_007e3bb4(0,*param_1,&local_60,CONCAT71(uStack_6f,local_70),local_68,0);
    uVar9 = CONCAT71(uStack_6f,local_70);
    uVar11 = *param_1;
    lVar10 = *(long *)(**(long **)(lVar14 + 0x20) + 0x20);
  }
  else {
    if (*(char *)(param_1 + 3) != '\0') goto LAB_00876800;
    sVar5 = *(short *)(lVar14 + 0x18);
    if (sVar5 != 0x97) goto LAB_008767f8;
LAB_00876858:
    if (*(char *)(*(long *)(lVar14 + 0x28) + lVar10) != '\x02') {
LAB_00876800:
      auVar18 = FUN_008683e0(param_2,*param_1,lVar6);
      if (auVar18._0_8_ == 0) {
        auVar18 = ZEXT816(0);
      }
      return auVar18;
    }
    if (uVar12 == 0) {
      cVar4 = FUN_00b44b3c(&local_70);
    }
    else {
      cVar4 = (uVar13 - 0xe & 0xff) < 0x69;
    }
    if ((cVar4 != '\0') ||
       ((*(char *)(param_1 + 3) != '\0' &&
        (cVar4 = FUN_007f5ac4(lVar6,0xb,CONCAT71(uStack_6f,local_70),local_68), cVar4 == '\0'))))
    goto LAB_00876800;
    local_60 = *(long *)(param_2 + 0x40);
    if (local_60 != 0) {
      FUN_00ef4498(&local_60,local_60,2);
    }
    local_58 = *(undefined4 *)(param_2 + 0x3c);
    plVar7 = *(long **)(lVar14 + 0x20);
    local_50 = *plVar7;
    local_48 = plVar7[1];
    local_40 = plVar7[5];
    lStack_38 = plVar7[6];
    local_30 = FUN_007e3bb4(0xbff0000000000000,*param_1,&local_60,CONCAT71(uStack_6f,local_70),
                            local_68,0);
    local_20 = FUN_007e3bb4(0,*param_1,&local_60,CONCAT71(uStack_6f,local_70),local_68,0);
    uVar9 = CONCAT71(uStack_6f,local_70);
    uVar11 = *param_1;
    lVar10 = *(long *)(lVar14 + 0x20);
  }
  local_10 = *(undefined8 *)(lVar10 + 0x50);
  uStack_8 = *(undefined8 *)(lVar10 + 0x58);
  auVar18 = FUN_007e1d48(uVar11,0x96,&local_60,uVar9,local_68,&local_50,5,0);
  plVar7 = &local_60;
  lVar10 = local_60;
joined_r0x0087694c:
  if (lVar10 != 0) {
    FUN_00ef1b74(plVar7);
  }
  return auVar18;
}

