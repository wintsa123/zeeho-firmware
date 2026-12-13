// 功能：功能未能确认；可见将 2 写入 ppuVar20 偏移 7 处的操作。
// rea decompile_all
// name: FUN_0070c040
// address: 0x70c040
// body: available
// range: 0x70c040-0x70dfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070c040(long *param_1,int param_2,char param_3)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 ***pppuVar4;
  undefined8 **ppuVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  undefined4 uVar9;
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 **ppuVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  undefined8 **ppuVar24;
  undefined8 *puVar25;
  uint uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  undefined8 *puVar31;
  long *plVar32;
  int iVar33;
  undefined8 uVar34;
  long lVar35;
  long *plVar36;
  undefined8 *puVar37;
  undefined1 auVar38 [16];
  long *local_288;
  undefined8 ***local_250;
  undefined4 local_218;
  long local_210;
  undefined4 local_1f4;
  undefined8 **local_1f0;
  undefined1 local_1e8 [16];
  undefined8 **local_1d8;
  undefined4 *local_1d0;
  undefined1 local_1c8;
  undefined1 local_1c7;
  undefined8 **local_1c0 [2];
  undefined1 local_1b0;
  undefined1 local_1af;
  undefined8 **local_1a8;
  long local_1a0;
  long *local_198;
  undefined8 local_190;
  long local_188;
  undefined4 local_180;
  long local_178;
  long local_170;
  undefined8 *local_160;
  uint local_158;
  uint local_154;
  undefined8 local_150;
  undefined8 **local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100;
  
  lVar30 = param_1[5];
  plVar2 = param_1 + 3;
  puVar31 = *(undefined8 **)(*(long *)(lVar30 + 0x38) + 0x28);
  uVar34 = *puVar31;
  lVar17 = FUN_00ec6cdc(puVar31,0x576,0,0);
  uVar34 = FUN_00f04f3c(uVar34);
  local_190 = FUN_00f0e9b0(param_1);
  local_1a8 = (undefined8 **)0x0;
  local_1a0 = param_1[5];
  local_110 = (undefined8 **)param_1[6];
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  local_170 = 0;
  local_198 = plVar2;
  if (local_110 == (undefined8 **)0x0) {
    local_1a8 = (undefined8 **)0x0;
  }
  else {
    FUN_00ef4498(&local_110,local_110,2);
    if (local_1a8 != (undefined8 **)0x0) {
      FUN_00ef1b74(&local_1a8);
    }
    local_1a8 = local_110;
    if (local_110 != (undefined8 **)0x0) {
      FUN_00ef4ba0(&local_110,local_110,&local_1a8);
    }
  }
  lVar23 = local_170;
  lVar19 = local_178;
  local_250 = &local_110;
  local_150._0_1_ = 1;
  local_150._1_1_ = 1;
  lVar18 = local_178 + local_170 * 0x20;
  lVar35 = *(long *)(lVar17 + 0x18);
  local_100._0_1_ = 1;
  local_100._1_1_ = 1;
  if (lVar18 == local_178) {
    local_288 = (long *)FUN_00f0bc48(0x48,1,(int)local_170 << 4);
    plVar36 = local_288 + -3;
    iVar33 = 1;
    uVar27 = **(undefined8 **)(lVar35 + 0x10);
  }
  else {
    iVar33 = 0;
    lVar29 = local_178;
    do {
      lVar3 = lVar29 + 0x20;
      iVar33 = iVar33 + (int)(*(long *)(lVar29 + 0x10) - *(long *)(lVar29 + 8) >> 3);
      lVar29 = lVar3;
    } while (lVar18 != lVar3);
    local_288 = (long *)FUN_00f0bc48(0x48,iVar33 + 1,(int)local_170 << 4);
    uVar16 = 0;
    uVar27 = **(undefined8 **)(lVar35 + 0x10);
    lVar29 = lVar19;
    do {
      lVar3 = lVar29 + 0x20;
      uVar16 = uVar16 + (int)(*(long *)(lVar29 + 0x10) - *(long *)(lVar29 + 8) >> 3);
      lVar29 = lVar3;
    } while (lVar18 != lVar3);
    iVar33 = 0;
    plVar36 = local_288 + (ulong)uVar16 * -3 + -3;
    lVar29 = lVar19;
    do {
      lVar3 = lVar29 + 0x20;
      iVar33 = iVar33 + (int)(*(long *)(lVar29 + 0x10) - *(long *)(lVar29 + 8) >> 3);
      lVar29 = lVar3;
    } while (lVar18 != lVar3);
    iVar33 = iVar33 + 1;
    lVar18 = lVar19;
  }
  FUN_00ecda34(local_288,uVar27,0x37,plVar36,iVar33,0);
  local_288[7] = 0;
  FUN_00ed19b4(local_288,lVar35,lVar17,0,0,lVar18,lVar23,local_250);
  uVar9 = local_180;
  bVar6 = *(byte *)(local_288 + 2);
  if (bVar6 < 0x18) {
    if (bVar6 == 5) {
      uVar16 = (uint)*(ushort *)((long)local_288 + 0x12);
      goto LAB_0070c250;
    }
  }
  else {
    uVar16 = bVar6 - 0x18;
LAB_0070c250:
    if (uVar16 == 0x35) {
LAB_0070d71c:
      if (local_188 != 0) {
        FUN_00efbf54(local_288,3);
      }
      FUN_00ecdf6c(local_288,uVar9);
    }
    else if ((uVar16 < 0x35) || (2 < uVar16 - 0x3c)) {
      cVar7 = *(char *)(*local_288 + 8);
      if (cVar7 == '\x10') {
        cVar7 = *(char *)(**(long **)(*local_288 + 0x10) + 8);
      }
      if ((byte)(cVar7 - 1U) < 6) goto LAB_0070d71c;
    }
  }
  plVar36 = local_198;
  if (local_1a0 != 0) {
    FUN_00e7cee0(local_1a0 + 0x28,local_288);
    lVar17 = *plVar36;
    plVar32 = local_288 + 3;
    local_288[4] = (long)plVar36;
    *plVar32 = lVar17;
    *(long **)(lVar17 + 8) = plVar32;
    *plVar36 = (long)plVar32;
  }
  FUN_00f115ec(local_288,&local_160,1);
  if (local_1a8 != (undefined8 **)0x0) {
    local_110 = local_1a8;
    pppuVar4 = (undefined8 ***)(local_288 + 6);
    FUN_00ef4498(local_250,local_1a8,2);
    if (pppuVar4 == local_250) {
      if (local_110 != (undefined8 **)0x0) {
        FUN_00ef1b74(local_250);
      }
    }
    else {
      if (local_288[6] != 0) {
        FUN_00ef1b74(pppuVar4);
      }
      local_288[6] = (long)local_110;
      if (local_110 != (undefined8 **)0x0) {
        FUN_00ef4ba0(local_250,local_110,pppuVar4);
      }
    }
  }
  local_108 = 0;
  local_110 = (undefined8 **)&local_100;
  bVar11 = param_1[1] == 0;
  local_160 = &local_150;
  local_104 = 0x20;
  local_154 = 8;
  local_158 = 0;
  if ((bVar11) || ((char)param_1[2] != ';')) {
    local_210 = *param_1;
    if ((*(char *)(local_210 + 8) == '\x10') && (uVar16 = FUN_00f04b50(local_210), 0x20 < uVar16)) {
      uVar16 = *(uint *)(local_210 + 0x20);
      local_210 = **(long **)(local_210 + 0x10);
    }
    else {
      uVar16 = 1;
    }
    if (0 < param_2) {
      bVar8 = false;
      local_218 = 0;
      goto LAB_0070c394;
    }
    if (!bVar11) {
      bVar8 = false;
      goto LAB_0070c6a8;
    }
LAB_0070d064:
    FUN_00ecdbac(param_1);
  }
  else {
    bVar8 = true;
    uVar16 = 1;
    plVar36 = (long *)FUN_00f0b6b8();
    local_210 = *plVar36;
    local_218 = *(undefined4 *)plVar36[7];
    if (param_2 < 1) {
      plVar36 = (long *)CONCAT62(local_150._2_6_,CONCAT11(local_150._1_1_,(undefined1)local_150));
      puVar31 = (undefined8 *)
                CONCAT62(local_100._2_6_,CONCAT11(local_100._1_1_,(undefined1)local_100));
LAB_0070d990:
      uVar16 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
      lVar17 = plVar36[5];
      if (uVar16 == *(uint *)(puVar31 + 7)) {
        FUN_00ed10c4(puVar31);
        uVar16 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
      }
      uVar16 = uVar16 + 1 & 0xfffffff;
      *(uint *)((long)puVar31 + 0x14) = *(uint *)((long)puVar31 + 0x14) & 0xf0000000 | uVar16;
      if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) {
        puVar37 = puVar31 + (ulong)uVar16 * -3;
      }
      else {
        puVar37 = (undefined8 *)puVar31[-1];
      }
      puVar25 = puVar37 + (ulong)(uVar16 - 1) * 3;
      if (puVar37[(ulong)(uVar16 - 1) * 3] != 0) {
        uVar22 = puVar25[2];
        *(undefined8 *)(uVar22 & 0xfffffffffffffffc) = puVar25[1];
        lVar18 = puVar25[1];
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
        }
      }
      *puVar25 = plVar36;
      lVar18 = plVar36[1];
      puVar25[1] = lVar18;
      if (lVar18 != 0) {
        *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(puVar25 + 1);
      }
      puVar25[2] = (ulong)(plVar36 + 1) | puVar25[2] & 3;
      plVar36[1] = (long)puVar25;
      uVar22 = (ulong)*(uint *)((long)puVar31 + 0x14) & 0xfffffff;
      if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) {
        puVar37 = puVar31 + uVar22 * -3;
      }
      else {
        puVar37 = (undefined8 *)puVar31[-1];
      }
      puVar37[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar31 + 7) * 3 + 1] = lVar17;
      lVar17 = *plVar36;
      cVar7 = *(char *)(lVar17 + 8);
      if (cVar7 == '\x10') {
        cVar7 = *(char *)(**(long **)(lVar17 + 0x10) + 8);
      }
      if ((byte)(cVar7 - 1U) < 6) {
        lVar17 = FUN_00e991d0(0);
      }
      else {
        lVar17 = FUN_00e985c8(lVar17,0,0);
      }
      uVar16 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
      if (uVar16 == *(uint *)(puVar31 + 7)) {
        FUN_00ed10c4(puVar31);
        uVar16 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
      }
      uVar16 = uVar16 + 1 & 0xfffffff;
      *(uint *)((long)puVar31 + 0x14) = *(uint *)((long)puVar31 + 0x14) & 0xf0000000 | uVar16;
      if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) {
        puVar37 = puVar31 + (ulong)uVar16 * -3;
      }
      else {
        puVar37 = (undefined8 *)puVar31[-1];
      }
      plVar2 = puVar37 + (ulong)(uVar16 - 1) * 3;
      if (puVar37[(ulong)(uVar16 - 1) * 3] != 0) {
        uVar22 = plVar2[2];
        *(long *)(uVar22 & 0xfffffffffffffffc) = plVar2[1];
        lVar18 = plVar2[1];
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
        }
      }
      *plVar2 = lVar17;
      if (lVar17 != 0) {
        lVar18 = *(long *)(lVar17 + 8);
        plVar2[1] = lVar18;
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar2 + 1);
        }
        plVar2[2] = lVar17 + 8U | plVar2[2] & 3U;
        *(long **)(lVar17 + 8) = plVar2;
      }
      uVar22 = (ulong)*(uint *)((long)puVar31 + 0x14) & 0xfffffff;
      if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) {
        puVar37 = puVar31 + uVar22 * -3;
      }
      else {
        puVar37 = (undefined8 *)puVar31[-1];
      }
      puVar37[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar31 + 7) * 3 + 1] = lVar30;
      if (1 < param_2) {
        lVar17 = 8;
        lVar30 = ((ulong)(param_2 - 2) + 2) * 8;
        do {
          while( true ) {
            puVar37 = *(undefined8 **)((long)local_110 + lVar17);
            lVar18 = *(long *)((long)local_160 + lVar17);
            uVar16 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
            uVar34 = *(undefined8 *)(lVar18 + 0x28);
            if (uVar16 == *(uint *)(puVar37 + 7)) {
              FUN_00ed10c4(puVar37);
              uVar16 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
            }
            uVar16 = uVar16 + 1 & 0xfffffff;
            *(uint *)((long)puVar37 + 0x14) = *(uint *)((long)puVar37 + 0x14) & 0xf0000000 | uVar16;
            if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
              puVar25 = puVar37 + (ulong)uVar16 * -3;
            }
            else {
              puVar25 = (undefined8 *)puVar37[-1];
            }
            plVar2 = puVar25 + (ulong)(uVar16 - 1) * 3;
            if (puVar25[(ulong)(uVar16 - 1) * 3] != 0) {
              uVar22 = plVar2[2];
              *(long *)(uVar22 & 0xfffffffffffffffc) = plVar2[1];
              lVar19 = plVar2[1];
              if (lVar19 != 0) {
                *(ulong *)(lVar19 + 0x10) =
                     *(ulong *)(lVar19 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
              }
            }
            *plVar2 = lVar18;
            lVar19 = *(long *)(lVar18 + 8);
            plVar2[1] = lVar19;
            if (lVar19 != 0) {
              *(ulong *)(lVar19 + 0x10) = *(ulong *)(lVar19 + 0x10) & 3 | (ulong)(plVar2 + 1);
            }
            plVar2[2] = lVar18 + 8U | plVar2[2] & 3U;
            *(long **)(lVar18 + 8) = plVar2;
            uVar22 = (ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff;
            if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
              puVar25 = puVar37 + uVar22 * -3;
            }
            else {
              puVar25 = (undefined8 *)puVar37[-1];
            }
            puVar25[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar37 + 7) * 3 + 1] = uVar34;
            uVar16 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
            uVar34 = puVar31[5];
            if (uVar16 == *(uint *)(puVar37 + 7)) {
              FUN_00ed10c4(puVar37);
              uVar16 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
            }
            uVar16 = uVar16 + 1 & 0xfffffff;
            *(uint *)((long)puVar37 + 0x14) = *(uint *)((long)puVar37 + 0x14) & 0xf0000000 | uVar16;
            if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
              puVar25 = puVar37 + (ulong)uVar16 * -3;
            }
            else {
              puVar25 = (undefined8 *)puVar37[-1];
            }
            plVar2 = puVar25 + (ulong)(uVar16 - 1) * 3;
            if (puVar25[(ulong)(uVar16 - 1) * 3] != 0) {
              uVar22 = plVar2[2];
              *(long *)(uVar22 & 0xfffffffffffffffc) = plVar2[1];
              lVar18 = plVar2[1];
              if (lVar18 != 0) {
                *(ulong *)(lVar18 + 0x10) =
                     *(ulong *)(lVar18 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
              }
            }
            *plVar2 = (long)puVar31;
            lVar18 = puVar31[1];
            plVar2[1] = lVar18;
            if (lVar18 != 0) {
              *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar2 + 1);
            }
            plVar2[2] = (ulong)(puVar31 + 1) | plVar2[2] & 3U;
            puVar31[1] = plVar2;
            uVar22 = (ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff;
            uVar28 = (ulong)((int)uVar22 - 1);
            puVar31 = puVar37;
            if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) != 0) break;
            lVar17 = lVar17 + 8;
            puVar37[uVar22 * -3 + uVar28 + (ulong)*(uint *)(puVar37 + 7) * 3 + 1] = uVar34;
            if (lVar17 == lVar30) goto LAB_0070dde4;
          }
          lVar17 = lVar17 + 8;
          *(undefined8 *)(puVar37[-1] + (ulong)*(uint *)(puVar37 + 7) * 0x18 + 8 + uVar28 * 8) =
               uVar34;
        } while (lVar17 != lVar30);
      }
