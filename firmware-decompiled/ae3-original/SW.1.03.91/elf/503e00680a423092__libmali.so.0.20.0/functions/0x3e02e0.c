// 功能：功能未能确认；根据 uVar1 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_003e02e0
// address: 0x3e02e0
// body: available
// range: 0x3e02e0-0x3e111b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003e02e0(ushort *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined1 *param_6)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  char local_20;
  undefined7 uStack_1f;
  long *local_18;
  ushort *local_10;
  undefined8 local_8;
  
  if (*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) {
    uVar1 = *param_1;
  }
  else {
    if (param_6 == (undefined1 *)0x0) {
      return true;
    }
    uVar1 = *param_1;
    if (2 < (ushort)((uVar1 & 0x1ff) - 0x4c)) {
      return true;
    }
  }
  if ((uVar1 & 0xe0) == 0x20) {
    lVar4 = FUN_003dd000(param_1,param_2,0,1);
    return lVar4 != 0;
  }
  switch(uVar1 & 0x1ff) {
  case 0x41:
    iVar2 = FUN_003e54a0(param_2,param_3);
    return iVar2 != 0;
  case 0x42:
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = 1;
    }
    iVar2 = FUN_003e54a0(param_2,param_4);
    return iVar2 != 0;
  case 0x43:
    iVar2 = FUN_003e5520(param_2,param_5,0);
    return iVar2 != 0;
  case 0x44:
    if (**(long **)(param_1 + 0xc) == 0) {
      plVar8 = (long *)(param_2 + 0x48);
      do {
        lVar4 = *plVar8;
        if (lVar4 != 0) {
          lVar11 = plVar8[8];
          uVar3 = FUN_003e3720(*(undefined8 *)(lVar4 + 8));
          lVar4 = FUN_003dd000(lVar4,param_2,0,0);
          if (lVar4 == 0) {
            return false;
          }
          lVar4 = FUN_004c1160(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x108,
                               uVar3,*(undefined4 *)(lVar11 + 0xa0),lVar11,lVar4);
          if (lVar4 == 0) {
            return false;
          }
        }
        plVar8 = plVar8 + 1;
      } while (plVar8 != (long *)(param_2 + 0x88));
    }
    else {
      iVar2 = FUN_003dfc20(param_1,param_2,0);
      if (iVar2 == 0) {
        return false;
      }
      lVar4 = FUN_004c1160(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x108,
                           *(undefined4 *)(**(long **)(param_2 + 0xe8) + 0x44),
                           *(undefined4 *)(*(long *)(param_2 + 0x88) + 0xa0));
      if (lVar4 == 0) {
        return false;
      }
    }
    iVar2 = FUN_003e54a0(param_2,*(undefined8 *)(param_2 + 0xd8));
    return iVar2 != 0;
  case 0x45:
    puVar10 = *(undefined8 **)(param_1 + 0xc);
    uVar12 = *puVar10;
    lVar13 = puVar10[1];
    lVar11 = puVar10[2];
    lVar4 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar4 == 0) {
      return false;
    }
    lVar15 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar15 == 0) {
      return false;
    }
    if (lVar11 == 0) {
      iVar2 = FUN_003dff40(uVar12,param_2,lVar4,lVar15);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = FUN_003e54e0(lVar4,param_2);
      if (iVar2 == 0) {
        return false;
      }
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar13 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar13 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar13,param_2,param_3,param_4,lVar15,param_6);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
    }
    else {
      lVar16 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
      if (lVar16 == 0) {
        return false;
      }
      iVar2 = FUN_003dff40(uVar12,param_2,lVar4,lVar16);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = FUN_003e54e0(lVar4,param_2);
      if (iVar2 == 0) {
        return false;
      }
      if (lVar13 != 0) {
        uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
        if (*(char *)(lVar13 + 0x24) != '\0') {
          *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar13 + 0x24;
        }
        iVar2 = FUN_003e02e0(lVar13,param_2,param_3,param_4,lVar15,param_6);
        *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
        if (iVar2 == 0) {
          return false;
        }
      }
      if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
         (iVar2 = FUN_003e54a0(param_2,lVar15), iVar2 == 0)) {
        return false;
      }
      iVar2 = FUN_003e54e0(lVar16,param_2);
      if (iVar2 == 0) {
        return false;
      }
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar11 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar11 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar11,param_2,param_3,param_4,lVar15,param_6);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
    }
    if (iVar2 == 0) {
      return false;
    }
    if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
       (iVar2 = FUN_003e54a0(param_2,lVar15), iVar2 == 0)) {
      return false;
    }
    if (*(long *)(lVar15 + 0x20) != 0) {
      iVar2 = FUN_003e54e0(lVar15,param_2);
      return iVar2 != 0;
    }
    break;
  case 0x46:
    uVar12 = **(undefined8 **)(param_1 + 0xc);
    lVar11 = (*(undefined8 **)(param_1 + 0xc))[1];
    lVar4 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar4 == 0) {
      return false;
    }
    lVar13 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar13 == 0) {
      return false;
    }
    lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar7 == 0) {
      return false;
    }
    iVar2 = FUN_003e54a0(param_2,lVar13);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003e54e0(lVar13,param_2);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003dff40(uVar12,param_2,lVar4,lVar7);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003e54e0(lVar4,param_2);
    if (iVar2 == 0) {
      return false;
    }
    uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
    if (*(char *)(lVar11 + 0x24) != '\0') {
      *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar11 + 0x24;
    }
    iVar2 = FUN_003e02e0(lVar11,param_2,lVar13,lVar7,lVar7,0);
    *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
    if (iVar2 == 0) {
      return false;
    }
    if (*(int *)(*(long *)(param_2 + 200) + 0x68) != 0) goto LAB_003e071c;
    iVar2 = FUN_003e54a0(param_2,lVar13);
    goto joined_r0x003e090c;
  case 0x47:
    puVar10 = *(undefined8 **)(param_1 + 0xc);
    uVar12 = *puVar10;
    lVar4 = puVar10[1];
    lVar11 = puVar10[2];
    lVar13 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar13 == 0) {
      return false;
    }
    lVar15 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar15 == 0) {
      return false;
    }
    lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar7 == 0) {
      return false;
    }
    iVar2 = FUN_003dff40(uVar12,param_2,lVar13,lVar7);
    goto joined_r0x003e0988;
  case 0x48:
    lVar4 = **(long **)(param_1 + 0xc);
    lVar11 = (*(long **)(param_1 + 0xc))[1];
    lVar13 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar13 == 0) {
      return false;
    }
    lVar15 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar15 == 0) {
      return false;
    }
    lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar7 == 0) {
      return false;
    }
    iVar2 = FUN_003e54a0(param_2,lVar13);
