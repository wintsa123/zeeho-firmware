// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008c7d90
// address: 0x8c7d90
// body: available
// range: 0x8c7d90-0x8c827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c7d90(long *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  char cVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong local_38;
  long *local_10;
  uint local_8;
  
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    puVar7 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar7 = *(undefined8 **)(param_2 + -8);
  }
  iVar4 = FUN_008c49cc(param_1,*puVar7);
  if (iVar4 == 0) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    puVar7 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar7 = *(undefined8 **)(param_2 + -8);
  }
  uVar3 = FUN_008c174c(param_1,*puVar7);
  iVar5 = FUN_00e9f3a8(param_1[0xb],0);
  uVar2 = iVar5 * 8;
  if (uVar2 == 0x10) {
    uVar15 = 4;
    goto LAB_008c7e94;
  }
  if (uVar2 < 0x11) {
    uVar15 = 2;
    if ((uVar2 == 1) || (uVar15 = 3, uVar2 == 8)) goto LAB_008c7e94;
  }
  else {
    if (uVar2 == 0x40) {
      uVar15 = 6;
      goto LAB_008c7e94;
    }
    uVar15 = 7;
    if ((uVar2 == 0x80) || (uVar15 = 5, uVar2 == 0x20)) goto LAB_008c7e94;
  }
  uVar15 = 0;
LAB_008c7e94:
  uVar8 = FUN_00eff740(param_2);
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    uVar14 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    lVar13 = param_2 + uVar14 * -0x18;
  }
  else {
    lVar13 = *(long *)(param_2 + -8);
    uVar14 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  plVar12 = (long *)(lVar13 + 0x18);
  uVar8 = uVar8 | 4;
  plVar1 = (long *)(lVar13 + uVar14 * 0x18);
  if (plVar1 != plVar12) {
    uVar14 = 0;
    do {
      uVar16 = uVar8 >> 2 & 1;
      lVar13 = *plVar12;
      if (uVar16 == 0) {
        uVar8 = uVar8 & 0xfffffffffffffff8;
        if (uVar8 == 0) goto LAB_008c8250;
        if (*(uint *)(lVar13 + 0x20) < 0x41) {
          uVar16 = *(ulong *)(lVar13 + 0x18);
        }
        else {
          uVar16 = **(ulong **)(lVar13 + 0x18);
        }
        if (uVar16 != 0) {
          lVar13 = FUN_00ea0920(param_1[0xb],uVar8);
          uVar14 = uVar14 + *(long *)(lVar13 + (uVar16 & 0xffffffff) * 8 + 0x10);
          if (uVar14 < 0x800) goto LAB_008c80d4;
          iVar4 = FUN_008c7264(param_1,uVar15,0x35,iVar4,uVar3,uVar14,uVar15);
          if (iVar4 == 0) {
            return 0;
          }
          lVar13 = *plVar12;
          uVar14 = 0;
          uVar3 = 1;
        }
        uVar8 = FUN_00f056cc(uVar8,lVar13);
        cVar10 = *(char *)(uVar8 + 8);
        if ((cVar10 - 0xeU & 0xfd) == 0) goto LAB_008c80fc;
LAB_008c8038:
        if (cVar10 != '\r') {
          uVar8 = 0;
        }
      }
      else {
        uVar8 = uVar8 & 0xfffffffffffffff8;
        local_38 = uVar8;
        if (uVar8 == 0) {
LAB_008c8250:
          uVar8 = 0;
          local_38 = FUN_00f056cc(0,lVar13);
        }
        if (*(char *)(lVar13 + 0x10) == '\r') {
          uVar2 = *(uint *)(lVar13 + 0x20);
          if (uVar2 < 0x41) {
            if (*(long *)(lVar13 + 0x18) != 0) goto LAB_008c8164;
          }
          else {
            uVar6 = FUN_00fd9f6c(lVar13 + 0x18);
            if (uVar2 != uVar6) {
LAB_008c8164:
              FUN_00fda6e8(&local_10,lVar13 + 0x18,0x40);
              if (local_8 < 0x41) {
                lVar13 = ((long)local_10 << ((ulong)(0x40 - local_8) & 0x3f)) >>
                         ((ulong)(0x40 - local_8) & 0x3f);
              }
              else {
                lVar13 = *local_10;
                operator_delete__(local_10);
              }
              lVar9 = FUN_0074a0f0(param_1[0xb],local_38);
              uVar14 = uVar14 + lVar9 * lVar13;
              if (0x7ff < uVar14) {
                iVar4 = FUN_008c7264(param_1,uVar15,0x35,iVar4,uVar3,uVar14,uVar15);
                if (iVar4 == 0) {
                  return 0;
                }
                uVar14 = 0;
                uVar3 = 1;
              }
            }
          }
        }
        else {
          if (uVar14 != 0) {
            iVar4 = FUN_008c7264(param_1,uVar15,0x35,iVar4,uVar3,uVar14,uVar15);
            if (iVar4 == 0) {
              return 0;
            }
            uVar3 = 1;
          }
          lVar9 = FUN_0074a0f0(param_1[0xb],local_38);
          uVar14 = FUN_008c4de4(param_1,lVar13);
          uVar11 = uVar14 >> 0x20 & 0xff;
          if ((int)uVar14 == 0) {
            return 0;
          }
          if (lVar9 != 1) {
            uVar14 = FUN_008c7264(param_1,uVar15,0x37,uVar14 & 0xffffffff,uVar14 >> 0x20 & 0xff,
                                  lVar9,uVar15,uVar11);
            if ((int)uVar14 == 0) {
              return 0;
            }
            uVar11 = 1;
          }
          if (*(code **)(*param_1 + 0x48) == (code *)&LAB_008c0798) {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x48))
                            (param_1,uVar15,uVar15,0x35,iVar4,uVar3,uVar14 & 0xffffffff,uVar11);
          if (iVar4 == 0) {
            return 0;
          }
          uVar14 = 0;
        }
        if ((uVar16 == 0) || (uVar8 == 0)) {
LAB_008c80d4:
          uVar8 = FUN_00f056cc(uVar8,*plVar12);
          cVar10 = *(char *)(uVar8 + 8);
          if ((cVar10 - 0xeU & 0xfd) == 0) goto LAB_008c80fc;
          goto LAB_008c8038;
        }
        cVar10 = *(char *)(uVar8 + 8);
        if ((cVar10 - 0xeU & 0xfd) != 0) goto LAB_008c8038;
LAB_008c80fc:
        uVar8 = *(ulong *)(uVar8 + 0x18) | 4;
      }
      plVar12 = plVar12 + 3;
    } while (plVar1 != plVar12);
    if ((uVar14 != 0) &&
       (iVar4 = FUN_008c7264(param_1,uVar15,0x35,iVar4,uVar3,uVar14,uVar15), iVar4 == 0)) {
      return 0;
    }
  }
  FUN_008c37f8(param_1,param_2,iVar4);
  return 1;
}