LAB_0070dde4:
      if (!bVar8) {
        FUN_00f11284(param_1,local_110[param_2 + -1]);
        goto LAB_0070d064;
      }
    }
    else {
LAB_0070c394:
      lVar17 = 0;
      do {
        local_1a0 = param_1[5];
        local_1c0[0] = (undefined8 **)param_1[6];
        if (local_1c0[0] == (undefined8 **)0x0) {
          local_198 = plVar2;
          if (local_1a8 != (undefined8 **)0x0) goto LAB_0070c400;
        }
        else {
          local_198 = plVar2;
          FUN_00ef4498(local_1c0,local_1c0[0],2);
          if (local_1a8 != (undefined8 **)0x0) {
LAB_0070c400:
            FUN_00ef1b74(&local_1a8);
          }
          local_1a8 = local_1c0[0];
          if (local_1c0[0] != (undefined8 **)0x0) {
            FUN_00ef4ba0(local_1c0,local_1c0[0],&local_1a8);
          }
        }
        plVar36 = local_288;
        if (param_3 != '\0') {
          lVar18 = FUN_00e985c8(uVar34,(long)((int)lVar17 * 0x100 + 0x14003),0);
          local_1c8 = 1;
          local_1c7 = 1;
          if (*(byte *)(lVar18 + 0x10) < 0x11) {
            if (*(byte *)(lVar18 + 0x10) == 0xd) {
              uVar13 = *(uint *)(lVar18 + 0x20);
              if (uVar13 < 0x41) {
                bVar12 = *(ulong *)(lVar18 + 0x18) ==
                         0xffffffffffffffffU >> ((ulong)(0x40 - uVar13) & 0x3f);
              }
              else {
                uVar15 = FUN_00fda17c(lVar18 + 0x18);
                bVar12 = uVar13 == uVar15;
              }
              if (bVar12) goto LAB_0070c42c;
            }
            if (*(byte *)(local_288 + 2) < 0x11) {
              plVar36 = (long *)FUN_00e9b2bc(local_288,lVar18);
              goto LAB_0070c42c;
            }
          }
          local_1b0 = 1;
          local_1af = 1;
          plVar36 = (long *)FUN_00ed403c(0x1b,local_288,lVar18,local_1c0,0);
          plVar32 = local_198;
          if (local_1a0 != 0) {
            FUN_00e7cee0(local_1a0 + 0x28,plVar36);
            if (plVar36 == (long *)0x0) goto LAB_0070d644;
            lVar18 = *plVar32;
            plVar36[4] = (long)plVar32;
            plVar36[3] = lVar18;
            *(long **)(lVar18 + 8) = plVar36 + 3;
            *plVar32 = (long)(plVar36 + 3);
          }
          FUN_00f115ec(plVar36,&local_1d8,1);
          if (local_1a8 != (undefined8 **)0x0) {
            local_1e8._0_8_ = local_1a8;
            ppuVar20 = (undefined8 **)(plVar36 + 6);
            FUN_00ef4498(local_1e8,local_1a8,2);
            if (ppuVar20 == (undefined8 **)local_1e8) {
              if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                FUN_00ef1b74(local_1e8);
              }
            }
            else {
              if (plVar36[6] != 0) {
                FUN_00ef1b74(ppuVar20);
              }
              *ppuVar20 = (undefined8 *)local_1e8._0_8_;
              if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                FUN_00ef4ba0(local_1e8,local_1e8._0_8_,ppuVar20);
              }
            }
          }
        }
