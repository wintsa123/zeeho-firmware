// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_007432b8
// address: 0x7432b8
// body: available
// range: 0x7432b8-0x74426b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_007432b8(long param_1,ulong *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  size_t sVar9;
  undefined8 *__ptr;
  undefined8 uVar10;
  uint uVar11;
  ulong *puVar12;
  byte bVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  ulong uVar17;
  long lVar18;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  ulong **local_90;
  uint local_88;
  uint local_84;
  ulong *local_80 [16];
  
  local_88 = 0;
  puVar12 = (ulong *)*param_2;
  local_84 = 0x10;
  local_90 = local_80;
  if ((char)puVar12[1] == '\0') {
    uVar14 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
    if (uVar14 == 0) {
      return;
    }
    bVar2 = false;
    goto LAB_0074337c;
  }
  if (((char)puVar12[1] != '\x10') || ((int)puVar12[4] != 3)) {
LAB_00743338:
    local_88 = local_88 + 1;
    uVar14 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
    local_80[0] = puVar12;
    if (uVar14 != 0) {
      bVar2 = false;
LAB_0074337c:
      uVar17 = 0;
      bVar13 = *(byte *)((long)param_2 + 0x17) & 0x40;
      if (bVar13 != 0) goto LAB_00743458;
LAB_007433a0:
      puVar12 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      do {
        uVar5 = local_84;
        uVar11 = local_88;
        lVar18 = *(long *)puVar12[uVar17 * 3];
        if ((*(char *)(lVar18 + 8) == '\x10') && ((int)*(undefined8 *)(lVar18 + 0x20) == 3)) {
          iVar6 = FUN_00f04d88(lVar18);
          if (iVar6 == 0x10) {
            if (*(char *)(**(long **)(lVar18 + 0x10) + 8) == '\x01') {
              puVar12 = *(ulong **)(param_1 + 0x50);
            }
            else {
              puVar12 = *(ulong **)(param_1 + 0x48);
            }
          }
          else if (iVar6 == 0x20) {
            if (*(char *)(**(long **)(lVar18 + 0x10) + 8) == '\x02') {
              puVar12 = *(ulong **)(param_1 + 0x40);
            }
            else {
              puVar12 = *(ulong **)(param_1 + 0x38);
            }
          }
          else {
            if (iVar6 != 8) goto LAB_007433f8;
            puVar12 = *(ulong **)(param_1 + 0x58);
          }
          if (puVar12 == (ulong *)0x0) goto LAB_007433f8;
          if (uVar5 <= uVar11) {
            FUN_00ffe354(&local_90,local_80,0,8);
            uVar11 = local_88;
          }
          bVar2 = true;
          local_90[uVar11] = puVar12;
        }
        else {
LAB_007433f8:
          if (bVar13 == 0) {
            local_a8 = *(ulong **)
                        param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                uVar17 * 3];
          }
          else {
            local_a8 = (ulong *)**(ulong **)(param_2[-1] + uVar17 * 0x18);
          }
          if (uVar5 <= uVar11) {
            FUN_00ffe354(&local_90,local_80,0,8);
            uVar11 = local_88;
          }
          local_90[uVar11] = local_a8;
        }
        local_88 = local_88 + 1;
        if ((int)uVar17 + 1U == uVar14) {
          if (!bVar2) break;
          goto LAB_00743584;
        }
        uVar17 = (ulong)((int)uVar17 + 1);
        bVar13 = *(byte *)((long)param_2 + 0x17) & 0x40;
        if (bVar13 == 0) goto LAB_007433a0;
LAB_00743458:
        puVar12 = (ulong *)param_2[-1];
      } while( true );
    }
    goto LAB_0074350c;
  }
  iVar6 = FUN_00f04d88(puVar12);
  if (iVar6 == 0x10) {
    if (*(char *)(*(long *)puVar12[2] + 8) == '\x01') {
      local_a8 = *(ulong **)(param_1 + 0x50);
    }
    else {
      local_a8 = *(ulong **)(param_1 + 0x48);
    }
  }
  else if (iVar6 == 0x20) {
    if (*(char *)(*(long *)puVar12[2] + 8) == '\x02') {
      local_a8 = *(ulong **)(param_1 + 0x40);
    }
    else {
      local_a8 = *(ulong **)(param_1 + 0x38);
    }
  }
  else {
    if (iVar6 != 8) goto LAB_00743338;
    local_a8 = *(ulong **)(param_1 + 0x58);
  }
  if (local_a8 == (ulong *)0x0) goto LAB_00743338;
  bVar2 = true;
  local_88 = local_88 + 1;
  uVar14 = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
  local_80[0] = local_a8;
  if (uVar14 != 0) goto LAB_0074337c;
