// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_0036afa0
// address: 0x36afa0
// body: available
// range: 0x36afa0-0x36d273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0036afa0(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                  long param_6,undefined8 param_7,undefined1 param_8,undefined8 param_9,
                  char param_10)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  uint uVar17;
  int *piVar19;
  int *piVar18;
  long lVar20;
  ushort *puVar21;
  int *piVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  byte bVar26;
  byte bVar27;
  long lVar28;
  undefined8 uVar29;
  long *plVar30;
  long *plVar31;
  ulong uVar32;
  uint *puVar33;
  ulong *puVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined8 *local_f0;
  ulong local_d0;
  uint local_80 [2];
  long local_78;
  ulong local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 local_30;
  long *local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if ((param_10 != '\0') &&
     (((*(int *)(param_3 + 4) != 0x12 || (*(int *)(param_3 + 8) != 0)) ||
      (*(int *)(param_3 + 0xc) != 0)))) {
    FUN_00377100(param_7,"","Shader is compiled for incompatible hardware version.");
    return 3;
  }
  FUN_0036fde0(auStack_60);
  uVar8 = FUN_003661a0(param_1,auStack_60,param_3,param_7);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_0036fe00(param_1,auStack_60,param_3 + 0x6d0);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  *(undefined8 *)(param_3 + 0x6d0) = local_58;
  uVar8 = FUN_003661a0(param_1,auStack_60,param_3,param_7);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,0,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,1,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,2,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,3,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,4,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,5,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,7,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00368ca0(param_1,param_3,8,*(undefined1 *)(param_3 + 0x6d8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  bVar27 = *(byte *)(param_3 + 0x6d8);
  uVar7 = bVar27 | 0x40;
  if ((-uVar7 & uVar7) == 0) {
    uVar5 = 0xffffffff;
    uVar6 = uVar7 - 1;
  }
  else {
    iVar4 = (int)LZCOUNT(-uVar7 & uVar7);
    uVar6 = uVar7 - (1 << (ulong)(0x20U - iVar4 & 0x1f));
    uVar5 = 0x1f - iVar4;
  }
  uVar7 = uVar7 & (uVar6 ^ 0xffffffff);
  if (uVar7 == 0) {
    *(undefined8 *)(param_3 + 0x688) = 0;
    uVar7 = 0xffffffff;
LAB_0036b1ac:
    do {
      uVar8 = FUN_00368ca0(param_1,param_3,6,1 << (ulong)(uVar7 & 0x1f) | 1 << (ulong)(uVar5 & 0x1f)
                          );
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      bVar27 = *(byte *)(param_3 + 0x6d8);
      uVar5 = (bVar27 | 0x40) & ((bVar27 | 0x40) - (1 << (ulong)(uVar7 + 1 & 0x1f)) ^ 0xffffffff);
      if (uVar5 == 0) {
        uVar6 = 0xffffffff;
        *(long *)(param_3 + 0x688) = *(long *)(param_3 + 0x688) + 1;
      }
      else {
        uVar6 = 0x1f - (int)LZCOUNT(uVar5);
        *(long *)(param_3 + 0x688) = *(long *)(param_3 + 0x688) + 1;
        if (uVar6 == 6) goto LAB_0036b260;
      }
      uVar5 = uVar7;
      uVar7 = uVar6;
    } while( true );
  }
  uVar7 = 0x1f - (int)LZCOUNT(uVar7);
  *(undefined8 *)(param_3 + 0x688) = 0;
  if (uVar7 != 6) goto LAB_0036b1ac;
LAB_0036b260:
  if (param_10 != '\0') {
    uVar8 = FUN_00369e20(param_3,0,bVar27,param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,1,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,2,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,3,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,4,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,5,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,7,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_00369e20(param_3,8,*(undefined1 *)(param_3 + 0x6d8),param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    bVar27 = *(byte *)(param_3 + 0x6d8) | 0x40;
    uVar7 = -(uint)bVar27 & (uint)bVar27;
    if (uVar7 == 0) {
      iVar4 = 1;
      uVar7 = 0xffffffff;
    }
    else {
      iVar35 = (int)LZCOUNT(uVar7);
      iVar4 = 1 << (ulong)(0x20U - iVar35 & 0x1f);
      uVar7 = 0x1f - iVar35;
    }
    uVar5 = (uint)bVar27 & ((uint)bVar27 - iVar4 ^ 0xffffffff);
    if (uVar5 == 0) {
      uVar5 = 0xffffffff;
LAB_0036b7f0:
      do {
        uVar6 = uVar5;
        uVar8 = FUN_00369e20(param_3,6,1 << (ulong)(uVar6 & 0x1f) | 1 << (ulong)(uVar7 & 0x1f),
                             param_7);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        uVar7 = (uint)(*(byte *)(param_3 + 0x6d8) | 0x40);
        uVar7 = uVar7 & (uVar7 - (1 << (ulong)(uVar6 + 1 & 0x1f)) ^ 0xffffffff);
        if (uVar7 == 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = 0x1f - (int)LZCOUNT(uVar7);
          if (uVar5 == 6) goto LAB_0036b268;
        }
        uVar7 = uVar6;
      } while( true );
    }
    uVar5 = 0x1f - (int)LZCOUNT(uVar5);
    if (uVar5 != 6) goto LAB_0036b7f0;
  }
LAB_0036b268:
  uVar8 = FUN_00365f40(param_1,(long *)(param_3 + 0x548));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00365f40(param_1,(long *)(param_3 + 0x568));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  if (*(long *)(param_3 + 0x578) != 0) {
    uVar8 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        uVar29 = *(undefined8 *)(*(long *)(param_3 + 0x568) + uVar8 * 0x20);
        local_30 = (ulong *)((ulong)local_30 & 0xffffffff00000000);
        lVar9 = FUN_00385540(uVar29,&local_30);
        if (*(int *)(lVar9 + 0x3c) != 10) break;
        FUN_00367660(uVar29,iVar4);
        iVar4 = iVar4 + (uint)local_30;
        uVar3 = FUN_0037eea0(lVar9,4);
        *(undefined4 *)(lVar9 + 0x28) = uVar3;
        uVar8 = (ulong)((int)uVar8 + 1);
        if (*(ulong *)(param_3 + 0x578) <= uVar8) goto LAB_0036b33c;
      }
      uVar8 = (ulong)((int)uVar8 + 1);
    } while (uVar8 < *(ulong *)(param_3 + 0x578));
  }
LAB_0036b33c:
  uVar8 = FUN_00365f40(param_1,(long *)(param_3 + 0x5e8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  if (*(long *)(param_3 + 0x5f8) != 0) {
    uVar8 = 0;
    iVar4 = 0;
    do {
      while( true ) {
        uVar29 = *(undefined8 *)(*(long *)(param_3 + 0x5e8) + uVar8 * 0x20);
        local_30 = (ulong *)((ulong)local_30 & 0xffffffff00000000);
        lVar9 = FUN_00385540(uVar29,&local_30);
        if (*(int *)(lVar9 + 0x3c) != 10) break;
        FUN_00367660(uVar29,iVar4);
        iVar4 = iVar4 + (uint)local_30;
        uVar3 = FUN_0037eea0(lVar9,5);
        *(undefined4 *)(lVar9 + 0x28) = uVar3;
        uVar8 = (ulong)((int)uVar8 + 1);
        if (*(ulong *)(param_3 + 0x5f8) <= uVar8) goto LAB_0036b3f8;
      }
      uVar8 = (ulong)((int)uVar8 + 1);
    } while (uVar8 < *(ulong *)(param_3 + 0x5f8));
  }
LAB_0036b3f8:
  uVar8 = FUN_00365f40(param_1,(long *)(param_3 + 0x5a8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00365f40(param_1,(long *)(param_3 + 0x5c8));
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00365f40(param_1);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  bVar27 = *(byte *)(param_3 + 0x6d8);
  uVar5 = (uint)bVar27;
  uVar7 = bVar27 | 0x40;
  uVar7 = -uVar7 & uVar7;
  if (uVar7 == 0) {
    bVar27 = 0;
LAB_0036b86c:
    uVar8 = 0;
    uVar24 = *(ulong *)(param_3 + 0x6a0);
    if (uVar24 != 0) {
      do {
        while( true ) {
          lVar9 = *(long *)(*(long *)(param_3 + 0x690) + uVar8 * 0x20);
          pcVar11 = *(char **)(lVar9 + 0x50);
          if (((*pcVar11 != 'g') || (pcVar11[1] != 'l')) || (pcVar11[2] != '_')) break;
          uVar8 = (ulong)((int)uVar8 + 1);
          if (uVar24 <= uVar8) goto LAB_0036b8f8;
        }
        *(byte *)(lVar9 + 0x84) = bVar27 | *(byte *)(lVar9 + 0x84);
        FUN_00385720(lVar9);
        uVar24 = *(ulong *)(param_3 + 0x6a0);
        uVar8 = (ulong)((int)uVar8 + 1);
      } while (uVar8 < uVar24);
    }
LAB_0036b8f8:
    uVar8 = FUN_003666c0(param_1,param_3 + 0x690);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    bVar26 = 0x40;
    uVar5 = (uint)*(byte *)(param_3 + 0x6d8);
    if (uVar5 == 0) goto LAB_0036b918;
LAB_0036b478:
    uVar7 = 0x1f - (int)LZCOUNT(uVar5);
    if (uVar7 != 5) {
      bVar26 = (byte)(1 << (ulong)(uVar7 & 0x1f));
      goto LAB_0036b918;
    }
    uVar5 = uVar5 | 0x40;
    uVar7 = -uVar5 & uVar5;
    if (uVar7 == 0) goto LAB_0036b9cc;
LAB_0036b49c:
    uVar6 = 0x1f - (int)LZCOUNT(uVar7);
    uVar5 = uVar5 & (uVar5 - (1 << (ulong)(0x20U - (int)LZCOUNT(uVar7) & 0x1f)) ^ 0xffffffff);
    if (uVar5 == 0) {
      uVar7 = 0xffffffff;
      goto LAB_0036b518;
    }
    uVar7 = 0x1f - (int)LZCOUNT(uVar5);
    if ((uVar7 == 5) && (uVar6 == 1)) {
      FUN_00368980(&local_30,param_3,6,0x22);
      uVar8 = FUN_00388060(auStack_60,param_3 + 0x690,local_28);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar6 = 1;
      uVar7 = 5;
      goto LAB_0036b518;
    }
  }
  else {
    uVar7 = 0x1f - (int)LZCOUNT(uVar7);
    if (uVar7 != 1) {
      bVar27 = (byte)(1 << (ulong)(uVar7 & 0x1f));
      goto LAB_0036b86c;
    }
    bVar26 = 0x40;
    if (bVar27 != 0) goto LAB_0036b478;
LAB_0036b918:
    uVar8 = 0;
    uVar24 = *(ulong *)(param_3 + 0x6c0);
    if (uVar24 != 0) {
      do {
        while( true ) {
          lVar9 = *(long *)(*(long *)(param_3 + 0x6b0) + uVar8 * 0x20);
          pcVar11 = *(char **)(lVar9 + 0x50);
          if (((*pcVar11 != 'g') || (pcVar11[1] != 'l')) || (pcVar11[2] != '_')) break;
          uVar8 = (ulong)((int)uVar8 + 1);
          if (uVar24 <= uVar8) goto LAB_0036b9a4;
        }
        *(byte *)(lVar9 + 0x84) = bVar26 | *(byte *)(lVar9 + 0x84);
        FUN_00385720(lVar9);
        uVar24 = *(ulong *)(param_3 + 0x6c0);
        uVar8 = (ulong)((int)uVar8 + 1);
      } while (uVar8 < uVar24);
    }
LAB_0036b9a4:
    uVar8 = FUN_003666c0(param_1,param_3 + 0x6b0);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar5 = *(byte *)(param_3 + 0x6d8) | 0x40;
    uVar7 = -uVar5 & uVar5;
    if (uVar7 != 0) goto LAB_0036b49c;
LAB_0036b9cc:
    if ((-uVar5 & uVar5) == 0) {
      uVar6 = 0xffffffff;
      uVar7 = 0xffffffff;
      goto LAB_0036b518;
    }
    uVar7 = 0x1f - (int)LZCOUNT(-uVar5 & uVar5);
    uVar6 = 0xffffffff;
  }
  if (uVar7 != 6) {
LAB_0036b518:
LAB_0036b520:
    FUN_00368980(&local_30,param_3,6,1 << (ulong)(uVar7 & 0x1f) | 1 << (ulong)(uVar6 & 0x1f));
    plVar31 = local_28;
LAB_0036b548:
    do {
      if (local_30 == (ulong *)0x0) goto LAB_0036b684;
      uVar8 = 0;
      puVar10 = (undefined8 *)FUN_003669e0(&local_30);
      if (puVar10[2] != 0) {
        lVar28 = 0;
        plVar30 = (long *)*puVar10;
        lVar9 = *plVar30;
        iVar4 = *(int *)(lVar9 + 0x5c);
        if (plVar31[2] == 0) goto LAB_0036b60c;
LAB_0036b584:
        if (iVar4 == -1) {
          uVar24 = 0;
          do {
            iVar4 = FUN_0053e6a0(*(undefined8 *)(*(long *)(*plVar31 + uVar24 * 0x20) + 0x50),
                                 *(undefined8 *)(lVar9 + 0x50),0x400);
            if (iVar4 == 0) goto LAB_0036b5cc;
            uVar24 = (ulong)((int)uVar24 + 1);
          } while (uVar24 < (ulong)plVar31[2]);
          lVar9 = *(long *)((long)plVar30 + lVar28);
          lVar25 = 0x1fffffffe0;
        }
        else {
          uVar32 = 0xffffffff;
          uVar24 = 0;
          do {
            lVar25 = *(long *)(*plVar31 + uVar24 * 0x20);
            iVar4 = FUN_0053e6a0(*(undefined8 *)(lVar25 + 0x50),*(undefined8 *)(lVar9 + 0x50),0x400)
            ;
            if (iVar4 == 0) goto LAB_0036b5cc;
            uVar6 = (uint)uVar24;
            uVar24 = (ulong)(uVar6 + 1);
            uVar5 = (uint)uVar32;
            if (*(int *)(lVar25 + 0x5c) == *(int *)(lVar9 + 0x5c)) {
              uVar5 = uVar6;
            }
            uVar32 = (ulong)uVar5;
          } while (uVar24 < (ulong)plVar31[2]);
          lVar25 = uVar32 << 5;
          lVar9 = *(long *)((long)plVar30 + lVar28);
        }
        goto LAB_0036b5d4;
      }
    } while( true );
  }
LAB_0036b9f0:
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_3 + 0x60);
  *(undefined8 *)(param_2 + 0x130) = *(undefined8 *)(param_3 + 0x6d0);
  *(undefined8 *)(param_3 + 0x6d0) = 0;
  if (*(long *)(param_3 + 0x18) != 0) {
    puVar12 = *(undefined4 **)(*(long *)(param_3 + 0x18) + 0xb8);
    if (puVar12 == (undefined4 *)0x0) {
      *(undefined1 *)(param_2 + 0x448) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x44c) = *puVar12;
      *(undefined4 *)(param_2 + 0x450) =
           *(undefined4 *)(*(long *)(*(long *)(param_3 + 0x18) + 0xb8) + 4);
      *(undefined4 *)(param_2 + 0x454) =
           *(undefined4 *)(*(long *)(*(long *)(param_3 + 0x18) + 0xb8) + 8);
      *(undefined1 *)(param_2 + 0x448) = 1;
    }
    *(undefined4 *)(param_2 + 0x444) = *(undefined4 *)(*(long *)(param_3 + 0x18) + 0xb0);
  }
  if (*(long *)(param_3 + 0x30) != 0) {
    *(undefined4 *)(param_2 + 0x468) = *(undefined4 *)(*(long *)(param_3 + 0x30) + 0x94);
    *(undefined4 *)(param_2 + 0x46c) = *(undefined4 *)(*(long *)(param_3 + 0x30) + 0x90);
  }
  if (*(long *)(param_3 + 0x38) != 0) {
    *(undefined4 *)(param_2 + 0x470) = *(undefined4 *)(*(long *)(param_3 + 0x38) + 0x94);
    *(undefined4 *)(param_2 + 0x474) = *(undefined4 *)(*(long *)(param_3 + 0x38) + 0x98);
    *(undefined4 *)(param_2 + 0x478) = *(undefined4 *)(*(long *)(param_3 + 0x38) + 0x9c);
    *(undefined1 *)(param_2 + 0x47c) = *(undefined1 *)(*(long *)(param_3 + 0x38) + 0xa0);
  }
  if (*(long *)(param_3 + 0x40) != 0) {
    *(undefined2 *)(param_2 + 0x480) = *(undefined2 *)(*(long *)(param_3 + 0x40) + 0x90);
    *(undefined2 *)(param_2 + 0x482) = *(undefined2 *)(*(long *)(param_3 + 0x40) + 0x92);
    *(undefined1 *)(param_2 + 0x48c) = *(undefined1 *)(*(long *)(param_3 + 0x40) + 0x94);
    *(undefined4 *)(param_2 + 0x484) = *(undefined4 *)(*(long *)(param_3 + 0x40) + 0x98);
    *(undefined4 *)(param_2 + 0x488) = *(undefined4 *)(*(long *)(param_3 + 0x40) + 0x9c);
  }
  if (*(long *)(param_3 + 0x20) != 0) {
    FUN_003887e0(*(long *)(param_3 + 0x20),param_2 + 0x568,param_2 + 0x560,param_2 + 0x564,
                 param_2 + 0x570);
    puVar12 = *(undefined4 **)(*(long *)(param_3 + 0x20) + 0xa0);
    if (puVar12 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x56c) = *puVar12;
    }
  }
  if ((*(long *)(param_3 + 0x28) == 0) ||
     (pbVar13 = *(byte **)(*(long *)(param_3 + 0x28) + 0x90), pbVar13 == (byte *)0x0)) {
    *(undefined4 *)(param_2 + 0x424) = 1;
    *(undefined1 *)(param_2 + 0x42c) = 0;
    lVar9 = *(long *)(param_3 + 0x558);
    if (lVar9 != 0) goto LAB_0036c1b4;
LAB_0036bb5c:
    *(undefined8 *)(param_2 + 0x70) = 0;
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x6c) = 0;
  }
  else {
    *(uint *)(param_2 + 0x424) = (uint)*pbVar13;
    *(undefined1 *)(param_2 + 0x42c) = param_8;
    lVar9 = *(long *)(param_3 + 0x558);
    if (lVar9 == 0) goto LAB_0036bb5c;
LAB_0036c1b4:
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,lVar9 << 3);
    *(long *)(param_2 + 0x70) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x558) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x548) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x558);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0x70);
      }
    }
    *(int *)(param_2 + 0x68) = (int)uVar8;
  }
  if (*(long *)(param_3 + 0x578) == 0) {
    *(undefined8 *)(param_2 + 0x80) = 0;
    *(undefined4 *)(param_2 + 0x78) = 0;
    *(undefined4 *)(param_2 + 0x7c) = 0;
  }
  else {
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,*(long *)(param_3 + 0x578) << 3);
    *(long *)(param_2 + 0x80) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x578) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x568) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0x7c) = *(int *)(param_2 + 0x7c) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x578);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0x80);
      }
    }
    *(int *)(param_2 + 0x78) = (int)uVar8;
  }
  if (*(long *)(param_3 + 0x598) == 0) {
    *(undefined8 *)(param_2 + 0xc0) = 0;
    *(undefined4 *)(param_2 + 0xb8) = 0;
    *(undefined4 *)(param_2 + 0xbc) = 0;
  }
  else {
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,*(long *)(param_3 + 0x598) << 3);
    *(long *)(param_2 + 0xc0) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x598) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x588) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0xbc) = *(int *)(param_2 + 0xbc) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x598);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0xc0);
      }
    }
    *(int *)(param_2 + 0xb8) = (int)uVar8;
  }
  if (*(long *)(param_3 + 0x5d8) == 0) {
    *(undefined8 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0x98) = 0;
    *(undefined4 *)(param_2 + 0x9c) = 0;
    lVar9 = *(long *)(param_3 + 0x5b8);
    if (lVar9 == 0) goto LAB_0036bbbc;
LAB_0036c700:
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,lVar9 << 3);
    *(long *)(param_2 + 0xb0) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x5b8) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x5a8) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x5b8);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0xb0);
      }
    }
    *(int *)(param_2 + 0xa8) = (int)uVar8;
  }
  else {
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,*(long *)(param_3 + 0x5d8) << 3);
    *(long *)(param_2 + 0xa0) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x5d8) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x5c8) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x5d8);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0xa0);
      }
    }
    *(int *)(param_2 + 0x98) = (int)uVar8;
    lVar9 = *(long *)(param_3 + 0x5b8);
    if (lVar9 != 0) goto LAB_0036c700;
