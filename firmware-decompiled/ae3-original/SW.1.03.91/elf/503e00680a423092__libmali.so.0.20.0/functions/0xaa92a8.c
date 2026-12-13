// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00aa92a8
// address: 0xaa92a8
// body: available
// range: 0xaa92a8-0xaa972f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00aa92a8(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  ulong local_40 [8];
  
  puVar14 = (ulong *)(param_1 + 0x18);
  if (puVar14 == (ulong *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffff8)) {
    return *(undefined8 *)(param_1 + 0x20);
  }
  if (*(char *)(param_2 + 0xb4) == '\0') {
    uVar5 = FUN_00a243c4();
    return uVar5;
  }
  local_60 = local_40;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x28);
  if ((int)param_3 < 0) {
    lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + (param_3 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar3 = *(long *)(*(long *)(lVar3 + 0xf8) + (param_3 & 0xffffffff) * 8);
  }
  local_58 = local_60;
  if (lVar3 != 0) {
    uVar9 = *(ulong *)(lVar3 + 8);
    do {
      uVar8 = uVar9;
      if (param_1 == *(long *)(uVar8 + 0x20)) {
        if (local_60 == local_58) {
          puVar12 = local_60 + local_4c;
          if (local_60 == puVar12) {
LAB_00aa96dc:
            if (local_50 <= local_4c) goto LAB_00aa9508;
            *puVar12 = uVar8;
            puVar6 = local_60 + local_4c;
            local_4c = local_4c + 1;
            goto LAB_00aa9514;
          }
          puVar6 = (ulong *)0x0;
          uVar9 = *local_60;
          puVar7 = local_60;
          while (uVar9 != uVar8) {
            if (uVar9 == 0xfffffffffffffffe) {
              puVar6 = puVar7;
            }
            puVar7 = puVar7 + 1;
            if (puVar12 == puVar7) {
              if (puVar6 == (ulong *)0x0) goto LAB_00aa96dc;
              *puVar6 = uVar8;
              local_48 = local_48 - 1;
              goto LAB_00aa9514;
            }
            uVar9 = *puVar7;
          }
        }
        else {
LAB_00aa9508:
          puVar6 = (ulong *)FUN_00ffdf30(&local_60);
LAB_00aa9514:
          puVar7 = puVar6;
          if (local_58 == local_60) {
            puVar12 = local_60 + local_4c;
          }
          else {
            puVar12 = local_58 + local_50;
          }
        }
        if ((puVar12 == puVar7) || (1 < *puVar7 + 2)) {
LAB_00aa9540:
          uVar8 = *(ulong *)(lVar3 + 8);
        }
        else {
          do {
            puVar7 = puVar7 + 1;
            if (puVar7 == puVar12) goto LAB_00aa9540;
          } while (*puVar7 + 2 < 2);
          uVar8 = *(ulong *)(lVar3 + 8);
        }
      }
      do {
        lVar3 = *(long *)(lVar3 + 0x18);
        if (lVar3 == 0) {
          if (local_48 == local_4c) goto LAB_00aa955c;
          if (local_4c - local_48 != 1) {
            puVar12 = local_60;
            puVar7 = local_58;
            goto LAB_00aa935c;
          }
          uVar1 = local_4c;
          if (local_58 != local_60) {
            uVar1 = local_50;
          }
          puVar10 = (undefined8 *)*local_58;
          if ((local_58 == local_58 + uVar1) || (puVar14 = local_58, 1 < (long)puVar10 + 2U))
          goto LAB_00aa9598;
          goto LAB_00aa96b8;
        }
        uVar9 = *(ulong *)(lVar3 + 8);
      } while (*(ulong *)(lVar3 + 8) == uVar8);
    } while( true );
  }
LAB_00aa955c:
  uVar9 = *(ulong *)(param_1 + 0x20);
  goto LAB_00aa93e4;
LAB_00aa935c:
  do {
    puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
    if ((puVar14 == (ulong *)0x0) || (((uint)*puVar14 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar14 + 0x36) >> 2 & 1) != 0) {
        puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
      }
    }
    if (puVar12 == puVar7) {
      puVar11 = puVar12 + local_4c;
      puVar6 = puVar12;
      if (puVar12 == puVar11) {
        puVar11 = puVar12;
      }
      else {
        puVar4 = (ulong *)*puVar12;
        while (puVar14 != puVar4) {
          puVar6 = puVar6 + 1;
          if (puVar11 == puVar6) {
            puVar6 = puVar11;
            goto LAB_00aa945c;
          }
          puVar4 = (ulong *)*puVar6;
        }
      }
LAB_00aa945c:
      if (puVar6 != puVar11) {
        puVar13 = puVar12;
        puVar4 = puVar6;
        if (*puVar6 + 2 < 2) goto LAB_00aa94bc;
LAB_00aa9474:
        puVar4 = puVar6;
        if (puVar12 == puVar13) goto LAB_00aa94e4;
LAB_00aa9480:
        puVar6 = puVar4;
        puVar11 = puVar13 + local_50;
      }
    }
    else {
      puVar4 = (ulong *)FUN_00ffdd34(&local_60,puVar14);
      puVar12 = local_60;
      puVar7 = local_58;
      if (puVar14 == (ulong *)*puVar4) {
        if (local_60 == local_58) {
          puVar6 = puVar4;
          puVar11 = local_60 + local_4c;
          goto LAB_00aa945c;
        }
        puVar6 = local_58 + local_50;
        puVar11 = puVar6;
        if (puVar4 == puVar6) goto LAB_00aa93c0;
        puVar13 = local_58;
        if (1 < (long)puVar14 + 2U) goto LAB_00aa9480;
LAB_00aa94bc:
        do {
          puVar6 = puVar4 + 1;
          if (puVar6 == puVar11) goto LAB_00aa9474;
          puVar4 = puVar6;
        } while (*puVar6 + 2 < 2);
        if (puVar12 != puVar13) goto LAB_00aa9480;
LAB_00aa94e4:
        puVar11 = puVar12 + local_4c;
      }
      else {
        if (local_60 == local_58) {
          puVar6 = local_60 + local_4c;
          puVar11 = local_60 + local_4c;
          goto LAB_00aa945c;
        }
        puVar6 = local_58 + local_50;
        puVar11 = puVar6;
      }
    }
LAB_00aa93c0:
  } while (puVar6 == puVar11);
  if (((uint)*puVar14 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
      puVar14 = (ulong *)puVar14[1];
    }
  }
  uVar9 = puVar14[1];
  goto LAB_00aa93e4;
  while (puVar10 = (undefined8 *)*puVar14, (long)puVar10 + 2U < 2) {
LAB_00aa96b8:
    puVar14 = puVar14 + 1;
    if (puVar14 == local_58 + uVar1) {
      puVar10 = (undefined8 *)*puVar14;
      break;
    }
  }
LAB_00aa9598:
  if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xaa96b4);
    (*pcVar2)();
  }
  if (((uint)*puVar10 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
      puVar10 = (undefined8 *)puVar10[1];
    }
    uVar9 = puVar10[1];
  }
  else {
    uVar9 = puVar10[1];
  }
LAB_00aa93e4:
  uVar5 = FUN_00a241cc(param_1,uVar9);
  if (local_60 != local_58) {
    free(local_58);
  }
  return uVar5;
}

