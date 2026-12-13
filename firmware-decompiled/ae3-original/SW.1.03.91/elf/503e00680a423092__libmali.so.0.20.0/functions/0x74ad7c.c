// 功能：功能未能确认；可见对 SUB81 的调用。
// rea decompile_all
// name: FUN_0074ad7c
// address: 0x74ad7c
// body: available
// range: 0x74ad7c-0x74d577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0074ad7c(long *param_1,long *param_2)

{
  long **pplVar1;
  long **pplVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  byte bVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  uint uVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  long *plVar31;
  uint uVar32;
  long lVar33;
  long lVar34;
  uint uVar35;
  int iVar36;
  undefined1 auVar37 [16];
  long *local_2c8;
  long local_2c0;
  long *local_2b8;
  uint local_2b0;
  long local_2a0;
  long *local_290;
  int local_288;
  uint local_270;
  int local_268;
  long *local_258;
  long *local_200;
  long *local_1f8;
  long *local_1f0;
  long *local_1e8;
  long *local_1e0 [2];
  undefined1 local_1d0;
  undefined1 local_1cf;
  long *local_1c8;
  undefined8 local_1c0;
  long local_1b8;
  long *local_1b0;
  uint local_1a8;
  uint local_1a4;
  undefined1 local_1a0;
  undefined1 uStack_19f;
  undefined8 uStack_198;
  long local_190;
  long *local_160;
  uint local_158;
  uint local_154;
  undefined1 local_150;
  undefined1 uStack_14f;
  long *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 local_c0;
  undefined1 uStack_bf;
  
  local_2b8 = (long *)*param_2;
  lVar28 = local_2b8[1];
  cVar3 = *(char *)(lVar28 + 0x10);
  if (cVar3 == 'O') {
    lVar28 = *(long *)(lVar28 + -0x18);
    if ((lVar28 == 0) || (*(char *)(lVar28 + 0x10) != '\0')) {
      bVar21 = 0;
    }
    else {
      bVar21 = *(byte *)(lVar28 + 0x21) >> 5 & 1;
    }
  }
  else {
    bVar21 = 0;
    if ((byte)(cVar3 - 0x37U) < 2) {
      plVar25 = (long *)param_2[1];
      if (local_2b8 != plVar25) {
        plVar31 = local_2b8 + 3;
        plVar20 = local_2b8;
        for (plVar18 = plVar31; plVar25 != plVar18; plVar18 = plVar18 + 3) {
          if (*(uint *)(plVar18 + 2) < *(uint *)(plVar20 + 2)) {
            plVar20 = plVar18;
          }
        }
        lVar28 = plVar20[1];
        for (; plVar25 != plVar31; plVar31 = plVar31 + 3) {
          if (*(uint *)(plVar31 + 2) < *(uint *)(local_2b8 + 2)) {
            local_2b8 = plVar31;
          }
        }
      }
      pplVar1 = (long **)(param_1 + 4);
      lVar30 = *local_2b8;
      param_1[5] = *(long *)(lVar28 + 0x28);
      param_1[6] = lVar28 + 0x18;
      local_d0 = *(long **)(lVar28 + 0x30);
      if (local_d0 == (long *)0x0) {
        if (pplVar1 != &local_d0) goto LAB_0074ae78;
      }
      else {
        FUN_00ef4498(&local_d0,local_d0,2);
        if (pplVar1 == &local_d0) {
          if (local_d0 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
        }
        else {
LAB_0074ae78:
          if (param_1[4] != 0) {
            FUN_00ef1b74(pplVar1);
          }
          param_1[4] = (long)local_d0;
          if (local_d0 != (long *)0x0) {
            FUN_00ef4ba0(&local_d0,local_d0,pplVar1);
          }
        }
      }
      lVar28 = **(long **)(lVar28 + -0x18);
      if (*(char *)(lVar28 + 8) == '\x10') {
        lVar28 = **(long **)(lVar28 + 0x10);
      }
      uVar8 = *(uint *)(lVar28 + 8);
      auVar37 = FUN_0074a20c(param_1);
      plVar25 = auVar37._0_8_;
      lVar30 = lVar30 - auVar37._8_8_;
      lVar28 = FUN_00f04f24(param_1[7]);
      lVar13 = FUN_00f09308(lVar28,uVar8 >> 8);
      if (lVar13 != *plVar25) {
        local_150 = 1;
        uStack_14f = 1;
        if (lVar13 != *plVar25) {
          if (*(byte *)(plVar25 + 2) < 0x11) {
            plVar25 = (long *)FUN_00e9ae64(plVar25);
          }
          else {
            local_c0 = 1;
            uStack_bf = 1;
            plVar25 = (long *)FUN_00ed5a9c(plVar25,lVar13,&local_d0,0);
            plVar31 = (long *)param_1[6];
            if (param_1[5] != 0) {
              FUN_00e7cee0(param_1[5] + 0x28,plVar25);
              if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0x74d454);
                _DAT_00000008 = plVar31;
                (*pcVar7)();
              }
              lVar13 = *plVar31;
              plVar25[4] = (long)plVar31;
              plVar25[3] = lVar13;
              *(long **)(lVar13 + 8) = plVar25 + 3;
              *plVar31 = (long)(plVar25 + 3);
            }
            FUN_00f115ec(plVar25,&local_160,1);
            plVar31 = (long *)param_1[4];
            if (plVar31 != (long *)0x0) {
              pplVar1 = (long **)(plVar25 + 6);
              local_1b0 = plVar31;
              FUN_00ef4498(&local_1b0,plVar31,2);
              if (pplVar1 == &local_1b0) {
                if (local_1b0 != (long *)0x0) {
                  FUN_00ef1b74(pplVar1);
                }
              }
              else {
                if (plVar25[6] != 0) {
                  FUN_00ef1b74(pplVar1);
                }
                plVar25[6] = (long)local_1b0;
                if (local_1b0 != (long *)0x0) {
                  FUN_00ef4ba0(&local_1b0,local_1b0,pplVar1);
                }
              }
            }
          }
        }
      }
      local_2c8 = plVar25;
      if (lVar30 != 0) {
        uVar15 = FUN_00f04f48(param_1[7]);
        local_200 = (long *)FUN_00e9566c(uVar15,-lVar30,0);
        local_150 = 1;
        uStack_14f = 1;
        if ((*(byte *)(plVar25 + 2) < 0x11) && (*(byte *)(local_200 + 2) < 0x11)) {
          local_1b0._0_5_ = (uint5)(uint)local_1b0;
          local_d0 = local_200;
          local_2c8 = (long *)FUN_00e9b3a8(lVar28,plVar25,&local_d0,1,0,&local_1b0,0);
        }
        else {
          local_c0 = 1;
          uStack_bf = 1;
          if (lVar28 == 0) {
            lVar28 = *plVar25;
            if (*(char *)(lVar28 + 8) == '\x10') {
              lVar28 = **(long **)(lVar28 + 0x10);
            }
            lVar28 = *(long *)(lVar28 + 0x18);
          }
          local_2c8 = (long *)FUN_00f0bbf8(0x48,2);
          uVar15 = FUN_00ed321c(lVar28,&local_200,1);
          lVar30 = *plVar25;
          if (*(char *)(lVar30 + 8) == '\x10') {
            lVar30 = **(long **)(lVar30 + 0x10);
          }
          uVar15 = FUN_00f09308(uVar15,*(uint *)(lVar30 + 8) >> 8);
          lVar30 = *plVar25;
          if ((*(char *)(lVar30 + 8) == '\x10') ||
             (lVar30 = *local_200, *(char *)(lVar30 + 8) == '\x10')) {
            uVar15 = FUN_00f08c08(uVar15,*(undefined4 *)(lVar30 + 0x20));
          }
          FUN_00ecda34(local_2c8,uVar15,0x21,local_2c8 + -6,2,0);
          local_2c8[7] = lVar28;
          lVar28 = FUN_00ed321c(lVar28,&local_200,1);
          local_2c8[8] = lVar28;
          FUN_00ed2fec(local_2c8,plVar25,&local_200,1,&local_d0);
          plVar25 = (long *)param_1[6];
          if (param_1[5] != 0) {
            FUN_00e7cee0(param_1[5] + 0x28,local_2c8);
            lVar28 = *plVar25;
            local_2c8[3] = lVar28;
            local_2c8[4] = (long)plVar25;
            *(long **)(lVar28 + 8) = local_2c8 + 3;
            *plVar25 = (long)(local_2c8 + 3);
          }
          FUN_00f115ec(local_2c8,&local_160,1);
          plVar25 = (long *)param_1[4];
          if (plVar25 != (long *)0x0) {
            pplVar1 = (long **)(local_2c8 + 6);
            local_1b0 = plVar25;
            FUN_00ef4498(&local_1b0,plVar25,2);
            if (pplVar1 == &local_1b0) {
              if (local_1b0 != (long *)0x0) {
                FUN_00ef1b74(pplVar1);
              }
            }
            else {
              if (local_2c8[6] != 0) {
                FUN_00ef1b74(pplVar1);
              }
              local_2c8[6] = (long)local_1b0;
              if (local_1b0 != (long *)0x0) {
                FUN_00ef4ba0(&local_1b0,local_1b0,pplVar1);
              }
            }
          }
        }
      }
      local_2b8 = (long *)*param_2;
      bVar21 = 0;
      goto LAB_0074b018;
    }
  }
  local_2c8 = (long *)0x0;
