// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00835f90
// address: 0x835f90
// body: available
// range: 0x835f90-0x836643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00835f90(long param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  char extraout_w1;
  ulong uVar10;
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  char local_500 [8];
  undefined8 local_4f8;
  void *local_4f0;
  uint local_4e8;
  void *local_4e0;
  uint local_4d8;
  void *local_4d0;
  uint local_4c8;
  void *local_4c0;
  uint local_4b8;
  long *local_4b0;
  long *local_4a8;
  uint local_4a0;
  uint local_49c;
  int local_498;
  long local_490 [16];
  undefined1 *local_410;
  uint local_408;
  uint local_404;
  undefined1 auStack_400 [1024];
  
  local_4b0 = local_490;
  local_4d0 = *(void **)(*(long *)(param_1 + 0x98) + 0xa8);
  local_4a0 = 0x10;
  local_49c = 0;
  local_498 = 0;
  local_408 = 0;
  local_404 = 0x80;
  local_4a8 = local_4b0;
  local_410 = auStack_400;
  FUN_00830944(&local_410,&local_4d0);
  local_4e8 = 1;
  local_4d8 = 1;
  local_4f0 = (void *)0x0;
  local_4e0 = (void *)0x0;
  do {
    uVar10 = (ulong)local_408;
    local_408 = local_408 - 1;
    lVar16 = *(long *)(local_410 + uVar10 * 8 + -8);
    if (local_4b0 == local_4a8) {
      plVar18 = local_4b0 + local_49c;
      if (local_4b0 == plVar18) {
LAB_008363d4:
        if (local_4a0 <= local_49c) goto LAB_00836054;
        *plVar18 = lVar16;
        cVar5 = '\x01';
        plVar8 = local_4b0 + local_49c;
        local_49c = local_49c + 1;
        goto LAB_00836068;
      }
      plVar8 = (long *)0x0;
      lVar13 = *local_4b0;
      plVar9 = local_4b0;
      while (lVar16 != lVar13) {
        if (lVar13 == -2) {
          plVar8 = plVar9;
        }
        plVar9 = plVar9 + 1;
        if (plVar18 == plVar9) {
          if (plVar8 == (long *)0x0) goto LAB_008363d4;
          *plVar8 = lVar16;
          cVar5 = '\x01';
          local_498 = local_498 + -1;
          goto LAB_00836068;
        }
        lVar13 = *plVar9;
      }
      cVar5 = '\0';
    }
    else {
LAB_00836054:
      plVar8 = (long *)FUN_00ffdf30(&local_4b0,lVar16);
      cVar5 = extraout_w1;
LAB_00836068:
      plVar9 = plVar8;
      if (local_4a8 == local_4b0) {
        plVar18 = local_4b0 + local_49c;
      }
      else {
        plVar18 = local_4a8 + local_4a0;
      }
    }
    if (plVar18 != plVar9) {
      lVar13 = *plVar9;
      while ((lVar13 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar18))) {
        lVar13 = *plVar9;
      }
    }
    if (cVar5 != '\0') {
      plVar18 = *(long **)(lVar16 + 0x20);
      plVar9 = plVar18 + (ulong)*(ushort *)(lVar16 + 0x38) * 5;
      for (; plVar18 != plVar9; plVar18 = plVar18 + 5) {
        while (pvVar11 = (void *)*plVar18,
              *(char *)(*(long *)((long)pvVar11 + 0x28) + (ulong)*(uint *)(plVar18 + 1) * 0x10) ==
              '\x01') {
          local_4d0 = pvVar11;
          if (local_404 <= local_408) {
            FUN_00ffe354(&local_410,auStack_400,0,8);
          }
          plVar18 = plVar18 + 5;
          *(void **)(local_410 + (ulong)local_408 * 8) = local_4d0;
          local_408 = local_408 + 1;
          if (plVar9 == plVar18) goto LAB_00836118;
        }
      }
LAB_00836118:
      if (*(short *)(lVar16 + 0x18) == 0x2f) {
        lVar16 = *(long *)(lVar16 + 0x20);
        uVar3 = *(uint *)(*(long *)(lVar16 + 0x28) + 0x4c);
        if ((int)uVar3 < 0) {
          lVar13 = *(long *)(lVar16 + 0x50);
          uVar6 = *(uint *)(lVar16 + 0x58);
          uVar10 = *(ulong *)(lVar16 + 0x58);
          lVar16 = (ulong)uVar6 * 0x10;
          local_500[0] = *(char *)(*(long *)(lVar13 + 0x28) + lVar16);
          local_4f8 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + lVar16 + 8);
          if (local_500[0] == '\0') {
            cVar5 = FUN_00b44b00(local_500);
            if (cVar5 != '\0') {
LAB_008361f8:
              uVar10 = uVar10 & 0xffffffff00000000 | (ulong)uVar6;
              uVar6 = FUN_007d2328(*(undefined8 *)(param_1 + 0x98),lVar13,uVar10,0);
              FUN_007cf3b4(&local_4d0,*(undefined8 *)(param_1 + 0x98),lVar13,uVar10,0);
              if ((0x40 < local_4e8) && (local_4f0 != (void *)0x0)) {
                operator_delete__(local_4f0);
              }
              local_4e8 = local_4c8;
              local_4f0 = local_4d0;
              local_4c8 = 0;
              if ((0x40 < local_4d8) && (local_4e0 != (void *)0x0)) {
                operator_delete__(local_4e0);
              }
              local_4d8 = local_4b8;
              local_4e0 = local_4c0;
              local_4b8 = 0;
              FUN_007a2304(&local_4d0);
              uVar1 = local_4e8;
              lVar16 = *(long *)(param_1 + 0x80);
              if (uVar6 == 1) {
                if (local_4e8 < 0x41) {
                  bVar4 = local_4f0 == (void *)0x0;
                }
                else {
                  uVar7 = FUN_00fd9f6c(&local_4f0);
                  bVar4 = uVar1 == uVar7;
                }
                uVar1 = local_4d8;
                if (bVar4) {
                  if (local_4d8 < 0x41) {
                    if (local_4e0 != (void *)0x0) goto LAB_008362a4;
                  }
                  else {
                    uVar7 = FUN_00fd9f6c(&local_4e0);
                    if (uVar1 != uVar7) goto LAB_008362a4;
                  }
                  goto LAB_00836124;
                }
              }
LAB_008362a4:
              uVar7 = *(uint *)(lVar16 + 0x330);
              uVar1 = (uVar3 & 0x7fffffff) + 1;
              if (uVar7 < uVar1) {
                uVar12 = (ulong)uVar1;
                uVar10 = (ulong)uVar7;
                if (uVar12 < uVar10) {
                  lVar15 = *(long *)(lVar16 + 0x328);
                  lVar13 = lVar15 + (ulong)uVar1 * 0x28;
                  lVar17 = lVar15 + (ulong)uVar7 * 0x28;
                  if (lVar13 != lVar17) {
                    do {
                      lVar15 = lVar17 + -0x28;
                      if ((0x40 < *(uint *)(lVar17 + -8)) &&
                         (*(void **)(lVar17 + -0x10) != (void *)0x0)) {
                        operator_delete__(*(void **)(lVar17 + -0x10));
                      }
                      if ((0x40 < *(uint *)(lVar17 + -0x18)) &&
                         (*(void **)(lVar17 + -0x20) != (void *)0x0)) {
                        operator_delete__(*(void **)(lVar17 + -0x20));
                      }
                      lVar17 = lVar15;
                    } while (lVar13 != lVar15);
                    lVar15 = *(long *)(lVar16 + 0x328);
                  }
                }
                else {
                  if (uVar12 <= uVar10) goto LAB_008362bc;
                  if (*(uint *)(lVar16 + 0x334) < uVar12) {
                    FUN_00835dc0(lVar16 + 0x328);
                    uVar10 = (ulong)*(uint *)(lVar16 + 0x330);
                  }
                  lVar15 = *(long *)(lVar16 + 0x328);
                  puVar14 = (uint *)(lVar15 + uVar10 * 0x28);
                  puVar2 = (uint *)(lVar15 + (ulong)uVar1 * 0x28);
                  if (puVar14 != puVar2) {
                    do {
                      if (puVar14 != (uint *)0x0) {
                        *puVar14 = *puVar14 & 0x80000000 | *(uint *)(lVar16 + 0x338) & 0x7fffffff;
                        *(byte *)((long)puVar14 + 3) =
                             *(byte *)((long)puVar14 + 3) & 0x7f | *(byte *)(lVar16 + 0x33b) & 0x80;
                        uVar7 = *(uint *)(lVar16 + 0x348);
                        puVar14[4] = uVar7;
                        if (uVar7 < 0x41) {
                          *(undefined8 *)(puVar14 + 2) = *(undefined8 *)(lVar16 + 0x340);
                        }
                        else {
                          FUN_00fd8bd8(puVar14 + 2,(undefined8 *)(lVar16 + 0x340));
                        }
                        uVar7 = *(uint *)(lVar16 + 0x358);
                        puVar14[8] = uVar7;
                        if (uVar7 < 0x41) {
                          *(undefined8 *)(puVar14 + 6) = *(undefined8 *)(lVar16 + 0x350);
                        }
                        else {
                          FUN_00fd8bd8(puVar14 + 6,(undefined8 *)(lVar16 + 0x350));
                        }
                      }
                      puVar14 = puVar14 + 10;
                    } while (puVar2 != puVar14);
                    lVar15 = *(long *)(lVar16 + 0x328);
                  }
                }
                *(uint *)(lVar16 + 0x330) = uVar1;
              }
              else {
LAB_008362bc:
                lVar15 = *(long *)(lVar16 + 0x328);
              }
              lVar13 = ((ulong)uVar3 & 0x7fffffff) * 0x28;
              lVar16 = lVar15 + lVar13;
              *(uint *)(lVar15 + lVar13) =
                   *(uint *)(lVar15 + lVar13) & 0x80000000 | uVar6 & 0x7fffffff;
              if ((*(uint *)(lVar16 + 0x20) < 0x41) && (local_4d8 < 0x41)) {
                *(void **)(lVar16 + 0x18) = local_4e0;
                *(uint *)(lVar16 + 0x20) = local_4d8;
                FUN_00620e88(lVar16 + 0x18);
              }
              else {
                FUN_00fd8db0(lVar16 + 0x18,&local_4e0);
              }
              if ((*(uint *)(lVar16 + 0x10) < 0x41) && (local_4e8 < 0x41)) {
                *(void **)(lVar16 + 8) = local_4f0;
                *(uint *)(lVar16 + 0x10) = local_4e8;
                FUN_00620e88(lVar16 + 8);
              }
              else {
                FUN_00fd8db0(lVar16 + 8,&local_4f0);
              }
            }
          }
          else if ((byte)(local_500[0] - 0xeU) < 0x4c || (byte)(local_500[0] - 2U) < 6)
          goto LAB_008361f8;
        }
      }
    }
LAB_00836124:
    if (local_408 == 0) {
      FUN_007a2304(&local_4f0);
      if (local_410 != auStack_400) {
        free(local_410);
      }
      if (local_4b0 != local_4a8) {
        free(local_4a8);
      }
      return;
    }
  } while( true );
}

