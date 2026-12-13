// 功能：功能未能确认；可见将 1 写入 lVar16 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_0088aa2c
// address: 0x88aa2c
// body: available
// range: 0x88aa2c-0x88b717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088aa2c(undefined8 *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  char cVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  ulong in_stack_fffffffffffffeb0;
  undefined4 uStack_bc;
  undefined4 uStack_9c;
  long local_48;
  undefined4 local_40;
  undefined1 auStack_38 [24];
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  plVar10 = *(long **)(param_2 + 0x20);
  lVar25 = *plVar10;
  uVar2 = *(uint *)(plVar10 + 1);
  uVar3 = *(uint *)(plVar10 + 6);
  sVar7 = *(short *)(lVar25 + 0x18);
  lVar18 = plVar10[5];
  uVar22 = plVar10[1];
  uVar24 = plVar10[6];
  uVar21 = plVar10[0xb];
  lVar17 = plVar10[10];
  uVar4 = *(uint *)(plVar10 + 0xb);
  bVar1 = sVar7 == 0xb || sVar7 == 0x22;
  lVar12 = lVar25;
  if (sVar7 != 0xb && sVar7 != 0x22) {
    lVar12 = 0;
  }
  if ((*(short *)(lVar18 + 0x18) == 0xb) || (lVar19 = 0, *(short *)(lVar18 + 0x18) == 0x22)) {
    lVar19 = lVar18;
  }
  local_48 = *(long *)(param_2 + 0x40);
  uVar5 = **(undefined1 **)(param_2 + 0x28);
  uVar14 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  if (local_48 != 0) {
    FUN_00ef4498(&local_48,local_48,2);
    bVar1 = *(short *)(lVar25 + 0x18) == 0x22 || *(short *)(lVar25 + 0x18) == 0xb;
  }
  local_40 = *(undefined4 *)(param_2 + 0x3c);
  plVar10 = (long *)*param_1;
  uVar6 = *(ushort *)(param_2 + 0x48);
  if ((*(byte *)(*plVar10 + 0x298) >> 1 & 1) == 0) {
    uVar8 = uVar6 >> 0xb & 1 | uVar6 >> 9 & 1;
    cVar15 = (char)uVar8;
    if (bVar1) {
      if ((*(short *)(lVar18 + 0x18) == 0xb) || (*(short *)(lVar18 + 0x18) == 0x22)) {
LAB_0088abe8:
        if ((*(short *)(lVar17 + 0x18) == 0xb) || (*(short *)(lVar17 + 0x18) == 0x22)) {
          auVar27 = FUN_007e15d4(plVar10,0x6f,&local_48,uVar5,uVar14,lVar25,
                                 uVar22 & 0xffffffff00000000 | (ulong)uVar2);
          goto LAB_0088ab94;
        }
        goto LAB_0088ab48;
      }
      if (uVar8 != 0) goto LAB_0088ab4c;
    }
    else {
LAB_0088ab48:
      bVar1 = cVar15 != '\0';
      cVar15 = '\0';
      if (bVar1) goto LAB_0088ab4c;
    }
    if (lVar12 != 0) {
      lVar16 = *(long *)(lVar12 + 0x50);
LAB_0088ac54:
      if (*(byte *)(lVar16 + 0x38) != 1) {
        if ((*(byte *)(lVar16 + 0x38) & 0xf) == 0) {
          FUN_00fd1da8(0x3ff0000000000000,auStack_38);
          uVar20 = FUN_00fcdbf8();
          FUN_00fd5fac(&local_18,auStack_38,uVar20);
          FUN_00fce240(auStack_38);
          FUN_00fd6248(&local_20,*(undefined8 *)(lVar16 + 0x20),0,auStack_38);
          lVar12 = *(long *)(lVar16 + 0x20);
          if (lVar12 == CONCAT44(uStack_14,local_18)) {
            lVar11 = FUN_00fcdc28();
            if (lVar12 == lVar11) {
              cVar9 = FUN_00fd4970(lVar16 + 0x20,&local_18);
            }
            else {
              cVar9 = FUN_00fce01c();
            }
            FUN_005deeac(&local_18);
            if (cVar9 != '\0') {
              *(undefined1 *)(lVar16 + 0x38) = 1;
              plVar10 = (long *)*param_1;
              goto LAB_0088b104;
            }
          }
          else {
            FUN_005deeac(&local_18);
          }
          *(byte *)(lVar16 + 0x38) = *(byte *)(lVar16 + 0x38) | 8;
        }
        goto LAB_0088ac6c;
      }
LAB_0088b104:
      local_20 = *(long *)(param_2 + 0x40);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      uVar22 = uVar24 & 0xffffffff00000000 | (ulong)uVar3;
      uVar21 = uVar21 & 0xffffffff00000000 | (ulong)uVar4;
LAB_0088af74:
      local_18 = *(undefined4 *)(param_2 + 0x3c);
      auVar27 = FUN_007e3d8c(plVar10,0x52,&local_20,uVar5,uVar14,lVar18,uVar22,local_18,lVar17,
                             uVar21,in_stack_fffffffffffffeb0 & 0xffffffffffff0000);
      if (local_20 != 0) {
        FUN_00ef1b74(&local_20);
      }
      goto LAB_0088ab94;
    }
LAB_0088ac6c:
    if (lVar19 != 0) {
      lVar16 = *(long *)(lVar19 + 0x50);
      goto LAB_0088ac74;
    }
  }
  else {
    if (bVar1) {
      cVar15 = '\x01';
      if ((*(short *)(lVar18 + 0x18) == 0xb) || (*(short *)(lVar18 + 0x18) == 0x22))
      goto LAB_0088abe8;
    }
LAB_0088ab4c:
    if (lVar12 == 0) {
      cVar15 = '\x01';
      if (lVar19 != 0) {
        lVar11 = FUN_00fcdc28();
        goto LAB_0088adc8;
      }
    }
    else {
      lVar16 = *(long *)(lVar12 + 0x50);
      lVar11 = FUN_00fcdc28();
      if (*(long *)(lVar16 + 0x20) == lVar11) {
        lVar13 = *(long *)(lVar16 + 0x28) + 8;
      }
      else {
        lVar13 = lVar16 + 0x20;
      }
      if ((*(byte *)(lVar13 + 0x12) & 7) == 3) {
LAB_0088ab88:
        auVar27._8_8_ = uVar21 & 0xffffffff00000000 | (ulong)uVar4;
        auVar27._0_8_ = lVar17;
        goto LAB_0088ab94;
      }
      cVar15 = '\x01';
      if (lVar19 == 0) goto LAB_0088ac54;
LAB_0088adc8:
      lVar16 = *(long *)(lVar19 + 0x50);
      if (*(long *)(lVar16 + 0x20) == lVar11) {
        lVar11 = *(long *)(lVar16 + 0x28) + 8;
      }
      else {
        lVar11 = lVar16 + 0x20;
      }
      if ((*(byte *)(lVar11 + 0x12) & 7) == 3) goto LAB_0088ab88;
      if (lVar12 != 0) {
        lVar16 = *(long *)(lVar12 + 0x50);
        cVar15 = '\x01';
        goto LAB_0088ac54;
      }
      cVar15 = '\x01';
LAB_0088ac74:
      if (*(byte *)(lVar16 + 0x38) == 1) {
LAB_0088af1c:
        local_20 = *(long *)(param_2 + 0x40);
        plVar10 = (long *)*param_1;
        if (local_20 != 0) {
          FUN_00ef4498(&local_20,local_20,2);
        }
        uVar22 = uVar22 & 0xffffffff00000000 | (ulong)uVar2;
        uVar21 = uVar21 & 0xffffffff00000000 | (ulong)uVar4;
        lVar18 = lVar25;
        goto LAB_0088af74;
      }
      if ((*(byte *)(lVar16 + 0x38) & 0xf) == 0) {
        FUN_00fd1da8(0x3ff0000000000000,auStack_38);
        uVar20 = FUN_00fcdbf8();
        FUN_00fd5fac(&local_18,auStack_38,uVar20);
        FUN_00fce240(auStack_38);
        FUN_00fd6248(&local_20,*(undefined8 *)(lVar16 + 0x20),0,auStack_38);
        lVar12 = *(long *)(lVar16 + 0x20);
        if (lVar12 == CONCAT44(uStack_14,local_18)) {
          lVar11 = FUN_00fcdc28();
          if (lVar12 == lVar11) {
            cVar9 = FUN_00fd4970(lVar16 + 0x20,&local_18);
          }
          else {
            cVar9 = FUN_00fce01c();
          }
          FUN_005deeac(&local_18);
          if (cVar9 != '\0') {
            *(undefined1 *)(lVar16 + 0x38) = 1;
            goto LAB_0088af1c;
          }
        }
        else {
          FUN_005deeac(&local_18);
        }
        *(byte *)(lVar16 + 0x38) = *(byte *)(lVar16 + 0x38) | 8;
      }
    }
  }
  lVar12 = FUN_008645bc(lVar25);
  if ((lVar12 != 0) && (lVar12 = FUN_008645bc(lVar18), lVar12 == 0)) {
    local_20 = *(long *)(param_2 + 0x40);
    uVar20 = *param_1;
    FUN_00620e6c(&local_20);
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    auVar27 = FUN_007e15d4(uVar20,0x6f,&local_20,uVar5,uVar14,lVar18,
                           uVar24 & 0xffffffff00000000 | (ulong)uVar3,local_18,lVar25,
                           uVar22 & 0xffffffff00000000 | (ulong)uVar2,lVar17,
                           uVar21 & 0xffffffff00000000 | (ulong)uVar4,0);
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
    goto LAB_0088ab94;
  }
  if (cVar15 != '\0') {
    if ((((*(short *)(lVar17 + 0x18) == 0x54) && (lVar25 == **(long **)(lVar17 + 0x20))) &&
        (uVar2 == *(uint *)(*(long **)(lVar17 + 0x20) + 1))) &&
       ((lVar12 = FUN_008645bc(lVar18), lVar12 != 0 &&
        (lVar12 = FUN_008645bc(*(undefined8 *)(*(long *)(lVar17 + 0x20) + 0x28)), lVar12 != 0)))) {
      uVar20 = *param_1;
      FUN_007e3d8c(uVar20,0x52,&local_48,uVar5,uVar14,lVar18,
                   uVar24 & 0xffffffff00000000 | (ulong)uVar3,CONCAT44(uStack_9c,uVar2),
                   *(undefined8 *)(*(long *)(lVar17 + 0x20) + 0x28),
                   *(undefined8 *)(*(long *)(lVar17 + 0x20) + 0x30),uVar6);
      auVar27 = FUN_007e3d8c(uVar20,0x54,&local_48,uVar5,uVar14,lVar25,
                             uVar22 & 0xffffffff00000000 | (ulong)uVar2);
      goto LAB_0088ab94;
    }
    if (((*(short *)(lVar25 + 0x18) != 0x54) || (lVar12 = FUN_008645bc(lVar18), lVar12 == 0)) ||
       (lVar12 = FUN_008645bc(*(undefined8 *)(*(long *)(lVar25 + 0x20) + 0x28)), lVar12 == 0))
    goto LAB_0088af9c;
    puVar23 = *(undefined8 **)(lVar25 + 0x20);
    uVar20 = *param_1;
    FUN_007e3d8c(uVar20,0x54,&local_48,uVar5,uVar14,lVar18,
                 uVar24 & 0xffffffff00000000 | (ulong)uVar3,CONCAT44(uStack_bc,uVar4),puVar23[5],
                 puVar23[6],uVar6);
LAB_0088ad58:
    auVar27 = FUN_007e15d4(uVar20,0x6f,&local_48,uVar5,uVar14,*puVar23,puVar23[1]);
    goto LAB_0088ab94;
  }