LAB_0074b018:
  uVar8 = (int)(param_2[1] - (long)local_2b8 >> 3) * -0x55555555;
  if ((int)uVar8 < 1) {
    return;
  }
  pplVar1 = (long **)(param_1 + 4);
  lVar28 = *local_2b8;
  uVar10 = 0;
LAB_0074b084:
  lVar13 = (long)(int)uVar10;
  lVar30 = lVar13 * 0x18;
  plVar25 = local_2b8 + lVar13 * 3;
  puVar14 = (undefined8 *)plVar25[1];
  if (*(char *)(puVar14 + 2) == '8') {
    uVar15 = *(undefined8 *)puVar14[-6];
  }
  else {
    uVar15 = *puVar14;
  }
  uVar32 = uVar10 + 1;
  uVar16 = FUN_00f04b50(uVar15);
  lVar26 = (uVar16 >> 3 & 0x1fffffff) + lVar28;
  if ((int)uVar8 <= (int)uVar32) {
LAB_0074b1f8:
    if ((int)(uVar32 - uVar10) < 2) {
      return;
    }
    goto LAB_0074b30c;
  }
  lVar22 = (lVar26 + -1) - lVar28;
  lVar33 = local_2b8[lVar13 * 3 + 3];
  lVar24 = lVar33 - lVar28;
  lVar34 = lVar22 + 0xf;
  if (-1 < lVar22) {
    lVar34 = lVar22;
  }
  lVar22 = lVar24 + 0xf;
  if (-1 < lVar24) {
    lVar22 = lVar24;
  }
  if ((int)(lVar22 >> 4) <= (int)(lVar34 >> 4)) {
    plVar31 = local_2b8 + lVar13 * 3 + 4;
    if (cVar3 != '8') {
      plVar18 = local_2b8 + lVar13 * 3 + 6;
      lVar13 = lVar26;
LAB_0074b2dc:
      if ((lVar13 < lVar33) && (bVar21 != 0)) {
        lVar26 = lVar13;
LAB_0074b2fc:
        if (1 < (int)(uVar32 - uVar10)) goto LAB_0074b30c;
        goto LAB_0074b428;
      }
      puVar14 = (undefined8 *)*plVar31;
      if (*(char *)(puVar14 + 2) == '8') {
        puVar14 = (undefined8 *)puVar14[-6];
      }
      uVar32 = uVar32 + 1;
      uVar16 = FUN_00f04b50(*puVar14);
      lVar26 = lVar33 + (uVar16 >> 3 & 0x1fffffff);
      if (lVar26 < lVar13) {
        lVar26 = lVar13;
      }
      if (uVar32 != uVar8) goto code_r0x0074b2a0;
      uVar32 = uVar8;
      goto LAB_0074b1f8;
    }
    plVar18 = local_2b8 + lVar13 * 3 + 6;
    do {
      if (lVar26 != lVar33) {
        goto LAB_0074b2fc;
      }
      puVar14 = (undefined8 *)*plVar31;
      if (*(char *)(puVar14 + 2) == '8') {
        uVar16 = FUN_00f04b50(*(undefined8 *)puVar14[-6]);
        lVar13 = (uVar16 >> 3 & 0x1fffffff) + lVar26;
        if (lVar13 < lVar26) {
          lVar13 = lVar26;
        }
      }
      else {
        uVar16 = FUN_00f04b50(*puVar14);
        lVar13 = (uVar16 >> 3 & 0x1fffffff) + lVar26;
        if (lVar13 < lVar26) {
          lVar13 = lVar26;
        }
      }
      lVar26 = lVar13;
      if (uVar32 + 1 == uVar8) {
        uVar32 = uVar8;
        goto LAB_0074b1f8;
      }
      uVar32 = uVar32 + 1;
      lVar33 = *plVar18;
      lVar34 = (lVar26 + -1) - lVar28;
      plVar31 = plVar31 + 3;
      lVar22 = lVar33 - lVar28;
      lVar13 = lVar34 + 0xf;
      if (-1 < lVar34) {
        lVar13 = lVar34;
      }
      lVar34 = lVar22 + 0xf;
      if (-1 < lVar22) {
        lVar34 = lVar22;
      }
      plVar18 = plVar18 + 3;
    } while ((int)(lVar34 >> 4) <= (int)(lVar13 >> 4));
  }
  if (1 < (int)(uVar32 - uVar10)) goto LAB_0074b30c;
  goto LAB_0074bc64;
code_r0x0074b2a0:
  lVar33 = *plVar18;
  lVar13 = (lVar26 + -1) - lVar28;
  plVar31 = plVar31 + 3;
  lVar22 = lVar33 - lVar28;
  lVar34 = lVar13 + 0xf;
  if (-1 < lVar13) {
    lVar34 = lVar13;
  }
  lVar24 = lVar22 + 0xf;
  if (-1 < lVar22) {
    lVar24 = lVar22;
  }
  plVar18 = plVar18 + 3;
  lVar13 = lVar26;
  if ((int)(lVar34 >> 4) < (int)(lVar24 >> 4)) goto LAB_0074cfe8;
  goto LAB_0074b2dc;
LAB_0074cfe8:
  if ((int)(uVar32 - uVar10) < 2) {
LAB_0074bc64:
    lVar28 = lVar33;
    uVar10 = uVar32;
    goto LAB_0074b084;
  }