LAB_0070c42c:
        lVar18 = FUN_00e985c8(uVar34,lVar17,0);
        local_1c8 = 1;
        local_1c7 = 1;
        if ((*(byte *)(plVar36 + 2) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) {
          lVar19 = FUN_00e9ba8c(0x20,plVar36,lVar18,0);
        }
        else {
          local_1b0 = 1;
          local_1af = 1;
          lVar19 = FUN_00f0bbf8(0x38,2);
          puVar31 = (undefined8 *)*plVar36;
          if (*(char *)(puVar31 + 1) == '\x10') {
            uVar27 = FUN_00f04f18(*puVar31);
            uVar27 = FUN_00f08c08(uVar27,*(undefined4 *)(puVar31 + 4));
          }
          else {
            uVar27 = FUN_00f04f18(*puVar31);
          }
          FUN_00ed5bb0(lVar19,uVar27,0x34,0x20,plVar36,lVar18,local_1c0,0,0);
          plVar36 = local_198;
          if (local_1a0 == 0) {
            FUN_00f115ec(lVar19,&local_1d8,1);
            if (local_1a8 != (undefined8 **)0x0) goto LAB_0070d0e8;
          }
          else {
            FUN_00e7cee0(local_1a0 + 0x28,lVar19);
            lVar18 = *plVar36;
            *(long *)(lVar19 + 0x18) = lVar18;
            *(long **)(lVar19 + 0x20) = plVar36;
            *(long *)(lVar18 + 8) = lVar19 + 0x18;
            *plVar36 = lVar19 + 0x18;
            FUN_00f115ec(lVar19,&local_1d8,1);
            if (local_1a8 != (undefined8 **)0x0) {
LAB_0070d0e8:
              ppuVar20 = (undefined8 **)(lVar19 + 0x30);
              local_1e8._0_8_ = local_1a8;
              FUN_00ef4498(local_1e8,local_1a8,2);
              if (ppuVar20 == (undefined8 **)local_1e8) {
                if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                  FUN_00ef1b74(local_1e8);
                }
              }
              else {
                if (*(long *)(lVar19 + 0x30) != 0) {
                  FUN_00ef1b74(ppuVar20);
                }
                *(undefined8 *)(lVar19 + 0x30) = local_1e8._0_8_;
                if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                  FUN_00ef4ba0(local_1e8,local_1e8._0_8_,ppuVar20);
                }
              }
            }
          }
        }
        lVar18 = FUN_00caea44(lVar19,param_1,0,0,0,0);
        if (bVar11) {
LAB_0070c55c:
          local_1a0 = *(long *)(lVar18 + 0x28);
          local_1c0[0] = *(undefined8 ***)(lVar18 + 0x30);
          if (local_1c0[0] != (undefined8 **)0x0) goto LAB_0070c578;
LAB_0070d354:
          local_198 = (long *)(lVar18 + 0x18);
          if (local_1a8 != (undefined8 **)0x0) goto LAB_0070c58c;
        }
        else {
          local_1a0 = param_1[5];
          local_1c0[0] = (undefined8 **)param_1[6];
          if (local_1c0[0] == (undefined8 **)0x0) {
            local_198 = plVar2;
            if (local_1a8 != (undefined8 **)0x0) goto LAB_0070d1cc;
          }
          else {
            local_198 = plVar2;
            FUN_00ef4498(local_1c0,local_1c0[0],2);
            if (local_1a8 != (undefined8 **)0x0) {
LAB_0070d1cc:
              FUN_00ef1b74(&local_1a8);
            }
            local_1a8 = local_1c0[0];
            if (local_1c0[0] != (undefined8 **)0x0) {
              FUN_00ef4ba0(local_1c0,local_1c0[0],&local_1a8);
            }
          }
          if (uVar16 == 0) goto LAB_0070c55c;
          uVar13 = 0;
          do {
            local_1c8 = 1;
            local_1c7 = 1;
            local_1b0 = 1;
            local_1af = 1;
            ppuVar20 = (undefined8 **)FUN_00f0bd04(0x40);
            FUN_00ecda34(ppuVar20,local_210,0x36,0,0,0);
            *(undefined4 *)(ppuVar20 + 7) = 2;
            FUN_00f115ec(ppuVar20,local_1c0,1);
            FUN_00f0b9ec(ppuVar20,*(undefined4 *)(ppuVar20 + 7),1);
            plVar36 = local_198;
            if (local_1a0 != 0) {
              FUN_00e7cee0(local_1a0 + 0x28,ppuVar20);
              puVar31 = (undefined8 *)*plVar36;
              ppuVar20[3] = puVar31;
              ppuVar20[4] = plVar36;
              puVar31[1] = ppuVar20 + 3;
              *plVar36 = (long)(ppuVar20 + 3);
            }
            FUN_00f115ec(ppuVar20,&local_1d8,1);
            if (local_1a8 != (undefined8 **)0x0) {
              local_1e8._0_8_ = local_1a8;
              ppuVar24 = ppuVar20 + 6;
              FUN_00ef4498(local_1e8,local_1a8,2);
              if (ppuVar24 == (undefined8 **)local_1e8) {
                if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                  FUN_00ef1b74(local_1e8);
                }
              }
              else {
                if (ppuVar20[6] != (undefined8 *)0x0) {
                  FUN_00ef1b74(ppuVar24);
                }
                ppuVar20[6] = (undefined8 *)local_1e8._0_8_;
                if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                  FUN_00ef4ba0(local_1e8,local_1e8._0_8_,ppuVar24);
                }
              }
            }
            local_1c0[0] = ppuVar20;
            if (local_104 <= local_108) {
              FUN_00ffe354(local_250,&local_100,0,8);
            }
            uVar13 = uVar13 + 1;
            local_110[local_108] = local_1c0[0];
            local_108 = local_108 + 1;
          } while (uVar13 != uVar16);
          local_1a0 = *(long *)(lVar18 + 0x28);
          local_1c0[0] = *(undefined8 ***)(lVar18 + 0x30);
          if (local_1c0[0] == (undefined8 **)0x0) goto LAB_0070d354;
