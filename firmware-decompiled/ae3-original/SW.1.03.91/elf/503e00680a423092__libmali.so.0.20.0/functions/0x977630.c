// 功能：功能未能确认；根据 *(undefined2 *)local_238[3] 分派处理分支。
// rea decompile_all
// name: FUN_00977630
// address: 0x977630
// body: available
// range: 0x977630-0x977f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00977630(long param_1,undefined8 param_2,long param_3,long param_4)

{
  int iVar1;
  ulong *puVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  code *pcVar8;
  char cVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  long *plVar20;
  undefined8 *puVar21;
  long *plVar22;
  undefined8 *puVar23;
  long lVar24;
  char *pcVar25;
  long *plVar26;
  long *plVar27;
  undefined8 local_260;
  ulong local_258;
  ulong local_250;
  long local_248;
  ulong local_240;
  ulong *local_238;
  ulong local_230;
  long local_228;
  ulong *local_220;
  ulong local_218;
  long *local_210;
  ulong local_208;
  long alStack_200 [64];
  
  FUN_00975104(param_1,param_2,param_4);
  plVar20 = *(long **)(param_1 + 0x140);
  plVar22 = *(long **)(param_1 + 0x148);
  if (plVar22 != plVar20) {
    puVar2 = (ulong *)(param_1 + 0x4a8);
    do {
      local_248 = *plVar20;
      local_240 = plVar20[1];
      cVar9 = FUN_0096c280(param_4,&local_248,&local_210);
      lVar24 = local_248;
      if ((cVar9 == '\0') && ((int)plVar20[3] != 0)) {
        if (local_240 == 0) {
          local_260 = *(undefined8 *)(local_248 + (ulong)*(uint *)(local_248 + 8) * -8);
          lVar10 = FUN_0096b2b0(param_1 + 0x48,&local_260);
          if (lVar10 != 0) {
            lVar10 = lVar10 + 0x10;
            goto LAB_00977708;
          }
        }
        else {
          local_210 = *(long **)(local_248 + (ulong)*(uint *)(local_248 + 8) * -8);
          local_208 = local_240;
          lVar10 = FUN_0096b700(param_1 + 0x80,&local_210);
          if (lVar10 != 0) {
            lVar10 = lVar10 + 0x18;
LAB_00977708:
            FUN_00970514(&local_210,param_4,&local_248,&local_238);
            lVar10 = FUN_0096b304(param_1,param_2,lVar10,lVar24,local_240,0);
            puVar19 = *(ulong **)plVar20[2];
            if ((int)plVar20[3] == 1) {
              lVar12 = ((undefined8 *)plVar20[2])[1];
              local_250 = puVar19[9];
              uVar15 = puVar19[4];
              if (local_250 != 0) {
                FUN_00ef4498(&local_250,local_250,2);
              }
              uVar11 = FUN_00eb16b4(&local_250);
              lVar13 = FUN_009e9550(param_1 + 0x40,uVar11);
              if (((lVar13 != 0) && (*(int *)(lVar13 + 0x58) != 0)) &&
                 (uVar15 == *(ulong *)(**(long **)(lVar13 + 0x50) + 0x20))) {
                local_238 = puVar19;
                FUN_005f87e0(&local_238);
                while ((local_238 != (ulong *)(uVar15 + 0x18) &&
                       ((*(ushort *)((long)local_238 + 0x36) & 1) == 0))) {
                  local_210 = (long *)local_238[9];
                  if ((local_210 != (long *)0x0) &&
                     (FUN_00ef4498(&local_210,local_210,2), local_210 != (long *)0x0)) {
                    switch(*(undefined2 *)local_238[3]) {
                    case 2:
                    case 3:
                    case 4:
                    case 6:
                    case 9:
                    case 0xc:
                    case 0xd:
                    case 0x11:
                    case 0x12:
                      FUN_00ef1b74(&local_210);
                      break;
                    default:
                      lVar14 = FUN_00eb16b4(&local_250);
                      lVar17 = *(long *)(lVar14 + (ulong)*(uint *)(lVar14 + 8) * -8);
                      lVar14 = FUN_00eb16b4(&local_210);
                      if (lVar17 != *(long *)(lVar14 + (ulong)*(uint *)(lVar14 + 8) * -8)) {
                        uVar11 = FUN_00eb16b4(&local_210);
                        lVar14 = FUN_009e9550(param_1 + 0x40,uVar11);
                        if (((lVar14 != 0) && (lVar13 != lVar14)) &&
                           ((*(uint *)(lVar14 + 0xb0) <= *(uint *)(lVar13 + 0xb0) ||
                            (*(uint *)(lVar13 + 0xb4) <= *(uint *)(lVar14 + 0xb4))))) {
                          if (local_210 != (long *)0x0) {
                            FUN_00ef1b74(&local_210);
                          }
                          break;
                        }
                      }
                      if (local_210 != (long *)0x0) {
                        FUN_00ef1b74(&local_210);
                      }
                      goto LAB_00977c7c;
                    }
                  }
                  puVar16 = (ulong *)(*local_238 & 0xfffffffffffffff8);
                  if (puVar16 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0x977f14);
                    (*pcVar8)();
                  }
                  uVar18 = *puVar16;
                  local_238 = puVar16;
                  if ((((uint)uVar18 >> 2 & 1) == 0) &&
                     ((*(ushort *)((long)puVar16 + 0x36) >> 2 & 1) != 0)) {
                    while (local_238 = (ulong *)(uVar18 & 0xfffffffffffffff8),
                          (*(ushort *)((long)local_238 + 0x36) >> 2 & 1) != 0) {
                      uVar18 = *local_238;
                    }
                  }
                }
                if ((lVar12 == 0) ||
                   (((uVar15 == *(ulong *)(*(long *)(*(long *)(lVar13 + 0x50) +
                                                     (ulong)*(uint *)(lVar13 + 0x58) * 0x10 + -8) +
                                          0x20) && (*(char *)puVar19[5] == '\x01')) &&
                    (*(long *)(uVar15 + 0x40) == *(long *)(uVar15 + 0x48))))) {
                  if (local_250 != 0) {
                    FUN_00ef1b74(&local_250);
                  }
                  *(ulong **)(lVar10 + 0x28) = puVar19;
                  uVar15 = FUN_00a5a3e0(puVar19);
                  if ((uVar15 != 0) &&
                     ((int)(*(long *)(uVar15 + 0x20) - *(long *)(uVar15 + 0x18) >> 3) != 0)) {
                    local_210 = (long *)((ulong)local_210 & 0xffffffff00000000);
                    uVar5 = *(uint *)(lVar10 + 0x38);
                    local_208 = uVar15;
                    if (*(uint *)(lVar10 + 0x3c) <= uVar5) {
                      FUN_00ffe354(lVar10 + 0x30,lVar10 + 0x40,0,0x10);
                      uVar5 = *(uint *)(lVar10 + 0x38);
                    }
                    puVar23 = (undefined8 *)(*(long *)(lVar10 + 0x30) + (ulong)uVar5 * 0x10);
                    *puVar23 = local_210;
                    puVar23[1] = local_208;
                    *(int *)(lVar10 + 0x38) = *(int *)(lVar10 + 0x38) + 1;
                  }
                  goto LAB_00977758;
                }
              }
LAB_00977c7c:
              if (local_250 != 0) {
                FUN_00ef1b74(&local_250);
              }
            }
            if (*(char *)(param_1 + 0xed6) != '\0') {
              uVar5 = *(uint *)(param_1 + 0x4b0);
              local_230 = *(ulong *)(param_1 + 8);
              uVar6 = *(uint *)(param_1 + 0x520);
              uVar15 = (ulong)uVar5;
              local_238 = puVar2;
              local_228 = lVar10;
              local_220 = puVar19;
              if (*(uint *)(param_1 + 0x4b4) <= uVar5) {
                FUN_00ffe354(puVar2,param_1 + 0x4b8,0,0x18);
                uVar15 = (ulong)*(uint *)(param_1 + 0x4b0);
              }
              lVar10 = *(long *)(param_1 + 0x4a8) + uVar15 * 0x18;
              if (lVar10 != 0) {
                *(undefined8 *)(*(long *)(param_1 + 0x4a8) + uVar15 * 0x18) = param_2;
                *(undefined8 *)(lVar10 + 8) = 0;
                *(ulong *)(lVar10 + 0x10) = (ulong)uVar6;
                uVar15 = (ulong)*(uint *)(param_1 + 0x4b0);
              }
              local_210 = alStack_200;
              *(int *)(param_1 + 0x4b0) = (int)uVar15 + 1;
              local_208 = 0x800000000;
              local_218 = (ulong)uVar5;
              FUN_00976ce0(param_1,&local_210,plVar20 + 2);
              plVar4 = local_210 + (local_208 & 0xffffffff) * 8;
              pcVar25 = *(char **)(lVar24 + (ulong)*(uint *)(lVar24 + 8) * -8 + 0x18);
              if (*pcVar25 != '\v') {
                pcVar25 = (char *)0x0;
              }
              if (local_210 != plVar4) {
                plVar26 = local_210;
                do {
                  plVar3 = plVar26 + 8;
                  FUN_00968e14(plVar26,*(undefined8 *)(param_1 + 8),&local_238,pcVar25);
                  plVar7 = local_210;
                  plVar26 = plVar3;
                } while (plVar4 != plVar3);
                plVar4 = local_210 + (local_208 & 0xffffffff) * 8;
                while (plVar7 != plVar4) {
                  plVar27 = plVar4 + -8;
                  plVar26 = plVar4 + -6;
                  plVar3 = plVar4 + -4;
                  plVar4 = plVar27;
                  if ((long *)*plVar26 != plVar3) {
                    free((long *)*plVar26);
                  }
                }
              }
              if (local_210 != alStack_200) {
                free(local_210);
              }
              FUN_0099e1e0(&local_238);
            }
          }
        }
      }
LAB_00977758:
      plVar20 = plVar20 + 0xc;
    } while (plVar22 != plVar20);
  }
  plVar22 = *(long **)(param_1 + 0x178);
  plVar20 = *(long **)(param_1 + 0x170);
  if (plVar22 != plVar20) {
    do {
      puVar2 = (ulong *)*plVar20;
      local_230 = plVar20[1];
      lVar24 = plVar20[2];
      local_238 = puVar2;
      if (lVar24 != 0) {
        if (local_230 == 0) {
          local_258 = puVar2[-(ulong)(uint)puVar2[1]];
          lVar10 = FUN_0096b2b0(param_1 + 0x48,&local_258);
          if (lVar10 != 0) {
            lVar10 = lVar10 + 0x10;
            goto LAB_00977814;
          }
        }
        else {
          local_210 = (long *)puVar2[-(ulong)(uint)puVar2[1]];
          local_208 = local_230;
          lVar10 = FUN_0096b700(param_1 + 0x80,&local_210);
          if (lVar10 != 0) {
            lVar10 = lVar10 + 0x18;
LAB_00977814:
            cVar9 = FUN_0096c280(param_4,&local_238,&local_210);
            if (cVar9 == '\0') {
              uVar5 = *(uint *)(param_4 + 0x10);
              iVar1 = *(int *)(param_4 + 8) + 1;
              if ((uint)(iVar1 * 4) < uVar5 * 3) {
                if ((uVar5 - *(int *)(param_4 + 0xc)) - iVar1 <= uVar5 >> 3) goto LAB_00977a80;
                *(int *)(param_4 + 8) = iVar1;
                if (*local_210 == -8) goto LAB_00977ab4;
LAB_00977874:
                *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -1;
              }
              else {
                uVar5 = uVar5 * 2;
LAB_00977a80:
                FUN_009703a8(param_4,uVar5);
                FUN_0096c280(param_4,&local_238,&local_210);
                *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
                if (*local_210 != -8) goto LAB_00977874;
LAB_00977ab4:
                if (local_210[1] != -8) goto LAB_00977874;
              }
              *local_210 = (long)local_238;
              local_210[1] = local_230;
            }
            uVar11 = FUN_0099de5c(param_1,lVar24);
            FUN_0096b304(param_1,param_2,lVar10,puVar2,local_230,uVar11);
          }
        }
      }
      plVar20 = plVar20 + 3;
    } while (plVar22 != plVar20);
  }
  puVar23 = *(undefined8 **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8 + 0x38);
  if ((puVar23 != (undefined8 *)0x0) &&
     (puVar21 = puVar23 + -(ulong)*(uint *)(puVar23 + 1), puVar23 != puVar21)) {
    do {
      while( true ) {
        plVar20 = (long *)*puVar21;
        local_208 = 0;
        local_210 = plVar20;
        cVar9 = FUN_0096c280(param_4,&local_210,&local_238);
        if (cVar9 == '\0') break;
LAB_009778fc:
        puVar21 = puVar21 + 1;
        if (puVar23 == puVar21) {
          return;
        }
      }
      uVar5 = *(uint *)(param_4 + 0x10);
      iVar1 = *(int *)(param_4 + 8) + 1;
      if ((uint)(iVar1 * 4) < uVar5 * 3) {
        if ((uVar5 - *(int *)(param_4 + 0xc)) - iVar1 <= uVar5 >> 3) goto LAB_00977a38;
        *(int *)(param_4 + 8) = iVar1;
        if (*local_238 == 0xfffffffffffffff8) goto LAB_00977a6c;
LAB_00977974:
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -1;
      }
      else {
        uVar5 = uVar5 * 2;
LAB_00977a38:
        FUN_009703a8(param_4,uVar5);
        FUN_0096c280(param_4,&local_210,&local_238);
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
        if (*local_238 != 0xfffffffffffffff8) goto LAB_00977974;
LAB_00977a6c:
        if (local_238[1] != 0xfffffffffffffff8) goto LAB_00977974;
      }
      *local_238 = (ulong)local_210;
      local_238[1] = local_208;
      if ((char)*plVar20 != '\x19') {
        if ((char)*plVar20 == '\x1a') {
          local_248 = plVar20[-(ulong)*(uint *)(plVar20 + 1)];
          lVar24 = FUN_0096b2b0(param_1 + 0x48,&local_248);
          if (lVar24 != 0) goto LAB_009779f0;
        }
        goto LAB_009778fc;
      }
      local_250 = plVar20[-(ulong)*(uint *)(plVar20 + 1)];
      lVar24 = FUN_0096b2b0(param_1 + 0x48,&local_250);
      if (lVar24 == 0) goto LAB_009778fc;
LAB_009779f0:
      puVar21 = puVar21 + 1;
      FUN_0096b304(param_1,param_2,lVar24 + 0x10,plVar20,0,0);
    } while (puVar23 != puVar21);
  }
  return;
}