LAB_0088af9c:
  if (lVar19 == 0) goto LAB_0088b3fc;
  lVar12 = *(long *)(lVar19 + 0x50);
  if (*(byte *)(lVar12 + 0x38) == 1) {
LAB_0088b474:
    auVar27 = FUN_007e3d8c(*param_1,0x52,&local_48,uVar5,uVar14,lVar25,
                           uVar22 & 0xffffffff00000000 | (ulong)uVar2);
    goto LAB_0088ab94;
  }
  if ((*(byte *)(lVar12 + 0x38) & 0xf) == 0) {
    FUN_00fd1da8(0x3ff0000000000000,auStack_38);
    uVar20 = FUN_00fcdbf8();
    FUN_00fd5fac(&local_18,auStack_38,uVar20);
    FUN_00fce240(auStack_38);
    FUN_00fd6248(&local_20,*(undefined8 *)(lVar12 + 0x20),0,auStack_38);
    lVar11 = *(long *)(lVar12 + 0x20);
    if (lVar11 == CONCAT44(uStack_14,local_18)) {
      lVar16 = FUN_00fcdc28();
      if (lVar11 == lVar16) {
        cVar9 = FUN_00fd4970(lVar12 + 0x20,&local_18);
      }
      else {
        cVar9 = FUN_00fce01c();
      }
      FUN_005deeac(&local_18);
      if (cVar9 != '\0') {
        *(undefined1 *)(lVar12 + 0x38) = 1;
        goto LAB_0088b474;
      }
    }
    else {
      FUN_005deeac(&local_18);
    }
    *(byte *)(lVar12 + 0x38) = *(byte *)(lVar12 + 0x38) | 8;
    lVar12 = *(long *)(lVar19 + 0x50);
  }
  cVar9 = FUN_0086ae20(lVar12 + 0x38,lVar12 + 0x18);
  if ((cVar9 != '\0') &&
     ((*(char *)(param_1 + 3) == '\0' ||
      (cVar9 = FUN_00864568(param_1[1],0xb0,uVar5,uVar14), cVar9 != '\0')))) {
    uVar20 = FUN_007df47c(*param_1,0xb0,&local_48,uVar5,uVar14,lVar25,
                          uVar22 & 0xffffffff00000000 | (ulong)uVar2,0);
    FUN_0087c148(param_1,uVar20);
    auVar27 = FUN_007e3d8c(*param_1,0x52,&local_48,uVar5,uVar14,lVar17,
                           uVar21 & 0xffffffff00000000 | (ulong)uVar4);
    goto LAB_0088ab94;
  }
  if ((*(short *)(lVar25 + 0x18) == 0xb0) &&
     ((cVar9 = FUN_00864568(param_1[1],0xb,uVar5,uVar14), cVar9 != '\0' ||
      ((cVar9 = FUN_007c9100(lVar18,1,uVar3), cVar9 != '\0' &&
       (cVar9 = (**(code **)(*(long *)param_1[1] + 0x158))
                          ((long *)param_1[1],*(long *)(lVar19 + 0x50) + 0x18,uVar5,uVar14),
       cVar9 == '\0')))))) {
    uVar20 = *param_1;
    puVar23 = *(undefined8 **)(lVar25 + 0x20);
    FUN_007df47c(uVar20,0xb0,&local_48,uVar5,uVar14,lVar18,
                 uVar24 & 0xffffffff00000000 | (ulong)uVar3,uVar6);
    goto LAB_0088ad58;
  }
  if (cVar15 == '\0') {
LAB_0088b3fc:
    auVar27 = ZEXT816(0);
  }
  else {
    if ((lVar25 == lVar17) && (uVar4 == uVar2)) {
      uVar20 = *param_1;
      uVar21 = uVar24 & 0xffffffff00000000 | (ulong)uVar3;
      uVar26 = 0x3ff0000000000000;
    }
    else {
      if ((*(short *)(lVar17 + 0x18) != 0xb0) ||
         ((lVar25 != **(long **)(lVar17 + 0x20) ||
          (uVar2 != *(uint *)(*(long **)(lVar17 + 0x20) + 1))))) goto LAB_0088b3fc;
      uVar20 = *param_1;
      uVar21 = uVar24 & 0xffffffff00000000 | (ulong)uVar3;
      uVar26 = 0xbff0000000000000;
    }
    FUN_007e3bb4(uVar26,uVar20,&local_48,uVar5,uVar14,0);
    FUN_007e3d8c(uVar20,0x52,&local_48,uVar5,uVar14,lVar18,uVar21);
    auVar27 = FUN_007e3d8c(uVar20,0x54,&local_48,uVar5,uVar14,lVar25,
                           uVar22 & 0xffffffff00000000 | (ulong)uVar2);
  }
LAB_0088ab94:
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return auVar27;
}

