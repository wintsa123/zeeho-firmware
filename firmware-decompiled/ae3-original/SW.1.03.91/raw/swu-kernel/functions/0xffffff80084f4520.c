// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f4520
// address: 0xffffff80084f4520
// body: available
// range: 0xffffff80084f4520-0xffffff80084f463b inclusive
// range: 0xffffff80084f4640-0xffffff80084f4663 inclusive
// range: 0xffffff80084f4668-0xffffff80084f4a2b inclusive
// range: 0xffffff80084f4a30-0xffffff80084f4f73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80084f4520
          (long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          int param_6,undefined4 param_7,uint param_8)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  int local_38;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  FUN_ffffff8008014090();
  lVar10 = FUN_ffffff80084da4b8(param_2);
  if (DAT_ffffff8008a6c470 == 1) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_rtnetlink_c_ffffff80087e4680,0x50e);
    FUN_ffffff8008271810();
  }
  if (((*(int *)(param_1 + 0x7c) != 0) ||
      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x20)) ||
     (piVar11 = (int *)FUN_ffffff800850eb20(param_1,param_4,param_5,param_3,0x10,param_7),
     piVar11 == (int *)0x0)) {
    return 0xffffffa6;
  }
  *(undefined1 *)(piVar11 + 4) = 0;
  *(undefined1 *)((long)piVar11 + 0x11) = 0;
  *(undefined2 *)((long)piVar11 + 0x12) = *(undefined2 *)(param_2 + 0x244);
  piVar11[5] = *(int *)(param_2 + 0x128);
  iVar7 = FUN_ffffff80084d93e0(param_2);
  piVar11[6] = iVar7;
  piVar11[7] = param_6;
  iVar7 = FUN_ffffff8008270990(param_2);
  iVar7 = FUN_ffffff8008298b38(param_1,3,iVar7 + 1,param_2);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,(int)*(undefined8 *)(param_2 + 0x418));
  iVar7 = FUN_ffffff8008298b38(param_1,0xd,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  uVar6 = 2;
  if ((*(ulong *)(param_2 + 0x48) & 1) != 0) {
    uVar6 = *(undefined1 *)(param_2 + 0x23c);
  }
  local_28 = CONCAT71(local_28._1_7_,uVar6);
  iVar7 = FUN_ffffff8008298b38(param_1,0x10,1,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT71(local_28._1_7_,*(undefined1 *)(param_2 + 0x23d));
  iVar7 = FUN_ffffff8008298b38(param_1,0x11,1,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x240));
  iVar7 = FUN_ffffff8008298b38(param_1,4,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 300));
  iVar7 = FUN_ffffff8008298b38(param_1,0x1b,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x2d0));
  iVar7 = FUN_ffffff8008298b38(param_1,0x1e,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x408));
  iVar7 = FUN_ffffff8008298b38(param_1,0x1f,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,(uint)*(ushort *)(param_2 + 0x79c));
  iVar7 = FUN_ffffff8008298b38(param_1,0x28,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x798));
  iVar7 = FUN_ffffff8008298b38(param_1,0x29,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x328));
  iVar7 = FUN_ffffff8008298b38(param_1,0x20,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  iVar7 = *(int *)(param_2 + 0x128);
  iVar8 = FUN_ffffff80084d8cb8(param_2);
  if (iVar7 != iVar8) {
    uVar9 = FUN_ffffff80084d8cb8(param_2);
    local_28 = CONCAT44(local_28._4_4_,uVar9);
    iVar7 = FUN_ffffff8008298b38(param_1,5,4,&local_28);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
  }
  if (lVar10 != 0) {
    local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(lVar10 + 0x128));
    iVar7 = FUN_ffffff8008298b38(param_1,10,4,&local_28);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
  }
  local_28 = CONCAT71(local_28._1_7_,(char)(*(ulong *)(param_2 + 0x48) >> 2)) & 0xffffffffffffff01 ^
             1;
  iVar7 = FUN_ffffff8008298b38(param_1,0x21,1,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  if (*(long *)(param_2 + 0x410) != 0) {
    lVar10 = *(long *)(*(long *)(param_2 + 0x410) + 0x18) + 0x10;
    iVar7 = FUN_ffffff8008270990(lVar10);
    iVar7 = FUN_ffffff8008298b38(param_1,6,iVar7 + 1,lVar10);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
  }
  lVar10 = *(long *)(param_2 + 0x20);
  if (lVar10 != 0) {
    iVar7 = FUN_ffffff8008270990(lVar10);
    iVar7 = FUN_ffffff8008298b38(param_1,0x14,iVar7 + 1,lVar10);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
  }
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x44));
  iVar7 = FUN_ffffff8008298b38(param_1,0x23,4,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_28 = CONCAT71(local_28._1_7_,*(undefined1 *)(param_2 + 0x808));
  iVar7 = FUN_ffffff8008298b38(param_1,0x27,1,&local_28);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  local_20 = *(undefined8 *)(param_2 + 0x28);
  local_28 = *(ulong *)(param_2 + 0x30);
  local_18 = *(undefined8 *)(param_2 + 0x38);
  local_10._0_3_ = CONCAT12(*(undefined1 *)(param_2 + 0x23f),(short)*(undefined4 *)(param_2 + 0x40))
  ;
  local_10 = (ulong)CONCAT13(*(undefined1 *)(param_2 + 0x23e),(undefined3)local_10);
  iVar7 = FUN_ffffff8008298a58(param_1,0xe,0x20,&local_28,0x2a);
  if ((iVar7 != 0) ||
     ((*(char *)(param_2 + 0x26f) != '\0' &&
      ((iVar7 = FUN_ffffff8008298b38
                          (param_1,1,*(char *)(param_2 + 0x26f),*(undefined8 *)(param_2 + 0x318)),
       iVar7 != 0 ||
       (iVar7 = FUN_ffffff8008298b38(param_1,2,*(undefined1 *)(param_2 + 0x26f),param_2 + 0x358),
       iVar7 != 0)))))) goto LAB_ffffff80084f4600;
  iVar7 = FUN_ffffff80084d94e8(param_2,&local_28);
  if (iVar7 == 0) {
    iVar7 = FUN_ffffff8008298b38(param_1,0x22,local_8,&local_28);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
  }
  else if (iVar7 != -0x5f) goto LAB_ffffff80084f4600;
  iVar7 = FUN_ffffff80084d9530(param_2,&local_28,0x10);
  if (iVar7 == 0) {
    iVar7 = FUN_ffffff8008270990(&local_28);
    iVar7 = FUN_ffffff8008298b38(param_1,0x26,iVar7 + 1,&local_28);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
  }
  else if (iVar7 != -0x5f) goto LAB_ffffff80084f4600;
  iVar7 = FUN_ffffff8008677a68(param_1,param_2);
  if (iVar7 != 0) goto LAB_ffffff80084f4600;
  if ((*(long *)(param_2 + 0x4b8) == 0) || ((param_8 & 1) == 0)) {
    lVar10 = *(long *)(param_2 + 0x210);
    if (*(long *)(lVar10 + 0xe0) == 0) goto LAB_ffffff80084f4e64;
  }
  else {
    local_28 = local_28 & 0xffffffff00000000;
    iVar7 = FUN_ffffff8008298b38(param_1,0x15,4,&local_28);
    if (iVar7 != 0) goto LAB_ffffff80084f4600;
    lVar10 = *(long *)(param_2 + 0x210);
    if (*(long *)(lVar10 + 0xe0) != 0) {
      if (*(long *)(param_2 + 0x4b8) == 0) goto LAB_ffffff80084f498c;
      uVar3 = *(uint *)(param_1 + 0xb8);
      lVar14 = *(long *)(param_1 + 0xc0);
      lVar10 = lVar14 + (ulong)uVar3;
      iVar7 = FUN_ffffff8008298b38(param_1,0x16,0,0);
      if ((iVar7 < 0) || (lVar10 == 0)) goto LAB_ffffff80084f4600;
      *(short *)(lVar14 + (ulong)uVar3) =
           ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
           (short)lVar10;
      lVar10 = *(long *)(param_2 + 0x210);
    }
LAB_ffffff80084f4e64:
    if (((*(long *)(lVar10 + 0x100) != 0) && (*(long *)(param_2 + 0x4b8) != 0)) &&
       ((param_8 & 1) != 0)) {
      uVar3 = *(uint *)(param_1 + 0xb8);
      lVar10 = *(long *)(param_1 + 0xc0);
      uVar1 = lVar10 + (ulong)uVar3;
      iVar7 = FUN_ffffff8008298b38(param_1,0x19,0,0);
      if ((iVar7 < 0) || (uVar1 == 0)) goto LAB_ffffff80084f4600;
      iVar7 = (**(code **)(*(long *)(param_2 + 0x210) + 0x100))(param_2,0xffffffff,param_1);
      if (iVar7 == 0) {
        *(short *)(lVar10 + (ulong)uVar3) =
             ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
             (short)uVar1;
      }
      else {
        if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f4ed4);
          (*pcVar5)();
        }
        FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
        if (iVar7 == -0x5a) goto LAB_ffffff80084f4600;
      }
      lVar10 = *(long *)(param_2 + 0x210);
    }
  }
