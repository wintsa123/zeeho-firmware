// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_004a3b20
// address: 0x4a3b20
// body: available
// range: 0x4a3b20-0x4a442f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a3b20(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  long local_80 [16];
  
  lVar7 = FUN_004c8ea0(param_2,0);
  iVar3 = *(int *)(param_2 + 0x48);
  if (*(int *)(lVar7 + 0x98) == 2) {
    if (iVar3 == 0x3d) {
      if (*(int *)(lVar7 + 0x48) == 0x32) {
LAB_004a3f4c:
        lVar8 = FUN_004c8ea0(lVar7,0);
        iVar3 = FUN_0050b4e0(*(undefined4 *)(lVar8 + 0x44));
        iVar4 = FUN_0050b4e0(*(undefined4 *)(lVar7 + 0x44));
        if (iVar3 == iVar4) {
          iVar3 = FUN_0050b4e0(*(undefined4 *)(param_2 + 0x44));
          iVar4 = FUN_0050b4e0(*(undefined4 *)(lVar7 + 0x44));
          if (iVar3 == iVar4) {
            lVar7 = FUN_004c8ea0(lVar7,0);
            lVar7 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0xc5,
                                 *(undefined4 *)(lVar7 + 0x44),lVar7);
            return lVar7;
          }
        }
        iVar3 = *(int *)(param_2 + 0x48);
        goto LAB_004a3b60;
      }
    }
    else {
      if (iVar3 != 0x3e) goto LAB_004a3b60;
      if (*(int *)(lVar7 + 0x48) == 0x33) goto LAB_004a3f4c;
    }
    goto LAB_004a3bf0;
  }
LAB_004a3b60:
  if (iVar3 == 0x2c) {
    if (*(int *)(lVar7 + 0x48) == 0x34) {
LAB_004a4214:
      lVar7 = FUN_004c8ea0(lVar7,0);
      return lVar7;
    }
    if (*(int *)(lVar7 + 0x48) != 0x49) {
      return param_2;
    }
    lVar8 = FUN_004c8ea0(lVar7,0);
    if (*(int *)(lVar8 + 0x48) != 0x34) {
      return param_2;
    }
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar5 = *(undefined4 *)(param_2 + 0x44);
    uVar12 = FUN_004c8ea0(lVar8,0);
    lVar7 = FUN_004d1400(param_1,uVar13,uVar5,*(undefined8 *)(lVar7 + 0x98),
                         *(undefined8 *)(lVar7 + 0xa0),uVar12);
joined_r0x004a3cac:
    if (lVar7 == 0) {
      return 0;
    }
LAB_004a3f2c:
    lVar7 = FUN_004b2b80(param_1,lVar7);
    return lVar7;
  }
  if (iVar3 == 0x34) {
    if (*(int *)(param_2 + 0x98) == 3) {
      if (*(int *)(lVar7 + 0x48) == 0x2c) goto LAB_004a4214;
      if (*(int *)(lVar7 + 0x48) == 0xb6) {
        iVar3 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
        if (iVar3 == 2) {
          lVar8 = FUN_004c8ea0(lVar7,0);
          lVar9 = FUN_004c8ea0(lVar7,1);
          lVar10 = FUN_004c8ea0(lVar7,2);
          if (((*(int *)(lVar8 + 0x48) == 0x2c) && (*(int *)(lVar9 + 0x48) == 0x2c)) &&
             (iVar3 = FUN_0050b480(*(undefined4 *)(lVar10 + 0x44)), iVar3 == 1)) {
            lVar7 = FUN_004c8ea0(lVar8,0);
            uVar12 = FUN_004c8ea0(lVar9,0);
            uVar5 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
            uVar6 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
            uVar5 = FUN_0050b420(1,uVar6,uVar5);
            lVar8 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x30,uVar5,lVar10);
            if (lVar8 == 0) {
              return 0;
            }
            lVar7 = FUN_004d1800(param_1,*(undefined8 *)(param_2 + 0x50),0xb6,
                                 *(undefined4 *)(param_2 + 0x44),lVar7,uVar12,lVar8);
            return lVar7;
          }
        }
        iVar3 = *(int *)(param_2 + 0x48);
        goto LAB_004a3b70;
      }
    }