joined_r0x003e0988:
    if ((iVar2 == 0) || (iVar2 = FUN_003e54e0(lVar13,param_2), iVar2 == 0)) {
      return false;
    }
    uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
    if (*(char *)(lVar4 + 0x24) != '\0') {
      *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar4 + 0x24;
    }
    iVar2 = FUN_003e02e0(lVar4,param_2,lVar15,lVar7,lVar7,0);
    *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
    if (iVar2 == 0) {
      return false;
    }
    if (*(long *)(lVar15 + 0x20) != 0) {
      if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
         (iVar2 = FUN_003e54a0(param_2,lVar15), iVar2 == 0)) {
        return false;
      }
      iVar2 = FUN_003e54e0(lVar15,param_2);
      if (iVar2 == 0) {
        return false;
      }
    }
    if (*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) {
      iVar2 = FUN_003dff40(lVar11,param_2,lVar13,lVar7);
joined_r0x003e090c:
      if (iVar2 == 0) {
        return false;
      }
    }
LAB_003e071c:
    if (*(long *)(lVar7 + 0x20) != 0) {
      iVar2 = FUN_003e54e0(lVar7,param_2);
      return iVar2 != 0;
    }
    break;
  case 0x49:
    plVar8 = *(long **)(param_1 + 0xc);
    lVar11 = *plVar8;
    lVar15 = plVar8[1];
    lVar13 = plVar8[2];
    lVar16 = plVar8[3];
    lVar4 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar4 == 0) {
      return false;
    }
    lVar17 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar17 == 0) {
      return false;
    }
    lVar5 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar5 == 0) {
      return false;
    }
    lVar6 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar6 == 0) {
      return false;
    }
    if (lVar11 != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar11 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar11 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar11,param_2,0,0,lVar6,param_6);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
      if (iVar2 == 0) {
        return false;
      }
    }
    iVar2 = FUN_003e54a0(param_2,lVar5);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003e54e0(lVar5,param_2);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003dff40(lVar15,param_2,lVar4,lVar6);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003e54e0(lVar4,param_2);
    if (iVar2 == 0) {
      return false;
    }
    if (lVar16 != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar16 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar16 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar16,param_2,lVar17,lVar6,lVar6,0);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
      if (iVar2 == 0) {
        return false;
      }
    }
    if (*(long *)(lVar17 + 0x20) != 0) {
      if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
         (iVar2 = FUN_003e54a0(param_2,lVar17), iVar2 == 0)) {
        return false;
      }
      iVar2 = FUN_003e54e0(lVar17,param_2);
      if (iVar2 == 0) {
        return false;
      }
    }
    if (lVar13 != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar13 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar13 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar13,param_2,0,0,lVar6,0);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
      if (iVar2 == 0) {
        return false;
      }
    }
    if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
       (iVar2 = FUN_003e54a0(param_2,lVar5), iVar2 == 0)) {
      return false;
    }
    if (*(long *)(lVar6 + 0x20) != 0) {
      iVar2 = FUN_003e54e0(lVar6,param_2);
      return iVar2 != 0;
    }
    break;
  case 0x4a:
    plVar8 = *(long **)(param_1 + 0xc);
    lVar11 = *plVar8;
    lVar16 = plVar8[1];
    lVar13 = plVar8[2];
    lVar15 = plVar8[3];
    lVar17 = plVar8[4];
    lVar4 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar4 == 0) {
      return false;
    }
    lVar5 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar5 == 0) {
      return false;
    }
    lVar6 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar6 == 0) {
      return false;
    }
    lVar7 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar7 == 0) {
      return false;
    }
    if (lVar11 != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar11 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar11 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar11,param_2,0,0,lVar7,0);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
      if (iVar2 == 0) {
        return false;
      }
    }
    iVar2 = FUN_003dff40(lVar16,param_2,lVar4,lVar7);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_003e54e0(lVar4,param_2);
    if (iVar2 == 0) {
      return false;
    }
    if (lVar13 != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar13 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar13 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar13,param_2,lVar5,lVar7,lVar7,0);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
      if (iVar2 == 0) {
        return false;
      }
    }
    if (*(long *)(lVar5 + 0x20) != 0) {
      if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
         (iVar2 = FUN_003e54a0(param_2,lVar5), iVar2 == 0)) {
        return false;
      }
      iVar2 = FUN_003e54e0(lVar5,param_2);
      if (iVar2 == 0) {
        return false;
      }
    }
    if (lVar15 != 0) {
      uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
      if (*(char *)(lVar15 + 0x24) != '\0') {
        *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar15 + 0x24;
      }
      iVar2 = FUN_003e02e0(lVar15,param_2,0,0,lVar7,0);
      *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
      if (iVar2 == 0) {
        return false;
      }
    }
    if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
       (iVar2 = FUN_003e54a0(param_2,lVar6), iVar2 == 0)) {
      return false;
    }
    if (*(long *)(lVar6 + 0x20) != 0) {
      iVar2 = FUN_003e54e0(lVar6,param_2);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = FUN_003dff40(lVar17,param_2,lVar4,lVar7);
      goto joined_r0x003e090c;
    }
    goto LAB_003e071c;
  case 0x4b:
    plVar8 = (long *)FUN_003d5880(*(undefined8 *)(param_2 + 0x18),0x28);
    if (plVar8 == (long *)0x0) {
      return false;
    }
    local_20 = '\0';
    local_8 = 0;
    local_18 = plVar8;
    local_10 = param_1;
    lVar4 = FUN_003dd000(**(undefined8 **)(param_1 + 0xc),param_2,0,0);
    *plVar8 = lVar4;
    if (lVar4 == 0) {
      return false;
    }
    *(undefined4 *)(plVar8 + 1) = *(undefined4 *)(*(long *)(**(long **)(param_1 + 0xc) + 8) + 0x1c);
    iVar2 = FUN_00513ea0(param_2 + 0x2b8,plVar8);
    if (iVar2 == 0) {
      return false;
    }
    lVar4 = *(long *)(*(long *)(param_1 + 0xc) + 8);
    if (lVar4 == 0) {
      return false;
    }
    if (*(int *)(lVar4 + 0x14) == 0) {
      plVar8[2] = 0;
      *plVar8 = 0;
      return true;
    }
    lVar11 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar11 == 0) {
      return false;
    }
    plVar8[3] = *(long *)(param_2 + 200);
    uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
    if (*(char *)(lVar4 + 0x24) != '\0') {
      *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar4 + 0x24;
    }
    iVar2 = FUN_003e02e0(lVar4,param_2,param_3,lVar11,param_5,&local_20);
    *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
    if (iVar2 == 0) {
      return false;
    }
    if (plVar8[4] == 0) {
      plVar8[4] = lVar11;
      local_20 = '\x01';
      if (*(int *)(*(long *)(param_2 + 200) + 0x68) != 0) goto LAB_003e0f7c;
    }
    else if (*(int *)(*(long *)(param_2 + 200) + 0x68) != 0) {
      if (local_20 == '\0') {
        return true;
      }
      goto LAB_003e0f7c;
    }
    iVar2 = FUN_003e54a0(param_2,lVar11);
    if (iVar2 == 0) {
      return false;
    }
    local_20 = '\x01';