LAB_0036bbbc:
    *(undefined8 *)(param_2 + 0xb0) = 0;
    *(undefined4 *)(param_2 + 0xa8) = 0;
    *(undefined4 *)(param_2 + 0xac) = 0;
  }
  if (*(long *)(param_3 + 0x5f8) == 0) {
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined4 *)(param_2 + 0x88) = 0;
    *(undefined4 *)(param_2 + 0x8c) = 0;
    lVar9 = *(long *)(param_3 + 0x6a0);
    if (lVar9 == 0) goto LAB_0036bbf4;
LAB_0036c9f8:
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,lVar9 << 3);
    *(long *)(param_2 + 0x50) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x6a0) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x690) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x6a0);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0x50);
      }
    }
    *(int *)(param_2 + 0x48) = (int)uVar8;
  }
  else {
    lVar9 = FUN_003a45c0(param_1 + 0x84f90,*(long *)(param_3 + 0x5f8) << 3);
    *(long *)(param_2 + 0x90) = lVar9;
    if (lVar9 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x5f8) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar28 = *(long *)(*(long *)(param_3 + 0x5e8) + uVar24 * 0x20);
        *(long *)(lVar9 + uVar24 * 8) = lVar28;
        if (*(char *)(lVar28 + 0x84) != '\0') {
          *(int *)(param_2 + 0x8c) = *(int *)(param_2 + 0x8c) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x5f8);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar9 = *(long *)(param_2 + 0x90);
      }
    }
    *(int *)(param_2 + 0x88) = (int)uVar8;
    lVar9 = *(long *)(param_3 + 0x6a0);
    if (lVar9 != 0) goto LAB_0036c9f8;
