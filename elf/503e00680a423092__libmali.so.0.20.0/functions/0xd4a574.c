// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d4a574
// address: 0xd4a574
// body: available
// range: 0xd4a574-0xd4abf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00d4a574(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28 [5];
  
  if ((((*(char *)(param_2 + 0x10) == 'O') && (lVar9 = *(long *)(param_2 + -0x18), lVar9 != 0)) &&
      (*(char *)(lVar9 + 0x10) == '\0')) && ((*(byte *)(lVar9 + 0x21) >> 5 & 1) != 0)) {
    uVar8 = *(uint *)(lVar9 + 0x24);
    if (uVar8 < 0x60d) {
      if ((0x5fd < uVar8) || (uVar8 == 0x541)) goto LAB_00d4a838;
      if (uVar8 < 0x542) {
        if (uVar8 == 0x527) goto LAB_00d4a838;
        if (0x526 < uVar8) {
          uVar8 = uVar8 - 0x52d;
          goto joined_r0x00d4a8b0;
        }
      }
      else if ((0x59a < uVar8) && ((uVar8 < 0x5a1 || (uVar8 - 0x5a2 < 7)))) goto LAB_00d4a838;
    }
    else if (uVar8 < 0x653) {
      if (0x64f < uVar8) goto LAB_00d4a838;
      if (0x632 < uVar8) {
        if (uVar8 < 0x638) goto LAB_00d4a838;
        uVar8 = uVar8 - 0x641;
joined_r0x00d4a8b0:
        if (uVar8 < 2) {
LAB_00d4a838:
          FUN_00dc6afc(local_28,param_2);
          if (((local_28[4] == 0) && (local_28[3] == 0)) && (local_28[2] == 0)) {
            return 7;
          }
          cVar6 = FUN_00d4a324(param_1,local_28,param_3);
          if (cVar6 == '\0') {
            return 4;
          }
          cVar6 = FUN_00eceafc(param_2);
          if (cVar6 != '\0') {
            return 6;
          }
          cVar6 = FUN_00ecea08(param_2);
          uVar8 = 5;
          if (cVar6 == '\0') {
            uVar8 = 4;
          }
          return uVar8;
        }
      }
    }
    else {
      if (uVar8 == 0x659) goto LAB_00d4a838;
      if (0x658 < uVar8) {
        uVar8 = uVar8 - 0x666;
        goto joined_r0x00d4a8b0;
      }
    }
  }
  lVar9 = FUN_00e4323c(*param_3,param_1[1],6);
  bVar5 = *(byte *)(lVar9 + 0x10);
  if (bVar5 == 0x36) {
    if ((*(char *)(param_2 + 0x10) == 'O') && ((*(ushort *)(param_2 + 0x12) & 3) - 1 < 2)) {
      local_28[0] = *(long *)(param_2 + 0x38);
      cVar6 = FUN_00e78798(local_28,6,0);
      if (cVar6 == '\0') {
        return 4;
      }
      bVar5 = *(byte *)(lVar9 + 0x10);
      if (bVar5 != 0x36) goto LAB_00d4a5c4;
    }
    cVar6 = FUN_00ed2948(lVar9);
    if ((cVar6 == '\0') && (cVar6 = FUN_00d44190(param_2,0xd0), cVar6 != '\0')) {
      return 6;
    }
    bVar5 = *(byte *)(lVar9 + 0x10);
  }