LAB_004a3b90:
    uVar5 = *(undefined4 *)(param_2 + 0x44);
    lVar8 = FUN_004c8ea0(param_2,0);
    iVar3 = FUN_0050b560(uVar5,*(undefined4 *)(lVar8 + 0x44));
    if (iVar3 != 0) {
      return lVar7;
    }
  }
  else {
LAB_004a3b70:
    if (iVar3 - 0x32U < 2) {
      if (*(int *)(param_2 + 0x98) == 2) {
        if (*(int *)(lVar7 + 0x48) == 0xaf) {
          uVar14 = *(undefined8 *)(param_2 + 0x50);
          uVar5 = *(undefined4 *)(param_2 + 0x44);
          uVar12 = FUN_004c8ea0(lVar7,0);
          uVar13 = 1;
        }
        else {
          if (*(int *)(lVar7 + 0x48) != 0xa6) goto LAB_004a3bf0;
          uVar14 = *(undefined8 *)(param_2 + 0x50);
          uVar5 = *(undefined4 *)(param_2 + 0x44);
          uVar12 = FUN_004c8ea0(lVar7,0);
          uVar13 = 0;
        }
        lVar7 = FUN_004d3300(param_1,uVar14,iVar3,uVar5,uVar13,uVar12);
        goto joined_r0x004a3cac;
      }
    }
    else if (iVar3 == 0x38) {
      if (*(int *)(lVar7 + 0x48) != 0x73) goto LAB_004a3b90;
      uVar12 = FUN_004c8ea0(lVar7,0);
      uVar13 = FUN_004c8ea0(lVar7,1);
      FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      iVar3 = FUN_0050b520();
      cVar2 = FUN_004a39a0(uVar12,iVar3 << 3);
      if (cVar2 != '\0') {
        lVar7 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48)
                             ,*(undefined4 *)(param_2 + 0x44),uVar13);
        if (lVar7 == 0) {
          return 0;
        }
        goto LAB_004a3f2c;
      }
      cVar2 = FUN_004a39a0(uVar13,iVar3 << 3);
      if (cVar2 != '\0') {
        lVar7 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48)
                             ,*(undefined4 *)(param_2 + 0x44),uVar12);
        if (lVar7 == 0) {
          return 0;
        }
        goto LAB_004a3f2c;
      }
      iVar3 = *(int *)(param_2 + 0x48);
    }
LAB_004a3bf0:
    if (1 < iVar3 - 0x3aU) goto LAB_004a3b90;
  }
  cVar2 = FUN_004cb620(lVar7);
  if (cVar2 == '\0') {
    iVar3 = *(int *)(param_2 + 0x48);
    goto LAB_004a3c10;
  }
  iVar4 = *(int *)(lVar7 + 0x48);
  iVar3 = *(int *)(param_2 + 0x48);
  if (((iVar4 == 0x3f || iVar4 == 0x3c) && (iVar3 == 0x38)) || ((iVar4 == 0x30 && (iVar3 == 0x2d))))
  {
LAB_004a3d2c:
    lVar7 = FUN_004c8ea0(lVar7,0);
    if (lVar7 == 0) {
      return 0;
    }
    iVar3 = FUN_0050b560(*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(lVar7 + 0x44));
    if (iVar3 != 0) {
      return lVar7;
    }
  }
  else {
    if (iVar4 == 0x2d) {
      if (iVar3 == 0x30) goto LAB_004a3d2c;
    }
    else if ((iVar4 == 0x2c) && (iVar3 == 0x34)) goto LAB_004a3d2c;
LAB_004a3c10:
    if (iVar3 != 0x38) {
      if (iVar3 == 0x39) {
        if (*(int *)(lVar7 + 0x48) == 0x3f) {
          lVar7 = FUN_004cb320(param_1,*(undefined8 *)(param_2 + 0x50),param_2);
          return lVar7;
        }
        return param_2;
      }
      goto LAB_004a3c20;
    }
    if ((*(uint *)(lVar7 + 0x48) & 0xffffffef) != 0xa4) {
      return param_2;
    }
    uVar12 = FUN_004c8ea0(lVar7,0);
    lVar8 = FUN_004c8ea0(lVar7,1);
    if (*(int *)(lVar8 + 0x48) == 0x43) {
      iVar3 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
      iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      if (iVar3 + -1 == iVar4) {
        if (iVar3 == 3) {
          cVar2 = FUN_004cf6e0(lVar8,0x20);
          if (cVar2 != '\0') goto LAB_004a4004;
          iVar3 = *(int *)(param_2 + 0x48);
          goto LAB_004a3c20;
        }
        if (iVar3 == 2) {
          cVar2 = FUN_004cf6e0(lVar8,0x10);
          if (cVar2 == '\0') {
            iVar3 = *(int *)(param_2 + 0x48);
            goto LAB_004a3c20;
          }
LAB_004a4004:
          lVar7 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x39,
                               *(undefined4 *)(param_2 + 0x44),uVar12);
          if (lVar7 == 0) {
            return 0;
          }
          lVar8 = FUN_004b2b80(param_1,lVar7);
          if (lVar8 == 0) {
            return 0;
          }
          return lVar7;
        }
        if ((iVar3 == 1) && (cVar2 = FUN_004cf6e0(lVar8,8), cVar2 != '\0')) goto LAB_004a4004;
      }
    }
  }
  iVar3 = *(int *)(param_2 + 0x48);
