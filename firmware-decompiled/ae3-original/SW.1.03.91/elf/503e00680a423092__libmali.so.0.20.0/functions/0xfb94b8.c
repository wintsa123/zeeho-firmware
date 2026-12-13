// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00fb94b8
// address: 0xfb94b8
// body: available
// range: 0xfb94b8-0xfba43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfb9660 to 0x102a4b4 FUN_0102a4b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xfb9a4c to 0x102a4b4 FUN_0102a4b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb94b8(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_00fb8fa4(param_1 + 0x50,*(undefined8 *)(param_1 + 0x60));
  lVar9 = *(long *)(param_1 + 0xd8);
  *(long *)(param_1 + 0x68) = param_1 + 0x58;
  *(long *)(param_1 + 0x70) = param_1 + 0x58;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  for (lVar2 = lVar9 + (ulong)*(uint *)(param_1 + 0xe0) * 0x250; lVar9 != lVar2;
      lVar2 = lVar2 + -0x250) {
    if (*(void **)(lVar2 + -0x218) != (void *)(lVar2 + -0x208)) {
      free(*(void **)(lVar2 + -0x218));
    }
    FUN_006ece2c(lVar2 + -0x248,*(undefined8 *)(lVar2 + -0x238));
  }
  iVar4 = *(int *)(param_1 + 0xa30);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xa34) != 0)) {
    uVar5 = *(uint *)(param_1 + 0xa38);
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar8 = *(long **)(param_1 + 0xa28);
      plVar3 = plVar8 + (ulong)uVar5 * 0xb;
      if (plVar8 == plVar3) {
        if (iVar4 == 0) {
LAB_00fb99a0:
          operator_delete(*(void **)(param_1 + 0xa28));
          *(undefined4 *)(param_1 + 0xa38) = 0;
          *(undefined8 *)(param_1 + 0xa28) = 0;
          *(undefined4 *)(param_1 + 0xa30) = 0;
          *(undefined4 *)(param_1 + 0xa34) = 0;
          goto LAB_00fb9550;
        }
        if (iVar4 != 1) goto LAB_00fba1a8;
        uVar7 = 0x40;
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((long *)plVar8[1] != plVar8 + 3)) {
            free((long *)plVar8[1]);
          }
          plVar8 = plVar8 + 0xb;
        } while (plVar3 != plVar8);
        uVar5 = *(uint *)(param_1 + 0xa38);
        if (iVar4 == 0) {
          if (uVar5 != 0) goto LAB_00fb99a0;
          goto LAB_00fb9b6c;
        }
        uVar7 = 0x40;
        if (iVar4 != 1) {
LAB_00fba1a8:
          uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar7 < 0x41) {
            uVar7 = 0x40;
          }
        }
        if (uVar7 == uVar5) {
          puVar6 = *(undefined8 **)(param_1 + 0xa28);
          *(undefined4 *)(param_1 + 0xa30) = 0;
          *(undefined4 *)(param_1 + 0xa34) = 0;
          puVar10 = puVar6 + (ulong)uVar7 * 0xb;
          for (; puVar6 != puVar10; puVar6 = puVar6 + 0xb) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00fb9550;
        }
      }
      operator_delete(*(void **)(param_1 + 0xa28));
      uVar5 = (uVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0xa38) = (int)lVar2;
      puVar6 = operator_new(lVar2 * 0x58);
      *(undefined4 *)(param_1 + 0xa30) = 0;
      *(undefined8 **)(param_1 + 0xa28) = puVar6;
      *(undefined4 *)(param_1 + 0xa34) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xa38) * 0xb;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 0xb) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0xa28);
      plVar3 = plVar8 + (ulong)uVar5 * 0xb;
      for (; plVar8 != plVar3; plVar8 = plVar8 + 0xb) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((long *)plVar8[1] != plVar8 + 3)) {
            free((long *)plVar8[1]);
          }
          *plVar8 = -8;
        }
      }
LAB_00fb9b6c:
      *(undefined4 *)(param_1 + 0xa30) = 0;
      *(undefined4 *)(param_1 + 0xa34) = 0;
    }
  }