LAB_00743584:
  cVar1 = (char)param_2[2];
  if (cVar1 == '7') {
    uVar14 = *(uint *)(param_1 + 0x1f0);
    if (*(uint *)(param_1 + 500) <= uVar14) {
      FUN_00ffe354(param_1 + 0x1e8,param_1 + 0x1f8,0,8);
      uVar14 = *(uint *)(param_1 + 0x1f0);
    }
    *(ulong **)(*(long *)(param_1 + 0x1e8) + (ulong)uVar14 * 8) = param_2;
    *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + 1;
    goto LAB_0074350c;
  }
  if (cVar1 == '8') {
    uVar14 = *(uint *)(param_1 + 0x250);
    if (*(uint *)(param_1 + 0x254) <= uVar14) {
      FUN_00ffe354(param_1 + 0x248,param_1 + 600,0,8);
      uVar14 = *(uint *)(param_1 + 0x250);
    }
    *(ulong **)(*(long *)(param_1 + 0x248) + (ulong)uVar14 * 8) = param_2;
    *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
    goto LAB_0074350c;
  }
  if ((((cVar1 != 'O') || (uVar17 = param_2[-3], uVar17 == 0)) || (*(char *)(uVar17 + 0x10) != '\0')
      ) || ((*(byte *)(uVar17 + 0x21) >> 5 & 1) == 0)) goto LAB_0074350c;
  uVar14 = *(uint *)(uVar17 + 0x24);
  switch(uVar14) {
  case 0x52e:
    uVar10 = 0x5f3;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    goto LAB_00743ecc;
  default:
    if (uVar14 < 0x541) {
      if (uVar14 < 0x53d) {
        if (uVar14 < 0x51e) {
          if (uVar14 < 0x51b) {
            if (uVar14 < 0x69) {
              if ((uVar14 < 0x67) && (uVar14 != 0x1f)) goto LAB_0074350c;
            }
            else if (uVar14 != 0x6b) {
              if (uVar14 < 0x6b) goto LAB_0074350c;
              uVar11 = uVar14 - 0x6d;
              goto joined_r0x00743a1c;
            }
          }
        }
        else if (uVar14 != 0x52f) {
          if (uVar14 < 0x530) {
            if ((uVar14 < 0x520) || ((0x521 < uVar14 && (uVar14 != 0x52c)))) goto LAB_0074350c;
          }
          else {
            if (uVar14 < 0x532) {
              local_a8 = *local_90;
              local_a0 = local_90[2];
              local_98 = local_90[3];
              uVar7 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x70),uVar14,&local_a8,3);
              uVar14 = *(uint *)(param_1 + 0x140);
              if (uVar14 < *(uint *)(param_1 + 0x144)) goto LAB_007434dc;
              uVar17 = (ulong)*(uint *)(param_1 + 0x144) + 2;
              uVar8 = uVar17 | uVar17 >> 1;
              uVar8 = uVar8 | uVar8 >> 2;
              uVar8 = uVar8 | uVar8 >> 4;
              uVar8 = uVar8 | uVar8 >> 8;
              uVar17 = (uVar8 | uVar8 >> 0x10 | uVar17 >> 0x20) + 1;
              if (uVar17 < 0x100000000) {
                sVar9 = uVar17 * 0x10;
                uVar16 = (undefined4)uVar17;
              }
              else {
                uVar16 = 0xffffffff;
                sVar9 = 0xffffffff0;
              }
              puVar15 = malloc(sVar9);
              if (puVar15 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar14 = *(uint *)(param_1 + 0x140);
              }
              lVar18 = (ulong)uVar14 * 0x10;
              __ptr = *(undefined8 **)(param_1 + 0x138);
              puVar4 = puVar15;
              for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar14 * 2; puVar3 = puVar3 + 2) {
                if (puVar4 != (undefined8 *)0x0) {
                  uVar10 = puVar3[1];
                  *puVar4 = *puVar3;
                  puVar4[1] = uVar10;
                }
                puVar4 = puVar4 + 2;
              }
              goto LAB_007438cc;
            }
            if (0x533 < uVar14) goto LAB_0074350c;
          }
        }
      }
      goto LAB_00743a20;
    }
    if (uVar14 < 0x584) {
      if (0x581 < uVar14) goto LAB_00743a20;
      if (0x559 < uVar14) {
        if (uVar14 != 0x55b) {
          if (uVar14 < 0x55b) goto LAB_0074350c;
          uVar11 = uVar14 - 0x56a;
          goto joined_r0x00743a1c;
        }
        goto LAB_00743a20;
      }
      if ((0x551 < uVar14) || (uVar14 == 0x54d)) goto LAB_00743a20;
      if (uVar14 != 0x54e) goto LAB_0074350c;
      local_a8 = *local_90;
      local_a0 = local_90[1];
      uVar7 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x70),0x5f6,&local_a8,2);
      uVar14 = *(uint *)(param_1 + 0x140);
      if (uVar14 < *(uint *)(param_1 + 0x144)) goto LAB_007434dc;
      uVar17 = (ulong)*(uint *)(param_1 + 0x144) + 2;
      uVar8 = uVar17 | uVar17 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar17 = (uVar8 | uVar8 >> 0x10 | uVar17 >> 0x20) + 1;
      if (uVar17 < 0x100000000) {
        sVar9 = uVar17 * 0x10;
        uVar16 = (undefined4)uVar17;
      }
      else {
        uVar16 = 0xffffffff;
        sVar9 = 0xffffffff0;
      }
      puVar15 = malloc(sVar9);
      if (puVar15 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar14 = *(uint *)(param_1 + 0x140);
      }
      lVar18 = (ulong)uVar14 * 0x10;
      __ptr = *(undefined8 **)(param_1 + 0x138);
      puVar4 = puVar15;
      for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar14 * 2; puVar3 = puVar3 + 2) {
        if (puVar4 != (undefined8 *)0x0) {
          uVar10 = puVar3[1];
          *puVar4 = *puVar3;
          puVar4[1] = uVar10;
        }
        puVar4 = puVar4 + 2;
      }
