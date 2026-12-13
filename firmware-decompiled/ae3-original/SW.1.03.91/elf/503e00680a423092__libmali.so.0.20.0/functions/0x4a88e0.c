// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004d1720。
// rea decompile_all
// name: FUN_004a88e0
// address: 0x4a88e0
// body: available
// range: 0x4a88e0-0x4a908b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_004a88e0(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar6 + 0x48) == 0x47) {
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(param_2 + 0x44),
                         lVar6,lVar5);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    return lVar6;
  }
  if (*(int *)(lVar5 + 0x48) == 0) {
    lVar7 = FUN_004c8ea0(lVar5,0);
    lVar8 = FUN_004c8ea0(lVar5,1);
    if (*(int *)(lVar7 + 0x48) != 0x47) goto LAB_004a892c;
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar8 + 0x44),
                         lVar8,lVar6);
joined_r0x004a8a2c:
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar7 + 0x44),
                         lVar7,lVar6);
    goto joined_r0x004a8fb0;
  }
LAB_004a892c:
  iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  if ((iVar3 == 3) && (iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44)), iVar3 == 3)) {
    iVar3 = *(int *)(lVar6 + 0x48);
    if (iVar3 == 0) {
      uVar9 = FUN_004c8ea0(lVar6,0);
      lVar7 = FUN_004c8ea0(lVar6,1);
      lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar5 + 0x44),
                           lVar5,uVar9);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004b2b80(param_1,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      uVar1 = *(undefined4 *)(lVar5 + 0x44);
LAB_004a8e34:
      lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,uVar1,lVar6,lVar7);
      goto joined_r0x004a8fb0;
    }
    if (*(int *)(lVar5 + 0x48) == 0) {
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar5 + 0x44));
      if (iVar3 == 3) {
        lVar8 = FUN_004c8ea0(lVar5,0);
        lVar7 = FUN_004c8ea0(lVar5,1);
        iVar3 = *(int *)(lVar7 + 0x48);
        if (*(int *)(lVar6 + 0x48) == 0x43) {
          if (iVar3 != 0x43) goto LAB_004a893c;
          lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                               *(undefined4 *)(lVar7 + 0x44),lVar7,lVar6);
        }
        else {
          if (iVar3 == 0x43) {
            lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                                 *(undefined4 *)(lVar8 + 0x44),lVar8,lVar6);
            if (lVar6 == 0) {
              return 0;
            }
            lVar6 = FUN_004b2b80(param_1,lVar6);
            if (lVar6 == 0) {
              return 0;
            }
            uVar1 = *(undefined4 *)(lVar6 + 0x44);
            goto LAB_004a8e34;
          }
          if (*(int *)(lVar6 + 0x48) == 0xc) {
            cVar2 = FUN_0020d140(lVar6);
            if (cVar2 == '\0') goto LAB_004a8eac;
            iVar3 = *(int *)(lVar7 + 0x48);
            if (iVar3 == 0x43) {
              iVar3 = *(int *)(lVar6 + 0x48);
              goto LAB_004a8b6c;
            }
          }
          if ((iVar3 == 0xc) && (cVar2 = FUN_0020d140(lVar7), cVar2 == '\0')) {
            iVar3 = *(int *)(lVar6 + 0x48);
            goto LAB_004a8b6c;
          }
          lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                               *(undefined4 *)(lVar7 + 0x44),lVar7,lVar6);
          if (lVar6 == 0) {
            return 0;
          }
          lVar6 = FUN_004b2b80(param_1,lVar6);
          if (lVar6 == 0) {
            return 0;
          }
          lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x38,0x10202,lVar6);
          if (lVar6 == 0) {
            return 0;
          }
          lVar6 = FUN_004b2b80(param_1,lVar6);
          if (lVar6 == 0) {
            return 0;
          }
          lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3c,0x10302,lVar6);
        }
        if (lVar6 == 0) {
          return 0;
        }
        lVar6 = FUN_004b2b80(param_1,lVar6);
        if (lVar6 == 0) {
          return 0;
        }
        lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar8 + 0x44)
                             ,lVar8,lVar6);
        goto joined_r0x004a8fb0;
      }
LAB_004a8eac:
      iVar3 = *(int *)(lVar6 + 0x48);
    }
LAB_004a8b6c:
    if ((((iVar3 != 0x3c) && (iVar3 != 0x3f)) && (iVar3 != 0x43)) &&
       (((iVar3 != 0xc || (lVar7 = FUN_004c8ea0(lVar6,1), *(int *)(lVar7 + 0x48) != 0x43)) ||
        (uVar10 = FUN_004cea40(lVar7,0), (uVar10 - 1 & uVar10) != 0)))) {
      lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x38,0x10202,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004b2b80(param_1,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3c,0x10302,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004b2b80(param_1,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar5 + 0x44),
                           lVar5,lVar6);
      goto joined_r0x004a8fb0;
    }
  }