LAB_00fb9550:
  iVar4 = *(int *)(param_1 + 0xa48);
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xa4c) != 0)) {
    uVar5 = *(uint *)(param_1 + 0xa50);
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar8 = *(long **)(param_1 + 0xa40);
      plVar3 = plVar8 + (ulong)uVar5 * 0xb;
      if (plVar8 == plVar3) {
        if (iVar4 == 0) {
LAB_00fb9914:
          operator_delete(*(void **)(param_1 + 0xa40));
          *(undefined4 *)(param_1 + 0xa50) = 0;
          *(undefined8 *)(param_1 + 0xa40) = 0;
          *(undefined4 *)(param_1 + 0xa48) = 0;
          *(undefined4 *)(param_1 + 0xa4c) = 0;
          goto LAB_00fb9560;
        }
        if (iVar4 != 1) goto LAB_00fba13c;
        uVar7 = 0x40;
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((long *)plVar8[1] != plVar8 + 3)) {
            free((long *)plVar8[1]);
          }
          plVar8 = plVar8 + 0xb;
        } while (plVar3 != plVar8);
        uVar5 = *(uint *)(param_1 + 0xa50);
        if (iVar4 == 0) {
          if (uVar5 != 0) goto LAB_00fb9914;
          goto LAB_00fb9bcc;
        }
        uVar7 = 0x40;
        if (iVar4 != 1) {
LAB_00fba13c:
          uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar7 < 0x41) {
            uVar7 = 0x40;
          }
        }
        if (uVar7 == uVar5) {
          puVar6 = *(undefined8 **)(param_1 + 0xa40);
          *(undefined4 *)(param_1 + 0xa48) = 0;
          *(undefined4 *)(param_1 + 0xa4c) = 0;
          puVar10 = puVar6 + (ulong)uVar7 * 0xb;
          for (; puVar6 != puVar10; puVar6 = puVar6 + 0xb) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00fb9560;
        }
      }
      operator_delete(*(void **)(param_1 + 0xa40));
      uVar5 = (uVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0xa50) = (int)lVar2;
      puVar6 = operator_new(lVar2 * 0x58);
      *(undefined4 *)(param_1 + 0xa48) = 0;
      *(undefined8 **)(param_1 + 0xa40) = puVar6;
      *(undefined4 *)(param_1 + 0xa4c) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xa50) * 0xb;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 0xb) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0xa40);
      plVar3 = plVar8 + (ulong)uVar5 * 0xb;
      for (; plVar8 != plVar3; plVar8 = plVar8 + 0xb) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((long *)plVar8[1] != plVar8 + 3)) {
            free((long *)plVar8[1]);
          }
          *plVar8 = -8;
        }
      }
LAB_00fb9bcc:
      *(undefined4 *)(param_1 + 0xa48) = 0;
      *(undefined4 *)(param_1 + 0xa4c) = 0;
    }
  }
LAB_00fb9560:
  iVar4 = *(int *)(param_1 + 0xa60);
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xa64) != 0)) {
    uVar5 = *(uint *)(param_1 + 0xa68);
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar8 = *(long **)(param_1 + 0xa58);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      if (plVar8 == plVar3) {
        if (iVar4 == 0) {
LAB_00fb9888:
          operator_delete(*(void **)(param_1 + 0xa58));
          *(undefined4 *)(param_1 + 0xa68) = 0;
          *(undefined8 *)(param_1 + 0xa58) = 0;
          *(undefined4 *)(param_1 + 0xa60) = 0;
          *(undefined4 *)(param_1 + 0xa64) = 0;
          goto LAB_00fb9570;
        }
        if (iVar4 != 1) goto LAB_00fba160;
        uVar7 = 0x40;
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          plVar8 = plVar8 + 5;
        } while (plVar3 != plVar8);
        uVar5 = *(uint *)(param_1 + 0xa68);
        if (iVar4 == 0) {
          if (uVar5 != 0) goto LAB_00fb9888;
          goto LAB_00fb9c30;
        }
        uVar7 = 0x40;
        if (iVar4 != 1) {
LAB_00fba160:
          uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar7 < 0x41) {
            uVar7 = 0x40;
          }
        }
        if (uVar5 == uVar7) {
          puVar6 = *(undefined8 **)(param_1 + 0xa58);
          *(undefined4 *)(param_1 + 0xa60) = 0;
          *(undefined4 *)(param_1 + 0xa64) = 0;
          puVar10 = puVar6 + (ulong)uVar5 * 5;
          for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00fb9570;
        }
      }
      operator_delete(*(void **)(param_1 + 0xa58));
      uVar5 = (uVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0xa68) = (int)lVar2;
      puVar6 = operator_new(lVar2 * 0x28);
      *(undefined4 *)(param_1 + 0xa60) = 0;
      *(undefined8 **)(param_1 + 0xa58) = puVar6;
      *(undefined4 *)(param_1 + 0xa64) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xa68) * 5;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0xa58);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      for (; plVar8 != plVar3; plVar8 = plVar8 + 5) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          *plVar8 = -8;
        }
      }
