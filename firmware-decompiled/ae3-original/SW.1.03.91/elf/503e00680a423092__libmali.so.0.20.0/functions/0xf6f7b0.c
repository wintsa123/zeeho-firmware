// 功能：功能未能确认；可见对 LZCOUNT、std::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_00f6f7b0
// address: 0xf6f7b0
// body: available
// range: 0xf6f7b0-0xf6fde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6f7b0(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  void *pvVar13;
  long lVar14;
  
  FUN_00f6da74(param_1 + 0x98);
  FUN_00f6d958(param_1 + 0x100);
  FUN_00f6d814(param_1 + 0x168);
  FUN_00f6d434(param_1 + 0x5c8);
  if (*(int *)(param_1 + 0x2e4) != 0) {
    iVar1 = *(int *)(param_1 + 0x2e0);
    if (iVar1 != 0) {
      lVar14 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x2d8) + lVar14) = 0;
        lVar14 = lVar14 + 8;
      } while (lVar14 != ((ulong)(iVar1 - 1) + 1) * 8);
    }
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  if (*(int *)(param_1 + 0x2ac) != 0) {
    iVar1 = *(int *)(param_1 + 0x2a8);
    if (iVar1 != 0) {
      lVar14 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x2a0) + lVar14) = 0;
        lVar14 = lVar14 + 8;
      } while (lVar14 != ((ulong)(iVar1 - 1) + 1) * 8);
    }
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  FUN_00b57474(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 800);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x324) != 0) {
      uVar7 = *(uint *)(param_1 + 0x328);
      uVar8 = (ulong)uVar7;
      if ((uVar7 == 0) || (uVar7 < 0x41)) goto LAB_00f6faa4;
      operator_delete(*(void **)(param_1 + 0x318));
      *(undefined4 *)(param_1 + 0x328) = 0;
      *(undefined8 *)(param_1 + 0x318) = 0;
      *(undefined4 *)(param_1 + 800) = 0;
      *(undefined4 *)(param_1 + 0x324) = 0;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x328);
    uVar8 = (ulong)uVar7;
    if (((uint)(iVar1 * 4) < uVar7) && (0x40 < uVar7)) {
      if (iVar1 + -1 == 0) {
LAB_00f6fcf8:
        uVar12 = 0x40;
      }
      else {
        uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar12 < 0x41) goto LAB_00f6fcf8;
        if (uVar12 == uVar7) {
          puVar3 = *(undefined4 **)(param_1 + 0x318);
          *(undefined4 *)(param_1 + 800) = 0;
          puVar4 = puVar3 + (ulong)uVar12 * 4;
          *(undefined4 *)(param_1 + 0x324) = 0;
          for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = 0xffffffff;
            }
          }
          goto LAB_00f6f808;
        }
      }
      operator_delete(*(void **)(param_1 + 0x318));
      uVar7 = (uVar12 << 2) / 3 + 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      lVar14 = (ulong)(uVar7 | uVar7 >> 0x10) + 1;
      *(int *)(param_1 + 0x328) = (int)lVar14;
      puVar3 = operator_new(lVar14 * 0x10);
      *(undefined4 *)(param_1 + 800) = 0;
      *(undefined4 **)(param_1 + 0x318) = puVar3;
      *(undefined4 *)(param_1 + 0x324) = 0;
      puVar4 = puVar3 + (ulong)*(uint *)(param_1 + 0x328) * 4;
      for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0xffffffff;
        }
      }
    }
    else {
LAB_00f6faa4:
      puVar4 = *(undefined4 **)(param_1 + 0x318);
      puVar3 = puVar4 + uVar8 * 4;
      for (; puVar4 != puVar3; puVar4 = puVar4 + 4) {
        *puVar4 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 800) = 0;
      *(undefined4 *)(param_1 + 0x324) = 0;
    }
  }
