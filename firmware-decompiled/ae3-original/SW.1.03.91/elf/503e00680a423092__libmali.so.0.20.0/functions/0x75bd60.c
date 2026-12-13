// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0075bd60
// address: 0x75bd60
// body: available
// range: 0x75bd60-0x75c88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

long * FUN_0075bd60(long param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  int local_c4;
  char local_b0 [8];
  char local_a8;
  char local_a7;
  undefined8 local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 local_70;
  undefined1 local_6f;
  long local_68;
  long local_60;
  undefined1 local_58;
  undefined1 uStack_57;
  undefined6 uStack_56;
  long local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  uVar12 = 0;
  local_b0[0] = '\0';
  plVar11 = (long *)*param_2;
  local_b0[1] = 0;
  local_a8 = '\0';
  bVar1 = *(byte *)(plVar11 + 2);
  local_a7 = '\0';
  if (bVar1 == 0x4f) {
    lVar5 = plVar11[-3];
    if (lVar5 == 0) {
      return (long *)0x0;
    }
    if (*(char *)(lVar5 + 0x10) != '\0') {
      return (long *)0x0;
    }
    if ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0) {
      return (long *)0x0;
    }
    uVar4 = *(uint *)(lVar5 + 0x24);
    if (uVar4 == 0x568) {
LAB_0075be10:
      if (*(char *)(*plVar11 + 8) == '\x01') {
        bVar3 = *(char *)(*(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3
                                          ] + 8) == '\x02';
      }
      else {
        bVar3 = false;
      }
      uVar12 = 1;
    }
    else if (uVar4 < 0x569) {
      if (uVar4 == 0x566) goto LAB_0075bf14;
      if (uVar4 < 0x567) {
        if (uVar4 != 0x564) {
          return (long *)0x0;
        }
        goto LAB_0075be9c;
      }
LAB_0075bed8:
      if (*(char *)(*plVar11 + 8) == '\x01') {
        bVar3 = *(char *)(*(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3
                                          ] + 8) == '\x02';
      }
      else {
        bVar3 = false;
      }
      uVar12 = 3;
    }
    else {
      if (uVar4 == 0x5fb) {
LAB_0075bf14:
        cVar2 = *(char *)(*plVar11 + 8);
        lVar5 = *(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3];
        goto joined_r0x0075bf3c;
      }
      if (0x5fb < uVar4) {
        if (uVar4 == 0x5fc) goto LAB_0075bed8;
        if (uVar4 != 0x5fd) {
          return (long *)0x0;
        }
        goto LAB_0075be10;
      }
      if (uVar4 != 0x5f9) {
        return (long *)0x0;
      }
LAB_0075be9c:
      if (*(char *)(*plVar11 + 8) == '\x01') {
        bVar3 = *(char *)(*(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3
                                          ] + 8) == '\x02';
      }
      else {
        bVar3 = false;
      }
      uVar12 = 2;
    }
    if (!bVar3) {
      return (long *)0x0;
    }
  }
  else if (bVar1 < 0x18) {
    if (bVar1 != 0xe) {
      return (long *)0x0;
    }
    local_a8 = '\x01';
    if (*(char *)(*plVar11 + 8) != '\x01') {
      return (long *)0x0;
    }
  }
  else {
    local_b0[0] = '\x01';
    if (bVar1 != 0x44) {
      return (long *)0x0;
    }
    if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
      plVar9 = plVar11 + ((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar9 = (long *)plVar11[-1];
    }
    cVar2 = *(char *)(*plVar11 + 8);
    lVar5 = *(long *)*plVar9;
joined_r0x0075bf3c:
    if (cVar2 != '\x01') {
      return (long *)0x0;
    }
    if (*(char *)(lVar5 + 8) != '\x02') {
      return (long *)0x0;
    }
  }
  plVar11 = (long *)param_2[1];
  bVar1 = *(byte *)(plVar11 + 2);
  if (bVar1 == 0x4f) {
    lVar5 = plVar11[-3];
    if (lVar5 == 0) {
      return (long *)0x0;
    }
    if (*(char *)(lVar5 + 0x10) != '\0') {
      return (long *)0x0;
    }
    if ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0) {
      return (long *)0x0;
    }
    uVar4 = *(uint *)(lVar5 + 0x24);
    if (uVar4 == 0x568) {
LAB_0075bf94:
      bVar3 = false;
      if (*(char *)(*plVar11 + 8) == '\x01') {
        bVar3 = *(char *)(*(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3
                                          ] + 8) == '\x02';
      }
      uVar12 = uVar12 | 0x100000000;
    }
    else if (uVar4 < 0x569) {
      if (uVar4 == 0x566) goto LAB_0075c6b4;
      if (uVar4 < 0x567) {
        if (uVar4 != 0x564) {
          return (long *)0x0;
        }
        goto LAB_0075c48c;
      }
LAB_0075c678:
      bVar3 = false;
      if (*(char *)(*plVar11 + 8) == '\x01') {
        bVar3 = *(char *)(*(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3
                                          ] + 8) == '\x02';
      }
      uVar12 = uVar12 | 0x300000000;
    }
    else {
      if (uVar4 == 0x5fb) {
LAB_0075c6b4:
        cVar2 = *(char *)(*plVar11 + 8);
        lVar5 = *(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3];
        goto joined_r0x0075c6dc;
      }
      if (0x5fb < uVar4) {
        if (uVar4 == 0x5fc) goto LAB_0075c678;
        if (uVar4 != 0x5fd) {
          return (long *)0x0;
        }
        goto LAB_0075bf94;
      }
      if (uVar4 != 0x5f9) {
        return (long *)0x0;
      }
LAB_0075c48c:
      bVar3 = false;
      if (*(char *)(*plVar11 + 8) == '\x01') {
        bVar3 = *(char *)(*(long *)plVar11[((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3
                                          ] + 8) == '\x02';
      }
      uVar12 = uVar12 | 0x200000000;
    }
    if (!bVar3) {
      return (long *)0x0;
    }
  }
  else {
    if (bVar1 < 0x18) {
      if (bVar1 != 0xe) {
        return (long *)0x0;
      }
      local_a7 = '\x01';
      if (*(char *)(*plVar11 + 8) != '\x01') {
        return (long *)0x0;
      }
      goto LAB_0075bfd0;
    }
    local_b0[1] = 1;
    if (bVar1 != 0x44) {
      return (long *)0x0;
    }
    if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
      plVar9 = plVar11 + ((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar9 = (long *)plVar11[-1];
    }
    cVar2 = *(char *)(*plVar11 + 8);
    lVar5 = *(long *)*plVar9;
joined_r0x0075c6dc:
    if (cVar2 != '\x01') {
      return (long *)0x0;
    }
    if (*(char *)(lVar5 + 8) != '\x02') {
      return (long *)0x0;
    }
  }
LAB_0075bfd0:
  local_c4 = (int)(uVar12 >> 0x20);
  if (((int)uVar12 != local_c4) && (local_a8 == '\0')) {
    if (local_a7 == '\0') {
      return (long *)0x0;
    }
    local_c4 = (int)uVar12;
  }
  FUN_00f0e9b0();
  lVar17 = 0;
  lVar5 = FUN_00f04eb8();
  if (local_a8 != '\0') goto LAB_0075c378;
  do {
    if (local_b0[lVar17] == '\0') {
      puVar7 = (undefined8 *)
               (param_2[lVar17] + ((ulong)*(uint *)(param_2[lVar17] + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      lVar6 = param_2[lVar17];
      if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
        puVar7 = (undefined8 *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        puVar7 = *(undefined8 **)(lVar6 + -8);
      }
    }
    local_a0[lVar17] = *puVar7;
LAB_0075c084:
    if (lVar17 != 0) {
      uVar13 = 0x5fb;
      FUN_00f0e9b0(param_1);
      uVar8 = FUN_00f04eac();
      local_48 = FUN_00f08c08(uVar8,2);
      if (local_c4 - 1U < 3) {
        uVar13 = *(undefined4 *)(&DAT_01282c20 + (ulong)(local_c4 - 1U) * 4);
      }
      uVar8 = FUN_00ecdb60(param_1);
      local_40 = lVar5;
      lVar5 = FUN_00ec6cdc(uVar8,uVar13,&local_48,2);
      local_30 = FUN_00f0e9b0(param_1);
      local_48 = 0;
      local_40 = *(long *)(param_1 + 0x28);
      local_68 = *(long *)(param_1 + 0x30);
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_38 = (long *)(param_1 + 0x18);
      if (local_68 == 0) {
        local_48 = 0;
      }
      else {
        FUN_00ef4498(&local_68,local_68,2);
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_68;
        if (local_68 != 0) {
          FUN_00ef4ba0(&local_68,local_68,&local_48);
        }
      }
      lVar14 = local_10;
      lVar6 = local_18;
      lVar17 = local_18 + local_10 * 0x20;
      lVar18 = *(long *)(lVar5 + 0x18);
      local_a0[2] = local_a0[0];
      local_a0[3] = local_a0[1];
      local_70 = 1;
      local_6f = 1;
      local_58 = 1;
      uStack_57 = 1;
      if (lVar17 == local_18) {
        plVar9 = (long *)FUN_00f0bc48(0x48,3,(int)local_10 << 4);
        plVar11 = plVar9 + -9;
        iVar10 = 3;
        uVar8 = **(undefined8 **)(lVar18 + 0x10);
      }
      else {
        iVar10 = 0;
        lVar19 = local_18;
        do {
          lVar15 = lVar19 + 0x20;
          iVar10 = iVar10 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
          lVar19 = lVar15;
        } while (lVar17 != lVar15);
        plVar9 = (long *)FUN_00f0bc48(0x48,iVar10 + 3,(int)local_10 << 4);
        uVar12 = 0;
        uVar8 = **(undefined8 **)(lVar18 + 0x10);
        lVar19 = lVar6;
        do {
          lVar15 = lVar19 + 0x20;
          uVar12 = (ulong)(uint)((int)uVar12 +
                                (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3));
          lVar19 = lVar15;
        } while (lVar17 != lVar15);
        iVar10 = 0;
        plVar11 = plVar9 + (uVar12 + 2) * -3 + -3;
        lVar19 = lVar6;
        do {
          lVar15 = lVar19 + 0x20;
          iVar10 = iVar10 + (int)(*(long *)(lVar19 + 0x10) - *(long *)(lVar19 + 8) >> 3);
          lVar19 = lVar15;
        } while (lVar17 != lVar15);
        iVar10 = iVar10 + 3;
        lVar17 = lVar6;
      }
      FUN_00ecda34(plVar9,uVar8,0x37,plVar11,iVar10,0);
      plVar9[7] = 0;
      FUN_00ed19b4(plVar9,lVar18,lVar5,local_a0 + 2,2,lVar17,lVar14,&local_68);
      uVar13 = local_20;
      bVar1 = *(byte *)(plVar9 + 2);
      if (bVar1 < 0x18) {
        if (bVar1 != 5) goto LAB_0075c2ac;
        uVar4 = (uint)*(ushort *)((long)plVar9 + 0x12);
      }
      else {
        uVar4 = bVar1 - 0x18;
      }
      if (uVar4 != 0x35) {
        if ((0x34 < uVar4) && (uVar4 - 0x3c < 3)) goto LAB_0075c2ac;
        cVar2 = *(char *)(*plVar9 + 8);
        if (cVar2 == '\x10') {
          cVar2 = *(char *)(**(long **)(*plVar9 + 0x10) + 8);
        }
        if (5 < (byte)(cVar2 - 1U)) goto LAB_0075c2ac;
      }
      if (local_28 != 0) {
        FUN_00efbf54(plVar9,3);
      }
      FUN_00ecdf6c(plVar9,uVar13);
LAB_0075c2ac:
      plVar11 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar9);
        lVar5 = *plVar11;
        plVar9[4] = (long)plVar11;
        plVar9[3] = lVar5;
        *(long **)(lVar5 + 8) = plVar9 + 3;
        *plVar11 = (long)(plVar9 + 3);
      }
      FUN_00f115ec(plVar9,auStack_80,1);
      if (local_48 != 0) {
        local_68 = local_48;
        plVar11 = plVar9 + 6;
        FUN_00ef4498(&local_68,local_48,2);
        if (plVar11 == &local_68) {
          if (local_68 != 0) {
            FUN_00ef1b74(&local_68);
          }
        }
        else {
          if (plVar9[6] != 0) {
            FUN_00ef1b74(plVar11);
          }
          plVar9[6] = local_68;
          if (local_68 != 0) {
            FUN_00ef4ba0(&local_68,local_68,plVar11);
          }
        }
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
      }
      return plVar9;
    }
    lVar17 = 1;
  } while (local_a7 == '\0');
LAB_0075c378:
  lVar14 = param_2[lVar17];
  lVar6 = FUN_00fcdc28();
  if (*(long *)(lVar14 + 0x20) == lVar6) {
    FUN_00fd3790(&local_60,lVar14 + 0x20);
  }
  else {
    FUN_00fce17c();
  }
  if (local_60 == lVar6) {
    FUN_00fd3790(&local_40,&local_60);
  }
  else {
    FUN_00fce17c(&local_40,&local_60);
  }
  fVar21 = (float)FUN_0070e228(&local_48);
  uVar8 = FUN_00e991d0((double)fVar21,lVar5);
  plVar11 = local_38;
  lVar14 = local_40;
  local_a0[lVar17] = uVar8;
  if (local_40 == lVar6) {
    if (local_38 != (long *)0x0) {
      lVar18 = (long)local_38 + *(long *)((long)local_38 + -8) * 0x20;
joined_r0x0075c4e8:
      lVar19 = lVar18;
      if (plVar11 != (long *)lVar18) {
        do {
          lVar18 = lVar19 + -0x20;
          if (*(long *)(lVar19 + -0x18) == lVar14) {
            lVar19 = *(long *)(lVar19 + -0x10);
            if (lVar19 != 0) goto code_r0x0075c51c;
          }
          else {
            FUN_00fce240(lVar19 + -0x18);
          }
          lVar19 = lVar18;
          if (plVar11 == (long *)lVar18) break;
        } while( true );
      }
      operator_delete__((void *)((long)plVar11 + -8));
    }
  }
  else {
    FUN_00fce240(&local_40);
  }
  if (lVar6 == local_60) {
    lVar14 = CONCAT62(uStack_56,CONCAT11(uStack_57,local_58));
    if (lVar14 != 0) {
      lVar18 = lVar14 + *(long *)(lVar14 + -8) * 0x20;
      while (lVar19 = lVar18, lVar14 != lVar18) {
        while (lVar18 = lVar19 + -0x20, lVar6 != *(long *)(lVar19 + -0x18)) {
          FUN_00fce240(lVar19 + -0x18);
          lVar19 = lVar18;
          if (lVar14 == lVar18) goto LAB_0075c5b0;
        }
        lVar19 = *(long *)(lVar19 + -0x10);
        if (lVar19 != 0) {
          lVar15 = lVar19 + *(long *)(lVar19 + -8) * 0x20;
          while (lVar16 = lVar15, lVar19 != lVar15) {
            while (lVar15 = lVar16 + -0x20, lVar6 != *(long *)(lVar16 + -0x18)) {
              FUN_00fce240(lVar16 + -0x18);
              lVar16 = lVar15;
              if (lVar19 == lVar15) goto LAB_0075c62c;
            }
            lVar16 = *(long *)(lVar16 + -0x10);
            if (lVar16 != 0) {
              for (lVar20 = lVar16 + *(long *)(lVar16 + -8) * 0x20; lVar16 != lVar20;
                  lVar20 = lVar20 + -0x20) {
                FUN_005deeac(lVar20 + -0x18);
              }
              operator_delete__((void *)(lVar16 + -8));
            }
          }
LAB_0075c62c:
          operator_delete__((void *)(lVar19 + -8));
        }
      }
LAB_0075c5b0:
      operator_delete__((void *)(lVar14 + -8));
    }
  }
  else {
    FUN_00fce240(&local_60);
  }
  goto LAB_0075c084;
code_r0x0075c51c:
  lVar15 = lVar19 + *(long *)(lVar19 + -8) * 0x20;
  while (lVar16 = lVar15, lVar19 != lVar15) {
    while (lVar15 = lVar16 + -0x20, *(long *)(lVar16 + -0x18) != lVar14) {
      FUN_00fce240(lVar16 + -0x18);
      lVar16 = lVar15;
      if (lVar19 == lVar15) goto LAB_0075c54c;
    }
    lVar16 = *(long *)(lVar16 + -0x10);
    if (lVar16 != 0) {
      for (lVar20 = lVar16 + *(long *)(lVar16 + -8) * 0x20; lVar16 != lVar20;
          lVar20 = lVar20 + -0x20) {
        FUN_005deeac(lVar20 + -0x18);
      }
      operator_delete__((void *)(lVar16 + -8));
    }
  }
LAB_0075c54c:
  operator_delete__((void *)(lVar19 + -8));
  goto joined_r0x0075c4e8;
}

