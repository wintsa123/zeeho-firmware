// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800864e028
// address: 0xffffff800864e028
// body: available
// range: 0xffffff800864e028-0xffffff800864e0fb inclusive
// range: 0xffffff800864e100-0xffffff800864e283 inclusive
// range: 0xffffff800864e288-0xffffff800864e2ab inclusive
// range: 0xffffff800864e2b0-0xffffff800864e2b3 inclusive
// range: 0xffffff800864e2b8-0xffffff800864e853 inclusive
// range: 0xffffff800864e858-0xffffff800864eb2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_ffffff800864e028
          (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          int *param_6,undefined4 *param_7,undefined8 param_8,ulong *param_9)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong *puVar18;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar13 = FUN_ffffff8008512bb0(param_1,param_3,param_4,&DAT_ffffff8008a78b40,param_5,param_2);
  if (lVar13 == 0) {
    return 0xffffffff;
  }
  local_8 = CONCAT44(local_8._4_4_,*param_7);
  iVar9 = FUN_ffffff8008298b38(param_1,3,4,&local_8);
  if ((iVar9 != 0) || (iVar9 = FUN_ffffff8008298b38(param_1,6,6,param_8), iVar9 != 0))
  goto LAB_ffffff800864e0b8;
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)param_9 + 0x5c));
  iVar9 = FUN_ffffff8008298b38(param_1,0x2e,4,&local_8);
  if (iVar9 != 0) goto LAB_ffffff800864e0b8;
  uVar4 = *(uint *)(param_1 + 0xb8);
  lVar17 = *(long *)(param_1 + 0xc0);
  iVar9 = FUN_ffffff8008298b38(param_1,0x15,0,0);
  if (iVar9 < 0) goto LAB_ffffff800864e0b8;
  lVar1 = lVar17 + (ulong)uVar4;
  if (lVar1 == 0) goto LAB_ffffff800864e0b8;
  uVar14 = *param_9;
  if (((uint)uVar14 >> 0x10 & 1) != 0) {
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[1]);
    iVar9 = FUN_ffffff8008298b38(param_1,0x10,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
  }
  if (((uint)uVar14 >> 1 & 1) != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)param_9 + 0xc));
    iVar9 = FUN_ffffff8008298b38(param_1,1,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
  }
  if ((uVar14 & 0x800004) != 0) {
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[2]);
    iVar9 = FUN_ffffff8008298b38(param_1,2,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
  }
  if ((uVar14 & 0x1000008) == 0) {
    uVar10 = (uint)uVar14;
  }
  else {
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[3]);
    iVar9 = FUN_ffffff8008298b38(param_1,3,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
    uVar10 = (uint)uVar14;
  }
  if ((uVar10 >> 0x17 & 1) == 0) {
    uVar10 = (uint)uVar14;
  }
  else {
    local_8 = param_9[2];
    iVar9 = FUN_ffffff8008298a58(param_1,0x17,8,&local_8,0x21);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
    uVar10 = (uint)uVar14;
  }
  if ((uVar10 >> 0x18 & 1) == 0) {
    if (((uint)uVar14 >> 4 & 1) == 0) goto LAB_ffffff800864e1a8;
LAB_ffffff800864e380:
    local_8 = CONCAT62(local_8._2_6_,(short)param_9[4]);
    iVar9 = FUN_ffffff8008298b38(param_1,4,2,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
    if (((uint)uVar14 >> 5 & 1) != 0) goto LAB_ffffff800864e3b0;
LAB_ffffff800864e1ac:
    uVar10 = (uint)uVar14;
  }
  else {
    local_8 = param_9[3];
    iVar9 = FUN_ffffff8008298a58(param_1,0x18,8,&local_8,0x21);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
    if (((uint)uVar14 >> 4 & 1) != 0) goto LAB_ffffff800864e380;
LAB_ffffff800864e1a8:
    if (((uint)uVar14 >> 5 & 1) == 0) goto LAB_ffffff800864e1ac;
LAB_ffffff800864e3b0:
    local_8 = CONCAT62(local_8._2_6_,*(undefined2 *)((long)param_9 + 0x22));
    iVar9 = FUN_ffffff8008298b38(param_1,5,2,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
    uVar10 = (uint)uVar14;
  }
  if ((uVar10 >> 6 & 1) != 0) {
    local_8._1_7_ = (undefined7)(local_8 >> 8);
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)((long)param_9 + 0x24));
    iVar9 = FUN_ffffff8008298b38(param_1,6,1,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
  }
  if ((uVar14 >> 0x20 & 1) != 0) {
    local_8 = param_9[0x13];
    iVar9 = FUN_ffffff8008298a58(param_1,0x20,8,&local_8,0x21);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar14 = *param_9;
  }
  uVar10 = (uint)uVar14;
  if (*param_6 == 1) {
    if ((uVar10 >> 7 & 1) != 0) {
      local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)((long)param_9 + 0x25));
      iVar9 = FUN_ffffff8008298b38(param_1,7,1,&local_8);
      if (iVar9 != 0) goto LAB_ffffff800864e0b8;
      uVar10 = (uint)*param_9;
    }
    if ((uVar10 >> 0xd & 1) == 0) goto LAB_ffffff800864e1c8;
    local_8._1_7_ = (undefined7)(local_8 >> 8);
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)((long)param_9 + 0x26));
    iVar9 = FUN_ffffff8008298b38(param_1,0xd,1,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
    if ((uVar10 >> 0x19 & 1) != 0) goto LAB_ffffff800864e410;
LAB_ffffff800864e1cc:
    if (((uVar10 >> 0x1a & 1) != 0) && (*(char *)((long)param_9 + 0x27) != '\0')) {
      cVar8 = FUN_ffffff80086785cc
                        (param_1,*(char *)((long)param_9 + 0x27),(long)param_9 + 0x2c,0x1a);
      if (cVar8 == '\0') goto LAB_ffffff800864e0b8;
      uVar10 = (uint)*param_9;
    }
  }
  else {
LAB_ffffff800864e1c8:
    if ((uVar10 >> 0x19 & 1) == 0) goto LAB_ffffff800864e1cc;
LAB_ffffff800864e410:
    if (*(char *)((long)param_9 + 0x27) != '\0') {
      cVar8 = FUN_ffffff80086785cc(param_1,*(char *)((long)param_9 + 0x27),param_9 + 5,0x19);
      if (cVar8 == '\0') goto LAB_ffffff800864e0b8;
      uVar10 = (uint)*param_9;
      goto LAB_ffffff800864e1cc;
    }
  }
  if ((uVar10 >> 8 & 1) != 0) {
    cVar8 = FUN_ffffff8008678310(param_1,param_9 + 6,8);
    if (cVar8 == '\0') goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0xe & 1) != 0) {
    cVar8 = FUN_ffffff8008678310(param_1,(long)param_9 + 0x36,0xe);
    if (cVar8 == '\0') goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 9 & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)param_9 + 0x3c));
    iVar9 = FUN_ffffff8008298b38(param_1,9,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 10 & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[8]);
    iVar9 = FUN_ffffff8008298b38(param_1,10,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0xb & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)param_9 + 0x44));
    iVar9 = FUN_ffffff8008298b38(param_1,0xb,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0xc & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[9]);
    iVar9 = FUN_ffffff8008298b38(param_1,0xc,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x1b & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)param_9 + 0x8c));
    iVar9 = FUN_ffffff8008298b38(param_1,0x1b,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x12 & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[0xe]);
    iVar9 = FUN_ffffff8008298b38(param_1,0x12,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x14 & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[0x10]);
    iVar9 = FUN_ffffff8008298b38(param_1,0x14,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x15 & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)param_9 + 0x84));
    iVar9 = FUN_ffffff8008298b38(param_1,0x15,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x16 & 1) != 0) {
    local_8._4_4_ = (undefined4)(local_8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)param_9[0x11]);
    iVar9 = FUN_ffffff8008298b38(param_1,0x16,4,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0xf & 1) != 0) {
    uVar10 = *(uint *)(param_1 + 0xb8);
    lVar15 = *(long *)(param_1 + 0xc0);
    lVar2 = lVar15 + (ulong)uVar10;
    iVar9 = FUN_ffffff8008298b38(param_1,0xf,0,0);
    if ((iVar9 < 0) || (lVar2 == 0)) goto LAB_ffffff800864e0b8;
    bVar6 = (byte)param_9[10];
    if ((bVar6 & 1) != 0) {
      iVar9 = FUN_ffffff8008298b38(param_1,1,0,0);
      if (iVar9 != 0) goto LAB_ffffff800864e0b8;
      bVar6 = (byte)param_9[10];
    }
    if ((bVar6 >> 1 & 1) != 0) {
      iVar9 = FUN_ffffff8008298b38(param_1,2,0,0);
      if (iVar9 != 0) goto LAB_ffffff800864e0b8;
      bVar6 = (byte)param_9[10];
    }
    if (((bVar6 >> 2 & 1) != 0) && (iVar9 = FUN_ffffff8008298b38(param_1,3,0,0), iVar9 != 0))
    goto LAB_ffffff800864e0b8;
    local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)((long)param_9 + 0x51));
    iVar9 = FUN_ffffff8008298b38(param_1,4,1,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    local_8 = CONCAT62(local_8._2_6_,*(undefined2 *)((long)param_9 + 0x52));
    iVar9 = FUN_ffffff8008298b38(param_1,5,2,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    *(short *)(lVar15 + (ulong)uVar10) =
         ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
         (short)lVar2;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x11 & 1) != 0) {
    iVar9 = FUN_ffffff8008298b38(param_1,0x11,8,(long)param_9 + 0x54);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x13 & 1) != 0) {
    local_8 = param_9[0xf];
    iVar9 = FUN_ffffff8008298a58(param_1,0x13,8,&local_8,0x21);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x1c & 1) != 0) {
    local_8 = (ulong)*(uint *)((long)param_9 + 0x4c);
    iVar9 = FUN_ffffff8008298a58(param_1,0x1c,8,&local_8,0x21);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x1d & 1) != 0) {
    local_8 = param_9[0x12];
    iVar9 = FUN_ffffff8008298a58(param_1,0x1d,8,&local_8,0x21);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((uVar10 >> 0x1e & 1) != 0) {
    local_8._1_7_ = (undefined7)(local_8 >> 8);
    local_8 = CONCAT71(local_8._1_7_,(char)param_9[0x14]);
    iVar9 = FUN_ffffff8008298b38(param_1,0x1e,1,&local_8);
    if (iVar9 != 0) goto LAB_ffffff800864e0b8;
    uVar10 = (uint)*param_9;
  }
  if ((int)uVar10 < 0) {
    lVar15 = *(long *)(param_1 + 0xc0);
    uVar10 = *(uint *)(param_1 + 0xb8);
    lVar2 = lVar15 + (ulong)uVar10;
    iVar9 = FUN_ffffff8008298b38(param_1,0x1f,0,0);
    if ((iVar9 < 0) || (lVar2 == 0)) goto LAB_ffffff800864e0b8;
    iVar9 = 1;
    puVar18 = param_9 + 0x15;
    do {
      if ((uint)*puVar18 != 0) {
        uVar5 = *(uint *)(param_1 + 0xb8);
        lVar16 = *(long *)(param_1 + 0xc0);
        iVar11 = FUN_ffffff8008298b38(param_1,iVar9,0,0);
        lVar3 = lVar16 + (ulong)uVar5;
        if ((lVar3 != 0 && iVar11 < 0) != (lVar3 == 0)) goto LAB_ffffff800864e0b8;
        uVar12 = (uint)*puVar18;
        if ((uVar12 >> 1 & 1) != 0) {
          local_8 = puVar18[1];
          iVar11 = FUN_ffffff8008298a58(param_1,1,8,&local_8,5);
          if (iVar11 != 0) goto LAB_ffffff800864e0b8;
          uVar12 = (uint)*puVar18;
        }
        if ((uVar12 >> 2 & 1) != 0) {
          local_8 = puVar18[2];
          iVar11 = FUN_ffffff8008298a58(param_1,2,8,&local_8,5);
          if (iVar11 != 0) goto LAB_ffffff800864e0b8;
          uVar12 = (uint)*puVar18;
        }
        if ((uVar12 >> 3 & 1) != 0) {
          local_8 = puVar18[3];
          iVar11 = FUN_ffffff8008298a58(param_1,3,8,&local_8,5);
          if (iVar11 != 0) goto LAB_ffffff800864e0b8;
          uVar12 = (uint)*puVar18;
        }
        if ((uVar12 >> 4 & 1) != 0) {
          local_8 = puVar18[4];
          iVar11 = FUN_ffffff8008298a58(param_1,4,8,&local_8,5);
          if (iVar11 != 0) goto LAB_ffffff800864e0b8;
        }
        *(short *)(lVar16 + (ulong)uVar5) =
             ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
             (short)lVar3;
      }
      iVar9 = iVar9 + 1;
      puVar18 = puVar18 + 5;
    } while (iVar9 != 0x12);
    *(short *)(lVar15 + (ulong)uVar10) =
         ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
         (short)lVar2;
  }
  *(short *)(lVar17 + (ulong)uVar4) =
       ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
       (short)lVar1;
  if ((param_9[0xd] == 0) ||
     (iVar9 = FUN_ffffff8008298b38(param_1,0x2a,param_9[0xd],param_9[0xc]), iVar9 == 0)) {
    *(int *)(lVar13 + -0x14) =
         ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - ((int)lVar13 + -0x14);
    return 0;
  }
LAB_ffffff800864e0b8:
  uVar14 = lVar13 - 0x14;
  if (uVar14 == 0) {
    return 0xffffffa6;
  }
  if (uVar14 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800864e2b4);
    (*pcVar7)();
  }
  FUN_ffffff80084cc680(param_1,(int)uVar14 - (int)*(ulong *)(param_1 + 200));
  return 0xffffffa6;
}