LAB_0070c578:
          local_198 = (long *)(lVar18 + 0x18);
          FUN_00ef4498(local_1c0,local_1c0[0],2);
          if (local_1a8 != (undefined8 **)0x0) {
LAB_0070c58c:
            FUN_00ef1b74(&local_1a8);
          }
          local_1a8 = local_1c0[0];
          if (local_1c0[0] != (undefined8 **)0x0) {
            FUN_00ef4ba0(local_1c0,local_1c0[0],&local_1a8);
          }
        }
        ppuVar20 = (undefined8 **)FUN_00ecfc3c(param_1);
        plVar32 = local_198;
        local_1b0 = 1;
        local_1af = 1;
        if (local_1a0 != 0) {
          FUN_00e7cee0(local_1a0 + 0x28,ppuVar20);
          if (ppuVar20 == (undefined8 **)0x0) {
LAB_0070d644:
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0x70d64c);
            _DAT_00000008 = plVar32;
            (*pcVar10)();
          }
          puVar31 = (undefined8 *)*plVar32;
          ppuVar20[4] = plVar32;
          ppuVar20[3] = puVar31;
          puVar31[1] = ppuVar20 + 3;
          *plVar32 = (long)(ppuVar20 + 3);
        }
        FUN_00f115ec(ppuVar20,local_1c0,1);
        if (local_1a8 != (undefined8 **)0x0) {
          local_1d8 = local_1a8;
          pppuVar4 = (undefined8 ***)(ppuVar20 + 6);
          FUN_00ef4498(&local_1d8,local_1a8,2);
          if (pppuVar4 == &local_1d8) {
            if (local_1d8 != (undefined8 **)0x0) {
              FUN_00ef1b74(&local_1d8);
            }
          }
          else {
            if (ppuVar20[6] != (undefined8 *)0x0) {
              FUN_00ef1b74(pppuVar4);
            }
            ppuVar20[6] = local_1d8;
            if (local_1d8 != (undefined8 **)0x0) {
              FUN_00ef4ba0(&local_1d8,local_1d8,pppuVar4);
            }
          }
        }
        local_1f0 = ppuVar20;
        if (bVar8) {
          local_1c8 = 1;
          local_1c7 = 1;
          local_1f4 = local_218;
          if (*(byte *)(ppuVar20 + 2) < 0x11) {
            local_1f0 = (undefined8 **)FUN_00e9bdb0(ppuVar20,&local_1f4,1,0);
          }
          else {
            local_1b0 = 1;
            local_1af = 1;
            ppuVar24 = (undefined8 **)FUN_00f0bbf8(0x58,1);
            uVar27 = FUN_00ed3fd0(*ppuVar20,&local_1f4,1);
            FUN_00ecda34(ppuVar24,uVar27,0x3f,ppuVar24 + -3,1,0);
            if (ppuVar24[-3] != (undefined8 *)0x0) {
              puVar31 = ppuVar24[-1];
              *(undefined8 *)((ulong)puVar31 & 0xfffffffffffffffc) = ppuVar24[-2];
              puVar37 = ppuVar24[-2];
              if (puVar37 != (undefined8 *)0x0) {
                puVar37[2] = puVar37[2] & 3 | (ulong)puVar31 & 0xfffffffffffffffc;
              }
            }
            ppuVar24[-3] = ppuVar20;
            puVar31 = ppuVar20[1];
            ppuVar24[-2] = puVar31;
            if (puVar31 != (undefined8 *)0x0) {
              puVar31[2] = puVar31[2] & 3 | (ulong)(ppuVar24 + -2);
            }
            ppuVar24[-1] = (undefined8 *)((ulong)(ppuVar20 + 1) | (ulong)ppuVar24[-1] & 3);
            ppuVar20[1] = ppuVar24 + -3;
            ppuVar24[7] = ppuVar24 + 9;
            *(undefined4 *)(ppuVar24 + 8) = 0;
            pcVar1 = (char *)((long)ppuVar24 + 0x44);
            pcVar1[0] = '\x04';
            pcVar1[1] = '\0';
            pcVar1[2] = '\0';
            pcVar1[3] = '\0';
            FUN_00ed3f40(ppuVar24,&local_1f4,1,local_1c0);
            plVar36 = local_198;
            if (local_1a0 == 0) {
              FUN_00f115ec(ppuVar24,&local_1d8,1);
              ppuVar20 = (undefined8 **)local_1e8._0_8_;
              local_1e8._0_8_ = local_1a8;
            }
            else {
              FUN_00e7cee0(local_1a0 + 0x28,ppuVar24);
              puVar31 = (undefined8 *)*plVar36;
              ppuVar24[3] = puVar31;
              ppuVar24[4] = plVar36;
              puVar31[1] = ppuVar24 + 3;
              *plVar36 = (long)(ppuVar24 + 3);
              FUN_00f115ec(ppuVar24,&local_1d8,1);
              ppuVar20 = (undefined8 **)local_1e8._0_8_;
              local_1e8._0_8_ = local_1a8;
            }
            local_1a8 = (undefined8 **)local_1e8._0_8_;
            if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
              ppuVar5 = ppuVar24 + 6;
              FUN_00ef4498(local_1e8,local_1e8._0_8_,2);
              if (ppuVar5 == (undefined8 **)local_1e8) {
                ppuVar20 = (undefined8 **)local_1e8._0_8_;
                if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                  FUN_00ef1b74(local_1e8);
                  ppuVar20 = (undefined8 **)local_1e8._0_8_;
                }
              }
              else {
                if (ppuVar24[6] != (undefined8 *)0x0) {
                  FUN_00ef1b74(ppuVar5);
                }
                ppuVar24[6] = (undefined8 *)local_1e8._0_8_;
                ppuVar20 = (undefined8 **)local_1e8._0_8_;
                if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                  FUN_00ef4ba0(local_1e8,local_1e8._0_8_,ppuVar5);
                  ppuVar20 = (undefined8 **)local_1e8._0_8_;
                }
              }
            }
            local_1e8._0_8_ = ppuVar20;
            local_1f0 = ppuVar24;
          }
          if (local_154 <= local_158) goto LAB_0070d17c;
        }
        else if (local_154 <= local_158) {
LAB_0070d17c:
          FUN_00ffe354(&local_160,&local_150,0,8);
        }
        lVar17 = lVar17 + 1;
        local_160[local_158] = local_1f0;
        local_158 = local_158 + 1;
      } while ((int)lVar17 < param_2);
      if (bVar11) {
        if (!bVar8) goto LAB_0070d064;
      }
      else {
LAB_0070c6a8:
        puVar31 = *local_110;
        plVar36 = (long *)*local_160;
        if (uVar16 < 2) goto LAB_0070d990;
        lVar17 = FUN_00eceeac(plVar36);
        local_198 = (long *)(lVar17 + 0x18);
        local_1a0 = *(long *)(lVar17 + 0x28);
        local_1c0[0] = *(undefined8 ***)(lVar17 + 0x30);
        if (local_1c0[0] == (undefined8 **)0x0) {
          if (local_1a8 != (undefined8 **)0x0) goto LAB_0070c6f8;
        }
        else {
          FUN_00ef4498(local_1c0,local_1c0[0],2);
          if (local_1a8 != (undefined8 **)0x0) {
LAB_0070c6f8:
            FUN_00ef1b74(&local_1a8);
          }
          local_1a8 = local_1c0[0];
          if (local_1c0[0] != (undefined8 **)0x0) {
            FUN_00ef4ba0(local_1c0,local_1c0[0],&local_1a8);
          }
        }
        lVar17 = 0;
        do {
          auVar38 = FUN_00f0c9c8(plVar36);
          local_1c8 = 5;
          local_1c7 = 3;
          local_1d0 = &DAT_01280bb0;
          local_1d8 = (undefined8 **)local_1e8;
          local_1e8 = auVar38;
          uVar34 = FUN_00f04f48(local_190);
          lVar18 = FUN_00e9566c(uVar34,lVar17,0);
          if ((*(byte *)(plVar36 + 2) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) {
            plVar21 = (long *)FUN_00e9baa4(plVar36,lVar18,0);
            uVar13 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
            lVar18 = plVar36[5];
            if (uVar13 != *(uint *)(puVar31 + 7)) goto LAB_0070c884;
LAB_0070d8a4:
            FUN_00ed10c4(puVar31);
            uVar13 = (*(uint *)((long)puVar31 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
            *(uint *)((long)puVar31 + 0x14) = *(uint *)((long)puVar31 + 0x14) & 0xf0000000 | uVar13;
            uVar15 = uVar13 - 1;
            if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) goto LAB_0070c8a4;
LAB_0070d8d4:
            puVar37 = (undefined8 *)puVar31[-1];
          }
          else {
            local_1b0 = 1;
            local_1af = 1;
            plVar21 = (long *)FUN_00f0bbf8(0x38,2);
            FUN_00ed3584(plVar21,plVar36,lVar18,local_1c0,0);
            plVar32 = local_198;
            if (local_1a0 != 0) {
              FUN_00e7cee0(local_1a0 + 0x28,plVar21);
              lVar18 = *plVar32;
              plVar21[3] = lVar18;
              plVar21[4] = (long)plVar32;
              *(long **)(lVar18 + 8) = plVar21 + 3;
              *plVar32 = (long)(plVar21 + 3);
            }
            FUN_00f115ec(plVar21,&local_1d8,1);
            if (local_1a8 != (undefined8 **)0x0) {
              local_1f0 = local_1a8;
              pppuVar4 = (undefined8 ***)(plVar21 + 6);
              FUN_00ef4498(&local_1f0,local_1a8,2);
              if (pppuVar4 == &local_1f0) {
                if (local_1f0 != (undefined8 **)0x0) {
                  FUN_00ef1b74(&local_1f0);
                }
              }
              else {
                if (plVar21[6] != 0) {
                  FUN_00ef1b74(pppuVar4);
                }
                plVar21[6] = (long)local_1f0;
                if (local_1f0 != (undefined8 **)0x0) {
                  FUN_00ef4ba0(&local_1f0,local_1f0,pppuVar4);
                }
              }
            }
            uVar13 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
            lVar18 = plVar36[5];
            if (uVar13 == *(uint *)(puVar31 + 7)) goto LAB_0070d8a4;
LAB_0070c884:
            uVar13 = uVar13 + 1 & 0xfffffff;
            *(uint *)((long)puVar31 + 0x14) = *(uint *)((long)puVar31 + 0x14) & 0xf0000000 | uVar13;
            uVar15 = uVar13 - 1;
            if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) != 0) goto LAB_0070d8d4;
LAB_0070c8a4:
            puVar37 = puVar31 + (ulong)uVar13 * -3;
          }
          puVar25 = puVar37 + (ulong)uVar15 * 3;
          if (puVar37[(ulong)uVar15 * 3] != 0) {
            uVar22 = puVar25[2];
            *(undefined8 *)(uVar22 & 0xfffffffffffffffc) = puVar25[1];
            lVar19 = puVar25[1];
            if (lVar19 != 0) {
              *(ulong *)(lVar19 + 0x10) =
                   *(ulong *)(lVar19 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
            }
          }
          *puVar25 = plVar21;
          if (plVar21 != (long *)0x0) {
            lVar19 = plVar21[1];
            puVar25[1] = lVar19;
            if (lVar19 != 0) {
              *(ulong *)(lVar19 + 0x10) = *(ulong *)(lVar19 + 0x10) & 3 | (ulong)(puVar25 + 1);
            }
            puVar25[2] = (ulong)(plVar21 + 1) | puVar25[2] & 3;
            plVar21[1] = (long)puVar25;
          }
          uVar22 = (ulong)*(uint *)((long)puVar31 + 0x14) & 0xfffffff;
          if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) {
            puVar37 = puVar31 + uVar22 * -3;
          }
          else {
            puVar37 = (undefined8 *)puVar31[-1];
          }
          puVar37[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar31 + 7) * 3 + 1] = lVar18;
          lVar18 = *plVar21;
          cVar7 = *(char *)(lVar18 + 8);
          if (cVar7 == '\x10') {
            cVar7 = *(char *)(**(long **)(lVar18 + 0x10) + 8);
          }
          if ((byte)(cVar7 - 1U) < 6) {
            lVar18 = FUN_00e991d0(0);
            uVar13 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
            if (uVar13 != *(uint *)(puVar31 + 7)) goto LAB_0070c9a8;
LAB_0070d800:
            FUN_00ed10c4(puVar31);
            uVar13 = (*(uint *)((long)puVar31 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
            *(uint *)((long)puVar31 + 0x14) = *(uint *)((long)puVar31 + 0x14) & 0xf0000000 | uVar13;
            uVar15 = uVar13 - 1;
            if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) goto LAB_0070c9c8;
LAB_0070d830:
            puVar37 = (undefined8 *)puVar31[-1];
          }
          else {
            lVar18 = FUN_00e985c8(lVar18,0,0);
            uVar13 = *(uint *)((long)puVar31 + 0x14) & 0xfffffff;
            if (uVar13 == *(uint *)(puVar31 + 7)) goto LAB_0070d800;
LAB_0070c9a8:
            uVar13 = uVar13 + 1 & 0xfffffff;
            *(uint *)((long)puVar31 + 0x14) = *(uint *)((long)puVar31 + 0x14) & 0xf0000000 | uVar13;
            uVar15 = uVar13 - 1;
            if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) != 0) goto LAB_0070d830;
LAB_0070c9c8:
            puVar37 = puVar31 + (ulong)uVar13 * -3;
          }
          plVar32 = puVar37 + (ulong)uVar15 * 3;
          if (puVar37[(ulong)uVar15 * 3] != 0) {
            uVar22 = plVar32[2];
            *(long *)(uVar22 & 0xfffffffffffffffc) = plVar32[1];
            lVar19 = plVar32[1];
            if (lVar19 != 0) {
              *(ulong *)(lVar19 + 0x10) =
                   *(ulong *)(lVar19 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
            }
          }
          *plVar32 = lVar18;
          if (lVar18 != 0) {
            lVar19 = *(long *)(lVar18 + 8);
            plVar32[1] = lVar19;
            if (lVar19 != 0) {
              *(ulong *)(lVar19 + 0x10) = *(ulong *)(lVar19 + 0x10) & 3 | (ulong)(plVar32 + 1);
            }
            plVar32[2] = lVar18 + 8U | plVar32[2] & 3U;
            *(long **)(lVar18 + 8) = plVar32;
          }
          uVar22 = (ulong)*(uint *)((long)puVar31 + 0x14) & 0xfffffff;
          if ((*(byte *)((long)puVar31 + 0x17) >> 6 & 1) == 0) {
            puVar37 = puVar31 + uVar22 * -3;
          }
          else {
            puVar37 = (undefined8 *)puVar31[-1];
          }
          puVar37[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar31 + 7) * 3 + 1] = lVar30;
          iVar33 = (int)lVar17;
          lVar17 = lVar17 + 1;
          puVar31 = local_110[iVar33 + 1];
        } while ((uint)lVar17 < uVar16);
        if (1 < param_2) {
          lVar17 = 8;
          uVar13 = uVar16;
          do {
            lVar30 = FUN_00eceeac(*(undefined8 *)((long)local_160 + lVar17));
            local_198 = (long *)(lVar30 + 0x18);
            local_1a0 = *(long *)(lVar30 + 0x28);
            local_1c0[0] = *(undefined8 ***)(lVar30 + 0x30);
            if (local_1c0[0] == (undefined8 **)0x0) {
              if (local_1a8 != (undefined8 **)0x0) goto LAB_0070cb20;
            }
            else {
              FUN_00ef4498(local_1c0,local_1c0[0],2);
              if (local_1a8 != (undefined8 **)0x0) {
LAB_0070cb20:
                FUN_00ef1b74(&local_1a8);
              }
              local_1a8 = local_1c0[0];
              if (local_1c0[0] != (undefined8 **)0x0) {
                FUN_00ef4ba0(local_1c0,local_1c0[0],&local_1a8);
              }
            }
            uVar15 = uVar13 + uVar16;
            lVar30 = 0;
            do {
              lVar19 = *(long *)((long)local_160 + lVar17);
              puVar31 = local_110[uVar13 - uVar16];
              puVar37 = local_110[uVar13];
              auVar38 = FUN_00f0c9c8(lVar19);
              local_1c8 = 5;
              local_1c7 = 3;
              local_1d0 = &DAT_01280bb0;
              local_1d8 = (undefined8 **)local_1e8;
              local_1e8 = auVar38;
              uVar34 = FUN_00f04f48(local_190);
              lVar18 = FUN_00e9566c(uVar34,lVar30,0);
              if ((*(byte *)(lVar19 + 0x10) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) {
                lVar23 = FUN_00e9baa4(lVar19,lVar18,0);
                uVar14 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
                uVar34 = *(undefined8 *)(lVar19 + 0x28);
                if (uVar14 != *(uint *)(puVar37 + 7)) goto LAB_0070ccbc;
LAB_0070d77c:
                FUN_00ed10c4(puVar37);
                uVar14 = (*(uint *)((long)puVar37 + 0x14) & 0xfffffff) + 1 & 0xfffffff;
                *(uint *)((long)puVar37 + 0x14) =
                     *(uint *)((long)puVar37 + 0x14) & 0xf0000000 | uVar14;
                uVar26 = uVar14 - 1;
                if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) goto LAB_0070ccdc;
LAB_0070d7ac:
                puVar25 = (undefined8 *)puVar37[-1];
              }
              else {
                local_1b0 = 1;
                local_1af = 1;
                lVar23 = FUN_00f0bbf8(0x38,2);
                FUN_00ed3584(lVar23,lVar19,lVar18,local_1c0,0);
                plVar36 = local_198;
                if (local_1a0 != 0) {
                  FUN_00e7cee0(local_1a0 + 0x28,lVar23);
                  lVar18 = *plVar36;
                  *(long *)(lVar23 + 0x18) = lVar18;
                  *(long **)(lVar23 + 0x20) = plVar36;
                  *(long *)(lVar18 + 8) = lVar23 + 0x18;
                  *plVar36 = lVar23 + 0x18;
                }
                FUN_00f115ec(lVar23,&local_1d8,1);
                if (local_1a8 != (undefined8 **)0x0) {
                  local_1f0 = local_1a8;
                  pppuVar4 = (undefined8 ***)(lVar23 + 0x30);
                  FUN_00ef4498(&local_1f0,local_1a8,2);
                  if (pppuVar4 == &local_1f0) {
                    if (local_1f0 != (undefined8 **)0x0) {
                      FUN_00ef1b74(&local_1f0);
                    }
                  }
                  else {
                    if (*(long *)(lVar23 + 0x30) != 0) {
                      FUN_00ef1b74(pppuVar4);
                    }
                    *(undefined8 ***)(lVar23 + 0x30) = local_1f0;
                    if (local_1f0 != (undefined8 **)0x0) {
                      FUN_00ef4ba0(&local_1f0,local_1f0,pppuVar4);
                    }
                  }
                }
                uVar14 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
                uVar34 = *(undefined8 *)(lVar19 + 0x28);
                if (uVar14 == *(uint *)(puVar37 + 7)) goto LAB_0070d77c;
LAB_0070ccbc:
                uVar14 = uVar14 + 1 & 0xfffffff;
                *(uint *)((long)puVar37 + 0x14) =
                     *(uint *)((long)puVar37 + 0x14) & 0xf0000000 | uVar14;
                uVar26 = uVar14 - 1;
                if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) != 0) goto LAB_0070d7ac;
LAB_0070ccdc:
                puVar25 = puVar37 + (ulong)uVar14 * -3;
              }
              plVar36 = puVar25 + (ulong)uVar26 * 3;
              if (puVar25[(ulong)uVar26 * 3] != 0) {
                uVar22 = plVar36[2];
                *(long *)(uVar22 & 0xfffffffffffffffc) = plVar36[1];
                lVar18 = plVar36[1];
                if (lVar18 != 0) {
                  *(ulong *)(lVar18 + 0x10) =
                       *(ulong *)(lVar18 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
                }
              }
              *plVar36 = lVar23;
              if (lVar23 != 0) {
                lVar18 = *(long *)(lVar23 + 8);
                plVar36[1] = lVar18;
                if (lVar18 != 0) {
                  *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar36 + 1);
                }
                plVar36[2] = lVar23 + 8U | plVar36[2] & 3U;
                *(long **)(lVar23 + 8) = plVar36;
              }
              uVar22 = (ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff;
              if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
                puVar25 = puVar37 + uVar22 * -3;
              }
              else {
                puVar25 = (undefined8 *)puVar37[-1];
              }
              puVar25[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar37 + 7) * 3 + 1] = uVar34;
              uVar14 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
              uVar34 = puVar31[5];
              if (uVar14 == *(uint *)(puVar37 + 7)) {
                FUN_00ed10c4(puVar37);
                uVar14 = *(uint *)((long)puVar37 + 0x14) & 0xfffffff;
              }
              uVar14 = uVar14 + 1 & 0xfffffff;
              *(uint *)((long)puVar37 + 0x14) =
                   *(uint *)((long)puVar37 + 0x14) & 0xf0000000 | uVar14;
              if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
                puVar25 = puVar37 + (ulong)uVar14 * -3;
              }
              else {
                puVar25 = (undefined8 *)puVar37[-1];
              }
              plVar36 = puVar25 + (ulong)(uVar14 - 1) * 3;
              if (puVar25[(ulong)(uVar14 - 1) * 3] != 0) {
                uVar22 = plVar36[2];
                *(long *)(uVar22 & 0xfffffffffffffffc) = plVar36[1];
                lVar18 = plVar36[1];
                if (lVar18 != 0) {
                  *(ulong *)(lVar18 + 0x10) =
                       *(ulong *)(lVar18 + 0x10) & 3 | uVar22 & 0xfffffffffffffffc;
                }
              }
              *plVar36 = (long)puVar31;
              lVar18 = puVar31[1];
              plVar36[1] = lVar18;
              if (lVar18 != 0) {
                *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar36 + 1);
              }
              plVar36[2] = (ulong)(puVar31 + 1) | plVar36[2] & 3U;
              puVar31[1] = plVar36;
              uVar22 = (ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff;
              if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
                puVar31 = puVar37 + uVar22 * -3;
              }
              else {
                puVar31 = (undefined8 *)puVar37[-1];
              }
              uVar13 = uVar13 + 1;
              lVar30 = lVar30 + 1;
              puVar31[(ulong)((int)uVar22 - 1) + (ulong)*(uint *)(puVar37 + 7) * 3 + 1] = uVar34;
            } while (uVar13 != uVar15);
            lVar17 = lVar17 + 8;
          } while (lVar17 != ((ulong)(param_2 - 2) + 2) * 8);
        }
        if (!bVar8) {
          lVar17 = FUN_00e939c8(*param_1);
          local_1a0 = param_1[5];
          local_1c0[0] = (undefined8 **)param_1[6];
          if (local_1c0[0] == (undefined8 **)0x0) {
            local_198 = plVar2;
            if (local_1a8 != (undefined8 **)0x0) goto LAB_0070cef8;
          }
          else {
            local_198 = plVar2;
            FUN_00ef4498(local_1c0,local_1c0[0],2);
            if (local_1a8 != (undefined8 **)0x0) {
LAB_0070cef8:
              FUN_00ef1b74(&local_1a8);
            }
            local_1a8 = local_1c0[0];
            if (local_1c0[0] != (undefined8 **)0x0) {
              FUN_00ef4ba0(local_1c0,local_1c0[0],&local_1a8);
            }
          }
          lVar30 = 0;
          do {
            puVar31 = local_110[(param_2 + -1) * uVar16 + (int)lVar30];
            local_1c7 = 1;
            local_1d8 = (undefined8 **)0x1280bb8;
            local_1c8 = 3;
            uVar34 = FUN_00f04f48(local_190);
            lVar18 = FUN_00e9566c(uVar34,lVar30,0);
            if (((*(byte *)(lVar17 + 0x10) < 0x11) && (*(byte *)(puVar31 + 2) < 0x11)) &&
               (*(byte *)(lVar18 + 0x10) < 0x11)) {
              lVar19 = FUN_00e9bb60(lVar17,puVar31,lVar18,0);
            }
            else {
              local_1b0 = 1;
              local_1af = 1;
              lVar19 = FUN_00f0bbf8(0x38,3);
              FUN_00ed3620(lVar19,lVar17,puVar31,lVar18,local_1c0,0);
              plVar2 = local_198;
              if (local_1a0 != 0) {
                FUN_00e7cee0(local_1a0 + 0x28,lVar19);
                lVar17 = *plVar2;
                *(long *)(lVar19 + 0x18) = lVar17;
                *(long **)(lVar19 + 0x20) = plVar2;
                *(long *)(lVar17 + 8) = lVar19 + 0x18;
                *plVar2 = lVar19 + 0x18;
              }
              FUN_00f115ec(lVar19,&local_1d8,1);
              if (local_1a8 != (undefined8 **)0x0) {
                local_1e8._0_8_ = local_1a8;
                ppuVar20 = (undefined8 **)(lVar19 + 0x30);
                FUN_00ef4498(local_1e8,local_1a8,2);
                if (ppuVar20 == (undefined8 **)local_1e8) {
                  if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                    FUN_00ef1b74(local_1e8);
                  }
                }
                else {
                  if (*(long *)(lVar19 + 0x30) != 0) {
                    FUN_00ef1b74(ppuVar20);
                  }
                  *(undefined8 *)(lVar19 + 0x30) = local_1e8._0_8_;
                  if ((undefined8 **)local_1e8._0_8_ != (undefined8 **)0x0) {
                    FUN_00ef4ba0(local_1e8,local_1e8._0_8_,ppuVar20);
                  }
                }
              }
            }
            lVar30 = lVar30 + 1;
            lVar17 = lVar19;
          } while ((uint)lVar30 < uVar16);
          FUN_00f11284(param_1,lVar19);
          goto LAB_0070d064;
        }
      }
    }
    uVar34 = FUN_00f0b6b8(param_1[1]);
    FUN_00f11284(uVar34,local_110[param_2 + -1]);
    FUN_00ecdbac(uVar34);
    FUN_00ecdbac(param_1);
  }
  if (local_160 != &local_150) {
    free(local_160);
  }
  if (local_110 != (undefined8 **)&local_100) {
    free(local_110);
  }
  if (local_1a8 != (undefined8 **)0x0) {
    FUN_00ef1b74(&local_1a8);
  }
  return;
}