LAB_007438cc:
      if (__ptr != (undefined8 *)(param_1 + 0x148)) {
        free(__ptr);
        uVar14 = *(uint *)(param_1 + 0x140);
        lVar18 = (ulong)uVar14 << 4;
      }
      *(undefined8 **)(param_1 + 0x138) = puVar15;
      *(undefined4 *)(param_1 + 0x144) = uVar16;
    }
    else {
      if (uVar14 < 0x63e) {
        if (((0x63b < uVar14) || (uVar14 == 0x5e5)) || (uVar14 == 0x5eb)) goto LAB_00743a20;
        if (uVar14 != 0x5e3) goto LAB_0074350c;
        local_a8 = *local_90;
        local_a0 = local_90[1];
        uVar7 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x70),0x630,&local_a8,2);
        uVar14 = *(uint *)(param_1 + 0x140);
        if (*(uint *)(param_1 + 0x144) <= uVar14) {
          uVar17 = (ulong)*(uint *)(param_1 + 0x144) + 2;
          uVar8 = uVar17 | uVar17 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          uVar17 = (uVar8 | uVar8 >> 0x10 | uVar17 >> 0x20) + 1;
          if (uVar17 < 0x100000000) {
            sVar9 = uVar17 * 0x10;
            uVar16 = (undefined4)uVar17;
          }
          else {
            uVar16 = 0xffffffff;
            sVar9 = 0xffffffff0;
          }
          puVar15 = malloc(sVar9);
          if (puVar15 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar14 = *(uint *)(param_1 + 0x140);
          }
          lVar18 = (ulong)uVar14 * 0x10;
          __ptr = *(undefined8 **)(param_1 + 0x138);
          puVar4 = puVar15;
          for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar14 * 2; puVar3 = puVar3 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              uVar10 = puVar3[1];
              *puVar4 = *puVar3;
              puVar4[1] = uVar10;
            }
            puVar4 = puVar4 + 2;
          }
          goto LAB_007438cc;
        }
      }
      else {
        uVar11 = uVar14 - 0x653;
joined_r0x00743a1c:
        if (1 < uVar11) goto LAB_0074350c;
LAB_00743a20:
        uVar7 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x70),uVar14,local_90,1);
        uVar14 = *(uint *)(param_1 + 0x140);
        if (*(uint *)(param_1 + 0x144) <= uVar14) {
          uVar17 = (ulong)*(uint *)(param_1 + 0x144) + 2;
          uVar8 = uVar17 | uVar17 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          local_a8 = (ulong *)((uVar8 | uVar8 >> 0x10 | uVar17 >> 0x20) + 1);
          if (local_a8 < (ulong *)0x100000000) {
            sVar9 = (long)local_a8 * 0x10;
            uVar16 = SUB84(local_a8,0);
          }
          else {
            uVar16 = 0xffffffff;
            sVar9 = 0xffffffff0;
            local_a8 = (ulong *)0xffffffff;
          }
          puVar15 = malloc(sVar9);
          if (puVar15 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar14 = *(uint *)(param_1 + 0x140);
          }
          lVar18 = (ulong)uVar14 * 0x10;
          __ptr = *(undefined8 **)(param_1 + 0x138);
          puVar4 = puVar15;
          for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar14 * 2; puVar3 = puVar3 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              uVar10 = puVar3[1];
              *puVar4 = *puVar3;
              puVar4[1] = uVar10;
            }
            puVar4 = puVar4 + 2;
          }
          goto LAB_007438cc;
        }
      }
