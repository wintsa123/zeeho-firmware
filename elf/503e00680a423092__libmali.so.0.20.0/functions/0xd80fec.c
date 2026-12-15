// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d80fec
// address: 0xd80fec
// body: available
// range: 0xd80fec-0xd814db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d80fec(long *param_1,undefined8 *param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  byte *pbVar14;
  long local_48;
  long *local_40;
  uint local_38;
  ulong *local_30;
  uint local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = *(char *)(param_2 + 1);
  if (cVar2 != '\v') {
    uVar1 = *(uint *)(*param_1 + 8);
    if (cVar2 == '\x01') {
      FUN_00f0e9b0();
      uVar6 = FUN_00f04f30();
    }
    else if (cVar2 == '\x02') {
      FUN_00f0e9b0();
      uVar6 = FUN_00f04f3c();
    }
    else if (cVar2 == '\x03') {
      FUN_00f0e9b0();
      uVar6 = FUN_00f04f48();
    }
    else {
      if (cVar2 != '\x10') {
        return 0;
      }
      uVar6 = FUN_00f0e9b0();
      iVar3 = FUN_0074a0f0(param_3,param_2);
      uVar6 = thunk_FUN_00f06fbc(uVar6,iVar3 << 3);
    }
    uVar7 = thunk_FUN_00f09308(uVar6,uVar1 >> 8);
    uVar7 = FUN_00d80908(param_1,uVar7,param_3);
    lVar8 = FUN_00d80fec(uVar7,uVar6,param_3);
    if (lVar8 != 0) {
      uVar6 = FUN_00d80908(lVar8,param_2,param_3);
      return uVar6;
    }
switchD_00d811c4_default:
    return 0;
  }
  uVar1 = (*(uint *)(param_2 + 1) >> 8) + 7 >> 3;
  uVar5 = uVar1 - 1;
  if (0x1f < uVar5) {
    return 0;
  }
  local_38 = 1;
  local_40 = (long *)0x0;
  cVar2 = FUN_00d77cf4(param_1,&local_48,&local_40,param_3);
  if ((((cVar2 != '\0') && (*(char *)(local_48 + 0x10) == '\x03')) &&
      ((*(byte *)(local_48 + 0x50) & 1) != 0)) && (cVar2 = FUN_00ec8d54(local_48), cVar2 == '\0')) {
    switch(*(byte *)(local_48 + 0x20) & 0xf) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      if (((*(byte *)(local_48 + 0x50) >> 1 & 1) == 0) &&
         (cVar2 = FUN_00780fb8(**(undefined8 **)(local_48 + -0x18),0), cVar2 != '\0')) {
        if (local_38 < 0x41) {
          lVar8 = ((long)local_40 << ((ulong)(0x40 - local_38) & 0x3f)) >>
                  ((ulong)(0x40 - local_38) & 0x3f);
        }
        else {
          lVar8 = *local_40;
        }
        uVar6 = **(undefined8 **)(local_48 + -0x18);
        lVar9 = FUN_005c7e10(param_3,uVar6);
        uVar10 = FUN_00ea1a00(param_3,uVar6);
        uVar10 = uVar10 & 0xffffffff;
        uVar11 = 0;
        if (uVar10 != 0) {
          uVar11 = ((uVar10 - 1) + (lVar9 + 7U >> 3)) / uVar10;
        }
        if (((long)((ulong)uVar1 + lVar8) < 1) || ((long)(uVar11 * uVar10) <= lVar8)) {
          uVar6 = FUN_00e939c8(param_2);
          goto LAB_00d81114;
        }
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        if (lVar8 < 0) {
          uVar13 = uVar1 + (int)lVar8;
          puVar12 = (undefined8 *)((long)&local_20 - lVar8);
          lVar8 = 0;
        }
        else {
          puVar12 = &local_20;
          uVar13 = uVar1;
        }
        cVar2 = FUN_00d80c80(*(undefined8 *)(local_48 + -0x18),lVar8,puVar12,uVar13,param_3);
        if (cVar2 != '\0') {
          local_28 = *(uint *)(param_2 + 1) >> 8;
          if (local_28 < 0x41) {
            local_30 = (ulong *)0x0;
          }
          else {
            FUN_00fd8a88(&local_30,0,0);
          }
          if (*param_3 == '\0') {
            uVar13 = 1;
            FUN_00c98460(&local_30,*(undefined1 *)((long)&local_20 + (ulong)uVar5));
            if (uVar1 != 1) {
              do {
                if (local_28 < 0x41) {
                  if (local_28 == 8) {
                    local_30 = (ulong *)0x0;
                    uVar4 = 7;
                  }
                  else {
                    uVar4 = local_28 - 1;
                    local_30 = (ulong *)(0xffffffffffffffffU >>
                                         ((ulong)(0x3f - (uVar4 & 0x3f)) & 0x3f) &
                                        (long)local_30 << 8);
                  }
                  uVar11 = (ulong)*(byte *)((long)&local_20 + (ulong)(uVar5 - uVar13));
LAB_00d81318:
                  local_30 = (ulong *)(0xffffffffffffffffU >>
                                       ((ulong)(0x3f - (uVar4 & 0x3f)) & 0x3f) &
                                      (uVar11 | (ulong)local_30));
                }
                else {
                  FUN_00fde158(&local_30,8);
                  uVar11 = (ulong)*(byte *)((long)&local_20 + (ulong)(uVar5 - uVar13));
                  if (local_28 < 0x41) {
                    uVar4 = local_28 - 1;
                    goto LAB_00d81318;
                  }
                  *local_30 = *local_30 | uVar11;
                }
                uVar13 = uVar13 + 1;
              } while (uVar1 != uVar13);
            }
          }
          else {
            FUN_00c98460(&local_30,local_20 & 0xff);
            if (uVar1 != 1) {
              pbVar14 = (byte *)((long)&local_20 + 1);
              do {
                if (local_28 < 0x41) {
                  if (local_28 == 8) {
                    local_30 = (ulong *)0x0;
                    uVar5 = 7;
                  }
                  else {
                    uVar5 = local_28 - 1;
                    local_30 = (ulong *)(0xffffffffffffffffU >>
                                         ((ulong)(0x3f - (uVar5 & 0x3f)) & 0x3f) &
                                        (long)local_30 << 8);
                  }
                  uVar11 = (ulong)*pbVar14;
LAB_00d8144c:
                  local_30 = (ulong *)(0xffffffffffffffffU >>
                                       ((ulong)(0x3f - (uVar5 & 0x3f)) & 0x3f) &
                                      (uVar11 | (ulong)local_30));
                }
                else {
                  FUN_00fde158(&local_30,8);
                  uVar11 = (ulong)*pbVar14;
                  if (local_28 < 0x41) {
                    uVar5 = local_28 - 1;
                    goto LAB_00d8144c;
                  }
                  *local_30 = *local_30 | uVar11;
                }
                pbVar14 = pbVar14 + 1;
              } while (pbVar14 != (byte *)((long)&local_20 + (ulong)(uVar1 - 2) + 2));
            }
          }
          uVar6 = FUN_00e954ac(*param_2,&local_30);
          if ((0x40 < local_28) && (local_30 != (ulong *)0x0)) {
            operator_delete__(local_30);
          }
          goto LAB_00d81114;
        }
      }
      break;
    case 2:
    case 4:
    case 9:
    case 10:
      break;
    default:
      goto switchD_00d811c4_default;
    }
  }
  uVar6 = 0;
LAB_00d81114:
  if ((0x40 < local_38) && (local_40 != (long *)0x0)) {
    operator_delete__(local_40);
  }
  return uVar6;
}

