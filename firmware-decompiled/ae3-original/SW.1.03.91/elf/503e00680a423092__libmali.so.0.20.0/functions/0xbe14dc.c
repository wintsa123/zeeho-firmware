// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00be14dc
// address: 0xbe14dc
// body: available
// range: 0xbe14dc-0xbe1bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be14dc(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 != 0) || (*(int *)(param_1 + 0x24) != 0)) {
    uVar3 = *(uint *)(param_1 + 0x28);
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
      plVar9 = *(long **)(param_1 + 0x18);
      plVar6 = plVar9 + (ulong)uVar3 * 5;
joined_r0x00be17d4:
      if (plVar9 != plVar6) {
        do {
          if (*plVar9 == -8) {
            if (plVar9[1] == -8) goto code_r0x00be183c;
LAB_00be17e4:
            lVar4 = plVar9[4];
            if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
              FUN_00f0f6e0(plVar9 + 2);
            }
          }
          else if ((*plVar9 != -0x10) || (plVar9[1] != -0x10)) goto LAB_00be17e4;
          *plVar9 = -8;
          plVar1 = plVar9 + 5;
          plVar9[1] = -8;
          plVar9 = plVar1;
          if (plVar6 == plVar1) break;
        } while( true );
      }
      goto LAB_00be1848;
    }
    plVar9 = *(long **)(param_1 + 0x18);
    plVar6 = plVar9 + (ulong)uVar3 * 5;
    if (plVar9 == plVar6) {
      if (iVar2 == 0) {
LAB_00be1934:
        operator_delete(*(void **)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      else {
        if (iVar2 != 1) goto LAB_00be19f4;
        uVar8 = 0x40;
LAB_00be1964:
        operator_delete(*(void **)(param_1 + 0x18));
        uVar3 = (uVar8 << 2) / 3 + 1;
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
        *(int *)(param_1 + 0x28) = (int)lVar4;
        puVar7 = operator_new(lVar4 * 0x28);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined8 **)(param_1 + 0x18) = puVar7;
        *(undefined4 *)(param_1 + 0x24) = 0;
        puVar5 = puVar7 + (ulong)*(uint *)(param_1 + 0x28) * 5;
        for (; puVar7 != puVar5; puVar7 = puVar7 + 5) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
            puVar7[1] = 0xfffffffffffffff8;
          }
        }
      }
    }
    else {
      do {
        if (*plVar9 == -8) {
          if (plVar9[1] != -8) goto LAB_00be1574;
        }
        else if ((*plVar9 != -0x10) || (plVar9[1] != -0x10)) {
LAB_00be1574:
          lVar4 = plVar9[4];
          if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
            FUN_00f0f6e0(plVar9 + 2);
          }
        }
        plVar9 = plVar9 + 5;
      } while (plVar6 != plVar9);
      uVar3 = *(uint *)(param_1 + 0x28);
      if (iVar2 == 0) {
        if (uVar3 != 0) goto LAB_00be1934;
LAB_00be1848:
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      else {
        uVar8 = 0x40;
        if (iVar2 != 1) {
LAB_00be19f4:
          uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
          if ((int)uVar8 < 0x41) {
            uVar8 = 0x40;
          }
        }
        if (uVar3 != uVar8) goto LAB_00be1964;
        puVar7 = *(undefined8 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        puVar5 = puVar7 + (ulong)uVar3 * 5;
        for (; puVar7 != puVar5; puVar7 = puVar7 + 5) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
            puVar7[1] = 0xfffffffffffffff8;
          }
        }
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00be1854;
      operator_delete(*(void **)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x40);
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar8 == uVar3) {
        puVar5 = *(undefined8 **)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0;
        puVar7 = puVar5 + uVar8;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        for (; puVar5 != puVar7; puVar5 = puVar5 + 1) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00be150c;
      }
      operator_delete(*(void **)(param_1 + 0x30));
      uVar3 = (uVar8 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x40) = (int)lVar4;
      puVar7 = operator_new(lVar4 * 8);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined8 **)(param_1 + 0x30) = puVar7;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      puVar5 = puVar7 + *(uint *)(param_1 + 0x40);
      for (; puVar7 != puVar5; puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00be1854:
      plVar6 = *(long **)(param_1 + 0x30);
      plVar9 = plVar6 + uVar3;
      for (; plVar6 != plVar9; plVar6 = plVar6 + 1) {
        if (*plVar6 != -8) {
          *plVar6 = -8;
        }
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
LAB_00be150c:
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x54) != 0) {
      uVar3 = *(uint *)(param_1 + 0x58);
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00be1890;
      operator_delete(*(void **)(param_1 + 0x48));
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x58);
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar3 == uVar8) {
        puVar5 = *(undefined8 **)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x50) = 0;
        puVar7 = puVar5 + uVar3;
        *(undefined4 *)(param_1 + 0x54) = 0;
        for (; puVar5 != puVar7; puVar5 = puVar5 + 1) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00be151c;
      }
      operator_delete(*(void **)(param_1 + 0x48));
      uVar3 = (uVar8 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x58) = (int)lVar4;
      puVar7 = operator_new(lVar4 * 8);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined8 **)(param_1 + 0x48) = puVar7;
      *(undefined4 *)(param_1 + 0x54) = 0;
      puVar5 = puVar7 + *(uint *)(param_1 + 0x58);
      for (; puVar7 != puVar5; puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00be1890:
      plVar6 = *(long **)(param_1 + 0x48);
      plVar9 = plVar6 + uVar3;
      for (; plVar6 != plVar9; plVar6 = plVar6 + 1) {
        if (*plVar6 != -8) {
          *plVar6 = -8;
        }
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
LAB_00be151c:
  iVar2 = *(int *)(param_1 + 0xc0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xc4) != 0) {
      uVar3 = *(uint *)(param_1 + 200);
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00be18cc;
      operator_delete(*(void **)(param_1 + 0xb8));
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined8 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 200);
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
LAB_00be18cc:
      plVar6 = *(long **)(param_1 + 0xb8);
      plVar9 = plVar6 + uVar3;
      for (; plVar6 != plVar9; plVar6 = plVar6 + 1) {
        if (*plVar6 != -8) {
          *plVar6 = -8;
        }
      }
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      return;
    }
    if ((iVar2 + -1 == 0) ||
       (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
      uVar8 = 0x40;
    }
    else if (uVar3 == uVar8) {
      puVar5 = *(undefined8 **)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0xc0) = 0;
      puVar7 = puVar5 + uVar3;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      for (; puVar5 != puVar7; puVar5 = puVar5 + 1) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      return;
    }
    operator_delete(*(void **)(param_1 + 0xb8));
    uVar3 = (uVar8 << 2) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    *(int *)(param_1 + 200) = (int)lVar4;
    puVar7 = operator_new(lVar4 * 8);
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined8 **)(param_1 + 0xb8) = puVar7;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    puVar5 = puVar7 + *(uint *)(param_1 + 200);
    for (; puVar7 != puVar5; puVar7 = puVar7 + 1) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
    }
  }
  return;
code_r0x00be183c:
  plVar9 = plVar9 + 5;
  goto joined_r0x00be17d4;
}