LAB_007434dc:
      puVar15 = *(undefined8 **)(param_1 + 0x138);
      lVar18 = (ulong)uVar14 << 4;
    }
    if ((long)puVar15 + lVar18 != 0) {
      *(ulong **)((long)puVar15 + lVar18) = param_2;
      *(undefined8 *)((long)puVar15 + lVar18 + 8) = uVar7;
      uVar14 = *(uint *)(param_1 + 0x140);
    }
    *(uint *)(param_1 + 0x140) = uVar14 + 1;
    goto LAB_0074350c;
  case 0x53a:
    uVar10 = 0x5f4;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x54f:
    uVar10 = 0x5f7;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x59b:
    uVar10 = 0x601;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x59c:
    uVar10 = 0x5fe;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x59d:
    uVar10 = 0x600;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x59e:
    uVar10 = 0x5ff;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x59f:
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    if ((ulong *)*param_2 == *local_90) {
      uVar10 = 0x602;
    }
    else {
      uVar10 = 0x603;
    }
    break;
  case 0x5a0:
    uVar10 = 0x604;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a2:
    uVar10 = 0x607;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a3:
    uVar10 = 0x605;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a4:
    uVar10 = 0x606;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a5:
    uVar10 = 0x60a;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a6:
    uVar10 = 0x609;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a7:
    uVar10 = 0x608;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5a8:
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    if ((ulong *)*param_2 == *local_90) {
      uVar10 = 0x60b;
    }
    else {
      uVar10 = 0x60c;
    }
    break;
  case 0x5a9:
    uVar10 = 0x60e;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5aa:
    uVar10 = 0x60d;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5ae:
    uVar10 = 0x60f;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5af:
    uVar10 = 0x610;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5b0:
    uVar10 = 0x611;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5b1:
    uVar10 = 0x612;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5b2:
    uVar10 = 0x614;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5b3:
    uVar10 = 0x613;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5b6:
    uVar10 = 0x615;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5b7:
    uVar10 = 0x616;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5c6:
    uVar10 = 0x617;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5c7:
    uVar10 = 0x618;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5c8:
    uVar10 = 0x619;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5c9:
    uVar10 = 0x61a;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5ca:
    uVar10 = 0x61b;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5cb:
    uVar10 = 0x61c;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5cc:
    uVar10 = 0x61d;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5cd:
    uVar10 = 0x61e;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5ce:
    uVar10 = 0x61f;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5cf:
    uVar10 = 0x620;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d1:
    uVar10 = 0x621;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d2:
    uVar10 = 0x622;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d3:
    uVar10 = 0x623;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d4:
    uVar10 = 0x624;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d5:
    uVar10 = 0x625;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d6:
    uVar10 = 0x626;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d7:
    uVar10 = 0x627;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d8:
    uVar10 = 0x628;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5d9:
    uVar10 = 0x629;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5da:
    uVar10 = 0x62a;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5db:
    uVar10 = 0x62b;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5dc:
    uVar10 = 0x62c;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5dd:
    uVar10 = 0x62d;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5de:
    uVar10 = 0x62e;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5df:
    uVar10 = 0x62f;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x5ec:
    uVar10 = 0x631;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x650:
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    if (*(ulong **)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] == *local_90)
    {
      uVar10 = 0x633;
    }
    else {
      uVar10 = 0x634;
    }
    goto LAB_00743ecc;
  case 0x651:
    uVar10 = 0x635;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    goto LAB_00743ecc;
  case 0x652:
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    if (*(ulong **)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] == *local_90)
    {
      uVar10 = 0x636;
    }
    else {
      uVar10 = 0x637;
    }
LAB_00743ecc:
    local_a0 = (ulong *)FUN_00ec6cdc(uVar7,uVar10,local_90,1);
    local_a8 = param_2;
    FUN_00743188(param_1 + 0x88,&local_a8);
    goto LAB_0074350c;
  case 0x661:
    uVar10 = 0x638;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 0x662:
    uVar10 = 0x639;
    uVar7 = *(undefined8 *)(param_1 + 0x70);
  }
  local_a0 = (ulong *)FUN_00ec6cdc(uVar7,uVar10,local_90,1);
  local_a8 = param_2;
  FUN_00743188(param_1 + 0x138,&local_a8);
LAB_0074350c:
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