LAB_004a3c20:
  if ((((iVar3 != 0x2d) && (iVar3 != 0x30)) ||
      (*(char *)(*(long *)(param_1 + 0x88) + 0x428) != '\0')) ||
     ((lVar7 = FUN_004c8ea0(param_2,0), *(int *)(lVar7 + 0x48) != 0xb6 ||
      (*(long *)(*(long *)(lVar7 + 0x28) + 0x20) != 0)))) {
    return param_2;
  }
  lVar8 = FUN_004c8ea0();
  lVar9 = FUN_004c8ea0(lVar7,1);
  lVar10 = FUN_004c8ea0(lVar7,2);
  if (*(int *)(lVar8 + 0x48) == 0x43) {
    bVar1 = true;
    lVar11 = lVar9;
  }
  else {
    bVar1 = false;
    lVar11 = lVar8;
    lVar8 = lVar9;
    if (*(int *)(lVar9 + 0x48) != 0x43) {
      return param_2;
    }
  }
  if ((*(int *)(lVar11 + 0x48) != 0x2d) && (*(int *)(lVar11 + 0x48) != 0x30)) {
    return param_2;
  }
  if ((*(int *)(lVar10 + 0x48) != 0x2d) && (*(int *)(lVar10 + 0x48) != 0x30)) {
    return param_2;
  }
  lVar9 = FUN_004c8ea0(lVar11,0);
  lVar10 = FUN_004c8ea0(lVar10,0);
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  iVar4 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
  if (iVar3 != iVar4) {
    return param_2;
  }
  iVar4 = FUN_0050b460(*(undefined4 *)(lVar10 + 0x44));
  if (iVar3 != iVar4) {
    return param_2;
  }
  iVar4 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
  uVar5 = FUN_0050b420(1,iVar3,iVar4);
  if (iVar3 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    for (uVar15 = 0; (int)uVar15 < iVar4; uVar15 = uVar15 + 1) {
      lVar11 = FUN_004cea40(lVar8,uVar15 & 0xffffffff);
      *(ushort *)((long)local_80 + uVar15 * 2) = -(ushort)(lVar11 != 0);
    }
    lVar8 = FUN_004cca80(param_1,*(undefined8 *)(lVar7 + 0x50),uVar5,iVar4,local_80);
    if (lVar8 == 0) {
      return 0;
    }
  }
  else if (iVar3 == 0) {
    local_80[0] = 0;
    local_80[1] = 0;
    for (uVar15 = 0; (int)uVar15 < iVar4; uVar15 = uVar15 + 1) {
      lVar11 = FUN_004cea40(lVar8,uVar15 & 0xffffffff);
      *(char *)((long)local_80 + uVar15) = -(lVar11 != 0);
    }
    lVar8 = FUN_004cc720(param_1,*(undefined8 *)(lVar7 + 0x50),uVar5,iVar4,local_80);
    if (lVar8 == 0) {
      return 0;
    }
  }
  else if (iVar3 == 2) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    for (uVar15 = 0; (int)uVar15 < iVar4; uVar15 = uVar15 + 1) {
      lVar11 = FUN_004cea40(lVar8,uVar15 & 0xffffffff);
      *(uint *)((long)local_80 + uVar15 * 4) = -(uint)(lVar11 != 0);
    }
    lVar8 = FUN_004ccce0(param_1,*(undefined8 *)(lVar7 + 0x50),uVar5,iVar4,local_80);
    if (lVar8 == 0) {
      return 0;
    }
  }
  else {
    memset(local_80,0,0x80);
    for (uVar15 = 0; (int)uVar15 < iVar4; uVar15 = uVar15 + 1) {
      lVar11 = FUN_004cea40(lVar8,uVar15 & 0xffffffff);
      local_80[uVar15] = -(ulong)(lVar11 != 0);
    }
    lVar8 = FUN_004cce80(param_1,*(undefined8 *)(lVar7 + 0x50),uVar5,iVar4,local_80);
    if (lVar8 == 0) {
      return 0;
    }
  }
  if (bVar1) {
    lVar11 = lVar8;
    lVar8 = lVar9;
  }
  else {
    lVar11 = lVar9;
  }
  lVar7 = FUN_004d1800(param_1,*(undefined8 *)(lVar7 + 0x50),0xb6,uVar5,lVar11,lVar8,lVar10);
  if (lVar7 == 0) {
    return 0;
  }
  return lVar7;
}