LAB_ffffff80084f498c:
  local_28 = 0;
  local_20 = 0;
  if (*(long *)(lVar10 + 0x1f8) != 0) {
    uVar3 = *(uint *)(param_1 + 0xb8);
    lVar10 = *(long *)(param_1 + 0xc0);
    uVar1 = lVar10 + (ulong)uVar3;
    iVar7 = FUN_ffffff8008298b38(param_1,0x2b,0,0);
    if ((iVar7 < 0) || (uVar1 == 0)) goto LAB_ffffff80084f4600;
    local_28 = CONCAT44(local_28._4_4_,1);
    iVar7 = (**(code **)(*(long *)(param_2 + 0x210) + 0x1f8))(param_2,&local_28);
    if ((iVar7 != 0) || (iVar7 = FUN_ffffff8008298b38(param_1,2,1), iVar7 != 0)) {
      if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f49f8);
        (*pcVar5)();
      }
      FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
      goto LAB_ffffff80084f4600;
    }
    *(short *)(lVar10 + (ulong)uVar3) =
         ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
         (short)uVar1;
  }
  if ((*(long *)(param_2 + 0x790) == 0) &&
     ((lVar10 = FUN_ffffff80084da4b8(param_2), lVar10 == 0 || (*(long *)(lVar10 + 0x790) == 0)))) {
LAB_ffffff80084f4c1c:
    if (((*(long *)(param_2 + 0x790) != 0) &&
        (pcVar5 = *(code **)(*(long *)(param_2 + 0x790) + 0xb8), pcVar5 != (code *)0x0)) &&
       (lVar10 = (*pcVar5)(param_2), lVar10 != *(long *)(param_2 + 0x498))) {
      uVar9 = FUN_ffffff80084d60b0();
      local_28 = CONCAT44(local_28._4_4_,uVar9);
      iVar7 = FUN_ffffff8008298b38(param_1,0x25,4,&local_28);
      if (iVar7 != 0) goto LAB_ffffff80084f4600;
    }
    uVar3 = *(uint *)(param_1 + 0xb8);
    lVar14 = *(long *)(param_1 + 0xc0);
    lVar10 = lVar14 + (ulong)uVar3;
    iVar7 = FUN_ffffff8008298b38(param_1,0x1a,0,0);
    if ((-1 < iVar7) && (lVar10 != 0)) {
      puVar15 = DAT_ffffff8008a6c498;
      do {
        if ((undefined8 **)puVar15 == &DAT_ffffff8008a6c498) {
          *(short *)(lVar14 + (ulong)uVar3) =
               ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
               (short)lVar10;
          *piVar11 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) -
                     (int)piVar11;
          return 0;
        }
        if (puVar15[3] != 0) {
          lVar12 = *(long *)(param_1 + 0xc0);
          uVar4 = *(uint *)(param_1 + 0xb8);
          uVar1 = lVar12 + (ulong)uVar4;
          iVar7 = FUN_ffffff8008298b38(param_1,*(undefined4 *)(puVar15 + 2),0,0);
          if (iVar7 < 0 || uVar1 == 0) break;
          iVar7 = (*(code *)puVar15[3])(param_1,param_2,param_8);
          if (iVar7 == -0x3d) {
            if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f4d68);
              (*pcVar5)();
            }
            FUN_ffffff80084cc680(param_1,(int)uVar1 - (int)*(ulong *)(param_1 + 200));
          }
          else if (iVar7 < 0) break;
          *(short *)(lVar12 + (ulong)uVar4) =
               ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
               (short)uVar1;
        }
        puVar15 = (undefined8 *)*puVar15;
      } while( true );
    }
  }
  else {
    lVar10 = *(long *)(param_1 + 0xc0);
    uVar3 = *(uint *)(param_1 + 0xb8);
    uVar1 = lVar10 + (ulong)uVar3;
    iVar7 = FUN_ffffff8008298b38(param_1,0x12,0,0);
    if ((iVar7 < 0) || (uVar1 == 0)) goto LAB_ffffff80084f4600;
    lVar14 = *(long *)(param_2 + 0x790);
    if (lVar14 == 0) {
LAB_ffffff80084f4b4c:
      lVar14 = FUN_ffffff80084da4b8(param_2);
      if ((lVar14 == 0) || (lVar12 = *(long *)(lVar14 + 0x790), lVar12 == 0)) {
LAB_ffffff80084f4c00:
        *(short *)(lVar10 + (ulong)uVar3) =
             ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
             (short)uVar1;
        goto LAB_ffffff80084f4c1c;
      }
      uVar16 = *(undefined8 *)(lVar12 + 0x10);
      iVar7 = FUN_ffffff8008270990(uVar16);
      iVar7 = FUN_ffffff8008298b38(param_1,4,iVar7 + 1,uVar16);
      if (-1 < iVar7) {
        if (*(long *)(lVar12 + 0xb0) == 0) goto LAB_ffffff80084f4c00;
        lVar13 = *(long *)(param_1 + 0xc0);
        uVar4 = *(uint *)(param_1 + 0xb8);
        uVar2 = lVar13 + (ulong)uVar4;
        iVar7 = FUN_ffffff8008298b38(param_1,5,0,0);
        if ((-1 < iVar7) && (uVar2 != 0)) {
          iVar7 = (**(code **)(lVar12 + 0xb0))(param_1,lVar14,param_2);
          if (-1 < iVar7) {
            *(short *)(lVar13 + (ulong)uVar4) =
                 ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
                 (short)uVar2;
            goto LAB_ffffff80084f4c00;
          }
          if (uVar2 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f4dcc);
            (*pcVar5)();
          }
          FUN_ffffff80084cc680(param_1,(int)uVar2 - (int)*(ulong *)(param_1 + 200));
        }
      }
    }
    else {
      uVar16 = *(undefined8 *)(lVar14 + 0x10);
      iVar7 = FUN_ffffff8008270990(uVar16);
      iVar7 = FUN_ffffff8008298b38(param_1,1,iVar7 + 1,uVar16);
      if ((-1 < iVar7) &&
         ((*(code **)(lVar14 + 0x70) == (code *)0x0 ||
          (iVar7 = (**(code **)(lVar14 + 0x70))(param_1,param_2), -1 < iVar7)))) {
        if (*(long *)(lVar14 + 0x60) == 0) goto LAB_ffffff80084f4b4c;
        lVar12 = *(long *)(param_1 + 0xc0);
        uVar4 = *(uint *)(param_1 + 0xb8);
        uVar2 = lVar12 + (ulong)uVar4;
        iVar7 = FUN_ffffff8008298b38(param_1,2,0,0);
        if ((-1 < iVar7) && (uVar2 != 0)) {
          iVar7 = (**(code **)(lVar14 + 0x60))(param_1,param_2);
          if (-1 < iVar7) {
            *(short *)(lVar12 + (ulong)uVar4) =
                 ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
                 (short)uVar2;
            goto LAB_ffffff80084f4b4c;
          }
          if (uVar2 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f4d88);
            (*pcVar5)();
          }
          FUN_ffffff80084cc680(param_1,(int)uVar2 - (int)*(ulong *)(param_1 + 200));
        }
      }
    }
    if (uVar1 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f4da8);
      (*pcVar5)();
    }
    local_38 = (int)uVar1;
    FUN_ffffff80084cc680(param_1,local_38 - (int)*(ulong *)(param_1 + 200));
  }
LAB_ffffff80084f4600:
  if (piVar11 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f4a2c);
    (*pcVar5)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar11 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