LAB_003e0f7c:
    iVar2 = FUN_003e54e0(lVar11,param_2);
    if (iVar2 == 0) {
      return false;
    }
    return true;
  case 0x4c:
  case 0x4d:
    lVar4 = thunk_FUN_004c2da0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x38));
    if (lVar4 == 0) {
      return false;
    }
    if ((*(int *)(*(long *)(param_2 + 200) + 0x68) == 0) &&
       (iVar2 = FUN_003e54a0(param_2,lVar4), iVar2 == 0)) {
      return false;
    }
    iVar2 = FUN_003e54e0(lVar4,param_2);
    if (iVar2 == 0) {
      return false;
    }
    if ((*param_1 & 0x1ff) == 0x4d) {
      uVar14 = 0;
      *(long *)(*(long *)(param_6 + 8) + 0x20) = lVar4;
    }
    else {
      lVar11 = FUN_003d5880(*(undefined8 *)(param_2 + 0x18),0x18);
      if (lVar11 == 0) {
        return false;
      }
      *(long *)(lVar11 + 0x10) = lVar4;
      lVar4 = FUN_003da420(**(undefined8 **)(param_1 + 0xc),param_2,0);
      *(long *)(lVar11 + 8) = lVar4;
      if (lVar4 == 0) {
        return false;
      }
      if (*(long **)(param_6 + 0x18) == (long *)0x0) {
        *(long *)(*(long *)(param_6 + 8) + 0x10) = lVar11;
      }
      else {
        **(long **)(param_6 + 0x18) = lVar11;
      }
      *(long *)(param_6 + 0x18) = lVar11;
      uVar14 = 1;
    }
    if (uVar14 < *(uint *)(param_1 + 10)) {
      do {
        lVar4 = *(long *)(*(long *)(param_1 + 0xc) + (ulong)uVar14 * 8);
        uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
        if (*(char *)(lVar4 + 0x24) != '\0') {
          *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar4 + 0x24;
        }
        iVar2 = FUN_003e02e0(lVar4,param_2,param_3,param_4,param_5,param_6);
        *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
        if (iVar2 == 0) {
          return false;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(param_1 + 10));
    }
    break;
  case 0x4e:
    uVar9 = *(uint *)(param_1 + 10);
    uVar14 = 0;
    if (uVar9 != 0) {
      do {
        lVar4 = *(long *)(*(long *)(param_1 + 0xc) + (ulong)uVar14 * 8);
        if (lVar4 != 0) {
          uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40);
          if (*(char *)(lVar4 + 0x24) != '\0') {
            *(long *)(*(long *)(param_2 + 0x38) + 0x40) = lVar4 + 0x24;
          }
          iVar2 = FUN_003e02e0(lVar4,param_2,param_3,param_4,param_5,param_6);
          *(undefined8 *)(*(long *)(param_2 + 0x38) + 0x40) = uVar12;
          if (iVar2 == 0) {
            return false;
          }
          uVar9 = *(uint *)(param_1 + 10);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar9);
    }
    break;
  case 0x61:
    lVar11 = *(long *)(param_1 + 0x18);
    FUN_0053bac0(param_2 + 0x1f8,lVar11,&local_20);
    lVar4 = CONCAT71(uStack_1f,local_20);
    if (lVar4 == 0) {
      uVar12 = *(undefined8 *)(lVar11 + 0x20);
      lVar4 = FUN_003f45e0(*(undefined8 *)(param_2 + 0x18),0x25,0);
      if (lVar4 == 0) {
        return false;
      }
      *(undefined4 *)(lVar4 + 0x30) = 0xca;
      uVar3 = FUN_003f3fa0(uVar12,*(undefined4 *)(lVar11 + 0xc),0,0);
      *(undefined4 *)(lVar4 + 0x38) = uVar3;
      uVar3 = FUN_003f32a0(uVar12,0,0,0);
      *(long *)(lVar4 + 0x40) = lVar11;
      *(undefined4 *)(lVar4 + 0x3c) = uVar3;
      *(undefined8 *)(lVar4 + 8) = uVar12;
      iVar2 = FUN_0053bd20(param_2 + 0x1f8,lVar11,lVar4);
      if (iVar2 != 0) {
        return false;
      }
    }
    if (**(long **)(param_1 + 0xc) != 0) {
      iVar2 = FUN_003ded40(param_2,lVar4);
      return iVar2 != 0;
    }
  }
  return true;
}

