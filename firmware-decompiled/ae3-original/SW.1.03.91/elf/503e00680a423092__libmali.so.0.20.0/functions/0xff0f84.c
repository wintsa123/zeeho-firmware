// 功能：功能未能确认；可见逐字节比较两段内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ff0f84
// address: 0xff0f84
// body: available
// range: 0xff0f84-0xff1bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ff0f84(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  char *__s;
  ulong *puVar10;
  ulong uVar11;
  size_t sVar12;
  long lVar13;
  long lVar14;
  void *pvVar15;
  undefined1 auVar16 [16];
  void *local_260;
  ulong local_258;
  long local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  ulong local_228;
  void *local_220;
  ulong local_218;
  undefined8 *local_210;
  uint local_208;
  undefined4 local_204;
  undefined8 local_200 [64];
  
  local_210 = local_200;
  local_208 = 0;
  local_204 = 0x20;
  local_240 = param_1;
  uStack_238 = param_2;
  FUN_010062d8(&local_240,&local_210,"\n",1,0xffffffff,1);
  puVar6 = local_210;
  if (local_208 != 0) {
    lVar13 = 0;
    lVar9 = ((ulong)(local_208 - 1) + 1) * 0x10;
    local_258 = 0;
    local_250 = 0;
    lVar14 = 0;
    local_260 = (void *)0x0;
    do {
      while( true ) {
        puVar8 = (undefined8 *)((long)puVar6 + lVar13);
        uVar11 = puVar8[1];
        if (uVar11 < 0xf) break;
        pvVar15 = *(void **)((long)puVar6 + lVar13);
        iVar3 = memcmp(pvVar15,"CPU implementer",0xf);
        if (iVar3 == 0) {
          local_220 = (void *)((long)pvVar15 + 0xf);
          local_218 = uVar11 - 0xf;
          lVar14 = 0;
          uVar7 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
          uVar11 = local_218;
          if (uVar7 < local_218) {
            lVar14 = local_218 - uVar7;
            uVar11 = uVar7;
          }
          puVar8 = (undefined8 *)((long)local_210 + lVar13);
          local_260 = (void *)((long)local_220 + uVar11);
          uVar11 = puVar8[1];
          puVar6 = local_210;
          goto LAB_00ff10d0;
        }
LAB_00ff104c:
        pvVar15 = (void *)*puVar8;
        iVar3 = memcmp(pvVar15,"Hardware",8);
        if (iVar3 == 0) {
          local_218 = uVar11 - 8;
          local_220 = (void *)((long)pvVar15 + 8);
          local_258 = 0;
          uVar7 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
          uVar11 = local_218;
          if (uVar7 < local_218) {
            local_258 = local_218 - uVar7;
            uVar11 = uVar7;
          }
          local_250 = (long)local_220 + uVar11;
          puVar6 = local_210;
        }
        lVar13 = lVar13 + 0x10;
        if (lVar13 == lVar9) goto LAB_00ff10e4;
      }
LAB_00ff10d0:
      if (7 < uVar11) goto LAB_00ff104c;
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != lVar9);
LAB_00ff10e4:
    if (lVar14 == 4) {
      iVar3 = memcmp(local_260,&LAB_0130cad8,4);
      if (iVar3 == 0) {
        if (6 < local_258) {
          pvVar15 = (void *)(local_250 + (local_258 - 7));
          iVar3 = memcmp(pvVar15,"MSM8994",7);
          if ((iVar3 == 0) || (iVar3 = memcmp(pvVar15,"MSM8996",7), iVar3 == 0)) {
            sVar12 = 10;
            __s = "cortex-a53";
            goto LAB_00ff10fc;
          }
        }
        uVar5 = local_208;
        if (local_208 == 0) {
          iVar3 = memcmp(local_260,&LAB_0130cc48,4);
          if (iVar3 != 0) goto LAB_00ff1358;
        }
        else {
          uVar1 = local_208 - 1;
          puVar10 = puVar6 + 1;
          do {
            uVar11 = *puVar10;
            if (7 < uVar11) {
              pvVar15 = (void *)puVar10[-1];
              iVar3 = memcmp(pvVar15,"CPU part",8);
              if (iVar3 == 0) {
                local_220 = (void *)((long)pvVar15 + 8);
                local_218 = uVar11 - 8;
                uVar11 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
                if ((local_218 <= uVar11) ||
                   (pvVar15 = (void *)((long)local_220 + uVar11), local_218 - uVar11 != 5))
                goto LAB_00ff1328;
                iVar3 = memcmp(pvVar15,"0x926",5);
                if (iVar3 == 0) {
                  __s = "arm926ej-s";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xb02",5);
                if (iVar3 == 0) {
                  __s = "mpcore";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xb36",5);
                __s = "arm1136j-s";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xb56",5);
                if (iVar3 == 0) {
                  __s = "arm1156t2-s";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xb76",5);
                if (iVar3 == 0) {
                  __s = "arm1176jz-s";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xc08",5);
                __s = "cortex-a8";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xc09",5);
                if (iVar3 == 0) {
                  __s = "cortex-a9";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xc0f",5);
                __s = "cortex-a15";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xc20",5);
                if (iVar3 == 0) {
                  __s = "cortex-m0";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xc23",5);
                __s = "cortex-m3";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xc24",5);
                if (iVar3 == 0) {
                  __s = "cortex-m4";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xd04",5);
                if (iVar3 == 0) {
                  __s = "cortex-a35";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xd03",5);
                __s = "cortex-a53";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xd07",5);
                if (iVar3 == 0) {
                  __s = "cortex-a57";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0xd08",5);
                __s = "cortex-a72";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xd09",5);
                if (iVar3 != 0) goto LAB_00ff1328;
                goto LAB_00ff19a0;
              }
            }
            puVar10 = puVar10 + 2;
          } while (puVar10 != puVar6 + (ulong)uVar1 * 2 + 3);
          iVar3 = memcmp(local_260,&LAB_0130cc48,4);
          if (iVar3 == 0) {
            goto LAB_00ff1298;
          }
LAB_00ff1358:
          iVar3 = memcmp(local_260,&DAT_0130cb80,4);
          if (iVar3 == 0) goto LAB_00ff128c;
        }
      }
      else {
        iVar3 = memcmp(local_260,&LAB_0130cc48,4);
        if (iVar3 != 0) goto LAB_00ff1358;
LAB_00ff128c:
        uVar5 = local_208;
        if (local_208 != 0) {
LAB_00ff1298:
          puVar10 = puVar6 + 1;
          uVar11 = *puVar10;
          if (7 < uVar11) goto LAB_00ff12e4;
          do {
            do {
              puVar10 = puVar10 + 2;
              if (puVar10 == puVar6 + (ulong)(uVar5 - 1) * 2 + 3) goto LAB_00ff1370;
              uVar11 = *puVar10;
            } while (uVar11 < 8);
LAB_00ff12e4:
            pvVar15 = (void *)puVar10[-1];
            iVar3 = memcmp(pvVar15,"CPU part",8);
          } while (iVar3 != 0);
          local_220 = (void *)((long)pvVar15 + 8);
          local_218 = uVar11 - 8;
          uVar11 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
          if (uVar11 < local_218) {
            lVar13 = local_218 - uVar11;
            pvVar15 = (void *)((long)local_220 + uVar11);
            if (lVar13 != 5) {
              if (lVar13 == 6) {
                __s = "thunderx2t99";
                iVar3 = memcmp(pvVar15,"0x0516",6);
joined_r0x00ff1b10:
                if (iVar3 == 0) goto LAB_00ff1554;
              }
              else {
                if (lVar13 == 4) {
                  iVar3 = memcmp(pvVar15,&DAT_0130cb98,4);
                  if (iVar3 == 0) goto LAB_00ff1b18;
                }
                else {
                  if (lVar13 == 5) goto LAB_00ff1adc;
                  if (lVar13 != 4) {
                    if (lVar13 != 5) goto LAB_00ff1328;
                    goto LAB_00ff1af4;
                  }
                }
                iVar3 = memcmp(pvVar15,&LAB_0130cba8,4);
                if (iVar3 == 0) {
                  __s = "thunderxt88";
                  goto LAB_00ff1554;
                }
              }
              goto LAB_00ff1328;
            }
            iVar3 = memcmp(pvVar15,"0x516",5);
            if (iVar3 != 0) {
LAB_00ff1adc:
              iVar3 = memcmp(pvVar15,"0x0af",5);
              if (iVar3 != 0) {
LAB_00ff1af4:
                iVar3 = memcmp(pvVar15,"0x0a1",5);
                __s = "thunderxt88";
                goto joined_r0x00ff1b10;
              }
            }
LAB_00ff1b18:
            __s = "thunderx2t99";
LAB_00ff1554:
            sVar12 = strlen(__s);
          }
          else {
LAB_00ff1328:
            __s = "generic";
            sVar12 = 7;
          }
          puVar6 = local_210;
          goto LAB_00ff10fc;
        }
      }
LAB_00ff1370:
      iVar3 = memcmp(local_260,&LAB_0130cbb8,4);
      uVar5 = local_208;
      if (iVar3 == 0) {
        if (local_208 != 0) {
          uVar1 = local_208 - 1;
          puVar10 = puVar6 + 1;
          do {
            uVar11 = *puVar10;
            if (7 < uVar11) {
              pvVar15 = (void *)puVar10[-1];
              iVar3 = memcmp(pvVar15,"CPU part",8);
              if (iVar3 == 0) {
                local_220 = (void *)((long)pvVar15 + 8);
                local_218 = uVar11 - 8;
                uVar11 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
                if (((uVar11 < local_218) && (local_218 - uVar11 == 5)) &&
                   (iVar3 = memcmp((void *)((long)local_220 + uVar11),"0xd01",5), iVar3 == 0)) {
                  sVar12 = 6;
                  __s = "tsv110";
                  puVar6 = local_210;
                }
                else {
                  sVar12 = 7;
                  __s = "generic";
                  puVar6 = local_210;
                }
                goto LAB_00ff10fc;
              }
            }
            puVar10 = puVar10 + 2;
          } while (puVar10 != puVar6 + (ulong)uVar1 * 2 + 3);
          iVar3 = memcmp(local_260,&LAB_0130cc50,4);
          if (iVar3 == 0) {
            goto LAB_00ff14a0;
          }
        }
      }
      else {
        iVar3 = memcmp(local_260,&LAB_0130cc50,4);
        if ((iVar3 == 0) && (local_208 != 0)) {
          uVar5 = local_208;
LAB_00ff14a0:
          puVar10 = puVar6 + 1;
          do {
            uVar11 = *puVar10;
            if (7 < uVar11) {
              pvVar15 = (void *)puVar10[-1];
              iVar3 = memcmp(pvVar15,"CPU part",8);
              if (iVar3 == 0) {
                local_220 = (void *)((long)pvVar15 + 8);
                local_218 = uVar11 - 8;
                uVar11 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
                if ((local_218 <= uVar11) ||
                   (pvVar15 = (void *)((long)local_220 + uVar11), local_218 - uVar11 != 5))
                goto LAB_00ff1328;
                iVar3 = memcmp(pvVar15,"0x06f",5);
                if (iVar3 == 0) {
                  __s = "krait";
                  goto LAB_00ff1554;
                }
                iVar3 = memcmp(pvVar15,"0x201",5);
                __s = "kryo";
                if (((iVar3 == 0) || (iVar3 = memcmp(pvVar15,"0x205",5), iVar3 == 0)) ||
                   (iVar3 = memcmp(pvVar15,"0x211",5), iVar3 == 0)) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0x800",5);
                if ((iVar3 == 0) || (iVar3 = memcmp(pvVar15,"0x801",5), iVar3 == 0))
                goto LAB_00ff19a0;
                iVar3 = memcmp(pvVar15,"0xc00",5);
                __s = "falkor";
                if (iVar3 == 0) goto LAB_00ff1554;
                iVar3 = memcmp(pvVar15,"0xc01",5);
                if (iVar3 != 0) goto LAB_00ff1328;
                __s = "saphira";
                goto LAB_00ff1554;
              }
            }
            puVar10 = puVar10 + 2;
          } while (puVar10 != puVar6 + (ulong)(uVar5 - 1) * 2 + 3);
        }
      }
      iVar3 = memcmp(local_260,&DAT_0130cc08,4);
      if (iVar3 == 0) {
        puVar8 = puVar6 + (ulong)local_208 * 2;
        if (puVar8 != puVar6) {
          iVar3 = 0;
          do {
            local_220 = (void *)*puVar6;
            local_218 = puVar6[1];
            if (10 < local_218) {
              uVar11 = local_218 - 0xb;
              pvVar15 = (void *)((long)local_220 + 0xb);
              iVar4 = memcmp(local_220,"CPU variant",0xb);
              if (iVar4 == 0) {
                local_220 = pvVar15;
                local_218 = uVar11;
                uVar7 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
                lVar13 = 0;
                uVar11 = local_218;
                if (uVar7 < local_218) {
                  lVar13 = local_218 - uVar7;
                  uVar11 = uVar7;
                }
                cVar2 = FUN_01006800((long)local_220 + uVar11,lVar13,0,&local_228);
                if ((cVar2 == '\0') && (local_228 == (local_228 & 0xffffffff))) {
                  iVar3 = (int)local_228;
                }
              }
            }
            puVar6 = puVar6 + 2;
          } while (puVar8 != puVar6);
          puVar6 = local_210 + (ulong)local_208 * 2;
          if (puVar6 == local_210) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
            puVar8 = local_210;
            do {
              pvVar15 = (void *)*puVar8;
              local_218 = puVar8[1];
              local_220 = pvVar15;
              if (7 < local_218) {
                uVar11 = local_218 - 8;
                iVar4 = memcmp(pvVar15,"CPU part",8);
                if (iVar4 == 0) {
                  local_220 = (void *)((long)pvVar15 + 8);
                  local_218 = uVar11;
                  uVar7 = FUN_01006044(&local_220,&DAT_0130cc40,3,0);
                  lVar13 = 0;
                  uVar11 = local_218;
                  if (uVar7 < local_218) {
                    lVar13 = local_218 - uVar7;
                    uVar11 = uVar7;
                  }
                  cVar2 = FUN_01006800((long)local_220 + uVar11,lVar13,0,&local_228);
                  if ((cVar2 == '\0') && (local_228 == (local_228 & 0xffffffff))) {
                    uVar5 = (uint)local_228;
                  }
                }
              }
              puVar8 = puVar8 + 2;
            } while (puVar6 != puVar8);
          }
          if ((uVar5 | iVar3 << 0xc) == 0x4001) {
            __s = "exynos-m2";
            sVar12 = 9;
            puVar6 = local_210;
            goto LAB_00ff10fc;
          }
        }
        sVar12 = 9;
        __s = "exynos-m1";
        puVar6 = local_210;
        goto LAB_00ff10fc;
      }
    }
  }
  sVar12 = 7;
  __s = "generic";
LAB_00ff10fc:
  if (puVar6 != local_200) {
    free(puVar6);
  }
  auVar16._8_8_ = sVar12;
  auVar16._0_8_ = __s;
  return auVar16;
LAB_00ff19a0:
  __s = "cortex-a73";
  goto LAB_00ff1554;
}

