// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c3e490
// address: 0xc3e490
// body: available
// range: 0xc3e490-0xc3ec9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c3e490(long param_1,long param_2)

{
  short sVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte *pbVar14;
  long *plVar15;
  long lVar16;
  char *pcVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined4 local_34;
  undefined4 local_30 [4];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = FUN_00cd1088(*(undefined8 *)
                        (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),0,
                       *(undefined8 *)(param_1 + 0x40),param_2,*(undefined8 *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x38));
  uVar7 = FUN_00e78998(param_2 + 0x38,0);
  if (uVar7 < uVar6) {
    local_18[0] = *(undefined8 *)(param_2 + 0x38);
    uVar12 = FUN_00f0e9b0(param_2);
    uVar12 = FUN_00e7bd34(local_18,uVar12,1);
    *(undefined8 *)(param_2 + 0x38) = uVar12;
    if (uVar6 == 0) {
      return param_2;
    }
    uVar12 = FUN_00f0e9b0(param_2);
    uVar12 = FUN_00e76888(uVar12,uVar6);
    local_18[0] = *(undefined8 *)(param_2 + 0x38);
    local_34 = 0;
    uVar13 = FUN_00f0e9b0(param_2);
    puVar21 = &local_34;
LAB_00c3e9b4:
    uVar12 = FUN_00e7c718(local_18,uVar13,puVar21,1,uVar12);
    *(undefined8 *)(param_2 + 0x38) = uVar12;
    return param_2;
  }
  uVar6 = FUN_00cd1088(*(undefined8 *)
                        (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18),0,
                       *(undefined8 *)(param_1 + 0x40),param_2,*(undefined8 *)(param_1 + 0x28),
                       *(undefined8 *)(param_1 + 0x38));
  uVar8 = FUN_00e78998(param_2 + 0x38,1);
  if (uVar8 < uVar6) {
    local_18[0] = *(undefined8 *)(param_2 + 0x38);
    uVar12 = FUN_00f0e9b0(param_2);
    uVar12 = FUN_00e7bd34(local_18,uVar12,2,1);
    *(undefined8 *)(param_2 + 0x38) = uVar12;
    if (uVar6 == 0) {
      return param_2;
    }
    uVar12 = FUN_00f0e9b0(param_2);
    uVar12 = FUN_00e76888(uVar12,uVar6);
    local_18[0] = *(undefined8 *)(param_2 + 0x38);
    local_30[0] = 1;
    uVar13 = FUN_00f0e9b0(param_2);
    puVar21 = local_30;
    goto LAB_00c3e9b4;
  }
  uVar2 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  puVar22 = *(undefined8 **)(param_2 + uVar2 * -0x18 + 0x30);
  if (*(char *)(puVar22 + 2) != '\r') {
    return 0;
  }
  uVar6 = *(uint *)(puVar22 + 4);
  if (uVar6 < 0x41) {
    uVar23 = puVar22[3];
  }
  else {
    iVar9 = FUN_00fd9f6c(puVar22 + 3);
    if (0x40 < uVar6 - iVar9) {
      return 0;
    }
    uVar23 = *(ulong *)puVar22[3];
  }
  if (8 < uVar23) {
    return 0;
  }
  if ((uVar23 - 1 & uVar23) != 0) {
    return 0;
  }
  lVar11 = *(long *)(param_2 + -0x18);
  if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) goto LAB_00c3ea80;
  if ((*(int *)(lVar11 + 0x24) == 0x8f) || (*(int *)(lVar11 + 0x24) == 0x91)) {
    if (uVar7 < uVar23) {
      return 0;
    }
    if (uVar8 < uVar23) {
      return 0;
    }
  }
  puVar18 = (undefined8 *)(param_2 + uVar2 * -0x18);
  uVar6 = *(uint *)(*(long *)puVar18[3] + 8);
  uVar10 = *(uint *)(*(long *)*puVar18 + 8);
  uVar12 = FUN_00f0e9b0(param_2);
  uVar12 = FUN_00f06fbc(uVar12,(int)uVar23 << 3);
  uVar13 = FUN_00f09308(uVar12,uVar6 >> 8);
  uVar12 = FUN_00f09308(uVar12,uVar10 >> 8);
  if ((*(long *)(param_2 + 0x30) == 0) && (sVar1 = *(short *)(param_2 + 0x12), -1 < sVar1)) {
joined_r0x00c3ec98:
    if (sVar1 < 0) {
LAB_00c3ebb8:
      lVar11 = FUN_00efc268(param_2,5);
      if ((((lVar11 != 0) && (*(int *)(lVar11 + 8) == 3)) &&
          (pcVar17 = *(char **)(lVar11 + -0x18), pcVar17 != (char *)0x0)) &&
         ((*pcVar17 == '\x01' &&
          (lVar25 = *(long *)(pcVar17 + 0x80), *(char *)(lVar25 + 0x10) == '\r')))) {
        uVar6 = *(uint *)(lVar25 + 0x20);
        if (uVar6 < 0x41) {
          bVar4 = *(long *)(lVar25 + 0x18) == 0;
        }
        else {
          uVar10 = FUN_00fd9f6c(lVar25 + 0x18);
          bVar4 = uVar6 == uVar10;
        }
        if (((bVar4) && (pcVar17 = *(char **)(lVar11 + -0x10), pcVar17 != (char *)0x0)) &&
           ((*pcVar17 == '\x01' &&
            (((*(char *)(*(long *)(pcVar17 + 0x80) + 0x10) == '\r' &&
              (cVar5 = FUN_007c4698(*(long *)(pcVar17 + 0x80) + 0x18,uVar23), cVar5 != '\0')) &&
             (pbVar14 = *(byte **)(lVar11 + -8), pbVar14 != (byte *)0x0)))))) {
          if (0x1a < *pbVar14 - 4) {
            pbVar14 = (byte *)0x0;
          }
          goto LAB_00c3e69c;
        }
      }
    }
    pbVar14 = (byte *)0x0;
  }
  else {
    pbVar14 = (byte *)FUN_00efc268(param_2,1);
    if (pbVar14 == (byte *)0x0) {
      if (*(long *)(param_2 + 0x30) == 0) {
        sVar1 = *(short *)(param_2 + 0x12);
        goto joined_r0x00c3ec98;
      }
      goto LAB_00c3ebb8;
    }
  }