LAB_004a893c:
  iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 3) {
    iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    iVar3 = *(int *)(lVar5 + 0x48);
    if ((iVar4 != 3) && (iVar3 == 0)) {
      iVar3 = FUN_0050b480(*(undefined4 *)(lVar5 + 0x44));
      if (iVar3 == 3) {
        lVar7 = FUN_004c8ea0(lVar5,0);
        lVar5 = FUN_004c8ea0(lVar5,1);
        lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar5 + 0x44)
                             ,lVar5,lVar6);
        goto joined_r0x004a8a2c;
      }
      goto LAB_004a894c;
    }
  }
  else {
LAB_004a894c:
    iVar3 = *(int *)(lVar5 + 0x48);
  }
  lVar7 = lVar5;
  if (iVar3 == 0x43) {
    cVar2 = FUN_004cf6e0(lVar5,0);
    lVar8 = lVar6;
joined_r0x004a8c2c:
    if (cVar2 != '\0') {
      iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
      if (((iVar3 == 3) && (iVar3 = FUN_0050b480(*(undefined4 *)(lVar8 + 0x44)), iVar3 == 2)) &&
         (lVar8 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x2b,
                               *(undefined4 *)(param_2 + 0x44),lVar8), lVar8 == 0)) {
        return 0;
      }
      lVar6 = FUN_004b2b80(param_1,lVar8);
      return lVar6;
    }
    iVar3 = *(int *)(lVar5 + 0x48);
  }
  else if (*(int *)(lVar6 + 0x48) == 0x43) {
    cVar2 = FUN_004cf6e0(lVar6,0);
    lVar8 = lVar5;
    goto joined_r0x004a8c2c;
  }
  while (iVar3 == 0x49) {
    lVar7 = FUN_004c8ea0(lVar7,0);
    iVar3 = *(int *)(lVar7 + 0x48);
  }
  if (((iVar3 == 0xf) && (*(int *)(lVar6 + 0x48) == 0x43)) &&
     (lVar8 = FUN_004c8ea0(lVar7,0), *(int *)(lVar8 + 0x48) == 0x43)) {
    local_10 = FUN_004c8ea0(lVar7,0);
    local_8 = FUN_004c8ea0(lVar7,1);
    if ((lVar7 != lVar5) && (lVar7 = FUN_004a5160(param_1,lVar5,&local_10,&local_8), lVar7 == 0)) {
      return 0;
    }
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,*(undefined4 *)(lVar5 + 0x44),
                         local_10,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,*(undefined4 *)(lVar5 + 0x44),
                         lVar6,local_8);
joined_r0x004a8fb0:
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    return lVar6;
  }
  if ((*(int *)(lVar5 + 0x48) == 0xf) &&
     (lVar7 = FUN_004c8ea0(lVar5,0), *(int *)(lVar7 + 0x48) == 0x43)) {
    uVar9 = FUN_004c8ea0(lVar5,0);
    cVar2 = FUN_004cf6e0(uVar9,0);
    lVar7 = lVar5;
    if (cVar2 == '\0') goto LAB_004a89a0;
  }
  else {
LAB_004a89a0:
    if ((*(int *)(lVar6 + 0x48) != 0xf) ||
       (lVar7 = FUN_004c8ea0(lVar6,0), *(int *)(lVar7 + 0x48) != 0x43)) goto LAB_004a89ac;
    uVar9 = FUN_004c8ea0(lVar6,0);
    cVar2 = FUN_004cf6e0(uVar9,0);
    if (cVar2 == '\0') goto LAB_004a89ac;
    lVar7 = lVar6;
    lVar6 = lVar5;
  }
  iVar3 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 != 3) {
    uVar9 = FUN_004c8ea0(lVar7,1);
    lVar6 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xf,*(undefined4 *)(param_2 + 0x44)
                         ,lVar6,uVar9);
    if (lVar6 == 0) {
      return 0;
    }
    lVar6 = FUN_004b2b80(param_1,lVar6);
    return lVar6;
  }
LAB_004a89ac:
  lVar6 = FUN_004a8580(param_1,param_2,2,0,0,1);
  if (lVar6 == 0) {
    return 0;
  }
  if (lVar6 == param_2) {
    lVar6 = FUN_004a2660(param_1,param_2);
  }
  return lVar6;
}

