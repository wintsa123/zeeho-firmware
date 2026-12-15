// 功能：功能未能确认；通过 *param_1 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008c742c
// address: 0x8c742c
// body: available
// range: 0x8c742c-0x8c79cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c742c(long *param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  uint uVar15;
  long *plVar16;
  undefined1 local_10 [16];
  
  bVar4 = *(byte *)(param_2 + 2);
  uVar7 = (uint)bVar4;
  if ((0x17 >= bVar4) || (param_2 == (long *)0x0)) {
    if (uVar7 != 5) {
      return 0;
    }
    if (param_2 == (long *)0x0) {
      return 0;
    }
    uVar15 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  else {
    uVar15 = uVar7 - 0x18;
  }
  if (uVar15 != 0x35) {
    if ((0x34 < uVar15) && (uVar15 - 0x3c < 3)) {
      return 0;
    }
    cVar2 = *(char *)(*param_2 + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
    }
    if (5 < (byte)(cVar2 - 1U)) {
      return 0;
    }
  }
  if (0x17 < bVar4) {
    uVar7 = uVar7 - 0x18;
  }
  else {
    uVar7 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  if (uVar7 != 0xf) {
    return 0;
  }
  if ((*(byte *)((long)param_2 + 0x11) >> 4 & 1) == 0) {
    bVar4 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar4 == 0) {
      plVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar16 = (long *)param_2[-1];
    }
    plVar16 = (long *)*plVar16;
    if (*(byte *)(plVar16 + 2) != 0xe) {
      if (*(char *)(*plVar16 + 8) != '\x10') {
        return 0;
      }
      if (0x10 < *(byte *)(plVar16 + 2)) {
        return 0;
      }
      lVar9 = FUN_00e99134(plVar16);
      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\x0e')) {
        cVar2 = '\0';
        iVar5 = 0;
        iVar8 = (int)*(undefined8 *)(*plVar16 + 0x20);
        if (iVar8 != 0) {
          do {
            lVar9 = FUN_00e98888(plVar16,iVar5);
            if (lVar9 == 0) {
              return 0;
            }
            if (*(char *)(lVar9 + 0x10) != '\t') {
              if (*(char *)(lVar9 + 0x10) != '\x0e') {
                return 0;
              }
              cVar2 = '\x01';
              cVar3 = FUN_008c0860(lVar9 + 0x18);
              if (cVar3 == '\0') {
                return 0;
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar8 != iVar5);
        }
      }
      else {
        cVar2 = FUN_008c0860(lVar9 + 0x18);
      }
      goto LAB_008c78b8;
    }
    lVar9 = FUN_00fcdc28();
    if (plVar16[4] == lVar9) {
      plVar14 = (long *)(plVar16[5] + 8);
      bVar1 = *(byte *)(plVar16[5] + 0x1a);
    }
    else {
      plVar14 = plVar16 + 4;
      bVar1 = *(byte *)((long)plVar16 + 0x32);
    }
    if ((bVar1 & 7) != 3) {
      return 0;
    }
    if ((*(byte *)((long)plVar14 + 0x12) >> 3 & 1) == 0) {
      return 0;
    }
  }
  else {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar16 = (long *)param_2[-1];
    }
    plVar16 = (long *)*plVar16;
    if (*(byte *)(plVar16 + 2) == 0xe) {
      lVar9 = FUN_00fcdc28();
      plVar14 = plVar16 + 4;
      if (plVar16[4] == lVar9) {
        plVar14 = (long *)(plVar16[5] + 8);
      }
    }
    else {
      if (*(char *)(*plVar16 + 8) != '\x10') {
        return 0;
      }
      if (0x10 < *(byte *)(plVar16 + 2)) {
        return 0;
      }
      lVar9 = FUN_00e99134(plVar16);
      if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\x0e')) {
        cVar2 = '\0';
        iVar5 = 0;
        iVar8 = (int)*(undefined8 *)(*plVar16 + 0x20);
        if (iVar8 != 0) {
          do {
            lVar9 = FUN_00e98888(plVar16,iVar5);
            if (lVar9 == 0) {
              return 0;
            }
            if (*(char *)(lVar9 + 0x10) != '\t') {
              if (*(char *)(lVar9 + 0x10) != '\x0e') {
                return 0;
              }
              lVar10 = FUN_00fcdc28();
              lVar12 = lVar9 + 0x20;
              if (*(long *)(lVar9 + 0x20) == lVar10) {
                lVar12 = *(long *)(lVar9 + 0x28) + 8;
              }
              cVar2 = '\x01';
              if ((*(byte *)(lVar12 + 0x12) & 7) != 3) {
                return 0;
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar8 != iVar5);
        }
        goto LAB_008c78b8;
      }
      lVar12 = FUN_00fcdc28();
      plVar14 = (long *)(lVar9 + 0x20);
      if (*(long *)(lVar9 + 0x20) == lVar12) {
        plVar14 = (long *)(*(long *)(lVar9 + 0x28) + 8);
      }
    }
    cVar2 = (*(byte *)((long)plVar14 + 0x12) & 7) == 3;
LAB_008c78b8:
    if (cVar2 == '\0') {
      return 0;
    }
    bVar4 = *(byte *)((long)param_2 + 0x17) & 0x40;
  }
  if (bVar4 == 0) {
    plVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar16 = (long *)param_2[-1];
  }
  if (plVar16[3] == 0) {
    return 0;
  }
  iVar5 = FUN_008c49cc(param_1);
  if (iVar5 == 0) {
    return 0;
  }
  uVar6 = FUN_008c174c(param_1,param_2);
  local_10 = FUN_007f5b48(param_1[0xd],param_1[0xb],*param_2,0);
  uVar13 = local_10._0_8_ & 0xff;
  uVar7 = (uint)uVar13;
  if (*(code **)(*param_1 + 0x40) != (code *)&LAB_008c0790) {
    iVar8 = (**(code **)(*param_1 + 0x40))(param_1,uVar13,uVar13,0xb0,iVar5,uVar6);
    uVar7 = local_10._0_4_ & 0xff;
    if (iVar8 != 0) goto LAB_008c786c;
  }
  if (uVar7 == 0) {
    uVar7 = FUN_00b44b5c();
  }
  else {
    uVar7 = FUN_005c814c(local_10);
  }
  if (0x40 < uVar7) {
    return 0;
  }
  uVar11 = FUN_00f0e9b0(param_2);
  if (local_10[0] == '\0') {
    uVar7 = FUN_00b44b5c(local_10);
  }
  else {
    uVar7 = FUN_005c814c(local_10);
  }
  if (uVar7 == 0x10) {
    uVar7 = 4;
    lVar9 = param_1[0xd];
    bVar4 = 4;
  }
  else if (uVar7 < 0x11) {
    if (uVar7 == 1) {
      uVar7 = 2;
      lVar9 = param_1[0xd];
      bVar4 = 2;
    }
    else if (uVar7 == 8) {
      uVar7 = 3;
      lVar9 = param_1[0xd];
      bVar4 = 3;
    }
    else {
LAB_008c77b0:
      bVar4 = FUN_00b44aa4(uVar11,uVar7);
      lVar9 = param_1[0xd];
      uVar7 = (uint)bVar4;
      if (uVar7 == 0) {
        return 0;
      }
    }
  }
  else if (uVar7 == 0x40) {
    uVar7 = 6;
    lVar9 = param_1[0xd];
    bVar4 = 6;
  }
  else if (uVar7 == 0x80) {
    uVar7 = 7;
    lVar9 = param_1[0xd];
    bVar4 = 7;
  }
  else {
    if (uVar7 != 0x20) goto LAB_008c77b0;
    uVar7 = 5;
    lVar9 = param_1[0xd];
    bVar4 = 5;
  }
  if (*(long *)(lVar9 + (long)(int)uVar7 * 8 + 0x70) != 0) {
    if (*(code **)(*param_1 + 0x40) != (code *)&LAB_008c0790) {
      iVar5 = (**(code **)(*param_1 + 0x40))
                        (param_1,(ulong)(byte)local_10[0],bVar4,0xac,iVar5,uVar6);
      if (iVar5 != 0) {
        iVar8 = FUN_0062f470(local_10);
        iVar5 = FUN_008c7264(param_1,bVar4,0x84,iVar5,1,1L << ((ulong)(iVar8 - 1) & 0x3f),bVar4);
        if (iVar5 != 0) {
          iVar8 = (**(code **)(*param_1 + 0x40))
                            (param_1,bVar4,(ulong)(byte)local_10[0],0xac,iVar5,1);
          if (iVar8 != 0) {
LAB_008c786c:
            FUN_008c37f8(param_1,param_2,iVar8);
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