LAB_00fb9c30:
      *(undefined4 *)(param_1 + 0xa60) = 0;
      *(undefined4 *)(param_1 + 0xa64) = 0;
    }
  }
LAB_00fb9570:
  iVar4 = *(int *)(param_1 + 0xa78);
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xa7c) != 0)) {
    uVar5 = *(uint *)(param_1 + 0xa80);
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar8 = *(long **)(param_1 + 0xa70);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      if (plVar8 == plVar3) {
        if (iVar4 == 0) {
LAB_00fb97f8:
          operator_delete(*(void **)(param_1 + 0xa70));
          *(undefined4 *)(param_1 + 0xa80) = 0;
          *(undefined8 *)(param_1 + 0xa70) = 0;
          *(undefined4 *)(param_1 + 0xa78) = 0;
          *(undefined4 *)(param_1 + 0xa7c) = 0;
          goto LAB_00fb9580;
        }
        if (iVar4 != 1) goto LAB_00fba1cc;
        uVar7 = 0x40;
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          plVar8 = plVar8 + 5;
        } while (plVar3 != plVar8);
        uVar5 = *(uint *)(param_1 + 0xa80);
        if (iVar4 == 0) {
          if (uVar5 != 0) goto LAB_00fb97f8;
          goto LAB_00fb9c94;
        }
        uVar7 = 0x40;
        if (iVar4 != 1) {
LAB_00fba1cc:
          uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar7 < 0x41) {
            uVar7 = 0x40;
          }
        }
        if (uVar7 == uVar5) {
          puVar6 = *(undefined8 **)(param_1 + 0xa70);
          *(undefined4 *)(param_1 + 0xa78) = 0;
          *(undefined4 *)(param_1 + 0xa7c) = 0;
          puVar10 = puVar6 + (ulong)uVar7 * 5;
          for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00fb9580;
        }
      }
      operator_delete(*(void **)(param_1 + 0xa70));
      uVar5 = (uVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0xa80) = (int)lVar2;
      puVar6 = operator_new(lVar2 * 0x28);
      *(undefined4 *)(param_1 + 0xa78) = 0;
      *(undefined8 **)(param_1 + 0xa70) = puVar6;
      *(undefined4 *)(param_1 + 0xa7c) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xa80) * 5;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0xa70);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      for (; plVar8 != plVar3; plVar8 = plVar8 + 5) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          *plVar8 = -8;
        }
      }
LAB_00fb9c94:
      *(undefined4 *)(param_1 + 0xa78) = 0;
      *(undefined4 *)(param_1 + 0xa7c) = 0;
    }
  }