LAB_00d4a5c4:
  if (((0x10 < bVar5) && (param_2 != lVar9)) && (cVar6 = FUN_00d43cd4(lVar9), cVar6 != '\0')) {
    lVar1 = -0x48;
    if (*(char *)(param_2 + 0x10) != '\x1d') {
      lVar1 = -0x18;
    }
    puVar14 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (puVar14 == (undefined8 *)(param_2 + lVar1)) {
      return 4;
    }
    iVar15 = 1;
    bVar3 = true;
    uVar8 = 4;
    do {
      if (*(char *)(*(long *)*puVar14 + 8) == '\x0f') {
        cVar6 = FUN_00c7058c(param_2,iVar15,0x16);
        if (cVar6 == '\0') {
          lVar13 = -0x48;
          if (*(char *)(param_2 + 0x10) != '\x1d') {
            lVar13 = -0x18;
          }
          if (*(char *)(param_2 + 0x17) < '\0') {
            lVar10 = FUN_00f0bbd4(param_2);
            if (*(char *)(param_2 + 0x17) < '\0') {
              auVar16 = FUN_00f0bbd4(param_2);
              lVar11 = auVar16._0_8_ + auVar16._8_8_;
            }
            else {
              lVar11 = 0;
            }
            if ((int)(lVar11 - lVar10 >> 4) != 0) {
              if (-1 < *(char *)(param_2 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xd4aba0);
                (*pcVar4)();
              }
              lVar10 = FUN_00f0bbd4(param_2);
              iVar2 = *(int *)(lVar10 + 8);
              if (-1 < *(char *)(param_2 + 0x17)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xd4abf0);
                (*pcVar4)();
              }
              auVar16 = FUN_00f0bbd4(param_2);
              lVar13 = lVar13 + (ulong)(uint)(*(int *)(auVar16._0_8_ + auVar16._8_8_ + -4) - iVar2)
                                * -0x18;
            }
          }
          if ((iVar15 - 1U <
               (uint)((int)((long)(lVar13 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * 0x18)
                           >> 3) * -0x55555555)) &&
             (cVar6 = FUN_00ed1770(param_2,iVar15 - 1U,6), cVar6 == '\0')) goto LAB_00d4a648;
        }
        cVar6 = FUN_00c7058c(param_2,iVar15,0x24);
        if (cVar6 == '\0') {
          local_60 = *param_1;
          local_50 = *puVar14;
          local_48 = (undefined8 *)0xffffffffffffffff;
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          local_28[1] = 0xffffffffffffffff;
          local_28[2] = 0;
          local_28[3] = 0;
          local_28[4] = 0;
          local_58 = param_1;
          local_28[0] = lVar9;
          cVar6 = FUN_00d4a55c(&local_60,&local_50,local_28);
          if ((cVar6 == '\x03') || (bVar3 = false, cVar6 != '\0')) {
            cVar6 = FUN_00c7058c(param_2,iVar15,0x25);
            if ((cVar6 == '\0') && (cVar6 = FUN_00c7058c(param_2,iVar15,0x24), cVar6 == '\0')) {
              cVar6 = FUN_00c7058c(param_2,iVar15,0x3a);
              if ((cVar6 == '\0') && (cVar6 = FUN_00c7058c(param_2,iVar15,0x24), cVar6 == '\0'))
              goto LAB_00d4a7a0;
              uVar8 = uVar8 | 2;
            }
            else {
              uVar8 = uVar8 | 1;
            }
          }
        }
      }
LAB_00d4a648:
      puVar14 = puVar14 + 3;
      iVar15 = iVar15 + 1;
    } while (puVar14 != (undefined8 *)(param_2 + lVar1));
    uVar12 = uVar8 & 3;
    if (uVar12 == 0) {
      return 4;
    }
    if (uVar12 != 3) {
      if (uVar12 == 0) {
        return 4;
      }
      uVar8 = uVar8 | 4;
      if (bVar3) {
        uVar8 = uVar12;
      }
      return uVar8;
    }
  }
LAB_00d4a7a0:
  cVar6 = FUN_00dbaea0(param_2,param_1[3],0);
  if (cVar6 != '\0') {
    local_50 = *param_1;
    local_28[2] = 0;
    local_28[1] = 0xffffffffffffffff;
    local_28[3] = 0;
    local_28[4] = 0;
    local_48 = param_1;
    local_28[0] = param_2;
    cVar6 = FUN_00d4a55c(&local_50,local_28,param_3);
    if (cVar6 == '\0') {
      return 4;
    }
  }
  if ((((*(char *)(param_2 + 0x10) == 'O') && (lVar9 = *(long *)(param_2 + -0x18), lVar9 != 0)) &&
      (*(char *)(lVar9 + 0x10) == '\0')) &&
     (((*(byte *)(lVar9 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar9 + 0x24) - 0x8eU < 2)))) {
    local_50 = *param_1;
    local_48 = param_1;
    FUN_00dc6c10(local_28,param_2);
    cVar6 = FUN_00d4a55c(&local_50,local_28,param_3);
    if (cVar6 == '\x03') {
      return 5;
    }
    local_50 = *param_1;
    local_48 = param_1;
    FUN_00dc6cd8(local_28,param_2);
    cVar7 = FUN_00d4a55c(&local_50,local_28,param_3);
    if (cVar7 == '\x03') {
      return 6;
    }
    uVar8 = 6;
    if (cVar6 != '\0') {
      uVar8 = 7;
    }
    uVar12 = 4;
    if (cVar6 != '\0') {
      uVar12 = 5;
    }
    if (cVar7 == '\0') {
      uVar8 = uVar12;
    }
    return uVar8;
  }
  cVar6 = FUN_00d44190(param_2,4);
  if (cVar6 != '\0') {
    return 4;
  }
  cVar6 = FUN_00d44190(param_2,0x55);
  if (cVar6 != '\0') {
    return 5;
  }
  cVar6 = FUN_00d44190(param_2,0x79);
  if (cVar6 == '\0') {
    return 7;
  }
  return 5;
}

