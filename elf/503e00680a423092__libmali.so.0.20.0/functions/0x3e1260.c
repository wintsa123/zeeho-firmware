// 功能：功能未能确认；可见将 0 写入 param_1 偏移 200 处的操作。
// rea decompile_all
// name: FUN_003e1260
// address: 0x3e1260
// body: available
// range: 0x3e1260-0x3e1aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003e1260(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 local_50;
  long local_48;
  long local_40 [8];
  
  FUN_0053bac0(param_1 + 0x178,param_2,&local_50);
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0x38) = local_50;
  *(long *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  if (*(int *)(param_1 + 0x348) != 0) {
    FUN_0053c260(param_1 + 0xf8);
    FUN_0053c260(param_1 + 0x138);
    FUN_0053c260(param_1 + 0x2f8);
    FUN_0053c260(param_1 + 0x1f8);
    local_50 = *(undefined8 *)(param_1 + 0x38);
  }
  iVar2 = FUN_0053bd20(param_1 + 0xf8,param_2,local_50);
  if (iVar2 != 0) {
    return 0;
  }
  lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x38));
  *(long *)(param_1 + 0xd0) = lVar7;
  if (lVar7 == 0) {
    return 0;
  }
  lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x38));
  *(long *)(param_1 + 0xd8) = lVar7;
  if (lVar7 == 0) {
    return 0;
  }
  iVar2 = FUN_003e54e0(*(undefined8 *)(param_1 + 0xd0),param_1);
  if (iVar2 == 0) {
    return 0;
  }
  plVar11 = (long *)(param_1 + 0x48);
  plVar1 = (long *)(param_1 + 0x88);
  *plVar11 = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(char *)(*(long *)(param_1 + 0x38) + 0xe0) == '\0') {
    if (**(int **)(param_2 + 0x20) != 0x5e) {
      uVar3 = FUN_0050b440(3,5);
      FUN_003e3720(*(undefined8 *)(param_2 + 0x20));
      uVar4 = FUN_0050b4e0();
      lVar7 = thunk_FUN_004cbee0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0xd0),
                                 uVar3,uVar4,1);
      if (lVar7 == 0) {
        return 0;
      }
      *(long *)(param_1 + 0x88) = lVar7;
    }
  }
  else {
    plVar16 = (long *)(param_2 + 0xb8);
    plVar13 = plVar11;
    do {
      lVar7 = *plVar16;
      plVar16 = plVar16 + 1;
      if (lVar7 != 0) {
        uVar3 = FUN_0050b440(3,5);
        FUN_003e3720(*(undefined8 *)(lVar7 + 8));
        uVar4 = FUN_0050b4e0();
        lVar8 = thunk_FUN_004cbee0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0xd0),
                                   uVar3,uVar4,1);
        if (lVar8 == 0) {
          return 0;
        }
        *plVar13 = lVar7;
        plVar13[8] = lVar8;
      }
      plVar13 = plVar13 + 1;
    } while (plVar13 != plVar1);
  }
  FUN_0053ba80(local_40,*(undefined8 *)(param_1 + 0x20),FUN_003d5880,0);
  lVar7 = FUN_003d99a0(param_1,local_40,*(undefined8 *)(param_2 + 0x70));
  *(long *)(param_2 + 0x70) = lVar7;
  if (lVar7 == 0) {
    return 0;
  }
  do {
    if (*plVar11 != 0) {
      lVar7 = FUN_003d99a0(param_1,local_40,*plVar11);
      *plVar11 = lVar7;
      if (lVar7 == 0) {
        return 0;
      }
    }
    plVar11 = plVar11 + 1;
  } while (plVar11 != plVar1);
  if (*(long *)(param_2 + 0x100) != 0) {
    lVar7 = FUN_003d99a0(param_1,local_40);
    *(long *)(param_2 + 0x100) = lVar7;
    if (lVar7 == 0) {
      return 0;
    }
  }
  if (*(long *)(param_2 + 0x108) != 0) {
    lVar7 = FUN_003d99a0(param_1,local_40);
    *(long *)(param_2 + 0x108) = lVar7;
    if (lVar7 == 0) {
      return 0;
    }
  }
  if ((*(int *)(*(long *)(param_1 + 0x28) + 0x10) == 0) ||
     ((*(byte *)(param_2 + 0x139) >> 6 & 1) != 0)) {
    iVar2 = 0;
    for (plVar11 = *(long **)(param_2 + 0x88); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
      lVar7 = plVar11[0x10];
      if ((lVar7 != 0) && ((*(ushort *)((long)plVar11 + 0x5a) >> 7 & 1) != 0)) {
        uVar3 = FUN_0050b440(3,5);
        uVar4 = FUN_003e3720(*(undefined8 *)(lVar7 + 0x20));
        lVar8 = FUN_004c4a00(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar4,
                             iVar2);
        if (lVar8 == 0) {
          return 0;
        }
        uVar10 = *(undefined8 *)(param_1 + 200);
        uVar12 = *(undefined8 *)(param_1 + 0x10);
        uVar6 = FUN_0050b4e0(uVar4);
        lVar9 = thunk_FUN_004cbee0(uVar12,uVar10,uVar3,uVar6,1);
        if (lVar9 == 0) {
          return 0;
        }
        lVar8 = FUN_004c1160(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x108,
                             uVar4,*(undefined4 *)(lVar9 + 0xa0),lVar9,lVar8);
        if (lVar8 == 0) {
          return 0;
        }
        FUN_0053bac0(param_1 + 0x1f8,lVar7,local_40);
        lVar8 = local_40[0];
        if (local_40[0] == 0) {
          uVar10 = *(undefined8 *)(lVar7 + 0x20);
          lVar8 = FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0);
          if (lVar8 == 0) {
            return 0;
          }
          *(undefined4 *)(lVar8 + 0x30) = 0xca;
          uVar3 = FUN_003f3fa0(uVar10,*(undefined4 *)(lVar7 + 0xc),0,0);
          *(undefined4 *)(lVar8 + 0x38) = uVar3;
          uVar3 = FUN_003f32a0(uVar10,0,0,0);
          *(undefined4 *)(lVar8 + 0x3c) = uVar3;
          *(long *)(lVar8 + 0x40) = lVar7;
          *(undefined8 *)(lVar8 + 8) = uVar10;
          iVar5 = FUN_0053bd20(param_1 + 0x1f8,lVar7,lVar8);
          if (iVar5 != 0) {
            return 0;
          }
        }
        iVar5 = FUN_0053bd20(param_1 + 0x1b8,lVar8,lVar9);
        if (iVar5 != 0) {
          return 0;
        }
        iVar2 = iVar2 + 1;
      }
    }
  }
  else {
    plVar11 = *(long **)(param_2 + 0x88);
    if (plVar11 != (long *)0x0) {
      iVar2 = 0;
      do {
        lVar7 = plVar11[0x10];
        if (lVar7 != 0) {
          uVar3 = FUN_0050b440(3,5);
          lVar8 = FUN_004c4a00(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0xd0),uVar3
                               ,iVar2);
          if (lVar8 == 0) {
            return 0;
          }
          FUN_0053bac0(param_1 + 0x1f8,lVar7,local_40);
          lVar9 = local_40[0];
          if (local_40[0] == 0) {
            uVar10 = *(undefined8 *)(lVar7 + 0x20);
            lVar9 = FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0);
            if (lVar9 == 0) {
              return 0;
            }
            *(undefined4 *)(lVar9 + 0x30) = 0xca;
            uVar3 = FUN_003f3fa0(uVar10,*(undefined4 *)(lVar7 + 0xc),0,0);
            *(undefined4 *)(lVar9 + 0x38) = uVar3;
            uVar3 = FUN_003f32a0(uVar10,0,0,0);
            *(long *)(lVar9 + 0x40) = lVar7;
            *(undefined4 *)(lVar9 + 0x3c) = uVar3;
            *(undefined8 *)(lVar9 + 8) = uVar10;
            iVar5 = FUN_0053bd20(param_1 + 0x1f8,lVar7,lVar9);
            if (iVar5 != 0) {
              return 0;
            }
          }
          iVar5 = FUN_0053bd20(param_1 + 0x1b8,lVar9,lVar8);
          iVar2 = iVar2 + 1;
          if (iVar5 != 0) {
            return 0;
          }
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
  }
  lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x38));
  if (lVar7 == 0) {
    return 0;
  }
  iVar2 = FUN_003e54a0(param_1,lVar7);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_003e54e0(lVar7,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  lVar7 = *(long *)(param_2 + 0x70);
  uVar10 = *(undefined8 *)(param_1 + 0xd8);
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x40);
  if (*(char *)(lVar7 + 0x24) != '\0') {
    *(long *)(*(long *)(param_1 + 0x38) + 0x40) = lVar7 + 0x24;
  }
  iVar2 = FUN_003e02e0(lVar7,param_1,0,0,uVar10,0);
  *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x40) = uVar12;
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(*(long *)(param_1 + 200) + 0x68) == 0) &&
     (iVar2 = FUN_003e54a0(param_1,*(undefined8 *)(param_1 + 0xd8)), iVar2 == 0)) {
    return 0;
  }
  iVar2 = FUN_003e54e0(*(undefined8 *)(param_1 + 0xd8),param_1);
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x28))[4] == 0) {
    plVar11 = *(long **)(param_2 + 0x88);
    uVar14 = 0;
    if (plVar11 != (long *)0x0) {
      uVar15 = uVar14;
      do {
        lVar7 = plVar11[0x10];
        uVar14 = uVar15;
        if ((lVar7 != 0) && ((*(ushort *)((long)plVar11 + 0x5a) >> 8 & 1) != 0)) {
          uVar3 = FUN_003e3720(*(undefined8 *)(lVar7 + 0x20));
          FUN_0053bac0(param_1 + 0x1f8,lVar7,&local_48);
          lVar8 = local_48;
          if (local_48 == 0) {
            uVar10 = *(undefined8 *)(lVar7 + 0x20);
            lVar8 = FUN_003f45e0(*(undefined8 *)(param_1 + 0x18),0x25,0);
            if (lVar8 == 0) {
              return 0;
            }
            *(undefined4 *)(lVar8 + 0x30) = 0xca;
            uVar4 = FUN_003f3fa0(uVar10,*(undefined4 *)(lVar7 + 0xc),0,0);
            *(undefined4 *)(lVar8 + 0x38) = uVar4;
            uVar4 = FUN_003f32a0(uVar10,0,0,0);
            *(long *)(lVar8 + 0x40) = lVar7;
            *(undefined4 *)(lVar8 + 0x3c) = uVar4;
            *(undefined8 *)(lVar8 + 8) = uVar10;
            iVar2 = FUN_0053bd20(param_1 + 0x1f8,lVar7,lVar8);
            if (iVar2 != 0) {
              return 0;
            }
          }
          lVar7 = FUN_003dec60(lVar8,param_1,1,0);
          lVar7 = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xff,
                               uVar3,*(undefined4 *)(lVar7 + 0xa0));
          uVar14 = (ulong)((int)uVar15 + 1);
          local_40[uVar15] = lVar7;
          if (lVar7 == 0) {
            return 0;
          }
        }
        plVar11 = (long *)*plVar11;
        uVar15 = uVar14;
      } while (plVar11 != (long *)0x0);
    }
    lVar7 = thunk_FUN_004c4860(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar14
                               ,local_40);
    if (lVar7 == 0) {
      return 0;
    }
    goto LAB_003e1910;
  }
  if (*(char *)(*(long *)(param_1 + 0x38) + 0xe0) == '\0') {
    lVar7 = *(long *)(param_1 + 0x88);
    if (lVar7 == 0) goto LAB_003e18f8;
    uVar3 = FUN_003e3720(*(undefined8 *)(param_2 + 0x20));
    local_40[0] = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xff,
                               uVar3,*(undefined4 *)(lVar7 + 0xa0),lVar7);
    if (local_40[0] == 0) {
      return 0;
    }
    lVar7 = thunk_FUN_004c4860(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),1,
                               local_40);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x28);
    if (iVar2 != 4) {
      if (iVar2 == 2) {
        lVar7 = *(long *)(param_1 + 0x40);
        if (*(long *)(lVar7 + 0x100) == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = FUN_003dd000(*(long *)(lVar7 + 0x100),param_1,0,0);
          if (lVar8 == 0) {
            return 0;
          }
          lVar7 = *(long *)(param_1 + 0x40);
        }
        if (*(long *)(lVar7 + 0x108) == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = FUN_003dd000(*(long *)(lVar7 + 0x108),param_1,0,0);
          if (lVar7 == 0) {
            return 0;
          }
        }
        if (*(char *)(*(long *)(param_1 + 0x30) + 0x126) == '\0') {
          iVar2 = FUN_003e70e0(param_1,lVar8,lVar7);
        }
        else {
          iVar2 = FUN_003e7500(param_1);
        }
        if (iVar2 == 0) {
          return 0;
        }
        lVar7 = thunk_FUN_004c4860(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                                   0);
        if (lVar7 == 0) {
          return 0;
        }
        *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x4c) = 0;
        goto LAB_003e1910;
      }
      if (iVar2 == 7) {
        lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 0x80);
        lVar7 = thunk_FUN_004c4860(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                                   0);
        if (lVar7 == 0) {
          return 0;
        }
        iVar2 = FUN_004338a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x38),
                             lVar8 == param_2);
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_003e1910;
      }
    }
LAB_003e18f8:
    lVar7 = thunk_FUN_004c4860(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,0);
  }
  if (lVar7 == 0) {
    return 0;
  }
LAB_003e1910:
  iVar2 = FUN_003e55a0(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x348) = 1;
  return 1;
}