LAB_00c3e69c:
  local_8 = 1;
  local_7 = 1;
  plVar15 = (long *)FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,
                                 *(undefined8 *)
                                  (param_2 +
                                  ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18),
                                 uVar13,local_18);
  local_8 = 1;
  local_7 = 1;
  uVar12 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,
                        *(undefined8 *)
                         (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),uVar12,
                        local_18);
  local_20 = 1;
  local_1f = 1;
  lVar25 = *(long *)(param_1 + 0x10);
  uVar13 = **(undefined8 **)(*plVar15 + 0x10);
  local_8 = 1;
  local_7 = 1;
  lVar11 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2990(lVar11,uVar13,plVar15,local_18,0);
  plVar15 = *(long **)(lVar25 + 0x10);
  if (*(long *)(lVar25 + 8) != 0) {
    FUN_00e7cee0(*(long *)(lVar25 + 8) + 0x28,lVar11);
    lVar19 = *plVar15;
    *(long *)(lVar11 + 0x18) = lVar19;
    *(long **)(lVar11 + 0x20) = plVar15;
    *(long *)(lVar19 + 8) = lVar11 + 0x18;
    *plVar15 = lVar11 + 0x18;
  }
  FUN_00f115ec(lVar11,local_30,1);
  FUN_00c12a00(lVar25 + 0x40,lVar11);
  FUN_003b8320(lVar25,lVar11);
  FUN_00ed2b20(lVar11,uVar8);
  if (pbVar14 != (byte *)0x0) {
    FUN_00efbf54(lVar11,1,pbVar14);
  }
  if ((*(long *)(param_2 + 0x30) == 0) && (sVar1 = *(short *)(param_2 + 0x12), -1 < sVar1)) {
    lVar25 = 0;
LAB_00c3ebac:
    if (sVar1 < 0) goto LAB_00c3e810;
    lVar19 = 0;
  }
  else {
    lVar25 = FUN_00efc268(param_2,10);
    if (lVar25 != 0) {
      FUN_00efbf54(lVar11,10,lVar25);
    }
    if (*(long *)(param_2 + 0x30) == 0) {
      sVar1 = *(short *)(param_2 + 0x12);
      goto LAB_00c3ebac;
    }
LAB_00c3e810:
    lVar19 = FUN_00efc268(param_2,0x19);
    if (lVar19 != 0) {
      FUN_00efbf54(lVar11,0x19,lVar19);
    }
  }
  lVar24 = *(long *)(param_1 + 0x10);
  lVar16 = FUN_00f0bbf8(0x40,2);
  FUN_00ed2c5c(lVar16,lVar11,uVar12,0,0);
  local_8 = 1;
  local_7 = 1;
  plVar15 = *(long **)(lVar24 + 0x10);
  if (*(long *)(lVar24 + 8) != 0) {
    FUN_00e7cee0(*(long *)(lVar24 + 8) + 0x28,lVar16);
    lVar20 = *plVar15;
    *(long *)(lVar16 + 0x18) = lVar20;
    *(long **)(lVar16 + 0x20) = plVar15;
    *(long *)(lVar20 + 8) = lVar16 + 0x18;
    *plVar15 = lVar16 + 0x18;
  }
  FUN_00f115ec(lVar16,local_18,1);
  FUN_00c12a00(lVar24 + 0x40,lVar16);
  FUN_003b8320(lVar24,lVar16);
  FUN_00ed2c88(lVar16,uVar7);
  if (pbVar14 != (byte *)0x0) {
    FUN_00efbf54(lVar16,1,pbVar14);
  }
  if (lVar25 != 0) {
    FUN_00efbf54(lVar16,10,lVar25);
  }
  if (lVar19 != 0) {
    FUN_00efbf54(lVar16,0x19,lVar19);
  }
  lVar25 = *(long *)(param_2 + -0x18);
  if (lVar25 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xc3eba0);
    (*pcVar3)();
  }
  if (*(char *)(lVar25 + 0x10) == '\0') {
    if ((*(int *)(lVar25 + 0x24) == 0x8e) || (*(int *)(lVar25 + 0x24) == 0x90)) {
      lVar25 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x48);
      uVar6 = *(uint *)(lVar25 + 0x20);
      if (uVar6 < 0x41) {
        bVar4 = *(long *)(lVar25 + 0x18) == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(lVar25 + 0x18);
        bVar4 = uVar6 == uVar7;
      }
      *(ushort *)(lVar11 + 0x12) = *(ushort *)(lVar11 + 0x12) & 0xfffe | bVar4 ^ 1;
      lVar25 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x48);
      uVar6 = *(uint *)(lVar25 + 0x20);
      if (uVar6 < 0x41) {
        bVar4 = *(long *)(lVar25 + 0x18) == 0;
      }
      else {
        uVar7 = FUN_00fd9f6c(lVar25 + 0x18);
        bVar4 = uVar6 == uVar7;
      }
      *(ushort *)(lVar16 + 0x12) = *(ushort *)(lVar16 + 0x12) & 0xfffe | bVar4 ^ 1;
      lVar25 = *(long *)(param_2 + -0x18);
      if (lVar25 == 0) goto LAB_00c3ea80;
    }
    if (*(char *)(lVar25 + 0x10) == '\0') {
      if ((*(int *)(lVar25 + 0x24) == 0x8f) || (*(int *)(lVar25 + 0x24) == 0x91)) {
        *(ushort *)(lVar11 + 0x12) =
             *(ushort *)(lVar11 + 0x12) & 0x7c7f | 0x80 | *(ushort *)(lVar11 + 0x12) & 0x8000;
        *(ushort *)(lVar16 + 0x12) =
             *(ushort *)(lVar16 + 0x12) & 0x7c7f | 0x80 | *(ushort *)(lVar16 + 0x12) & 0x8000;
      }
      uVar12 = FUN_00e98624(*puVar22);
      FUN_00780f44(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30,uVar12);
      return param_2;
    }
  }
LAB_00c3ea80:
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0xc3ea8c);
  (*pcVar3)();
}

