// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d282b4
// address: 0xd282b4
// body: available
// range: 0xd282b4-0xd28c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00d282b4(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  size_t sVar11;
  long *plVar12;
  undefined8 uVar13;
  long **pplVar14;
  size_t __n;
  ulong uVar15;
  void *__s2;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long *plVar19;
  undefined8 uVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_179 [9];
  undefined4 local_170;
  char *local_160 [2];
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [8];
  long *local_120;
  long local_118;
  char *local_108;
  long *local_100;
  long local_f8;
  byte local_ee;
  
  lVar9 = param_2[-3];
  plVar16 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  plVar21 = (long *)(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  if (lVar9 == 0) {
    lVar9 = 0;
  }
  else if (*(char *)(lVar9 + 0x10) != '\0') {
    lVar9 = 0;
  }
  auVar25 = FUN_00f0c9c8(lVar9);
  __n = auVar25._8_8_;
  uVar17 = *param_2;
  cVar6 = FUN_00cbabbc(*(undefined8 *)(param_1 + 0x18),uVar17,0x142,0x143,0x144);
  if (cVar6 == '\0') {
    return (long *)0x0;
  }
  local_170 = *(undefined4 *)(param_3 + 0x28);
  uVar18 = *(undefined8 *)(param_3 + 0x20);
  uVar7 = FUN_00ecdfec(param_2);
  *(undefined4 *)(param_3 + 0x28) = uVar7;
  if (*(char *)(param_1 + 0x28) == '\0') {
LAB_00d2835c:
    bVar4 = *(byte *)(plVar16 + 2);
    plVar19 = (long *)0x0;
    if (bVar4 == 0xe) goto LAB_00d28464;
LAB_00d2836c:
    if ((((*(char *)(*plVar16 + 8) != '\x10') || (0x10 < bVar4)) ||
        (lVar9 = FUN_00e99134(plVar16), lVar9 == 0)) || (*(char *)(lVar9 + 0x10) != '\x0e'))
    goto LAB_00d2837c;
    if (*(byte *)(lVar9 + 0x38) == 1) goto LAB_00d28504;
    if ((*(byte *)(lVar9 + 0x38) & 0xf) != 0) goto LAB_00d2837c;
    cVar6 = FUN_00620fb4(0x3ff0000000000000,lVar9 + 0x18);
    if (cVar6 == '\0') {
      *(byte *)(lVar9 + 0x38) = *(byte *)(lVar9 + 0x38) | 8;
      goto LAB_00d2837c;
    }
LAB_00d286bc:
    *(undefined1 *)(lVar9 + 0x38) = 1;
    plVar10 = plVar16;
    goto LAB_00d28394;
  }
  lVar9 = **(long **)(param_1 + 0x18);
  bVar4 = *(byte *)(lVar9 + 0x50) >> 4;
  if ((bVar4 & 3) == 0) {
    if (__n != 0) goto LAB_00d2835c;
  }
  else {
    if ((bVar4 & 3) == 3) {
      sVar11 = DAT_013f7b50;
      __s2 = DAT_013f7b48;
    }
    else {
      uVar2 = *(uint *)(lVar9 + 0x80);
      lVar9 = *(long *)(lVar9 + 0x70);
      if (uVar2 == 0) {
LAB_00d285f8:
        lVar23 = lVar9 + (ulong)uVar2 * 0x10;
      }
      else {
        uVar15 = (ulong)(uVar2 - 1 & 0x2e8a);
        lVar23 = lVar9 + uVar15 * 0x10;
        iVar8 = *(int *)(lVar9 + uVar15 * 0x10);
        if (iVar8 != 0x142) {
          if (iVar8 != -1) {
            iVar8 = 1;
            do {
              uVar1 = (int)uVar15 + iVar8;
              iVar8 = iVar8 + 1;
              uVar15 = (ulong)(uVar1 & uVar2 - 1);
              lVar23 = lVar9 + uVar15 * 0x10;
              iVar3 = *(int *)(lVar9 + uVar15 * 0x10);
              if (iVar3 == 0x142) goto LAB_00d28410;
            } while (iVar3 != -1);
          }
          goto LAB_00d285f8;
        }
      }
LAB_00d28410:
      sVar11 = *(size_t *)((long)*(void **)(lVar23 + 8) + -0x18);
      __s2 = *(void **)(lVar23 + 8);
    }
    if ((__n != sVar11) || ((__n != 0 && (iVar8 = memcmp(auVar25._0_8_,__s2,__n), iVar8 != 0))))
    goto LAB_00d2835c;
  }
  cVar6 = FUN_00d21308(param_1,auVar25._0_8_,__n);
  if (cVar6 == '\0') goto LAB_00d2835c;
  plVar19 = (long *)FUN_00d25eec(param_2,param_3,1);
  bVar4 = *(byte *)(plVar16 + 2);
  if (bVar4 != 0xe) goto LAB_00d2836c;
LAB_00d28464:
  if (*(byte *)(plVar16 + 7) == 1) goto LAB_00d28504;
  if ((*(byte *)(plVar16 + 7) & 0xf) == 0) {
    FUN_00fd1da8(0x3ff0000000000000,auStack_128);
    uVar13 = FUN_00fcdbf8();
    FUN_00fd5fac(&local_100,auStack_128,uVar13);
    FUN_00fce240(auStack_128);
    FUN_00fd6248(&local_108,plVar16[4],0,auStack_128);
    plVar10 = local_100;
    plVar22 = (long *)plVar16[4];
    if (plVar22 == local_100) {
      plVar12 = (long *)FUN_00fcdc28();
      if (plVar22 == plVar12) {
        cVar6 = FUN_00fd4970(plVar16 + 4,&local_100);
        plVar10 = local_100;
      }
      else {
        cVar6 = FUN_00fce01c();
        plVar10 = local_100;
      }
    }
    else {
      plVar12 = (long *)FUN_00fcdc28();
      cVar6 = '\0';
    }
    lVar9 = local_f8;
    if (plVar10 == plVar12) {
      if (local_f8 != 0) {
        for (lVar23 = local_f8 + *(long *)(local_f8 + -8) * 0x20; lVar9 != lVar23;
            lVar23 = lVar23 + -0x20) {
          FUN_005deeac(lVar23 + -0x18);
        }
        operator_delete__((void *)(lVar9 + -8));
      }
    }
    else {
      FUN_00fce240(&local_100);
    }
    if (cVar6 != '\0') {
      *(undefined1 *)(plVar16 + 7) = 1;
      goto LAB_00d28504;
    }
    *(byte *)(plVar16 + 7) = *(byte *)(plVar16 + 7) | 8;
  }
LAB_00d2837c:
  plVar10 = (long *)FUN_00d2770c(param_1,param_2,param_3);
  if (plVar10 != (long *)0x0) goto LAB_00d28394;
  local_108 = (char *)0xbff0000000000000;
  cVar6 = FUN_00d2762c(&local_108,plVar21);
  if (cVar6 != '\0') {
    uVar17 = FUN_00e991d0(0x3ff0000000000000,uVar17);
    local_108 = "reciprocal";
    local_f8 = CONCAT62(local_f8._2_6_,0x100);
    local_f8 = CONCAT71(local_f8._1_7_,3);
    plVar10 = (long *)FUN_00c77f90(param_3,uVar17,plVar16,&local_108,0);
    goto LAB_00d28394;
  }
  local_108 = (char *)0x0;
  cVar6 = FUN_00d2762c(&local_108,plVar21);
  if (cVar6 != '\0') {
    plVar10 = (long *)FUN_00e991d0(0x3ff0000000000000,uVar17);
    goto LAB_00d28394;
  }
  if (*(byte *)(plVar21 + 2) == 0xe) {
    if (*(byte *)(plVar21 + 7) == 1) {
LAB_00d28504:
      plVar10 = plVar16;
      goto LAB_00d28394;
    }
    if ((*(byte *)(plVar21 + 7) & 0xf) == 0) {
      FUN_00fd1da8(0x3ff0000000000000);
      uVar13 = FUN_00fcdbf8();
      FUN_00fd5fac(&local_100,auStack_128,uVar13);
      FUN_00fce240(auStack_128);
      FUN_00fd6248(&local_108,plVar21[4],0,auStack_128);
      plVar10 = (long *)plVar21[4];
      if (plVar10 == local_100) {
        plVar22 = (long *)FUN_00fcdc28();
        if (plVar10 == plVar22) {
          cVar6 = FUN_00fd4970(plVar21 + 4,&local_100);
        }
        else {
          cVar6 = FUN_00fce01c();
        }
        FUN_005deeac(&local_100);
        if (cVar6 != '\0') {
          *(undefined1 *)(plVar21 + 7) = 1;
          plVar10 = plVar16;
          goto LAB_00d28394;
        }
      }
      else {
        FUN_005deeac(&local_100);
      }
      *(byte *)(plVar21 + 7) = *(byte *)(plVar21 + 7) | 8;
    }
  }
  else if (((*(char *)(*plVar21 + 8) == '\x10') && (*(byte *)(plVar21 + 2) < 0x11)) &&
          ((lVar9 = FUN_00e99134(plVar21), lVar9 != 0 && (*(char *)(lVar9 + 0x10) == '\x0e')))) {
    if (*(byte *)(lVar9 + 0x38) == 1) goto LAB_00d28504;
    if ((*(byte *)(lVar9 + 0x38) & 0xf) == 0) {
      cVar6 = FUN_00620fb4(0x3ff0000000000000,lVar9 + 0x18);
      if (cVar6 != '\0') goto LAB_00d286bc;
      *(byte *)(lVar9 + 0x38) = *(byte *)(lVar9 + 0x38) | 8;
    }
  }
  local_108 = (char *)0x4000000000000000;
  cVar6 = FUN_00d2762c(&local_108,plVar21);
  if (cVar6 != '\0') {
    local_108 = "square";
    local_f8 = CONCAT62(local_f8._2_6_,0x100);
    local_f8 = CONCAT71(local_f8._1_7_,3);
    plVar10 = (long *)FUN_00d22fa0(param_3,plVar16,plVar16,&local_108,0);
    goto LAB_00d28394;
  }
  plVar10 = (long *)FUN_00d27eac(param_1,param_2,param_3);
  if (plVar10 != (long *)0x0) goto LAB_00d28394;
  cVar6 = FUN_00ecdf84(param_2);
  plVar10 = plVar19;
  if ((cVar6 == '\0') ||
     ((*(byte *)(plVar21 + 2) != 0xe &&
      (((*(char *)(*plVar21 + 8) != '\x10' || (0x10 < *(byte *)(plVar21 + 2))) ||
       ((plVar21 = (long *)FUN_00e99134(plVar21), plVar21 == (long *)0x0 ||
        ((char)plVar21[2] != '\x0e')))))))) goto LAB_00d28394;
  plVar22 = (long *)plVar21[4];
  plVar19 = (long *)FUN_00fcdc28();
  if (plVar22 == plVar19) {
    FUN_00fd3294(auStack_140,plVar19,0x21);
  }
  else {
    FUN_00fcebf4(auStack_140,plVar22,0x21);
  }
  plVar22 = plVar21 + 4;
  FUN_007c4d4c(&local_100,plVar22);
  if (plVar19 == local_100) {
    if ((*(byte *)(local_f8 + 0x1a) >> 3 & 1) != 0) {
      FUN_00fd3970(&local_100);
    }
  }
  else if ((local_ee >> 3 & 1) != 0) {
    FUN_00fcf3ec(&local_100);
  }
  if (plVar19 == local_100) {
    FUN_00fd3800(&local_120,&local_100);
  }
  else {
    FUN_00fce1f4(&local_120,&local_100);
  }
  FUN_005deeac(&local_100);
  if (plVar19 == local_120) {
    iVar8 = FUN_00fd48e8(&local_120,auStack_140);
  }
  else {
    iVar8 = FUN_00fcf554(&local_120,auStack_140);
  }
  if (iVar8 != 0) {
    FUN_005deeac(&local_120);
    FUN_005deeac(auStack_140);
    goto LAB_00d28394;
  }
  cVar6 = FUN_00d1ea64(auStack_128);
  if (cVar6 == '\0') {
    FUN_007c4d4c(&local_100,&local_120);
    if (local_100 == plVar19) {
      iVar8 = FUN_00fd4480(&local_100,&local_120,0);
    }
    else {
      iVar8 = FUN_00fcf4c0();
    }
    if ((iVar8 == 0) && (cVar6 = FUN_00d1ea64(&local_108), cVar6 != '\0')) {
      lVar9 = param_2[-3];
      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xd28bf4);
        (*pcVar5)();
      }
      uVar20 = *(undefined8 *)(lVar9 + 0x70);
      uVar7 = FUN_007f8f8c(param_2,0x24);
      uVar13 = FUN_00ecdb60(param_2);
      lVar9 = FUN_00d1f0cc(plVar16,uVar20,uVar7,uVar13,param_3,*(undefined8 *)(param_1 + 0x18));
      FUN_005deeac(&local_100);
      goto LAB_00d28aa4;
    }
    plVar10 = (long *)0x0;
    FUN_005deeac(&local_100);
  }
  else {
    lVar9 = 0;
LAB_00d28aa4:
    memset(&local_108,0,0x108);
    local_160[0] = "square";
    local_14f = 1;
    local_150 = 3;
    local_100 = plVar16;
    local_f8 = FUN_00d22fa0(param_3,plVar16,plVar16,local_160,0);
    uVar13 = FUN_00fcdbf8();
    FUN_00fd6248(auStack_128,uVar13,3,auStack_179);
    pplVar14 = &local_120;
    if (local_120 == plVar19) {
      pplVar14 = (long **)(local_118 + 8);
    }
    dVar24 = (double)FUN_00fd130c(pplVar14);
    plVar10 = (long *)FUN_00d1f1b0(&local_108,(int)dVar24,param_3);
    if (lVar9 != 0) {
      local_150 = 1;
      local_14f = 1;
      plVar10 = (long *)FUN_00d22fa0(param_3,plVar10,lVar9,local_160,0);
    }
    if ((long *)plVar21[4] == plVar19) {
      plVar22 = (long *)(plVar21[5] + 8);
    }
    if ((*(byte *)((long)plVar22 + 0x12) >> 3 & 1) != 0) {
      uVar17 = FUN_00e991d0(0x3ff0000000000000,uVar17);
      local_160[0] = "reciprocal";
      local_14f = 1;
      local_150 = 3;
      plVar10 = (long *)FUN_00c77f90(param_3,uVar17,plVar10,local_160,0);
    }
  }
  FUN_005deeac(&local_120);
  FUN_005deeac(auStack_140);
LAB_00d28394:
  *(undefined8 *)(param_3 + 0x20) = uVar18;
  *(undefined4 *)(param_3 + 0x28) = local_170;
  return plVar10;
}