LAB_00f6f808:
  *(undefined4 *)(param_1 + 0x350) = 0;
  std::string::_M_mutate
            ((string *)(param_1 + 0x408),0,*(ulong *)(*(long *)(param_1 + 0x408) + -0x18),0);
  FUN_00f6e468(param_1 + 0x410,*(undefined8 *)(param_1 + 0x420));
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(long *)(param_1 + 0x428) = param_1 + 0x418;
  *(long *)(param_1 + 0x430) = param_1 + 0x418;
  iVar1 = *(int *)(param_1 + 0x460);
  *(undefined8 *)(param_1 + 0x438) = 0;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x464) == 0) goto LAB_00f6f858;
    uVar7 = *(uint *)(param_1 + 0x468);
    if ((uVar7 != 0) && (0x40 < uVar7)) {
      operator_delete(*(void **)(param_1 + 0x458));
      *(undefined4 *)(param_1 + 0x468) = 0;
      *(undefined8 *)(param_1 + 0x458) = 0;
      *(undefined4 *)(param_1 + 0x460) = 0;
      *(undefined4 *)(param_1 + 0x464) = 0;
      goto LAB_00f6f858;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x468);
    if (((uint)(iVar1 * 4) < uVar7) && (0x40 < uVar7)) {
      if ((iVar1 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar12 == uVar7) {
        puVar2 = *(undefined8 **)(param_1 + 0x458);
        *(undefined4 *)(param_1 + 0x460) = 0;
        puVar11 = puVar2 + uVar12;
        *(undefined4 *)(param_1 + 0x464) = 0;
        for (; puVar2 != puVar11; puVar2 = puVar2 + 1) {
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00f6f858;
      }
      operator_delete(*(void **)(param_1 + 0x458));
      uVar7 = (uVar12 << 2) / 3 + 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      lVar14 = (ulong)(uVar7 | uVar7 >> 0x10) + 1;
      *(int *)(param_1 + 0x468) = (int)lVar14;
      puVar11 = operator_new(lVar14 * 8);
      *(undefined4 *)(param_1 + 0x460) = 0;
      *(undefined8 **)(param_1 + 0x458) = puVar11;
      *(undefined4 *)(param_1 + 0x464) = 0;
      puVar2 = puVar11 + *(uint *)(param_1 + 0x468);
      for (; puVar11 != puVar2; puVar11 = puVar11 + 1) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00f6f858;
    }
  }
  puVar11 = *(undefined8 **)(param_1 + 0x458);
  if (puVar11 != puVar11 + uVar7) {
    puVar2 = puVar11 + 1;
    uVar5 = (ulong)puVar11 >> 3 & 1;
    uVar9 = (ulong)((long)(puVar11 + uVar7) - (long)puVar2) >> 3;
    uVar8 = uVar9 + 1;
    uVar6 = uVar8;
    if (uVar5 < uVar8) {
      uVar6 = uVar5;
    }
    if (uVar8 < 7) {
      uVar6 = uVar8;
LAB_00f6fb0c:
      *puVar11 = 0xfffffffffffffff8;
      if (uVar6 != 1) {
        puVar11[1] = 0xfffffffffffffff8;
        puVar2 = puVar11 + 2;
        if (uVar6 != 2) {
          puVar11[2] = 0xfffffffffffffff8;
          puVar2 = puVar11 + 3;
          if (uVar6 != 3) {
            puVar11[3] = 0xfffffffffffffff8;
            puVar2 = puVar11 + 4;
            if (uVar6 != 4) {
              puVar11[4] = 0xfffffffffffffff8;
              puVar2 = puVar11 + 5;
              if (uVar6 == 6) {
                puVar11[5] = 0xfffffffffffffff8;
                puVar2 = puVar11 + 6;
              }
            }
          }
        }
      }
      if (uVar6 == uVar8) goto LAB_00f6fbb8;
    }
    else {
      if (uVar6 != 0) goto LAB_00f6fb0c;
      puVar2 = puVar11;
    }
    uVar5 = ((uVar8 - uVar6) - 2 >> 1) + 1;
    if (uVar6 != uVar9) {
      uVar9 = 0;
      puVar11 = puVar11 + uVar6;
      do {
        puVar11[1] = 0xfffffffffffffff8;
        *puVar11 = 0xfffffffffffffff8;
        uVar9 = uVar9 + 1;
        puVar11 = puVar11 + 2;
      } while (uVar9 < uVar5);
      puVar2 = puVar2 + uVar5 * 2;
      if (uVar5 * 2 == uVar8 - uVar6) goto LAB_00f6fbb8;
    }
    *puVar2 = 0xfffffffffffffff8;
  }
LAB_00f6fbb8:
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
LAB_00f6f858:
  pvVar13 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x470);
  *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x488);
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4c4) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0;
  *(undefined2 *)(param_1 + 0x448) = 0;
  *(undefined1 *)(param_1 + 0x44a) = 1;
  *(undefined1 *)(param_1 + 1099) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar13 != (void *)0x0) {
    FUN_00f699d0(pvVar13);
    operator_delete(pvVar13);
  }
  if (*(int *)(param_1 + 0x4d4) != 0) {
    iVar1 = *(int *)(param_1 + 0x4d0);
    if (iVar1 != 0) {
      lVar14 = 0;
      do {
        puVar11 = (undefined8 *)(*(long *)(param_1 + 0x4c8) + lVar14);
        puVar10 = *(undefined1 **)(*(long *)(param_1 + 0x4c8) + lVar14);
        if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
          free(puVar10);
        }
        lVar14 = lVar14 + 8;
        *puVar11 = 0;
      } while (lVar14 != ((ulong)(iVar1 - 1) + 1) * 8);
    }
    *(undefined4 *)(param_1 + 0x4d4) = 0;
    *(undefined4 *)(param_1 + 0x4d8) = 0;
  }
  FUN_00f6e778(param_1 + 0x4e8,*(undefined8 *)(param_1 + 0x4f8));
  *(undefined8 *)(param_1 + 0x4f8) = 0;
  *(long *)(param_1 + 0x500) = param_1 + 0x4f0;
  *(long *)(param_1 + 0x508) = param_1 + 0x4f0;
  *(undefined8 *)(param_1 + 0x510) = 0;
  FUN_00f6ecdc(param_1 + 0x518,*(undefined8 *)(param_1 + 0x528));
  *(undefined8 *)(param_1 + 0x528) = 0;
  *(long *)(param_1 + 0x530) = param_1 + 0x520;
  *(long *)(param_1 + 0x538) = param_1 + 0x520;
  *(undefined8 *)(param_1 + 0x540) = 0;
  FUN_00f6f240(param_1 + 0x548,*(undefined8 *)(param_1 + 0x558));
  *(undefined8 *)(param_1 + 0x558) = 0;
  *(long *)(param_1 + 0x560) = param_1 + 0x550;
  *(long *)(param_1 + 0x568) = param_1 + 0x550;
  *(undefined8 *)(param_1 + 0x570) = 0;
  if (*(int *)(param_1 + 0x304) != 0) {
    iVar1 = *(int *)(param_1 + 0x300);
    if (iVar1 != 0) {
      lVar14 = 0;
      do {
        puVar11 = (undefined8 *)(*(long *)(param_1 + 0x2f8) + lVar14);
        puVar10 = *(undefined1 **)(*(long *)(param_1 + 0x2f8) + lVar14);
        if ((puVar10 != (undefined1 *)0x0) && (puVar10 != &DAT_fffffffffffffff8)) {
          free(puVar10);
        }
        lVar14 = lVar14 + 8;
        *puVar11 = 0;
      } while (lVar14 != ((ulong)(iVar1 - 1) + 1) * 8);
    }
    *(undefined4 *)(param_1 + 0x304) = 0;
    *(undefined4 *)(param_1 + 0x308) = 0;
  }
  *(undefined1 *)(param_1 + 0x450) = 0;
  *(undefined1 *)(param_1 + 0x451) = 0;
  *(undefined1 *)(param_1 + 0x4c2) = 1;
  *(undefined4 *)(param_1 + 0x454) = 0;
  *(undefined1 *)(param_1 + 0x631) = 0;
  return;
}

