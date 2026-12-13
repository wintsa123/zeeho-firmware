// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e104e8
// address: 0xe104e8
// body: available
// range: 0xe104e8-0xe10d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e104e8(long *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long local_60;
  long *local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  sVar2 = *(short *)(param_2 + 0x18);
  if (sVar2 == 0) {
    return param_2;
  }
  if (sVar2 == 10) {
    puVar16 = *(undefined8 **)(param_2 + -8);
    if (*(byte *)(puVar16 + 2) < 0x18) {
      return param_2;
    }
    uVar14 = puVar16[5];
    iVar6 = (int)((long *)param_1[5])[2];
    lVar8 = *(long *)param_1[5];
    if (iVar6 != 0) {
      uVar3 = iVar6 - 1;
      uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar3);
      lVar13 = uVar9 * 0x10;
      if (uVar14 == *(ulong *)(lVar8 + lVar13)) {
LAB_00e105e0:
        plVar17 = *(long **)(lVar8 + lVar13 + 8);
        if ((((plVar17 != (long *)0x0) && ((long *)*plVar17 == param_3)) &&
            (*(byte *)(puVar16 + 2) == 0x4e)) &&
           ((uVar14 == *(ulong *)plVar17[4] &&
            (lVar8 = FUN_00dfa4f4(param_1,plVar17), *(short *)(lVar8 + 0x18) == 0)))) {
          lVar12 = *(long *)(lVar8 + 0x20);
          lVar13 = lVar12 + 0x18;
          uVar3 = *(uint *)(lVar12 + 0x20);
          if (uVar3 < 0x41) {
            bVar4 = *(long *)(lVar12 + 0x18) == 0;
          }
          else {
            uVar7 = FUN_00fd9f6c(lVar13);
            bVar4 = uVar3 == uVar7;
          }
          if ((bVar4) &&
             (uVar14 = (ulong)*(uint *)((long)puVar16 + 0x14) & 0xfffffff, (int)uVar14 != 0)) {
            uVar9 = 0;
            do {
              puVar15 = puVar16 + uVar14 * -3;
              if ((*(byte *)((long)puVar16 + 0x17) >> 6 & 1) != 0) {
                puVar15 = (undefined8 *)puVar16[-1];
              }
              iVar6 = FUN_00bd4868(plVar17 + 7,
                                   puVar15[uVar9 + (ulong)*(uint *)(puVar16 + 7) * 3 + 1]);
              if (iVar6 == 0) {
                if ((*(byte *)((long)puVar16 + 0x17) >> 6 & 1) == 0) {
                  puVar15 = puVar16 + ((ulong)*(uint *)((long)puVar16 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  puVar15 = (undefined8 *)puVar16[-1];
                }
                if (puVar15[uVar9 * 3] != 0) {
                  lVar8 = FUN_00dff7c8(param_1);
                  return lVar8;
                }
              }
              uVar3 = (int)uVar9 + 1;
              uVar9 = (ulong)uVar3;
              uVar14 = (ulong)*(uint *)((long)puVar16 + 0x14) & 0xfffffff;
            } while (uVar3 < (uint)uVar14);
            lVar13 = *(long *)(lVar8 + 0x20) + 0x18;
          }
          lVar8 = FUN_00df1d28(param_1,puVar16,lVar13,plVar17);
          if (lVar8 != 0) {
            lVar8 = FUN_00dff7c8(param_1,lVar8);
            return lVar8;
          }
        }
      }
      else if (*(ulong *)(lVar8 + lVar13) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar7 = (int)uVar9 + iVar6;
          iVar6 = iVar6 + 1;
          uVar9 = (ulong)(uVar7 & uVar3);
          lVar13 = uVar9 * 0x10;
          if (uVar14 == *(ulong *)(lVar8 + lVar13)) goto LAB_00e105e0;
        } while (*(ulong *)(lVar8 + lVar13) != 0xfffffffffffffff8);
      }
    }
    cVar5 = FUN_00ddfbb4(puVar16);
    if (cVar5 == '\0') {
      return param_2;
    }
    local_48 = 0;
    local_50 = local_40;
    local_44 = 4;
    if ((*(byte *)((long)puVar16 + 0x17) >> 6 & 1) == 0) {
      uVar14 = (ulong)*(uint *)((long)puVar16 + 0x14) & 0xfffffff;
      puVar15 = puVar16 + uVar14 * -3;
    }
    else {
      puVar15 = (undefined8 *)puVar16[-1];
      uVar14 = (ulong)*(uint *)((long)puVar16 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar15 + uVar14 * 3;
    if (puVar15 == puVar1) {
      return param_2;
    }
    bVar4 = false;
    do {
      plVar17 = (long *)*puVar15;
      if (*(byte *)(plVar17 + 2) < 0x11) {
        local_58 = plVar17;
        if (local_44 <= local_48) goto LAB_00e10764;
      }
      else {
        if ((*(byte *)(*plVar17 + 8) & 0xfb) != 0xb) goto LAB_00e106b8;
        lVar8 = FUN_00dff7c8(param_1,plVar17);
        lVar13 = FUN_00e10d10(param_1,lVar8,param_3);
        bVar4 = (bool)(bVar4 | lVar8 != lVar13);
        plVar10 = (long *)FUN_00ddfc3c();
        local_58 = plVar10;
        if (plVar10 == (long *)0x0) goto LAB_00e106b8;
        if (*plVar10 != *plVar17) {
          uVar11 = FUN_00ed4b08(plVar10,0,*plVar17,0);
          local_58 = (long *)FUN_00e9acd4(uVar11,plVar10,*plVar17,0);
        }
        if (local_44 <= local_48) {
LAB_00e10764:
          FUN_00ffe354(&local_50,local_40,0,8);
        }
      }
      puVar15 = puVar15 + 3;
      local_50[local_48] = (long)local_58;
      local_48 = local_48 + 1;
    } while (puVar1 != puVar15);
    if (bVar4) {
      uVar11 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
      if ((byte)(*(char *)(puVar16 + 2) + 0xb4U) < 2) {
        lVar8 = FUN_00d7859c(*(ushort *)((long)puVar16 + 0x12) & 0x7fff,*local_50,local_50[1],uVar11
                             ,param_1[2]);
      }
      else if (*(char *)(puVar16 + 2) == '7') {
        if ((*(ushort *)((long)puVar16 + 0x12) & 1) != 0) goto LAB_00e106b8;
        lVar8 = FUN_00d814dc(*local_50,*puVar16,uVar11);
      }
      else {
        lVar8 = FUN_00d840e8(puVar16,local_50,local_48,uVar11,param_1[2]);
      }
      if (lVar8 != 0) {
        param_2 = FUN_00dff7c8(param_1,lVar8);
      }
    }
  }
  else {
    if (1 < (sVar2 - 4U & 0xfffb)) {
      if (sVar2 == 6) {
        lVar8 = FUN_00e10d10(param_1,*(undefined8 *)(param_2 + 0x20));
        lVar13 = FUN_00e10d10(param_1,*(undefined8 *)(param_2 + 0x28),param_3);
        if ((lVar8 == *(long *)(param_2 + 0x20)) && (lVar13 == *(long *)(param_2 + 0x28))) {
          return param_2;
        }
        lVar8 = FUN_00e0615c(param_1,lVar8);
        return lVar8;
      }
      if (sVar2 != 7) {
        if (sVar2 == 2) {
          lVar8 = FUN_00e10d10(param_1,*(undefined8 *)(param_2 + 0x20));
          if (lVar8 == *(long *)(param_2 + 0x20)) {
            return param_2;
          }
          lVar8 = FUN_00dfc260(param_1,lVar8,*(undefined8 *)(param_2 + 0x28),0);
          return lVar8;
        }
        if (sVar2 == 3) {
          lVar8 = FUN_00e10d10(param_1,*(undefined8 *)(param_2 + 0x20));
          if (lVar8 == *(long *)(param_2 + 0x20)) {
            return param_2;
          }
          lVar8 = FUN_00dfa538(param_1,lVar8,*(undefined8 *)(param_2 + 0x28),0);
          return lVar8;
        }
        lVar8 = FUN_00e10d10(param_1,*(undefined8 *)(param_2 + 0x20));
        if (lVar8 == *(long *)(param_2 + 0x20)) {
          return param_2;
        }
        lVar8 = FUN_00e04d70(param_1,lVar8,*(undefined8 *)(param_2 + 0x28));
        return lVar8;
      }
      uVar3 = (uint)*(undefined8 *)(param_2 + 0x28);
      if (uVar3 != 0) {
        lVar13 = *(long *)(param_2 + 0x20);
        lVar8 = 0;
        uVar7 = 0;
        do {
          local_60 = FUN_00e10d10(param_1,*(undefined8 *)(lVar13 + lVar8),param_3);
          lVar13 = *(long *)(param_2 + 0x20);
          lVar12 = lVar13 + lVar8;
          plVar17 = (long *)(lVar13 + lVar8);
          lVar8 = lVar8 + 8;
          if (local_60 != *plVar17) {
            local_48 = 0;
            local_50 = local_40;
            local_44 = 8;
            FUN_00be3d2c(&local_50,lVar13,lVar12);
            FUN_00be1d30(&local_50,&local_60);
            while (uVar7 = uVar7 + 1, uVar3 != uVar7) {
              local_58 = (long *)FUN_00e10d10(param_1,*(undefined8 *)
                                                       (*(long *)(param_2 + 0x20) + (ulong)uVar7 * 8
                                                       ),param_3);
              FUN_00be1d30(&local_50,&local_58);
            }
            param_2 = FUN_00e01984(param_1,&local_50,*(undefined8 *)(param_2 + 0x30),
                                   *(ushort *)(param_2 + 0x1c) & 1);
            if (*(short *)(param_2 + 0x18) == 7) {
              if (local_50 != local_40) {
                free(local_50);
              }
              break;
            }
            goto LAB_00e106b8;
          }
          uVar7 = uVar7 + 1;
        } while (uVar3 != uVar7);
      }
      while( true ) {
        if (param_3 == (long *)*(long *)(param_2 + 0x30)) {
          return param_2;
        }
        if (param_3 == (long *)0x0) break;
        param_3 = (long *)*param_3;
      }
      lVar8 = FUN_00dfa4f4(param_1);
      if (lVar8 == param_1[6]) {
        return param_2;
      }
      lVar8 = FUN_00e08ad4(param_2,lVar8,param_1);
      return lVar8;
    }
    uVar3 = (uint)*(undefined8 *)(param_2 + 0x28);
    if (uVar3 == 0) {
      return param_2;
    }
    lVar13 = *(long *)(param_2 + 0x20);
    lVar8 = 0;
    uVar7 = 0;
    while( true ) {
      local_58 = (long *)FUN_00e10d10(param_1,*(undefined8 *)(lVar13 + lVar8),param_3);
      lVar13 = *(long *)(param_2 + 0x20);
      lVar12 = lVar13 + lVar8;
      puVar16 = (undefined8 *)(lVar13 + lVar8);
      lVar8 = lVar8 + 8;
      if (local_58 != (long *)*puVar16) break;
      uVar7 = uVar7 + 1;
      if (uVar3 == uVar7) {
        return param_2;
      }
    }
    local_48 = 0;
    local_50 = local_40;
    local_44 = 8;
    FUN_00be3d2c(&local_50,lVar13,lVar12);
    FUN_00be1d30(&local_50,&local_58);
    while (uVar7 = uVar7 + 1, uVar3 != uVar7) {
      local_58 = (long *)FUN_00e10d10(param_1,*(undefined8 *)
                                               (*(long *)(param_2 + 0x20) + (ulong)uVar7 * 8),
                                      param_3);
      FUN_00be1d30(&local_50,&local_58);
    }
    sVar2 = *(short *)(param_2 + 0x18);
    if (sVar2 == 4) {
      if (local_48 != 1) {
        param_2 = FUN_00e03590(param_1,&local_50,0,0);
        goto LAB_00e106b8;
      }
    }
    else {
      if (sVar2 == 5) {
        param_2 = FUN_00df65d8(param_1,&local_50,0);
        goto LAB_00e106b8;
      }
      if (sVar2 == 9) {
        if (local_48 != 1) {
          param_2 = FUN_00dfba70(param_1,&local_50);
          goto LAB_00e106b8;
        }
      }
      else if (local_48 != 1) {
        param_2 = FUN_00e079ec(param_1,&local_50);
        goto LAB_00e106b8;
      }
    }
    param_2 = *local_50;
  }
LAB_00e106b8:
  if (local_50 == local_40) {
    return param_2;
  }
  free(local_50);
  return param_2;
}