LAB_00fb9580:
  iVar4 = *(int *)(param_1 + 0xa90);
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xa94) != 0)) {
    uVar5 = *(uint *)(param_1 + 0xa98);
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar8 = *(long **)(param_1 + 0xa88);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      if (plVar8 == plVar3) {
        if (iVar4 == 0) {
LAB_00fb9768:
          operator_delete(*(void **)(param_1 + 0xa88));
          *(undefined4 *)(param_1 + 0xa98) = 0;
          *(undefined8 *)(param_1 + 0xa88) = 0;
          *(undefined4 *)(param_1 + 0xa90) = 0;
          *(undefined4 *)(param_1 + 0xa94) = 0;
          goto LAB_00fb9590;
        }
        if (iVar4 != 1) goto LAB_00fba118;
        uVar7 = 0x40;
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          plVar8 = plVar8 + 5;
        } while (plVar3 != plVar8);
        uVar5 = *(uint *)(param_1 + 0xa98);
        if (iVar4 == 0) {
          if (uVar5 != 0) goto LAB_00fb9768;
          goto LAB_00fb9aa8;
        }
        uVar7 = 0x40;
        if (iVar4 != 1) {
LAB_00fba118:
          uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar7 < 0x41) {
            uVar7 = 0x40;
          }
        }
        if (uVar7 == uVar5) {
          puVar6 = *(undefined8 **)(param_1 + 0xa88);
          *(undefined4 *)(param_1 + 0xa90) = 0;
          *(undefined4 *)(param_1 + 0xa94) = 0;
          puVar10 = puVar6 + (ulong)uVar7 * 5;
          for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00fb9590;
        }
      }
      operator_delete(*(void **)(param_1 + 0xa88));
      uVar5 = (uVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0xa98) = (int)lVar2;
      puVar6 = operator_new(lVar2 * 0x28);
      *(undefined4 *)(param_1 + 0xa90) = 0;
      *(undefined8 **)(param_1 + 0xa88) = puVar6;
      *(undefined4 *)(param_1 + 0xa94) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xa98) * 5;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0xa88);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      for (; plVar8 != plVar3; plVar8 = plVar8 + 5) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          *plVar8 = -8;
        }
      }
LAB_00fb9aa8:
      *(undefined4 *)(param_1 + 0xa90) = 0;
      *(undefined4 *)(param_1 + 0xa94) = 0;
    }
  }
LAB_00fb9590:
  iVar4 = *(int *)(param_1 + 0xaa8);
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xaac) != 0)) {
    uVar5 = *(uint *)(param_1 + 0xab0);
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      plVar8 = *(long **)(param_1 + 0xaa0);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      if (plVar8 == plVar3) {
        if (iVar4 == 0) {
LAB_00fb96d8:
          operator_delete(*(void **)(param_1 + 0xaa0));
          *(undefined4 *)(param_1 + 0xab0) = 0;
          *(undefined8 *)(param_1 + 0xaa0) = 0;
          *(undefined4 *)(param_1 + 0xaa8) = 0;
          *(undefined4 *)(param_1 + 0xaac) = 0;
          goto LAB_00fb95a0;
        }
        if (iVar4 != 1) goto LAB_00fba184;
        uVar7 = 0x40;
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          plVar8 = plVar8 + 5;
        } while (plVar3 != plVar8);
        uVar5 = *(uint *)(param_1 + 0xab0);
        if (iVar4 == 0) {
          if (uVar5 != 0) goto LAB_00fb96d8;
          goto LAB_00fb9b0c;
        }
        uVar7 = 0x40;
        if (iVar4 != 1) {
LAB_00fba184:
          uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar7 < 0x41) {
            uVar7 = 0x40;
          }
        }
        if (uVar7 == uVar5) {
          puVar6 = *(undefined8 **)(param_1 + 0xaa0);
          *(undefined4 *)(param_1 + 0xaa8) = 0;
          *(undefined4 *)(param_1 + 0xaac) = 0;
          puVar10 = puVar6 + (ulong)uVar7 * 5;
          for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00fb95a0;
        }
      }
      operator_delete(*(void **)(param_1 + 0xaa0));
      uVar5 = (uVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0xab0) = (int)lVar2;
      puVar6 = operator_new(lVar2 * 0x28);
      *(undefined4 *)(param_1 + 0xaa8) = 0;
      *(undefined8 **)(param_1 + 0xaa0) = puVar6;
      *(undefined4 *)(param_1 + 0xaac) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xab0) * 5;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 5) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 0xaa0);
      plVar3 = plVar8 + (ulong)uVar5 * 5;
      for (; plVar8 != plVar3; plVar8 = plVar8 + 5) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((code *)plVar8[3] != (code *)0x0)) {
            (*(code *)plVar8[3])(plVar8 + 1,plVar8 + 1,3);
          }
          *plVar8 = -8;
        }
      }
LAB_00fb9b0c:
      *(undefined4 *)(param_1 + 0xaa8) = 0;
      *(undefined4 *)(param_1 + 0xaac) = 0;
    }
  }
