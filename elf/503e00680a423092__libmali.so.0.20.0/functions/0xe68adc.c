// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e68adc
// address: 0xe68adc
// body: available
// range: 0xe68adc-0xe69013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e68adc(long param_1,long param_2,undefined4 param_3,long *param_4,long param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  char cVar7;
  ulong uVar8;
  size_t __size;
  undefined8 *puVar9;
  void *__s;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  long *local_4b0;
  undefined1 *puStack_4a8;
  undefined4 *local_4a0;
  undefined4 local_484;
  long local_480;
  long local_478 [2];
  undefined1 local_461;
  ulong local_460;
  long *local_458;
  undefined1 *local_450;
  undefined4 *local_448;
  long *local_440;
  undefined1 *local_438;
  undefined4 *local_430;
  long *local_428;
  undefined1 *local_420;
  undefined4 *local_418;
  undefined8 *local_410;
  uint local_408;
  uint local_404;
  undefined8 local_400 [128];
  
  local_404 = 0x40;
  local_408 = 0;
  lVar17 = *(long *)(param_1 + 8);
  local_484 = param_3;
  local_480 = param_2;
  local_478[0] = param_1;
  local_410 = local_400;
  if (lVar17 != 0) {
    uVar15 = 0;
    do {
      uVar8 = FUN_00f0b6b8(lVar17);
      lVar12 = *param_4;
      if ((int)param_4[2] != 0) {
        uVar18 = (int)param_4[2] - 1;
        uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar18);
        lVar5 = uVar10 * 0x10;
        if (uVar8 == *(ulong *)(lVar12 + lVar5)) {
LAB_00e68b78:
          if (*(int *)(lVar12 + lVar5 + 8) != 0) {
            if ((uint)uVar15 < local_404) {
              uVar8 = uVar15 & 0xffffffff;
              lVar12 = uVar8 << 4;
            }
            else {
              uVar8 = (ulong)local_404 + 2;
              uVar10 = uVar8 | uVar8 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              local_428 = (long *)((uVar10 | uVar10 >> 0x10 | uVar8 >> 0x20) + 1);
              if (local_428 < &DAT_100000000) {
                __size = (long)local_428 * 0x10;
                uVar18 = (uint)local_428;
              }
              else {
                uVar18 = 0xffffffff;
                __size = 0xffffffff0;
                local_428 = (long *)0xffffffff;
              }
              puVar9 = malloc(__size);
              uVar8 = uVar15 & 0xffffffff;
              if (puVar9 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar8 = (ulong)local_408;
              }
              lVar12 = uVar8 * 0x10;
              puVar6 = puVar9;
              for (puVar11 = local_410; puVar11 != local_410 + uVar8 * 2; puVar11 = puVar11 + 2) {
                if (puVar6 != (undefined8 *)0x0) {
                  uVar14 = puVar11[1];
                  *puVar6 = *puVar11;
                  puVar6[1] = uVar14;
                }
                puVar6 = puVar6 + 2;
              }
              if (local_410 != local_400) {
                free(local_410);
                uVar8 = (ulong)local_408;
                lVar12 = uVar8 << 4;
              }
              local_410 = puVar9;
              local_404 = uVar18;
            }
            if ((long)local_410 + lVar12 != 0) {
              *(long *)((long)local_410 + lVar12) = lVar17;
              *(uint *)((long)local_410 + lVar12 + 8) = (uint)uVar15;
              uVar8 = (ulong)local_408;
            }
            uVar15 = uVar8 + 1;
            local_408 = (uint)uVar15;
          }
        }
        else if (*(ulong *)(lVar12 + lVar5) != 0xfffffffffffffff8) {
          iVar13 = 1;
          do {
            uVar3 = (int)uVar10 + iVar13;
            iVar13 = iVar13 + 1;
            uVar10 = (ulong)(uVar3 & uVar18);
            lVar5 = uVar10 * 0x10;
            if (uVar8 == *(ulong *)(lVar12 + lVar5)) goto LAB_00e68b78;
          } while (*(ulong *)(lVar12 + lVar5) != 0xfffffffffffffff8);
        }
      }
      puVar9 = local_410;
      lVar17 = *(long *)(lVar17 + 8);
    } while (lVar17 != 0);
    if (1 < (uint)uVar15) {
      cVar7 = *(char *)(local_478[0] + 0x10);
      local_461 = cVar7 != '\x12' && (cVar7 != '\x03' && cVar7 != '\0');
      if (cVar7 == '\x04') {
        uVar8 = *(ulong *)(local_478[0] + -0x18);
        local_484 = 0;
        lVar17 = *param_4;
        if ((int)param_4[2] != 0) {
          uVar18 = (int)param_4[2] - 1;
          uVar10 = (ulong)(uVar18 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
          lVar12 = uVar10 * 0x10;
          if (uVar8 == *(ulong *)(lVar17 + lVar12)) {
LAB_00e68f58:
            local_484 = *(undefined4 *)(lVar17 + lVar12 + 8);
          }
          else if (*(ulong *)(lVar17 + lVar12) != 0xfffffffffffffff8) {
            iVar13 = 1;
            do {
              uVar3 = (int)uVar10 + iVar13;
              iVar13 = iVar13 + 1;
              uVar10 = (ulong)(uVar3 & uVar18);
              lVar12 = uVar10 * 0x10;
              if (uVar8 == *(ulong *)(lVar17 + lVar12)) goto LAB_00e68f58;
            } while (*(ulong *)(lVar17 + lVar12) != 0xfffffffffffffff8);
            local_484 = 0;
          }
        }
      }
      uVar8 = (uVar15 & 0xffffffff) * 0x10;
      puVar11 = local_410 + (uVar15 & 0xffffffff) * 2;
      if (puVar11 != local_410) {
        local_4b0 = param_4;
        puStack_4a8 = &local_461;
        local_4a0 = &local_484;
        local_458 = param_4;
        local_450 = &local_461;
        local_448 = &local_484;
        FUN_00e65dcc(local_410,puVar11,(0x3f - LZCOUNT((long)uVar8 >> 4)) * 2,&local_4b0);
        local_440 = param_4;
        local_438 = &local_461;
        local_430 = &local_484;
        if (uVar8 < 0x110) {
          local_4b0 = param_4;
          puStack_4a8 = &local_461;
          local_4a0 = &local_484;
          FUN_00e65c98(puVar9,puVar11,&local_4b0);
        }
        else {
          puVar6 = puVar9 + 0x20;
          local_4b0 = param_4;
          puStack_4a8 = &local_461;
          local_4a0 = &local_484;
          FUN_00e65c98(puVar9,puVar6,&local_4b0);
          for (; puVar11 != puVar6; puVar6 = puVar6 + 2) {
            uVar14 = *puVar6;
            uVar4 = *(undefined4 *)(puVar6 + 1);
            puVar9 = puVar6;
            local_428 = param_4;
            local_420 = &local_461;
            local_418 = &local_484;
            while (cVar7 = FUN_00e658d8(&local_428,uVar14,puVar9[-2]), cVar7 != '\0') {
              *puVar9 = puVar9[-2];
              *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar9 + -1);
              puVar9 = puVar9 + -2;
            }
            *puVar9 = uVar14;
            *(undefined4 *)(puVar9 + 1) = uVar4;
          }
        }
        uVar15 = (ulong)local_408;
        puVar9 = local_410 + uVar15 * 2;
        if (local_410 != puVar9) {
          if (local_410 + 2 != puVar9) {
            puVar11 = local_410 + 2;
            if (*(uint *)(local_410 + 1) <= *(uint *)(local_410 + 3)) {
              do {
                if (puVar11 + 2 == puVar9) goto LAB_00e68cd8;
                puVar1 = (uint *)(puVar11 + 3);
                puVar2 = (uint *)(puVar11 + 1);
                puVar11 = puVar11 + 2;
              } while (*puVar2 <= *puVar1);
            }
            plVar16 = *(long **)(param_5 + 8);
            local_460 = uVar15;
            if (plVar16 == *(long **)(param_5 + 0x10)) {
              FUN_00e688ac(param_5,local_478,&local_480,&local_460);
              uVar15 = (ulong)local_408;
            }
            else {
              lVar17 = 0;
              if (plVar16 != (long *)0x0) {
                *plVar16 = local_478[0];
                plVar16[1] = local_480;
                plVar16[2] = 0;
                plVar16[3] = 0;
                plVar16[4] = 0;
                if (uVar15 == 0) {
                  plVar16[4] = 0;
                  lVar17 = 0;
                }
                else {
                  uVar15 = uVar15 * 4;
                  __s = operator_new(uVar15);
                  plVar16[2] = (long)__s;
                  plVar16[3] = (long)__s;
                  plVar16[4] = (long)((long)__s + uVar15);
                  memset(__s,0,uVar15);
                  lVar17 = plVar16[4];
                }
                plVar16[3] = lVar17;
                uVar15 = (ulong)local_408;
                lVar17 = *(long *)(param_5 + 8);
              }
              *(long *)(param_5 + 8) = lVar17 + 0x28;
            }
            if (uVar15 != 0) {
              lVar17 = 0;
              lVar12 = 0;
              do {
                *(undefined4 *)(*(long *)(*(long *)(param_5 + 8) + -0x18) + lVar17) =
                     *(undefined4 *)((long)local_410 + lVar12 + 8);
                lVar17 = lVar17 + 4;
                lVar12 = lVar12 + 0x10;
              } while (lVar17 != uVar15 * 4);
            }
          }
        }
      }
    }
  }
LAB_00e68cd8:
  if (local_410 != local_400) {
    free(local_410);
  }
  return;
}

