// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_004d3fa0
// address: 0x4d3fa0
// body: available
// range: 0x4d3fa0-0x4d45af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d43f4 to 0x4c8740 FUN_004c8740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d3fa0(long param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  
  iVar1 = *(int *)(param_1 + 0x48);
  iVar5 = iVar1;
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    FUN_0050c500(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),param_1,1);
    FUN_0050c500(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),param_1,0,1);
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar5 == 0x42) {
      *(int *)(*(long *)(param_1 + 0x98) + 200) = *(int *)(*(long *)(param_1 + 0x98) + 200) + -1;
      iVar5 = *(int *)(param_1 + 0x48);
    }
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  }
  if (iVar5 == 0x48) {
    plVar7 = *(long **)(*(long *)(param_1 + 0x50) + 0x50);
    if (plVar7 != (long *)0x0) {
      plVar10 = plVar7;
      if (plVar7[1] == param_1) {
        plVar10 = (long *)(*(long *)(param_1 + 0x50) + 0x50);
LAB_004d44c8:
        *plVar10 = *plVar7;
        goto LAB_004d3fd4;
      }
      while (plVar7 = (long *)*plVar10, plVar7 != (long *)0x0) {
        if (plVar7[1] == param_1) goto LAB_004d44c8;
        plVar10 = plVar7;
      }
    }
  }
  else {
    if (iVar5 != 0x138) {
LAB_004d3fd4:
      lVar9 = *(long *)(param_1 + 0x20);
      goto joined_r0x004d3fd8;
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0x50) + 0x58);
    if (plVar7 != (long *)0x0) {
      plVar10 = (long *)0x0;
      do {
        plVar8 = plVar7;
        if (plVar8[1] == param_1) {
          if (plVar10 == (long *)0x0) {
            *(long *)(*(long *)(param_1 + 0x50) + 0x58) = *plVar8;
          }
          else {
            *plVar10 = *plVar8;
          }
        }
        plVar7 = (long *)*plVar8;
        plVar10 = plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
      goto LAB_004d3fd4;
    }
  }
  lVar6 = *(long *)(param_1 + 0x20);
  if (lVar6 != 0) {
    do {
      while( true ) {
        lVar12 = *(long *)(lVar6 + 8);
        lVar9 = *(long *)(lVar6 + 0x18);
        FUN_0050c5e0(lVar6);
        if (*(int *)(lVar12 + 0x80) == 2) break;
        if (*(long *)(lVar12 + 0x28) == 0) {
          bVar3 = *(byte *)(lVar12 + 0x40);
          if ((((((bVar3 & 1) != 0) && (uVar2 = *(uint *)(lVar12 + 0x48), uVar2 != 0x151)) &&
               (!((uVar2 & 0xfffffff7) - 0x103 < 2 ||
                 (uVar2 - 0xf5 < 2 || (uVar2 == 0xfa || uVar2 == 0xff))))) &&
              ((1 < uVar2 - 0xe2 && (uVar2 != 0x14e)))) &&
             ((uVar2 < 0xd8 || ((0xdd < uVar2 && (uVar2 != 300)))))) goto LAB_004d4068;
          lVar6 = *(long *)(*(long *)(lVar12 + 0x50) + 0x30);
          *(undefined8 *)(lVar12 + 0x68) = 0;
          *(undefined8 *)(lVar12 + 0x70) = *(undefined8 *)(lVar6 + 0xd0);
          if (*(long *)(lVar6 + 0xd0) == 0) {
            *(long *)(lVar6 + 0xd8) = lVar12;
          }
          else {
            *(long *)(*(long *)(lVar6 + 0xd0) + 0x68) = lVar12;
          }
          *(long *)(lVar6 + 0xd0) = lVar12;
          *(undefined4 *)(lVar12 + 0x80) = 2;
          if (*(long *)(lVar12 + 0x28) != 0) {
            lVar6 = *(long *)(*(long *)(lVar12 + 0x50) + 0x30);
            if (lVar12 == *(long *)(lVar6 + 0xd0)) {
              *(undefined8 *)(lVar6 + 0xd0) = *(undefined8 *)(lVar12 + 0x70);
            }
            else {
              *(undefined8 *)(*(long *)(lVar12 + 0x68) + 0x70) = *(undefined8 *)(lVar12 + 0x70);
            }
            if (lVar12 == *(long *)(lVar6 + 0xd8)) {
              *(undefined8 *)(lVar6 + 0xd8) = *(undefined8 *)(lVar12 + 0x68);
            }
            else {
              *(undefined8 *)(*(long *)(lVar12 + 0x70) + 0x68) = *(undefined8 *)(lVar12 + 0x68);
            }
            *(undefined8 *)(lVar12 + 0x68) = 0;
            *(undefined8 *)(lVar12 + 0x70) = 0;
            *(undefined4 *)(lVar12 + 0x80) = 3;
          }
        }
LAB_004d3fec:
        lVar6 = lVar9;
        if (lVar9 == 0) goto LAB_004d4110;
      }
      if (*(long *)(lVar12 + 0x28) == 0) goto LAB_004d3fec;
      lVar6 = *(long *)(*(long *)(lVar12 + 0x50) + 0x30);
      if (lVar12 == *(long *)(lVar6 + 0xd0)) {
        *(undefined8 *)(lVar6 + 0xd0) = *(undefined8 *)(lVar12 + 0x70);
      }
      else {
        *(undefined8 *)(*(long *)(lVar12 + 0x68) + 0x70) = *(undefined8 *)(lVar12 + 0x70);
      }
      if (lVar12 == *(long *)(lVar6 + 0xd8)) {
        *(undefined8 *)(lVar6 + 0xd8) = *(undefined8 *)(lVar12 + 0x68);
      }
      else {
        *(undefined8 *)(*(long *)(lVar12 + 0x70) + 0x68) = *(undefined8 *)(lVar12 + 0x68);
      }
      *(undefined8 *)(lVar12 + 0x68) = 0;
      *(undefined8 *)(lVar12 + 0x70) = 0;
      *(undefined4 *)(lVar12 + 0x80) = 3;
      if (*(long *)(lVar12 + 0x28) != 0) goto LAB_004d3fec;
      bVar3 = *(byte *)(lVar12 + 0x40);
LAB_004d4068:
      if (((((bVar3 & 1) != 0) && (uVar2 = *(uint *)(lVar12 + 0x48), uVar2 != 0x151)) &&
          (1 < uVar2 - 0xe2)) &&
         (((1 < (uVar2 & 0xfffffff7) - 0x103 &&
            (1 < uVar2 - 0xf5 && (uVar2 != 0xfa && uVar2 != 0xff)) && (uVar2 != 0x14e)) &&
          ((uVar2 < 0xd8 || ((0xdd < uVar2 && (uVar2 != 300)))))))) goto LAB_004d3fec;
      lVar6 = *(long *)(*(long *)(lVar12 + 0x50) + 0x30);
      *(undefined8 *)(lVar12 + 0x68) = 0;
      *(undefined8 *)(lVar12 + 0x70) = *(undefined8 *)(lVar6 + 0xd0);
      if (*(long *)(lVar6 + 0xd0) == 0) {
        *(long *)(lVar6 + 0xd8) = lVar12;
      }
      else {
        *(long *)(*(long *)(lVar6 + 0xd0) + 0x68) = lVar12;
      }
      *(long *)(lVar6 + 0xd0) = lVar12;
      *(undefined4 *)(lVar12 + 0x80) = 2;
joined_r0x004d3fd8:
      lVar6 = lVar9;
    } while (lVar9 != 0);
LAB_004d4110:
    iVar5 = *(int *)(param_1 + 0x48);
    if (iVar5 == 0xe1) {
      cVar4 = thunk_FUN_0053bc00(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0x68,param_1);
      if (cVar4 == '\0') {
        iVar5 = *(int *)(param_1 + 0x48);
      }
      else {
        FUN_00513ec0(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0x68,param_1);
        iVar5 = *(int *)(param_1 + 0x48);
      }
    }
    if ((iVar5 == 0x44) && (*(uint *)(param_1 + 0x98) != 0xffffffff)) {
      *(undefined8 *)
       (*(long *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0x60) +
       (ulong)*(uint *)(param_1 + 0x98) * 8) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0x4a;
  FUN_004d0c00(param_1);
  if (iVar1 != 0x48) {
    return;
  }
  lVar9 = *(long *)(param_1 + 0x50);
  if (param_1 == *(long *)(lVar9 + 0x40)) {
    *(undefined8 *)(lVar9 + 0x40) = *(undefined8 *)(param_1 + 0x60);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x60) = *(undefined8 *)(param_1 + 0x60);
  }
  if (param_1 == *(long *)(lVar9 + 0x48)) {
    *(undefined8 *)(lVar9 + 0x48) = *(undefined8 *)(param_1 + 0x58);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x58) = *(undefined8 *)(param_1 + 0x58);
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(int *)(lVar9 + 0xc4) = *(int *)(lVar9 + 0xc4) + -1;
  lVar9 = *(long *)(param_1 + 0x50);
  if (*(long *)(lVar9 + 0x48) == 0) {
    lVar6 = 0x100000000;
  }
  else {
    lVar6 = *(long *)(*(long *)(lVar9 + 0x48) + 0x78) + 0x100000000;
  }
  *(long *)(param_1 + 0x78) = lVar6;
  lVar6 = *(long *)(lVar9 + 0x48);
  if ((lVar6 == 0) || (*(long *)(lVar6 + 0x60) == 0)) {
    *(long *)(param_1 + 0x58) = lVar6;
    if (*(long *)(lVar9 + 0x48) == 0) {
      *(long *)(lVar9 + 0x40) = param_1;
      *(long *)(lVar9 + 0x48) = param_1;
    }
    else {
      *(long *)(*(long *)(lVar9 + 0x48) + 0x60) = param_1;
      *(long *)(lVar9 + 0x48) = param_1;
    }
  }
  else {
    *(long *)(param_1 + 0x60) = *(long *)(lVar6 + 0x60);
    *(long *)(*(long *)(lVar6 + 0x60) + 0x58) = param_1;
    *(long *)(param_1 + 0x58) = lVar6;
    *(long *)(lVar6 + 0x60) = param_1;
  }
  *(int *)(lVar9 + 0xc4) = *(int *)(lVar9 + 0xc4) + 1;
  lVar9 = *(long *)(param_1 + 0x28);
  if (lVar9 == 0) {
    lVar9 = *(long *)(param_1 + 0x38);
    lVar6 = 0;
    uVar11 = 0xffffffffffffffff;
    if (lVar9 == 0) {
      return;
    }
  }
  else {
    lVar6 = 0;
    uVar11 = 0xffffffffffffffff;
    do {
      lVar12 = *(long *)(lVar9 + 0x10);
      if (*(int *)(lVar12 + 0x48) != 0x48) {
        if (*(int *)(lVar12 + 0x48) != 0x13f) {
          if (*(long *)(lVar12 + 0x50) == *(long *)(param_1 + 0x50)) {
            if (*(ulong *)(lVar12 + 0x78) < uVar11) {
              lVar6 = lVar12;
              uVar11 = *(ulong *)(lVar12 + 0x78);
            }
          }
        }
      }
      lVar9 = *(long *)(lVar9 + 0x20);
    } while (lVar9 != 0);
    lVar9 = *(long *)(param_1 + 0x38);
    if (lVar9 == 0) goto LAB_004d43cc;
  }
  do {
    while ((lVar12 = *(long *)(lVar9 + 0x10), *(long *)(lVar12 + 0x50) != *(long *)(param_1 + 0x50)
           || (uVar11 <= *(ulong *)(lVar12 + 0x78)))) {
      lVar9 = *(long *)(lVar9 + 0x20);
      if (lVar9 == 0) goto LAB_004d43cc;
    }
    lVar9 = *(long *)(lVar9 + 0x20);
    lVar6 = lVar12;
    uVar11 = *(ulong *)(lVar12 + 0x78);
  } while (lVar9 != 0);
LAB_004d43cc:
  if ((lVar6 == 0) || (*(ulong *)(param_1 + 0x78) <= *(ulong *)(lVar6 + 0x78))) {
    return;
  }
  FUN_004c8740(lVar6,param_1);
  return;
}