LAB_0036bbf4:
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  lVar9 = param_2 + 0x48;
  if (*(long *)(param_3 + 0x6c0) == 0) {
    *(undefined8 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 0x5c) = 0;
  }
  else {
    lVar28 = FUN_003a45c0(param_1 + 0x84f90,*(long *)(param_3 + 0x6c0) << 3);
    *(long *)(param_2 + 0x60) = lVar28;
    if (lVar28 == 0) {
      return 2;
    }
    if (*(long *)(param_3 + 0x6c0) == 0) {
      uVar8 = 0;
    }
    else {
      uVar24 = 0;
      while( true ) {
        lVar25 = *(long *)(*(long *)(param_3 + 0x6b0) + uVar24 * 0x20);
        *(long *)(lVar28 + uVar24 * 8) = lVar25;
        if (*(char *)(lVar25 + 0x84) != '\0') {
          *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
        }
        uVar8 = *(ulong *)(param_3 + 0x6c0);
        uVar24 = (ulong)((int)uVar24 + 1);
        if (uVar8 <= uVar24) break;
        lVar28 = *(long *)(param_2 + 0x60);
      }
    }
    *(int *)(param_2 + 0x58) = (int)uVar8;
  }
  bVar27 = *(byte *)(param_3 + 0x6d8) | 0x40;
  uVar7 = -(uint)bVar27 & (uint)bVar27;
  if (uVar7 == 0) {
    iVar4 = 1;
    iVar35 = -1;
  }
  else {
    iVar35 = (int)LZCOUNT(uVar7);
    iVar4 = 1 << (ulong)(0x20U - iVar35 & 0x1f);
    iVar35 = 0x1f - iVar35;
  }
  uVar7 = (uint)bVar27 & ((uint)bVar27 - iVar4 ^ 0xffffffff);
  if (uVar7 == 0) {
    iVar4 = -1;
LAB_0036bc68:
    plVar31 = (long *)(param_2 + 0xd0);
    puVar34 = (ulong *)(param_3 + 0x618);
    uVar7 = 0;
    do {
      iVar36 = iVar4;
      *(int *)(plVar31 + 1) = iVar35;
      *(int *)((long)plVar31 + 0xc) = iVar36;
      if (*puVar34 == 0) {
        *plVar31 = 0;
        uVar8 = 0;
        *(undefined4 *)(plVar31 + -1) = 0;
        bVar2 = true;
        *(undefined4 *)((long)plVar31 + -4) = 0;
      }
      else {
        lVar28 = FUN_003a45c0(param_1 + 0x84f90,*puVar34 << 3);
        *plVar31 = lVar28;
        if (lVar28 == 0) {
          bVar2 = false;
          uVar8 = 2;
        }
        else if (*puVar34 == 0) {
          uVar8 = 0;
          *(undefined4 *)(plVar31 + -1) = 0;
          bVar2 = true;
        }
        else {
          uVar8 = 0;
          while( true ) {
            lVar25 = *(long *)(puVar34[-2] + uVar8 * 0x20);
            *(long *)(lVar28 + uVar8 * 8) = lVar25;
            if (*(char *)(lVar25 + 0x84) != '\0') {
              *(int *)((long)plVar31 + -4) = *(int *)((long)plVar31 + -4) + 1;
            }
            uVar8 = (ulong)((int)uVar8 + 1);
            if (*puVar34 <= uVar8) break;
            lVar28 = *plVar31;
          }
          *(int *)(plVar31 + -1) = (int)*puVar34;
          uVar8 = 0;
          bVar2 = true;
        }
      }
      uVar7 = uVar7 + 1;
      iVar4 = -1;
      uVar5 = (uint)(*(byte *)(param_3 + 0x6d8) | 0x40);
      uVar5 = uVar5 & (uVar5 - (1 << (ulong)(iVar36 + 1U & 0x1f)) ^ 0xffffffff);
      if (uVar5 != 0) {
        iVar4 = 0x1f - (int)LZCOUNT(uVar5);
        bVar2 = (bool)(bVar2 & iVar4 != 6);
      }
      puVar34 = puVar34 + 4;
      plVar31 = plVar31 + 3;
      iVar35 = iVar36;
    } while (bVar2);
    *(ulong *)(param_2 + 0x128) = (ulong)uVar7;
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  else {
    iVar4 = 0x1f - (int)LZCOUNT(uVar7);
    if (iVar4 != 6) goto LAB_0036bc68;
    *(undefined8 *)(param_2 + 0x128) = 0;
  }
  lVar28 = param_2 + 0x138;
  uVar8 = FUN_00373760(param_1,param_3,lVar28);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00376500(param_1,param_3,lVar28);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_00376a00(param_1,lVar28,lVar9,*(undefined1 *)(param_2 + 0x14),param_7);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  if (param_10 != '\0') {
    if ((((*(byte *)(param_3 + 0x6d8) >> 1 & 1) != 0) && (param_6 != 0)) &&
       (uVar8 = FUN_003878a0(param_1,param_3 + 0x208,param_4,param_7,
                             **(undefined4 **)(param_3 + 0x28),param_6), (int)uVar8 != 0)) {
      return uVar8;
    }
    uVar8 = FUN_0036dea0(param_2,param_6,param_7,0,*(undefined4 *)(param_3 + 0x60));
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  uVar8 = FUN_0037f380(param_1,*(undefined8 *)(param_2 + 1000),lVar9,lVar28);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  bVar27 = *(byte *)(param_3 + 0x6d8);
  if ((bVar27 >> 4 & 1) == 0) {
    if ((bVar27 >> 3 & 1) != 0) {
      iVar4 = 3;
LAB_0036bebc:
      if (bVar27 != 0) goto LAB_0036c620;
      goto LAB_0036bec0;
    }
    if ((bVar27 >> 1 & 1) != 0) {
      iVar4 = 1;
      goto LAB_0036bebc;
    }
  }
  else {
    iVar4 = 4;
    if (bVar27 == 0) {
LAB_0036bec0:
      uVar8 = *(ulong *)(param_2 + 0x128);
      if ((uVar8 == 0) || (iVar4 == *(int *)(param_2 + 0xd8))) {
        uVar8 = 0;
      }
      else if ((uVar8 < 2) || (iVar4 == *(int *)(param_2 + 0xf0))) {
        uVar8 = 1;
      }
      else if (uVar8 != 2) {
        if (iVar4 == *(int *)(param_2 + 0x108)) {
          uVar8 = 2;
        }
        else if (uVar8 != 3) {
          uVar7 = 3;
          if (iVar4 != *(int *)(param_2 + 0x120)) {
            uVar7 = 4;
          }
          uVar8 = (ulong)uVar7;
        }
      }
      lVar28 = param_2 + (uVar8 & 0xffffffff) * 0x18 + 200;
    }
    else {
LAB_0036c620:
      if (0x1f - (int)LZCOUNT((uint)bVar27) != iVar4) goto LAB_0036bec0;
      lVar28 = param_2 + 0x58;
    }
    uVar8 = FUN_0036a680(param_1,*(long *)(param_2 + 1000) + 600,lVar28,iVar4,param_5,param_6,
                         param_7);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  uVar8 = *(ulong *)(param_2 + 0x128);
  puVar16 = (uint *)(param_2 + 0xd8);
  local_d0 = 0;
  bVar27 = *(byte *)(param_2 + 0x14);
  if (uVar8 != 0) {
    while( true ) {
      uVar7 = *puVar16;
      uVar5 = puVar16[1];
      if (3 < uVar7 - 1) break;
      uVar24 = 0;
      lVar28 = *(long *)(param_2 + (ulong)uVar7 * 8 + 0x18) + 0x50;
      if (uVar5 < 2) goto LAB_0036c254;
LAB_0036bfc4:
      if (4 < uVar5) {
        if (uVar5 != 5) goto LAB_0036c254;
        lVar25 = *(long *)(param_2 + 0x40) + 0x50;
        if ((int)uVar24 == 0) goto LAB_0036bfe0;
        goto LAB_0036c26c;
      }
      lVar25 = *(long *)(param_2 + (ulong)uVar5 * 8 + 0x18) + 0x38;
      if ((int)uVar24 != 0) goto LAB_0036c26c;
LAB_0036bfe0:
      local_78 = 0;
      local_68 = 0;
      lVar20 = param_3 + (ulong)uVar7 * 0xc0;
      uVar8 = *(ulong *)(param_3 + (ulong)uVar5 * 0xc0 + 0x158);
      local_70 = uVar8 & 0xffffffff;
      local_80[0] = (uint)*(undefined8 *)(lVar20 + 0x178);
      lVar14 = FUN_003a4440(param_1 + 0x84ed0,(ulong)((int)uVar8 + local_80[0]) << 3);
      if (lVar14 == 0) {
        uVar24 = 2;
        uVar8 = *(ulong *)(param_2 + 0x128);
        goto LAB_0036c26c;
      }
      if (local_80[0] == 0) {
        lVar20 = 0;
      }
      else {
        uVar8 = 0;
        do {
          *(undefined8 *)(lVar14 + uVar8 * 8) =
               *(undefined8 *)(*(long *)(lVar20 + 0x168) + uVar8 * 0x20);
          uVar6 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar6;
        } while (uVar6 < local_80[0]);
        lVar20 = (ulong)local_80[0] << 3;
      }
      local_68 = lVar14 + lVar20;
      if ((uint)local_70 != 0) {
        uVar8 = 0;
        do {
          *(undefined8 *)(local_68 + uVar8 * 8) =
               *(undefined8 *)(*(long *)(param_3 + (ulong)uVar5 * 0xc0 + 0x148) + uVar8 * 0x20);
          uVar6 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar6;
        } while (uVar6 < (uint)local_70);
      }
      uVar3 = *(undefined4 *)(param_2 + 0x424);
      if (*(char *)(param_2 + 0x42c) != '\0') {
        uVar3 = 1;
      }
      local_78 = lVar14;
      uVar6 = FUN_0038bfc0(param_1,&local_30,uVar7,uVar5,local_80,&local_70,uVar3,
                           *(undefined4 *)(param_2 + 0x10));
      if (uVar6 != 0) {
        return (ulong)uVar6;
      }
      if (uVar5 == 5) {
        lVar20 = param_2 + 0x418;
      }
      else {
        lVar20 = 0;
      }
      lVar15 = *(long *)(param_2 + 1000);
      lVar14 = lVar15 + 600;
      if ((uVar7 != *(uint *)(lVar15 + 0x284)) || (*(int *)(lVar15 + 600) == 0)) {
        lVar14 = 0;
      }
      uVar7 = FUN_0038ae40(param_1,lVar28,lVar25,lVar20,&local_30,lVar14,uVar5 == 5 && uVar7 == 1);
      uVar24 = (ulong)uVar7;
      local_d0 = local_d0 + 1;
      FUN_0038c4c0(&local_30);
      uVar8 = *(ulong *)(param_2 + 0x128);
      if (uVar8 <= local_d0) goto LAB_0036c27c;
      puVar16 = puVar16 + 6;
      if (uVar7 != 0) {
        return uVar24;
      }
    }
    lVar28 = 0;
    uVar24 = 3;
    if (1 < uVar5) goto LAB_0036bfc4;
LAB_0036c254:
    uVar24 = 3;
LAB_0036c26c:
    if (local_d0 + 1 < uVar8) {
      return uVar24;
    }
LAB_0036c27c:
    if ((int)uVar24 != 0) {
      return uVar24;
    }
  }
  uVar7 = bVar27 | 0x40;
  uVar7 = -uVar7 & uVar7;
  if (uVar7 == 0) {
    return 3;
  }
  uVar7 = 0x1f - (int)LZCOUNT(uVar7);
  if (uVar7 < 5) {
    lVar28 = *(long *)(param_2 + (ulong)uVar7 * 8 + 0x18) + 0x38;
  }
  else {
    if (uVar7 != 5) {
      return 3;
    }
    lVar28 = *(long *)(param_2 + 0x40) + 0x50;
  }
  uVar7 = FUN_0038be80(param_1,lVar28,uVar7,lVar9,*(undefined4 *)(param_2 + 0x424));
  if (uVar7 != 0) {
    return (ulong)uVar7;
  }
  if (bVar27 == 0) {
    return 3;
  }
  uVar7 = 0x1f - (int)LZCOUNT((uint)bVar27);
  if (uVar7 < 5) {
    lVar9 = *(long *)(param_2 + (ulong)uVar7 * 8 + 0x18) + 0x50;
    if (lVar9 != 0) {
      uVar7 = FUN_0038be80(param_1,lVar9,uVar7,param_2 + 0x58,*(undefined4 *)(param_2 + 0x424));
      if (uVar7 != 0) {
        return (ulong)uVar7;
      }
    }
  }
  else if (uVar7 != 5) {
    return 3;
  }
  if ((bVar27 >> 5 & 1) == 0) {
    if ((bVar27 & 1) != 0) {
      lVar9 = *(long *)(param_2 + 0x18);
      uVar29 = 0;
      goto LAB_0036c2fc;
    }
  }
  else {
    lVar9 = *(long *)(param_2 + 0x40);
    uVar29 = 5;
LAB_0036c2fc:
    if ((*(int *)(lVar9 + 0x38) == 0) &&
       (uVar8 = FUN_0038be80(param_1,(int *)(lVar9 + 0x38),uVar29,param_2 + 0xa8,
                             *(undefined4 *)(param_2 + 0x424)), (int)uVar8 != 0)) {
      return uVar8;
    }
  }
  uVar7 = (uint)(*(byte *)(param_2 + 0x14) | 0x40);
  uVar7 = -uVar7 & uVar7;
  if ((uVar7 != 0) && ((int)LZCOUNT(uVar7) == 0x1e)) {
    uVar3 = FUN_00387720(param_3 + 0x690);
    *(undefined4 *)(param_2 + 0x430) = uVar3;
    uVar7 = (uint)(*(byte *)(param_2 + 0x14) | 0x40);
    uVar7 = uVar7 & (uVar7 - 4 ^ 0xffffffff);
    if ((uVar7 != 0) && ((int)LZCOUNT(uVar7) == 0x1a)) {
      FUN_00368980(&local_30,param_3,6,0x22);
      FUN_00388240(param_2,param_3 + 0x690,local_28);
    }
  }
  local_f0 = &local_30;
  if (*(int *)(param_2 + 0x3c8) != 0) {
    uVar7 = 0;
    do {
      uVar5 = uVar7 + 1;
      local_30 = (ulong *)((ulong)local_30 & 0xffffffff00000000);
      FUN_0037c780(*(long *)(param_2 + 1000) + 0x40,uVar7,local_f0);
      *(uint *)(param_2 + 0x428) = *(uint *)(param_2 + 0x428) | 1 << (ulong)((uint)local_30 & 0x1f);
      uVar7 = uVar5;
    } while (uVar5 < *(uint *)(param_2 + 0x3c8));
  }
  piVar22 = (int *)(param_2 + 0x330);
  puVar10 = (undefined8 *)(param_2 + 0x1c8);
  do {
    lVar9 = puVar10[-0x36];
    if (lVar9 != 0) {
      if (piVar22[6] == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        piVar18 = (int *)*puVar10;
        do {
          piVar19 = piVar18 + 3;
          if (uVar7 < *piVar18 + 1U) {
            uVar7 = *piVar18 + 1U;
          }
          piVar18 = piVar19;
        } while (piVar19 != (int *)*puVar10 + ((ulong)(piVar22[6] - 1) + 1) * 3);
      }
      *(uint *)(lVar9 + 0x98) = uVar7;
      *(uint *)(lVar9 + 0x9c) = uVar7;
      if (*piVar22 == 0) {
        iVar4 = 0;
      }
      else {
        lVar28 = 0;
        iVar4 = 0;
        do {
          piVar18 = (int *)(puVar10[-6] + lVar28);
          lVar28 = lVar28 + 0x10;
          if (*piVar18 != -1) {
            iVar4 = iVar4 + 1;
          }
        } while (lVar28 != ((ulong)(*piVar22 - 1) + 1) * 0x10);
      }
      *(int *)(lVar9 + 0xa0) = iVar4;
    }
    puVar10 = puVar10 + 1;
    piVar22 = piVar22 + 1;
  } while (puVar10 != (undefined8 *)(param_2 + 0x1f8));
  puVar16 = (uint *)(param_2 + 0x318);
  lVar9 = 0;
  local_30 = (ulong *)(*(long *)(param_3 + 0x18) + 0x68);
  if (*(long *)(param_3 + 0x18) == 0) {
    local_30 = (ulong *)0x0;
  }
  local_28 = (long *)(*(long *)(param_3 + 0x28) + 0x68);
  local_20 = *(long *)(param_3 + 0x30) + 0x68;
  if (*(long *)(param_3 + 0x28) == 0) {
    local_28 = (long *)0x0;
  }
  if (*(long *)(param_3 + 0x30) == 0) {
    local_20 = 0;
  }
  local_18 = *(long *)(param_3 + 0x38) + 0x68;
  local_10 = *(long *)(param_3 + 0x40) + 0x68;
  if (*(long *)(param_3 + 0x38) == 0) {
    local_18 = 0;
  }
  if (*(long *)(param_3 + 0x40) == 0) {
    local_10 = 0;
  }
  local_8 = *(long *)(param_3 + 0x20) + 0x68;
  if (*(long *)(param_3 + 0x20) == 0) {
    local_8 = 0;
  }
  do {
    puVar33 = *(uint **)((long)local_f0 + lVar9);
    if (puVar33 != (uint *)0x0) {
      uVar7 = *puVar33;
      lVar28 = *(long *)(param_2 + lVar9 + 0x18);
      if (uVar7 != 0) {
        *(uint *)(lVar28 + 0x78) = uVar7;
        lVar25 = FUN_003a45c0(param_1 + 0x84f90,(ulong)uVar7 << 3);
        *(long *)(lVar28 + 0x68) = lVar25;
        if (lVar25 == 0) {
          return 2;
        }
        if (*(int *)(lVar28 + 0x78) == 0) {
          uVar7 = 0;
          if (*puVar16 != 0) goto LAB_0036cafc;
          lVar25 = *(long *)(lVar28 + 0x70);
          uVar7 = 0xffffffff;
          uVar5 = 0;
        }
        else {
          uVar8 = 0;
          while( true ) {
            *(ulong *)(lVar25 + uVar8 * 8) =
                 (ulong)(*(int *)(*(long *)(puVar33 + 2) + uVar8 * 4) + 0xf) & 0xfffffff0;
            if (*(long *)(lVar28 + 0x70) != 0) {
              *(undefined4 *)(*(long *)(lVar28 + 0x70) + uVar8 * 4) = 0;
            }
            uVar7 = *(uint *)(lVar28 + 0x78);
            uVar5 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar5;
            if (uVar7 <= uVar5) break;
            lVar25 = *(long *)(lVar28 + 0x68);
          }
          if (*puVar16 == 0) {
            lVar25 = *(long *)(lVar28 + 0x70);
            uVar7 = uVar7 - 1;
            uVar5 = 0;
          }
          else {
LAB_0036cafc:
            lVar25 = *(long *)(lVar28 + 0x70);
            uVar8 = 0;
            do {
              uVar6 = *(uint *)(*(long *)(param_2 + lVar9 + 0x168) + uVar8 * 0x10 + 4);
              if (lVar25 != 0) {
                *(undefined4 *)(lVar25 + (ulong)uVar6 * 4) = 2;
                lVar25 = *(long *)(lVar28 + 0x70);
              }
              uVar5 = *puVar16;
              uVar17 = (int)uVar8 + 1;
              uVar8 = (ulong)uVar17;
              if (uVar6 < uVar7) {
                uVar7 = uVar6;
              }
            } while (uVar17 < uVar5);
            uVar7 = uVar7 - 1;
          }
        }
        *(uint *)(lVar28 + 0x7c) = uVar5;
        if (lVar25 != 0) {
          *(undefined4 *)(lVar25 + (ulong)uVar7 * 4) = 1;
        }
      }
    }
    lVar9 = lVar9 + 8;
    puVar16 = puVar16 + 1;
  } while (lVar9 != 0x30);
  uVar8 = FUN_00382be0(param_1,param_2,param_3 + 0x68,param_3);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  FUN_00383560(param_2,param_3);
  bVar27 = *(byte *)(param_2 + 0x14);
  uVar7 = -(bVar27 | 0x40) & (bVar27 | 0x40);
  if ((((uVar7 != 0) && ((int)LZCOUNT(uVar7) == 0x1f)) &&
      (((*(int *)(param_3 + 0x60) - 4U & 0xfffffffb) == 0 || (*(int *)(param_3 + 0x60) - 1U < 2))))
     && (*(char *)(param_2 + 0x448) == '\0')) {
    FUN_00377100(param_7,"",
                 "Program object contains compute shader without an input layout qualifier specifying  a fixed local size."
                );
    return 3;
  }
  if (((param_10 != '\0') && ((bVar27 >> 3 & 1) != 0)) && (*(int *)(param_2 + 0x470) == 0)) {
    FUN_00377100(param_7,"L0002","No primitive mode specified in tessellation evaluation shader");
    return 3;
  }
  if ((bVar27 >> 5 & 1) != 0) {
    lVar9 = param_2 + 0x4a0;
    lVar28 = *(long *)(param_3 + 0x20);
    *(undefined4 *)(param_2 + 0x4b0) = 0;
    *(undefined4 *)(param_2 + 0x4c8) = 0;
    *(undefined4 *)(param_2 + 0x4e0) = 0;
    *(undefined4 *)(param_2 + 0x4f8) = 0;
    *(undefined4 *)(param_2 + 0x510) = 0;
    *(undefined4 *)(param_2 + 0x528) = 0;
    *(undefined4 *)(param_2 + 0x540) = 0;
    *(undefined4 *)(param_2 + 0x558) = 0;
    puVar16 = *(uint **)(lVar28 + 0xa8);
    if ((puVar16 != (uint *)0x0) && (uVar7 = *puVar16, uVar7 != 0)) {
      uVar8 = 0;
LAB_0036cc40:
      lVar25 = *(long *)(puVar16 + 2) + uVar8 * 0x28;
      switch(*(undefined4 *)(lVar25 + 0x20)) {
      case 1:
        uVar24 = (ulong)*(byte *)(lVar25 + 0x24);
        uVar3 = 1;
        break;
      case 2:
        uVar24 = (ulong)*(byte *)(lVar25 + 0x24);
        uVar3 = 2;
        break;
      case 3:
        bVar27 = *(byte *)(lVar25 + 0x24);
        local_30 = (ulong *)((ulong)local_30._4_4_ << 0x20);
        FUN_0037c160(*(long *)(param_2 + 1000) + 0x80,*(undefined8 *)(lVar25 + 8),local_f0);
        if ((uint)local_30 < *(uint *)(*(long *)(param_2 + 1000) + 0xa8)) {
          lVar20 = *(long *)(*(long *)(param_2 + 1000) + 0xb0) +
                   ((ulong)local_30 & 0xffffffff) * 0x48;
        }
        else {
          lVar20 = 0;
        }
        *(long *)(lVar9 + (ulong)bVar27 * 0x18) = lVar20;
        lVar20 = (ulong)*(byte *)(lVar25 + 0x24) * 0x18;
        if (*(long *)(lVar9 + lVar20) == 0) goto LAB_0036d0a0;
        uVar3 = 8;
        *(undefined1 *)(lVar9 + lVar20 + 0x14) = *(undefined1 *)(lVar25 + 0x25);
        uVar24 = (ulong)*(byte *)(lVar25 + 0x24);
        break;
      case 4:
        bVar27 = *(byte *)(lVar25 + 0x24);
        local_30 = (ulong *)((ulong)local_30._4_4_ << 0x20);
        lVar14 = FUN_0037c160(*(undefined8 *)(param_2 + 1000),*(undefined8 *)(lVar25 + 0x18),
                              local_f0);
        lVar20 = 0;
        if ((uint)local_30 < *(uint *)(*(long *)(param_2 + 1000) + 0x28)) {
          lVar20 = *(long *)(*(long *)(param_2 + 1000) + 0x30) +
                   ((ulong)local_30 & 0xffffffff) * 0x48;
        }
        if (3 < *(int *)(lVar14 + 0x3c) - 1U) {
          lVar20 = 0;
        }
        *(long *)(lVar9 + (ulong)bVar27 * 0x18) = lVar20;
        lVar20 = (ulong)*(byte *)(lVar25 + 0x24) * 0x18;
        if (*(long *)(lVar9 + lVar20) == 0) goto LAB_0036d0a0;
        uVar3 = 4;
        *(undefined1 *)(lVar9 + lVar20 + 0x14) = *(undefined1 *)(lVar25 + 0x26);
        uVar24 = (ulong)*(byte *)(lVar25 + 0x24);
        break;
      case 5:
        bVar27 = *(byte *)(lVar25 + 0x24);
        uVar29 = *(undefined8 *)(lVar25 + 8);
        local_30 = (ulong *)((ulong)local_30._4_4_ << 0x20);
        lVar14 = FUN_0037c160(*(undefined8 *)(param_2 + 1000),*(undefined8 *)(lVar25 + 0x18),
                              local_f0);
        lVar20 = 0;
        if ((uint)local_30 < *(uint *)(*(long *)(param_2 + 1000) + 0x28)) {
          lVar20 = *(long *)(*(long *)(param_2 + 1000) + 0x30) +
                   ((ulong)local_30 & 0xffffffff) * 0x48;
        }
        if (3 < *(int *)(lVar14 + 0x3c) - 1U) {
          lVar20 = 0;
        }
        *(long *)(lVar9 + (ulong)bVar27 * 0x18) = lVar20;
        lVar20 = (ulong)*(byte *)(lVar25 + 0x24) * 0x18;
        if (*(long *)(lVar9 + lVar20) != 0) {
          local_30 = (ulong *)((ulong)local_30 & 0xffffffff00000000);
          FUN_0037c160(*(long *)(param_2 + 1000) + 0x80,uVar29,local_f0);
          if ((uint)local_30 < *(uint *)(*(long *)(param_2 + 1000) + 0xa8)) {
            lVar14 = *(long *)(*(long *)(param_2 + 1000) + 0xb0) +
                     ((ulong)local_30 & 0xffffffff) * 0x48;
          }
          else {
            lVar14 = 0;
          }
          *(long *)(lVar9 + lVar20 + 8) = lVar14;
          lVar20 = lVar9 + (ulong)*(byte *)(lVar25 + 0x24) * 0x18;
          if (*(long *)(lVar20 + 8) != 0) {
            uVar3 = 0x10;
            *(undefined1 *)(lVar20 + 0x14) = *(undefined1 *)(lVar25 + 0x26);
            *(undefined1 *)(lVar9 + (ulong)*(byte *)(lVar25 + 0x24) * 0x18 + 0x15) =
                 *(undefined1 *)(lVar25 + 0x25);
            uVar24 = (ulong)*(byte *)(lVar25 + 0x24);
            break;
          }
        }
        goto LAB_0036d0a0;
      case 6:
        *(undefined4 *)(lVar9 + (ulong)*(byte *)(lVar25 + 0x24) * 0x18 + 0x10) = 0x20;
LAB_0036d0a0:
        puVar16 = *(uint **)(lVar28 + 0xa8);
        uVar5 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar5;
        uVar7 = *puVar16;
        if (uVar7 <= uVar5) goto LAB_0036cd90;
        goto LAB_0036cc40;
      default:
        goto switchD_0036cc68_default;
      }
      *(undefined4 *)(lVar9 + uVar24 * 0x18 + 0x10) = uVar3;
      puVar16 = *(uint **)(lVar28 + 0xa8);
      uVar7 = *puVar16;
switchD_0036cc68_default:
      uVar5 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar5;
      if (uVar7 <= uVar5) goto LAB_0036cd90;
      goto LAB_0036cc40;
    }
LAB_0036cd90:
    pbVar13 = *(byte **)(*(long *)(param_3 + 0x20) + 0x98);
    if (pbVar13 != (byte *)0x0) {
      *(uint *)(*(long *)(param_2 + 0x40) + 0xa4) = (uint)*pbVar13;
    }
    bVar27 = *(byte *)(param_2 + 0x14);
  }
  uVar7 = (uint)bVar27;
  if ((bVar27 >> 4 & 1) == 0) goto LAB_0036c560;
  lVar9 = *(long *)(param_3 + 0x40);
  puVar21 = *(ushort **)(lVar9 + 0xa0);
  if (puVar21 == (ushort *)0x0) goto LAB_0036c560;
  uVar1 = *puVar21;
  local_70 = (ulong)CONCAT24(uVar1,*(undefined4 *)(puVar21 + 8));
  local_68 = (ulong)*(uint *)(puVar21 + 10) << 0x20;
  uVar7 = (uint)uVar1;
  if (uVar7 != 0) {
    uVar5 = (uVar7 - 4 >> 2) + 1;
    puVar10 = *(undefined8 **)(puVar21 + 4);
    uVar6 = uVar5 * 4;
    uVar8 = (ulong)uVar6;
    if (uVar7 - 1 < 3) {
      iVar4 = 0;
      uVar8 = 0;
LAB_0036ce3c:
      uVar7 = (int)uVar8 + 1;
      iVar4 = iVar4 + *(int *)((long)puVar10 + uVar8 * 4);
      if (uVar7 < uVar1) {
        uVar5 = (int)uVar8 + 2;
        iVar4 = iVar4 + *(int *)((long)puVar10 + (ulong)uVar7 * 4);
        if (uVar5 < uVar1) {
          iVar4 = iVar4 + *(int *)((long)puVar10 + (ulong)uVar5 * 4);
        }
      }
    }
    else {
      iVar4 = 0;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      uVar17 = 0;
      puVar23 = puVar10;
      do {
        uVar17 = uVar17 + 1;
        iVar4 = iVar4 + (int)*puVar23;
        iVar35 = iVar35 + (int)((ulong)*puVar23 >> 0x20);
        iVar36 = iVar36 + (int)puVar23[1];
        iVar37 = iVar37 + (int)((ulong)puVar23[1] >> 0x20);
        puVar23 = puVar23 + 2;
      } while (uVar17 < uVar5);
      iVar4 = iVar4 + iVar35 + iVar36 + iVar37;
      if (uVar7 != uVar6) goto LAB_0036ce3c;
    }
    local_68 = CONCAT44(*(uint *)(puVar21 + 10),iVar4);
  }
  puVar10 = (undefined8 *)(param_2 + 0x490);
  uVar29 = FUN_00364e60(param_1);
  uVar8 = FUN_003a3620(uVar29,puVar10,(uint)uVar1 * 4 + 0x10,6);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  local_30 = (ulong *)0x0;
  local_28 = (long *)0x0;
  local_20 = 0;
  local_18 = 0;
  uVar7 = FUN_003a3900(puVar10,local_f0);
  if (uVar7 != 0) {
    FUN_003a37a0(puVar10);
    *puVar10 = 0;
    *(undefined8 *)(param_2 + 0x498) = 0;
    return (ulong)uVar7;
  }
  *local_30 = local_70;
  local_30[1] = local_68;
  puVar21 = *(ushort **)(lVar9 + 0xa0);
  memcpy(local_30 + 2,*(void **)(puVar21 + 4),(ulong)*puVar21 << 2);
  FUN_003a5320(local_f0);
  FUN_003a52c0(local_f0);
  uVar7 = (uint)*(byte *)(param_2 + 0x14);
LAB_0036c560:
  uVar5 = -(uVar7 | 0x40) & (uVar7 | 0x40);
  if (uVar5 != 0) {
    iVar4 = (int)LZCOUNT(uVar5);
    if (iVar4 == 0x1e) {
      lVar9 = *(long *)(param_2 + 1000);
      *(undefined4 *)(lVar9 + 0x28c) = 0xffffffff;
      *(undefined4 *)(lVar9 + 0x290) = 0xffffffff;
      uVar7 = (uint)*(byte *)(param_2 + 0x14);
    }
    else if (0x1dU - iVar4 < 2) {
      *(undefined4 *)(*(long *)(param_2 + 1000) + 0x1d0) = 0x20;
      uVar7 = (uint)*(byte *)(param_2 + 0x14);
    }
    else if (iVar4 == 0x1b) {
      *(uint *)(*(long *)(param_2 + 1000) + 0x1d0) = (uint)*(ushort *)(param_2 + 0x482);
      uVar7 = (uint)*(byte *)(param_2 + 0x14);
    }
  }
  if (uVar7 != 0) {
    if ((int)LZCOUNT(uVar7) == 0x1d) {
      *(undefined4 *)(*(long *)(param_2 + 1000) + 0x210) = *(undefined4 *)(param_2 + 0x468);
      return 0;
    }
    if ((int)LZCOUNT(uVar7) == 0x1c) {
      *(undefined4 *)(*(long *)(param_2 + 1000) + 0x210) = 0x20;
      return 0;
    }
  }
  return 0;
LAB_0036b684:
  uVar5 = (uint)(*(byte *)(param_3 + 0x6d8) | 0x40);
  uVar5 = uVar5 & (uVar5 - (1 << (ulong)(uVar7 + 1 & 0x1f)) ^ 0xffffffff);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0x1f - (int)LZCOUNT(uVar5);
    if (uVar5 == 6) goto LAB_0036b9f0;
  }
  uVar6 = uVar7;
  uVar7 = uVar5;
  goto LAB_0036b520;
LAB_0036b5cc:
  lVar9 = *(long *)((long)plVar30 + lVar28);
  lVar25 = uVar24 << 5;
LAB_0036b5d4:
  while( true ) {
    uVar8 = (ulong)((int)uVar8 + 1);
    FUN_00365720(*(undefined8 *)(*plVar31 + lVar25),lVar9);
    if ((ulong)puVar10[2] <= uVar8) goto LAB_0036b548;
    lVar28 = uVar8 * 0x20;
    plVar30 = (long *)*puVar10;
    lVar9 = plVar30[uVar8 * 4];
    iVar4 = *(int *)(lVar9 + 0x5c);
    if (plVar31[2] != 0) break;
LAB_0036b60c:
    lVar25 = 0x1fffffffe0;
  }
  goto LAB_0036b584;
}