LAB_0074b30c:
  local_c8 = 0;
  local_c4 = 8;
  local_d0 = (long *)&local_c0;
  if ((int)uVar10 < (int)uVar32) {
    while( true ) {
      if (local_c4 <= local_c8) {
        FUN_00ffe354(&local_d0,&local_c0,0,0x18);
      }
      lVar30 = lVar30 + 0x18;
      lVar13 = plVar25[1];
      plVar31 = local_d0 + (ulong)local_c8 * 3;
      *plVar31 = *plVar25;
      plVar31[1] = lVar13;
      plVar31[2] = plVar25[2];
      local_c8 = local_c8 + 1;
      if (lVar30 == ((long)(int)uVar10 + 1 + (ulong)(~uVar10 + uVar32)) * 0x18) break;
      plVar25 = (long *)(*param_2 + lVar30);
    }
  }
  uVar10 = ((int)lVar26 - (int)lVar28) * 8;
  if (cVar3 == '8') {
    lVar28 = FUN_00746e14(param_1,&local_d0,uVar10);
    uVar16 = FUN_00f04d88();
    uVar12 = (uint)(uVar16 >> 3);
    local_2b0 = uVar12 & 0x1fffffff;
    uVar35 = 0;
    if ((uint)uVar16 != 0) {
      uVar35 = uVar10 / (uint)uVar16;
    }
    puVar14 = (undefined8 *)local_d0[1];
    lVar30 = *local_d0;
    iVar9 = (1 << ((ulong)(*(ushort *)((long)puVar14 + 0x12) >> 1) & 0x1f)) >> 1;
    if (iVar9 == 0) {
      if (*(char *)(puVar14 + 2) == '8') {
        uVar15 = *(undefined8 *)puVar14[-6];
      }
      else {
        uVar15 = *puVar14;
      }
      iVar9 = FUN_00ea1a00(param_1[3],uVar15);
    }
    local_290 = local_d0 + (ulong)local_c8 * 3;
    plVar25 = local_d0;
    if (local_290 != local_d0) {
      plVar31 = local_d0;
      while (plVar18 = plVar31 + 3, local_290 != plVar18) {
        if (*(uint *)(plVar25 + 2) < *(uint *)(plVar31 + 5)) {
          plVar25 = plVar18;
        }
        plVar31 = plVar18;
      }
    }
    lVar13 = plVar25[1];
    param_1[5] = *(long *)(lVar13 + 0x28);
    param_1[6] = lVar13 + 0x18;
    local_160 = *(long **)(lVar13 + 0x30);
    if (local_160 == (long *)0x0) {
      if (pplVar1 != &local_160) goto LAB_0074c46c;
    }
    else {
      FUN_00ef4498(&local_160,local_160,2);
      if (pplVar1 == &local_160) {
        if (local_160 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
      }
      else {
LAB_0074c46c:
        if (*pplVar1 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
        *pplVar1 = local_160;
        if (local_160 != (long *)0x0) {
          FUN_00ef4ba0(&local_160,local_160,pplVar1);
        }
      }
      local_290 = local_d0 + (ulong)local_c8 * 3;
    }
    plVar25 = local_d0;
    local_158 = 0;
    local_154 = 0x10;
    local_160 = (long *)&local_150;
    uVar10 = FUN_00f04d88(lVar28);
    if (plVar25 != local_290) {
      do {
        plVar31 = *(long **)(plVar25[1] + -0x30);
        lVar13 = *plVar31;
        local_1f8 = plVar31;
        uVar11 = FUN_00f04b50(lVar13);
        if (uVar10 == uVar11) {
          if (lVar28 != lVar13) {
            local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
            if (lVar28 != *plVar31) {
              if (*(byte *)(plVar31 + 2) < 0x11) {
                plVar31 = (long *)FUN_00e9acd4(0x30,plVar31,lVar28,0);
              }
              else {
                local_1a0 = 1;
                uStack_19f = 1;
                plVar31 = (long *)FUN_00ed54bc(0x30,plVar31,lVar28,&local_1b0,0);
                plVar18 = (long *)param_1[6];
                if (param_1[5] != 0) {
                  FUN_00e7cee0(param_1[5] + 0x28,plVar31);
                  if (plVar31 == (long *)0x0) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1000,0x74d1f4);
                    _DAT_00000008 = plVar18;
                    (*pcVar7)();
                  }
                  lVar13 = *plVar18;
                  plVar31[3] = lVar13;
                  plVar31[4] = (long)plVar18;
                  *(long **)(lVar13 + 8) = plVar31 + 3;
                  *plVar18 = (long)(plVar31 + 3);
                }
                FUN_00f115ec(plVar31,&local_1c8,1);
                plVar18 = *pplVar1;
                if (plVar18 != (long *)0x0) {
                  pplVar2 = (long **)(plVar31 + 6);
                  local_1e0[0] = plVar18;
                  FUN_00ef4498(local_1e0,plVar18,2);
                  if (pplVar2 == local_1e0) {
                    if (local_1e0[0] != (long *)0x0) {
                      FUN_00ef1b74(local_1e0);
                    }
                  }
                  else {
                    if (plVar31[6] != 0) {
                      FUN_00ef1b74(pplVar2);
                    }
                    plVar31[6] = (long)local_1e0[0];
                    if (local_1e0[0] != (long *)0x0) {
                      FUN_00ef4ba0(local_1e0,local_1e0[0],pplVar2);
                    }
                  }
                }
              }
            }
            local_1f8 = plVar31;
          }
          if (local_154 <= local_158) {
            FUN_00ffe354(&local_160,&local_150,0,8);
          }
          local_160[local_158] = (long)local_1f8;
          local_158 = local_158 + 1;
        }
        else {
          uVar27 = 0;
          if (uVar10 != 0) {
            uVar27 = uVar11 / uVar10;
          }
          lVar26 = FUN_00f08c08(lVar28,uVar27);
          if (lVar13 != lVar26) {
            local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
            if (lVar26 == *plVar31) {
              local_1f8 = plVar31;
            }
            else if (*(byte *)(plVar31 + 2) < 0x11) {
              plVar31 = (long *)FUN_00e9acd4(0x30,plVar31,lVar26,0);
              local_1f8 = plVar31;
            }
            else {
              local_1a0 = 1;
              uStack_19f = 1;
              plVar31 = (long *)FUN_00ed54bc(0x30,plVar31,lVar26,&local_1b0,0);
              plVar18 = (long *)param_1[6];
              if (param_1[5] != 0) {
                FUN_00e7cee0(param_1[5] + 0x28,plVar31);
                if (plVar31 == (long *)0x0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1000,0x74d210);
                  _DAT_00000008 = plVar18;
                  (*pcVar7)();
                }
                lVar13 = *plVar18;
                plVar31[4] = (long)plVar18;
                plVar31[3] = lVar13;
                *(long **)(lVar13 + 8) = plVar31 + 3;
                *plVar18 = (long)(plVar31 + 3);
              }
              FUN_00f115ec(plVar31,&local_1c8,1);
              plVar18 = *pplVar1;
              if (plVar18 != (long *)0x0) {
                pplVar2 = (long **)(plVar31 + 6);
                local_1e0[0] = plVar18;
                FUN_00ef4498(local_1e0,plVar18,2);
                if (pplVar2 == local_1e0) {
                  if (local_1e0[0] != (long *)0x0) {
                    FUN_00ef1b74(local_1e0);
                  }
                }
                else {
                  if (plVar31[6] != 0) {
                    FUN_00ef1b74(pplVar2);
                  }
                  plVar31[6] = (long)local_1e0[0];
                  if (local_1e0[0] != (long *)0x0) {
                    FUN_00ef4ba0(local_1e0,local_1e0[0],pplVar2);
                  }
                }
              }
              local_1f8 = plVar31;
            }
          }
          if (uVar27 != 0) {
            lVar13 = 0;
            do {
              local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
              uVar15 = FUN_00f04f48(param_1[7]);
              lVar26 = FUN_00e9566c(uVar15,lVar13,0);
              if ((*(byte *)(plVar31 + 2) < 0x11) && (*(byte *)(lVar26 + 0x10) < 0x11)) {
                local_1b0 = (long *)FUN_00e9baa4(plVar31,lVar26,0);
                if (local_154 <= local_158) goto LAB_0074cc48;
              }
              else {
                local_1a0 = 1;
                uStack_19f = 1;
                plVar18 = (long *)FUN_00f0bbf8(0x38,2);
                FUN_00ed3584(plVar18,plVar31,lVar26,&local_1b0,0);
                plVar31 = (long *)param_1[6];
                if (param_1[5] != 0) {
                  FUN_00e7cee0(param_1[5] + 0x28,plVar18);
                  lVar26 = *plVar31;
                  plVar18[3] = lVar26;
                  plVar18[4] = (long)plVar31;
                  *(long **)(lVar26 + 8) = plVar18 + 3;
                  *plVar31 = (long)(plVar18 + 3);
                }
                FUN_00f115ec(plVar18,&local_1c8,1);
                plVar31 = *pplVar1;
                if (plVar31 != (long *)0x0) {
                  pplVar2 = (long **)(plVar18 + 6);
                  local_1e0[0] = plVar31;
                  FUN_00ef4498(local_1e0,plVar31,2);
                  if (pplVar2 == local_1e0) {
                    if (local_1e0[0] != (long *)0x0) {
                      FUN_00ef1b74(local_1e0);
                    }
                  }
                  else {
                    if (plVar18[6] != 0) {
                      FUN_00ef1b74(pplVar2);
                    }
                    plVar18[6] = (long)local_1e0[0];
                    if (local_1e0[0] != (long *)0x0) {
                      FUN_00ef4ba0(local_1e0,local_1e0[0],pplVar2);
                    }
                  }
                }
                local_1b0 = plVar18;
                if (local_154 <= local_158) {
LAB_0074cc48:
                  FUN_00ffe354(&local_160,&local_150,0,8);
                }
              }
              lVar13 = lVar13 + 1;
              local_160[local_158] = (long)local_1b0;
              local_158 = local_158 + 1;
              if (uVar27 <= (uint)lVar13) break;
              plVar31 = local_1f8;
            } while( true );
          }
        }
        plVar25 = plVar25 + 3;
      } while (plVar25 != local_290);
    }
    if (uVar35 != 0) {
      uVar12 = uVar12 << 3;
      uVar10 = 0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = 0x80 / uVar12;
      }
      do {
        uVar27 = uVar35 - uVar10;
        uVar12 = uVar11;
        plVar25 = local_2c8;
        if ((uVar27 < uVar11) && (uVar12 = uVar27, 3 < uVar27)) {
          uVar12 = 4;
          if ((5 < uVar27) && ((uVar12 = 6, 7 < uVar27 && (uVar12 = 8, 0xb < uVar27)))) {
            uVar12 = 0xc;
          }
LAB_0074c61c:
          puVar14 = (undefined8 *)FUN_00746c2c(param_1,&local_160,uVar10,uVar12);
          lVar28 = lVar30 + (ulong)(uVar10 * local_2b0);
          if (lVar28 == 0) goto LAB_0074c64c;
LAB_0074c910:
          local_2c0 = FUN_00f04f24(param_1[7]);
          uVar15 = FUN_00f04f48(param_1[7]);
          local_1f0 = (long *)FUN_00e9566c(uVar15,lVar28,0);
          local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
          if ((*(byte *)(local_2c8 + 2) < 0x11) && (*(byte *)(local_1f0 + 2) < 0x11)) {
            local_1e0[0]._0_5_ = (uint5)(uint)local_1e0[0];
            local_1b0 = local_1f0;
            plVar25 = (long *)FUN_00e9b3a8(local_2c0,local_2c8,&local_1b0,1,0,local_1e0,0);
            goto LAB_0074c64c;
          }
          local_1a0 = 1;
          uStack_19f = 1;
          if (local_2c0 == 0) {
            lVar28 = *local_2c8;
            if (*(char *)(lVar28 + 8) == '\x10') {
              local_2c0 = *(long *)(**(long **)(lVar28 + 0x10) + 0x18);
            }
            else {
              local_2c0 = *(long *)(lVar28 + 0x18);
            }
          }
          plVar25 = (long *)FUN_00f0bbf8(0x48,2);
          uVar15 = FUN_00ed321c(local_2c0,&local_1f0,1);
          lVar28 = *local_2c8;
          if (*(char *)(lVar28 + 8) == '\x10') {
            lVar28 = **(long **)(lVar28 + 0x10);
          }
          uVar15 = FUN_00f09308(uVar15,*(uint *)(lVar28 + 8) >> 8);
          lVar28 = *local_2c8;
          if ((*(char *)(lVar28 + 8) == '\x10') ||
             (lVar28 = *local_1f0, *(char *)(lVar28 + 8) == '\x10')) {
            uVar15 = FUN_00f08c08(uVar15,*(undefined4 *)(lVar28 + 0x20));
          }
          FUN_00ecda34(plVar25,uVar15,0x21,plVar25 + -6,2,0);
          plVar25[7] = local_2c0;
          lVar28 = FUN_00ed321c(local_2c0,&local_1f0,1);
          plVar25[8] = lVar28;
          FUN_00ed2fec(plVar25,local_2c8,&local_1f0,1,&local_1b0);
          plVar31 = (long *)param_1[6];
          if (param_1[5] != 0) {
            FUN_00e7cee0(param_1[5] + 0x28,plVar25);
            lVar28 = *plVar31;
            plVar25[3] = lVar28;
            plVar25[4] = (long)plVar31;
            *(long **)(lVar28 + 8) = plVar25 + 3;
            *plVar31 = (long)(plVar25 + 3);
          }
          FUN_00f115ec(plVar25,&local_1c8,1);
          plVar31 = *pplVar1;
          if (plVar31 == (long *)0x0) goto LAB_0074c64c;
          local_1e0[0] = plVar31;
          FUN_00ef4498(local_1e0,plVar31,2);
          pplVar2 = (long **)(plVar25 + 6);
          if (pplVar2 == local_1e0) {
            if (local_1e0[0] != (long *)0x0) {
              FUN_00ef1b74(local_1e0);
            }
            goto LAB_0074c64c;
          }
          if (plVar25[6] != 0) {
            FUN_00ef1b74(pplVar2);
          }
          *pplVar2 = local_1e0[0];
          if (local_1e0[0] == (long *)0x0) goto LAB_0074c64c;
          FUN_00ef4ba0(local_1e0);
          lVar28 = *plVar25;
          cVar4 = *(char *)(lVar28 + 8);
        }
        else {
          if (uVar12 != 1) goto LAB_0074c61c;
          puVar14 = (undefined8 *)local_160[(int)uVar10];
          lVar28 = lVar30 + (ulong)(uVar10 * local_2b0);
          if (lVar28 != 0) goto LAB_0074c910;
LAB_0074c64c:
          lVar28 = *plVar25;
          cVar4 = *(char *)(lVar28 + 8);
        }
        if (cVar4 == '\x10') {
          lVar28 = **(long **)(lVar28 + 0x10);
        }
        lVar28 = thunk_FUN_00f09308(*puVar14,*(uint *)(lVar28 + 8) >> 8);
        local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
        if (lVar28 != *plVar25) {
          if (*(byte *)(plVar25 + 2) < 0x11) {
            plVar25 = (long *)FUN_00e9acd4(0x30,plVar25,lVar28,0);
          }
          else {
            local_1a0 = 1;
            uStack_19f = 1;
            plVar25 = (long *)FUN_00ed54bc(0x30,plVar25,lVar28,&local_1b0,0);
            plVar31 = (long *)param_1[6];
            if (param_1[5] != 0) {
              FUN_00e7cee0(param_1[5] + 0x28,plVar25);
              if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0x74d148);
                _DAT_00000008 = plVar31;
                (*pcVar7)();
              }
              lVar28 = *plVar31;
              plVar25[3] = lVar28;
              plVar25[4] = (long)plVar31;
              *(long **)(lVar28 + 8) = plVar25 + 3;
              *plVar31 = (long)(plVar25 + 3);
            }
            FUN_00f115ec(plVar25,&local_1c8,1);
            plVar31 = *pplVar1;
            if (plVar31 != (long *)0x0) {
              local_1e0[0] = plVar31;
              FUN_00ef4498(local_1e0,plVar31,2);
              pplVar2 = (long **)(plVar25 + 6);
              if (pplVar2 == local_1e0) {
                if (local_1e0[0] != (long *)0x0) {
                  FUN_00ef1b74(local_1e0);
                }
              }
              else {
                if (plVar25[6] != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                plVar25[6] = (long)local_1e0[0];
                if (local_1e0[0] != (long *)0x0) {
                  FUN_00ef4ba0(local_1e0,local_1e0[0],pplVar2);
                }
              }
            }
          }
        }
        lVar28 = FUN_00f0bbf8(0x40,2);
        FUN_00ed2c5c(lVar28,puVar14,plVar25,0,0);
        plVar25 = (long *)param_1[6];
        local_1a0 = 1;
        uStack_19f = 1;
        if (param_1[5] != 0) {
          FUN_00e7cee0(param_1[5] + 0x28,lVar28);
          lVar13 = *plVar25;
          *(long *)(lVar28 + 0x18) = lVar13;
          *(long **)(lVar28 + 0x20) = plVar25;
          *(long *)(lVar13 + 8) = lVar28 + 0x18;
          *plVar25 = lVar28 + 0x18;
        }
        FUN_00f115ec(lVar28,&local_1b0,1);
        plVar25 = *pplVar1;
        if (plVar25 != (long *)0x0) {
          pplVar2 = (long **)(lVar28 + 0x30);
          local_1c8 = plVar25;
          FUN_00ef4498(&local_1c8,plVar25,2);
          if (pplVar2 == &local_1c8) {
            if (local_1c8 != (long *)0x0) {
              FUN_00ef1b74(&local_1c8);
            }
          }
          else {
            if (*(long *)(lVar28 + 0x30) != 0) {
              FUN_00ef1b74(pplVar2);
            }
            *(long **)(lVar28 + 0x30) = local_1c8;
            if (local_1c8 != (long *)0x0) {
              FUN_00ef4ba0(&local_1c8,local_1c8,pplVar2);
            }
          }
        }
        FUN_00ed2c88(lVar28,iVar9);
        local_1b0 = (long *)&local_1a0;
        local_1a8 = 0;
        local_1a4 = 8;
        plVar31 = local_d0 + (ulong)local_c8 * 3;
        for (plVar25 = local_d0; plVar25 != plVar31; plVar25 = plVar25 + 3) {
          local_1c8 = (long *)plVar25[1];
          if (local_1a4 <= local_1a8) {
            FUN_00ffe354(&local_1b0,&local_1a0,0,8);
          }
          local_1b0[local_1a8] = (long)local_1c8;
          local_1a8 = local_1a8 + 1;
        }
        FUN_00e55cf8(lVar28,local_1b0,local_1a8);
        if (local_1b0 != (long *)&local_1a0) {
          free(local_1b0);
        }
        uVar10 = uVar10 + uVar12;
        if (uVar12 * local_2b0 != iVar9) {
          iVar36 = uVar12 * local_2b0;
          iVar29 = iVar9;
          do {
            iVar9 = iVar36;
            iVar6 = iVar29 - iVar36;
            if (iVar29 <= iVar36) {
              iVar9 = iVar36 - iVar29;
              iVar6 = iVar29;
            }
            iVar29 = iVar6;
            iVar36 = iVar9;
          } while (iVar29 != iVar9);
        }
      } while (uVar10 < uVar35);
    }
    plVar31 = local_d0 + (ulong)local_c8 * 3;
    for (plVar25 = local_d0; plVar25 != plVar31; plVar25 = plVar25 + 3) {
      lVar28 = plVar25[1];
      uVar23 = *(undefined8 *)(lVar28 + -0x30);
      uVar15 = *(undefined8 *)(lVar28 + -0x18);
      FUN_00ecdbac(lVar28);
      FUN_00cd2a18(uVar23,0,0);
      FUN_00cd2a18(uVar15,0,0);
    }
  }
  else if (cVar3 == '7') {
    uVar15 = FUN_00746e14(param_1,&local_d0,uVar10);
    uVar16 = FUN_00f04d88();
    uVar12 = (uint)(uVar16 >> 3);
    local_2b8._0_4_ = uVar12 & 0x1fffffff;
    uVar35 = 0;
    if ((uint)uVar16 != 0) {
      uVar35 = uVar10 / (uint)uVar16;
    }
    puVar14 = (undefined8 *)local_d0[1];
    lVar28 = *local_d0;
    iVar9 = (1 << ((ulong)(*(ushort *)((long)puVar14 + 0x12) >> 1) & 0x1f)) >> 1;
    if (iVar9 == 0) {
      if (*(char *)(puVar14 + 2) == '8') {
        uVar23 = *(undefined8 *)puVar14[-6];
      }
      else {
        uVar23 = *puVar14;
      }
      iVar9 = FUN_00ea1a00(param_1[3],uVar23);
    }
    plVar31 = local_d0;
    plVar25 = local_d0;
    if (local_d0 + (ulong)local_c8 * 3 != local_d0) {
      while( true ) {
        plVar18 = plVar31 + 3;
        if (local_d0 + (ulong)local_c8 * 3 == plVar18) break;
        if (*(uint *)(plVar31 + 5) < *(uint *)(plVar25 + 2)) {
          plVar25 = plVar18;
        }
        plVar31 = plVar18;
      }
    }
    lVar30 = plVar25[1];
    param_1[5] = *(long *)(lVar30 + 0x28);
    param_1[6] = lVar30 + 0x18;
    local_160 = *(long **)(lVar30 + 0x30);
    if (local_160 == (long *)0x0) {
      if (pplVar1 != &local_160) goto LAB_0074b558;
    }
    else {
      FUN_00ef4498(&local_160,local_160,2);
      if (pplVar1 == &local_160) {
        if (local_160 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
      }
      else {
LAB_0074b558:
        if (*pplVar1 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
        *pplVar1 = local_160;
        if (local_160 != (long *)0x0) {
          FUN_00ef4ba0(&local_160,local_160,pplVar1);
        }
      }
    }
    local_158 = 0;
    local_160 = (long *)&local_150;
    local_154 = 0x10;
    if (uVar35 == 0) {
      plVar25 = local_d0 + (ulong)local_c8 * 3;
      if (local_d0 == plVar25) goto LAB_0074b414;
LAB_0074b8b0:
      local_288 = (int)lVar28;
      plVar31 = local_d0;
      do {
        lVar28 = plVar31[1];
        param_1[5] = *(long *)(lVar28 + 0x28);
        param_1[6] = lVar28 + 0x18;
        local_1b0 = *(long **)(lVar28 + 0x30);
        if (local_1b0 == (long *)0x0) {
          if (pplVar1 != &local_1b0) goto LAB_0074b8d4;
        }
        else {
          FUN_00ef4498(&local_1b0,local_1b0,2);
          if (pplVar1 == &local_1b0) {
            if (local_1b0 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
          }
          else {
LAB_0074b8d4:
            if (*pplVar1 != (long *)0x0) {
              FUN_00ef1b74(pplVar1);
            }
            *pplVar1 = local_1b0;
            if (local_1b0 != (long *)0x0) {
              FUN_00ef4ba0(&local_1b0,local_1b0,pplVar1);
            }
          }
        }
        plVar18 = plVar31 + 3;
        uVar15 = FUN_00746fd4(param_1,&local_160,plVar31[1],(int)*plVar31 - local_288);
        FUN_00f11284(plVar31[1],uVar15);
        FUN_00cd2a18(plVar31[1],0,0);
        plVar31 = plVar18;
      } while (plVar25 != plVar18);
      if (uVar35 == 0) goto LAB_0074b3fc;
    }
    else {
      uVar12 = uVar12 << 3;
      uVar10 = 0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = 0x80 / uVar12;
      }
      do {
        uVar12 = uVar35 - uVar10;
        if (uVar12 < uVar11) {
          if (uVar12 < 4) goto LAB_0074b96c;
          if (uVar12 < 6) {
            uVar12 = 4;
          }
          else if (uVar12 < 8) {
            uVar12 = 6;
          }
          else if (uVar12 < 0xc) {
            uVar12 = 8;
          }
          else {
            uVar12 = 0xc;
          }
LAB_0074b604:
          uVar23 = FUN_00f08c08(uVar15,uVar12);
        }
        else {
          uVar12 = uVar11;
LAB_0074b96c:
          uVar23 = uVar15;
          if (1 < (int)uVar12) goto LAB_0074b604;
        }
        lVar30 = lVar28 + (ulong)(uVar10 * (uint)local_2b8);
        plVar25 = local_2c8;
        if (lVar30 == 0) {
LAB_0074b628:
          lVar30 = *plVar25;
          cVar4 = *(char *)(lVar30 + 8);
        }
        else {
          local_2a0 = FUN_00f04f24(param_1[7]);
          uVar17 = FUN_00f04f48(param_1[7]);
          local_1e8 = (long *)FUN_00e9566c(uVar17,lVar30,0);
          local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
          if ((*(byte *)(local_2c8 + 2) < 0x11) && (*(byte *)(local_1e8 + 2) < 0x11)) {
            local_1e0[0]._0_5_ = (uint5)(uint)local_1e0[0];
            local_1b0 = local_1e8;
            plVar25 = (long *)FUN_00e9b3a8(local_2a0,local_2c8,&local_1b0,1,0,local_1e0,0);
            goto LAB_0074b628;
          }
          local_1a0 = 1;
          uStack_19f = 1;
          if (local_2a0 == 0) {
            lVar30 = *local_2c8;
            if (*(char *)(lVar30 + 8) == '\x10') {
              lVar30 = **(long **)(lVar30 + 0x10);
            }
            local_2a0 = *(long *)(lVar30 + 0x18);
          }
          plVar25 = (long *)FUN_00f0bbf8(0x48,2);
          uVar17 = FUN_00ed321c(local_2a0,&local_1e8,1);
          lVar30 = *local_2c8;
          if (*(char *)(lVar30 + 8) == '\x10') {
            lVar30 = **(long **)(lVar30 + 0x10);
          }
          uVar17 = FUN_00f09308(uVar17,*(uint *)(lVar30 + 8) >> 8);
          lVar30 = *local_2c8;
          if ((*(char *)(lVar30 + 8) == '\x10') ||
             (lVar30 = *local_1e8, *(char *)(lVar30 + 8) == '\x10')) {
            uVar17 = FUN_00f08c08(uVar17,*(undefined4 *)(lVar30 + 0x20));
          }
          FUN_00ecda34(plVar25,uVar17,0x21,plVar25 + -6,2,0);
          plVar25[7] = local_2a0;
          lVar30 = FUN_00ed321c(local_2a0,&local_1e8,1);
          plVar25[8] = lVar30;
          FUN_00ed2fec(plVar25,local_2c8,&local_1e8,1,&local_1b0);
          plVar31 = (long *)param_1[6];
          if (param_1[5] != 0) {
            FUN_00e7cee0(param_1[5] + 0x28,plVar25);
            lVar30 = *plVar31;
            plVar25[3] = lVar30;
            plVar25[4] = (long)plVar31;
            *(long **)(lVar30 + 8) = plVar25 + 3;
            *plVar31 = (long)(plVar25 + 3);
          }
          FUN_00f115ec(plVar25,&local_1c8,1);
          plVar31 = *pplVar1;
          if (plVar31 == (long *)0x0) goto LAB_0074b628;
          local_1e0[0] = plVar31;
          FUN_00ef4498(local_1e0,plVar31,2);
          pplVar2 = (long **)(plVar25 + 6);
          if (pplVar2 == local_1e0) {
            if (local_1e0[0] != (long *)0x0) {
              FUN_00ef1b74(local_1e0);
            }
            goto LAB_0074b628;
          }
          if (plVar25[6] != 0) {
            FUN_00ef1b74(pplVar2);
          }
          *pplVar2 = local_1e0[0];
          if (local_1e0[0] == (long *)0x0) goto LAB_0074b628;
          FUN_00ef4ba0(local_1e0);
          lVar30 = *plVar25;
          cVar4 = *(char *)(lVar30 + 8);
        }
        if (cVar4 == '\x10') {
          lVar30 = **(long **)(lVar30 + 0x10);
        }
        lVar30 = thunk_FUN_00f09308(uVar23,*(uint *)(lVar30 + 8) >> 8);
        local_1b8._0_2_ = 0x101;
        if (lVar30 != *plVar25) {
          if (*(byte *)(plVar25 + 2) < 0x11) {
            plVar25 = (long *)FUN_00e9acd4(0x30,plVar25,lVar30,0);
          }
          else {
            local_1a0 = 1;
            uStack_19f = 1;
            plVar25 = (long *)FUN_00ed54bc(0x30,plVar25,lVar30,&local_1b0,0);
            plVar31 = (long *)param_1[6];
            if (param_1[5] != 0) {
              FUN_00e7cee0(param_1[5] + 0x28,plVar25);
              if (plVar25 == (long *)0x0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0x74d0e4);
                _DAT_00000008 = plVar31;
                (*pcVar7)();
              }
              lVar30 = *plVar31;
              plVar25[3] = lVar30;
              plVar25[4] = (long)plVar31;
              *(long **)(lVar30 + 8) = plVar25 + 3;
              *plVar31 = (long)(plVar25 + 3);
            }
            FUN_00f115ec(plVar25,&local_1c8,1);
            plVar31 = *pplVar1;
            if (plVar31 != (long *)0x0) {
              pplVar2 = (long **)(plVar25 + 6);
              local_1e0[0] = plVar31;
              FUN_00ef4498(local_1e0,plVar31,2);
              if (pplVar2 == local_1e0) {
                if (local_1e0[0] != (long *)0x0) {
                  FUN_00ef1b74(local_1e0);
                }
              }
              else {
                if (plVar25[6] != 0) {
                  FUN_00ef1b74(pplVar2);
                }
                plVar25[6] = (long)local_1e0[0];
                if (local_1e0[0] != (long *)0x0) {
                  FUN_00ef4ba0(local_1e0,local_1e0[0],pplVar2);
                }
              }
            }
          }
        }
        local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
        uVar23 = **(undefined8 **)(*plVar25 + 0x10);
        local_1a0 = 1;
        uStack_19f = 1;
        lVar30 = FUN_00f0bbf8(0x40,1);
        FUN_00ed2990(lVar30,uVar23,plVar25,&local_1b0,0);
        plVar25 = (long *)param_1[6];
        if (param_1[5] != 0) {
          FUN_00e7cee0(param_1[5] + 0x28,lVar30);
          lVar13 = *plVar25;
          *(long **)(lVar30 + 0x20) = plVar25;
          *(long *)(lVar30 + 0x18) = lVar13;
          *(long *)(lVar13 + 8) = lVar30 + 0x18;
          *plVar25 = lVar30 + 0x18;
        }
        FUN_00f115ec(lVar30,&local_1c8,1);
        plVar25 = *pplVar1;
        if (plVar25 != (long *)0x0) {
          pplVar2 = (long **)(lVar30 + 0x30);
          local_1e0[0] = plVar25;
          FUN_00ef4498(local_1e0,plVar25,2);
          if (pplVar2 == local_1e0) {
            if (local_1e0[0] != (long *)0x0) {
              FUN_00ef1b74(local_1e0);
            }
          }
          else {
            if (*(long *)(lVar30 + 0x30) != 0) {
              FUN_00ef1b74(pplVar2);
            }
            *(long **)(lVar30 + 0x30) = local_1e0[0];
            if (local_1e0[0] != (long *)0x0) {
              FUN_00ef4ba0(local_1e0,local_1e0[0],pplVar2);
            }
          }
        }
        FUN_00ed2b20(lVar30,iVar9);
        local_1b0 = (long *)&local_1a0;
        local_1a8 = 0;
        local_1a4 = 8;
        plVar31 = local_d0 + (ulong)local_c8 * 3;
        for (plVar25 = local_d0; plVar25 != plVar31; plVar25 = plVar25 + 3) {
          local_1c8 = (long *)plVar25[1];
          if (local_1a4 <= local_1a8) {
            FUN_00ffe354(&local_1b0,&local_1a0,0,8);
          }
          local_1b0[local_1a8] = (long)local_1c8;
          local_1a8 = local_1a8 + 1;
        }
        FUN_00e55cf8(lVar30,local_1b0,local_1a8);
        if (local_1b0 != (long *)&local_1a0) {
          free(local_1b0);
        }
        uVar10 = uVar10 + uVar12;
        FUN_00749334(param_1,lVar30,uVar15,&local_160);
        iVar29 = uVar12 * (uint)local_2b8;
        if (iVar9 != iVar29) {
          do {
            iVar36 = iVar9 - iVar29;
            if (iVar9 <= iVar29) {
              iVar29 = iVar29 - iVar9;
              iVar36 = iVar9;
            }
            iVar9 = iVar36;
          } while (iVar29 != iVar9);
        }
      } while (uVar10 < uVar35);
      plVar25 = local_d0 + (ulong)local_c8 * 3;
      if (local_d0 != plVar25) goto LAB_0074b8b0;
    }
    lVar28 = 0;
    do {
      puVar14 = (undefined8 *)((long)local_160 + lVar28);
      lVar28 = lVar28 + 8;
      FUN_00cd2a18(*puVar14,0,0);
    } while (lVar28 != ((ulong)(uVar35 - 1) + 1) * 8);
  }
  else {
    plVar25 = (long *)FUN_00746e14(param_1,&local_d0,uVar10);
    uVar16 = FUN_00f04d88();
    uVar12 = 0;
    if ((uint)uVar16 != 0) {
      uVar12 = uVar10 / (uint)uVar16;
    }
    uVar10 = (uint)(uVar16 >> 3);
    local_270 = uVar10 & 0x1fffffff;
    plVar31 = (long *)local_d0[1];
    lVar28 = *local_d0;
    if ((((char)plVar31[2] == 'O') && (lVar30 = plVar31[-3], lVar30 != 0)) &&
       (*(char *)(lVar30 + 0x10) == '\0')) {
      local_258 = plVar31;
      if ((*(byte *)(lVar30 + 0x21) & 0x20) == 0) {
        local_258 = (long *)0x0;
      }
    }
    else {
      local_258 = (long *)0x0;
    }
    plVar18 = local_d0;
    if (local_d0 != local_d0 + (ulong)local_c8 * 3) {
      plVar20 = local_d0;
      while (plVar19 = plVar20 + 3, local_d0 + (ulong)local_c8 * 3 != plVar19) {
        if (*(uint *)(plVar20 + 5) < *(uint *)(plVar18 + 2)) {
          plVar18 = plVar19;
        }
        plVar20 = plVar19;
      }
    }
    lVar30 = plVar18[1];
    param_1[5] = *(long *)(lVar30 + 0x28);
    param_1[6] = lVar30 + 0x18;
    local_160 = *(long **)(lVar30 + 0x30);
    if (local_160 == (long *)0x0) {
      if (pplVar1 != &local_160) goto LAB_0074bd34;
    }
    else {
      FUN_00ef4498(&local_160,local_160,2);
      if (pplVar1 == &local_160) {
        if (local_160 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
      }
      else {
LAB_0074bd34:
        if (*pplVar1 != (long *)0x0) {
          FUN_00ef1b74(pplVar1);
        }
        *pplVar1 = local_160;
        if (local_160 != (long *)0x0) {
          FUN_00ef4ba0(&local_160,local_160,pplVar1);
        }
      }
    }
    local_158 = 0;
    local_160 = (long *)&local_150;
    local_154 = 0x10;
    if (uVar12 != 0) {
      uVar35 = 0;
      uVar10 = uVar10 << 3;
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = 0x80 / uVar10;
      }
      do {
        uVar10 = uVar12 - uVar35;
        local_2c0._0_4_ = uVar11;
        if (uVar10 < uVar11) {
          if (uVar10 < 4) {
            local_2c0._0_4_ = uVar10;
            goto LAB_0074c28c;
          }
          if (uVar10 < 6) {
            local_2c0._0_4_ = 4;
          }
          else if (uVar10 < 8) {
            local_2c0._0_4_ = 6;
          }
          else if (uVar10 < 0xc) {
            local_2c0._0_4_ = 8;
          }
          else {
            local_2c0._0_4_ = 0xc;
          }
LAB_0074bde0:
          plVar18 = (long *)FUN_00f08c08(plVar25,(uint)local_2c0);
        }
        else {
LAB_0074c28c:
          plVar18 = plVar25;
          if (1 < (int)(uint)local_2c0) goto LAB_0074bde0;
        }
        if ((*(byte *)((long)plVar31 + 0x17) >> 6 & 1) == 0) {
          local_1c8 = plVar31 + ((ulong)*(uint *)((long)plVar31 + 0x14) & 0xfffffff) * -3;
        }
        else {
          local_1c8 = (long *)plVar31[-1];
        }
        local_1c8 = (long *)*local_1c8;
        uVar15 = FUN_00f04f3c(param_1[7]);
        uStack_198 = FUN_00e9566c(uVar15,lVar28 + (ulong)(uVar35 * local_270) & 0xffffffff,0);
        local_1c0 = uStack_198;
        if ((*(byte *)((long)plVar31 + 0x17) >> 6 & 1) == 0) {
          plVar20 = plVar31 + ((ulong)*(uint *)((long)plVar31 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar20 = (long *)plVar31[-1];
        }
        local_190 = plVar20[6];
        local_1b0 = (long *)&local_1a0;
        local_1b8 = local_190;
        local_1a4 = 3;
        local_1a8 = 3;
        local_1a0 = SUB81(local_1c8,0);
        uStack_19f = (undefined1)((ulong)local_1c8 >> 8);
        lVar30 = local_258[-3];
        if ((lVar30 == 0) || (*(char *)(lVar30 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x74c1f4);
          (*pcVar7)();
        }
        local_1c8 = plVar18;
        lVar13 = FUN_00ec6cdc(*(undefined8 *)(*param_1 + 0x28),*(undefined4 *)(lVar30 + 0x24),
                              &local_1c8,1);
        uVar10 = local_1a8;
        plVar18 = local_1b0;
        lVar22 = param_1[0xb];
        lVar26 = param_1[10];
        local_1d0 = 1;
        local_1cf = 1;
        lVar30 = lVar26 + lVar22 * 0x20;
        lVar34 = *(long *)(lVar13 + 0x18);
        uVar16 = (ulong)local_1a8;
        local_1b8 = CONCAT62(local_1b8._2_6_,0x101);
        if (lVar26 == lVar30) {
          plVar19 = (long *)FUN_00f0bc48(0x48,local_1a8 + 1,(int)lVar22 << 4);
          iVar9 = 0;
          plVar20 = plVar19 + (ulong)uVar10 * -3 + -3;
          uVar15 = **(undefined8 **)(lVar34 + 0x10);
        }
        else {
          iVar9 = 0;
          lVar24 = lVar26;
          do {
            lVar33 = lVar24 + 0x20;
            iVar9 = iVar9 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
            lVar24 = lVar33;
          } while (lVar30 != lVar33);
          plVar19 = (long *)FUN_00f0bc48(0x48,iVar9 + local_1a8 + 1,(int)lVar22 << 4);
          uVar27 = 0;
          uVar15 = **(undefined8 **)(lVar34 + 0x10);
          lVar24 = lVar26;
          do {
            lVar33 = lVar24 + 0x20;
            uVar27 = uVar27 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
            lVar24 = lVar33;
          } while (lVar30 != lVar33);
          iVar9 = 0;
          plVar20 = plVar19 + (uVar16 + uVar27) * -3 + -3;
          lVar24 = lVar26;
          do {
            lVar33 = lVar24 + 0x20;
            iVar9 = iVar9 + (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3);
            lVar24 = lVar33;
          } while (lVar30 != lVar33);
        }
        FUN_00ecda34(plVar19,uVar15,0x37,plVar20,uVar10 + 1 + iVar9,0);
        plVar19[7] = 0;
        FUN_00ed19b4(plVar19,lVar34,lVar13,plVar18,uVar16,lVar26,lVar22,&local_1c8);
        bVar5 = *(byte *)(plVar19 + 2);
        if (bVar5 < 0x18) {
          if (bVar5 != 5) goto LAB_0074c018;
          uVar10 = (uint)*(ushort *)((long)plVar19 + 0x12);
          if (uVar10 != 0x35) goto LAB_0074c008;
LAB_0074c208:
          lVar30 = param_1[9];
          if (param_1[8] != 0) {
            FUN_00efbf54(plVar19,3);
          }
          FUN_00ecdf6c(plVar19,(int)lVar30);
        }
        else {
          uVar10 = bVar5 - 0x18;
          if (uVar10 == 0x35) goto LAB_0074c208;
LAB_0074c008:
          if ((uVar10 < 0x35) || (2 < uVar10 - 0x3c)) {
            cVar4 = *(char *)(*plVar19 + 8);
            if (cVar4 == '\x10') {
              cVar4 = *(char *)(**(long **)(*plVar19 + 0x10) + 8);
            }
            if ((byte)(cVar4 - 1U) < 6) goto LAB_0074c208;
          }
        }
LAB_0074c018:
        plVar18 = (long *)param_1[6];
        if (param_1[5] != 0) {
          FUN_00e7cee0(param_1[5] + 0x28,plVar19);
          lVar30 = *plVar18;
          plVar19[4] = (long)plVar18;
          plVar19[3] = lVar30;
          *(long **)(lVar30 + 8) = plVar19 + 3;
          *plVar18 = (long)(plVar19 + 3);
        }
        FUN_00f115ec(plVar19,local_1e0,1);
        plVar18 = *pplVar1;
        if (plVar18 != (long *)0x0) {
          pplVar2 = (long **)(plVar19 + 6);
          local_1c8 = plVar18;
          FUN_00ef4498(&local_1c8,plVar18,2);
          if (pplVar2 == &local_1c8) {
            if (local_1c8 != (long *)0x0) {
              FUN_00ef1b74(&local_1c8);
            }
          }
          else {
            if (plVar19[6] != 0) {
              FUN_00ef1b74(pplVar2);
            }
            *pplVar2 = local_1c8;
            if (local_1c8 != (long *)0x0) {
              FUN_00ef4ba0(&local_1c8,local_1c8,pplVar2);
            }
          }
        }
        bVar5 = *(byte *)(plVar31 + 2);
        if ((bVar5 < 0x18) || (plVar31 == (long *)0x0)) {
          if ((bVar5 == 5) && (plVar31 != (long *)0x0)) {
            uVar10 = (uint)*(ushort *)((long)plVar31 + 0x12);
            goto LAB_0074c0bc;
          }
        }
        else {
          uVar10 = bVar5 - 0x18;
LAB_0074c0bc:
          if (uVar10 == 0x35) {
LAB_0074c250:
            if ((byte)((char)plVar25[1] - 1U) < 6) {
              FUN_00ece000(plVar19,plVar31);
            }
          }
          else if ((uVar10 < 0x35) || (2 < uVar10 - 0x3c)) {
            cVar4 = *(char *)(*plVar31 + 8);
            if (cVar4 == '\x10') {
              cVar4 = *(char *)(**(long **)(*plVar31 + 0x10) + 8);
            }
            if ((byte)(cVar4 - 1U) < 6) goto LAB_0074c250;
          }
        }
        uVar35 = uVar35 + (uint)local_2c0;
        FUN_00749334(param_1,plVar19,plVar25,&local_160);
        if (local_1b0 != (long *)&local_1a0) {
          free(local_1b0);
        }
      } while (uVar35 < uVar12);
    }
    local_268 = (int)lVar28;
    plVar31 = local_d0 + (ulong)local_c8 * 3;
    for (plVar25 = local_d0; plVar25 != plVar31; plVar25 = plVar25 + 3) {
      lVar28 = plVar25[1];
      param_1[5] = *(long *)(lVar28 + 0x28);
      param_1[6] = lVar28 + 0x18;
      local_1b0 = *(long **)(lVar28 + 0x30);
      if (local_1b0 == (long *)0x0) {
        if (pplVar1 != &local_1b0) goto LAB_0074c154;
      }
      else {
        FUN_00ef4498(&local_1b0,local_1b0,2);
        if (pplVar1 == &local_1b0) {
          if (local_1b0 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
        }
        else {
LAB_0074c154:
          if (*pplVar1 != (long *)0x0) {
            FUN_00ef1b74(pplVar1);
          }
          *pplVar1 = local_1b0;
          if (local_1b0 != (long *)0x0) {
            FUN_00ef4ba0(&local_1b0,local_1b0,pplVar1);
          }
        }
      }
      uVar15 = FUN_00746fd4(param_1,&local_160,plVar25[1],(int)*plVar25 - local_268);
      FUN_00f11284(plVar25[1],uVar15);
      FUN_00cd2a18(plVar25[1],0,0);
    }
  }
LAB_0074b3fc:
  if (local_160 != (long *)&local_150) {
    free(local_160);
  }
LAB_0074b414:
  if (local_d0 != (long *)&local_c0) {
    free(local_d0);
  }
LAB_0074b428:
  if ((int)uVar8 <= (int)uVar32) {
    return;
  }
  local_2b8 = (long *)*param_2;
  lVar28 = local_2b8[(long)(int)uVar32 * 3];
  uVar10 = uVar32;
  goto LAB_0074b084;
}