LAB_00fb95a0:
  iVar4 = *(int *)(param_1 + 0xac0);
  if ((iVar4 == 0) && (*(int *)(param_1 + 0xac4) == 0)) goto LAB_00fb9650;
  uVar5 = *(uint *)(param_1 + 0xac8);
  if ((uVar5 <= (uint)(iVar4 * 4)) || (uVar5 < 0x41)) {
    plVar8 = *(long **)(param_1 + 0xab8);
    plVar3 = plVar8 + (ulong)uVar5 * 6;
joined_r0x00fb99d4:
    if (plVar8 != plVar3) {
      do {
        if (*plVar8 == -8) {
          if (plVar8[1] == -8) goto code_r0x00fb9a28;
LAB_00fb99e4:
          if ((code *)plVar8[4] != (code *)0x0) {
            (*(code *)plVar8[4])(plVar8 + 2,plVar8 + 2,3);
          }
        }
        else if ((*plVar8 != -0x10) || (plVar8[1] != -0x10)) goto LAB_00fb99e4;
        *plVar8 = -8;
        plVar1 = plVar8 + 6;
        plVar8[1] = -8;
        plVar8 = plVar1;
        if (plVar3 == plVar1) break;
      } while( true );
    }
    goto LAB_00fb9a34;
  }
  plVar8 = *(long **)(param_1 + 0xab8);
  plVar3 = plVar8 + (ulong)uVar5 * 6;
  if (plVar8 == plVar3) {
    if (iVar4 == 0) goto LAB_00fb9638;
    if (iVar4 != 1) goto LAB_00fba0f4;
    uVar7 = 0x40;
  }
  else {
    do {
      if (*plVar8 == -8) {
        if (plVar8[1] != -8) goto LAB_00fb95e8;
      }
      else if ((*plVar8 != -0x10) || (plVar8[1] != -0x10)) {
LAB_00fb95e8:
        if ((code *)plVar8[4] != (code *)0x0) {
          (*(code *)plVar8[4])(plVar8 + 2,plVar8 + 2,3);
        }
      }
      plVar8 = plVar8 + 6;
    } while (plVar3 != plVar8);
    uVar5 = *(uint *)(param_1 + 0xac8);
    if (iVar4 == 0) {
      if (uVar5 == 0) {
LAB_00fb9a34:
        *(undefined4 *)(param_1 + 0xac0) = 0;
        *(undefined4 *)(param_1 + 0xac4) = 0;
        FUN_0102a4b4(param_1 + 0x20);
        return;
      }
LAB_00fb9638:
      operator_delete(*(void **)(param_1 + 0xab8));
      *(undefined4 *)(param_1 + 0xac8) = 0;
      *(undefined8 *)(param_1 + 0xab8) = 0;
      *(undefined4 *)(param_1 + 0xac0) = 0;
      *(undefined4 *)(param_1 + 0xac4) = 0;
      goto LAB_00fb9650;
    }
    uVar7 = 0x40;
    if (iVar4 != 1) {
LAB_00fba0f4:
      uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
      if ((int)uVar7 < 0x41) {
        uVar7 = 0x40;
      }
    }
    if (uVar7 == uVar5) {
      puVar6 = *(undefined8 **)(param_1 + 0xab8);
      *(undefined4 *)(param_1 + 0xac0) = 0;
      *(undefined4 *)(param_1 + 0xac4) = 0;
      puVar10 = puVar6 + (ulong)uVar7 * 6;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 6) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
          puVar6[1] = 0xfffffffffffffff8;
        }
      }
      goto LAB_00fb9650;
    }
  }
  operator_delete(*(void **)(param_1 + 0xab8));
  uVar5 = (uVar7 << 2) / 3 + 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  lVar2 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
  *(int *)(param_1 + 0xac8) = (int)lVar2;
  puVar6 = operator_new(lVar2 * 0x30);
  *(undefined4 *)(param_1 + 0xac0) = 0;
  *(undefined8 **)(param_1 + 0xab8) = puVar6;
  *(undefined4 *)(param_1 + 0xac4) = 0;
  puVar10 = puVar6 + (ulong)*(uint *)(param_1 + 0xac8) * 6;
  for (; puVar6 != puVar10; puVar6 = puVar6 + 6) {
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0xfffffffffffffff8;
      puVar6[1] = 0xfffffffffffffff8;
    }
  }
LAB_00fb9650:
  FUN_0102a4b4(param_1 + 0x20);
  return;
code_r0x00fb9a28:
  plVar8 = plVar8 + 6;
  goto joined_r0x00fb99d4;
}

