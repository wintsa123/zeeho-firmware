// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032bd80
// address: 0x32bd80
// body: available
// range: 0x32bd80-0x32c76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0032bd80(long param_1,undefined8 param_2,uint param_3,char param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  code *pcVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  undefined8 *puVar23;
  uint uVar24;
  long lVar25;
  undefined4 *in_stack_fffffffffffffb40;
  undefined4 uVar26;
  long local_440;
  long local_438;
  long local_428;
  uint local_414;
  undefined8 *local_3f8;
  undefined4 local_3a0;
  undefined4 local_39c;
  uint local_398;
  uint local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  float local_384;
  float local_380;
  undefined4 local_37c;
  float local_378;
  float local_374;
  byte local_370 [32];
  long local_350;
  undefined8 local_348;
  undefined1 *local_340;
  undefined8 local_338;
  undefined8 local_330;
  uint local_328;
  uint local_324;
  undefined8 local_320;
  undefined1 auStack_318 [792];
  
  if (param_4 == '\0') {
    *(uint *)(param_1 + 0x28fcc) = ~param_3 & 0x1ffffff & *(uint *)(param_1 + 0x28fcc);
  }
  else {
    *(uint *)(param_1 + 0x28fcc) = ~param_3 & 0x1ffffff;
  }
  lVar1 = param_1 + 200;
  local_330 = 0;
  local_340 = (undefined1 *)0x0;
  local_338 = 0;
  uVar4 = *(uint *)(param_1 + 0x2d9fc);
  local_320 = 0;
  param_3 = param_3 & *(uint *)(param_1 + 0x43c);
  local_328 = 0;
  local_324 = 0x1ffffff;
  if (uVar4 == 0) {
    return 0;
  }
  uVar2 = param_3 & 0xff0000;
  uVar24 = 0;
  lVar22 = 0;
  local_440 = 0;
  lVar25 = 0;
  iVar13 = 0;
  local_350 = lVar1;
  local_348 = param_2;
  uVar12 = uVar4;
  do {
    local_438 = 0;
    if (uVar24 < uVar12) {
      local_438 = *(long *)(param_1 + 0x2da00) + lVar22;
    }
    if (param_3 != 0) {
      FUN_003352e0(auStack_318,lVar1,uVar24);
      local_338 = (ulong)uVar24;
      local_330 = 0;
      local_340 = auStack_318;
      if (*(char *)(param_1 + 0x2da32) == '\0') {
        local_428 = 0;
        cVar11 = *(char *)(local_438 + 0x10);
        if (uVar24 < *(uint *)(param_1 + 0x28fd0)) {
          local_428 = *(long *)(param_1 + 0x28fd8) + local_440;
        }
        uVar12 = *(uint *)(param_1 + 0xd8);
        if (uVar12 != 0) {
          uVar21 = 0;
LAB_0032bf3c:
          do {
            uVar6 = 0xf << (ulong)((uVar21 & 7) << 2);
            if ((uVar6 & param_3) != 0) {
              cVar9 = FUN_0034e3a0(local_428,2);
              uVar20 = local_338;
              puVar7 = local_340;
              if ((((cVar9 != '\0') ||
                   (lVar14 = lVar1 + (ulong)uVar21 * 0x60, *(uint *)(lVar14 + 0x70) <= uVar24)) ||
                  (lVar14 = *(long *)(lVar14 + 0x78) + lVar25, lVar14 == 0)) ||
                 (*(long *)(lVar14 + 0x10) == 0)) {
                uVar12 = *(uint *)(param_1 + 0xd8);
                uVar21 = uVar21 + 1;
                if (uVar12 <= uVar21) break;
                goto LAB_0032bf3c;
              }
              cVar9 = local_320._4_1_;
              uVar12 = (uint)local_338;
              if (local_320._4_1_ == '\0') {
                lVar14 = (long)(int)uVar21 * 0x60;
                lVar17 = lVar1 + lVar14 + 0x20;
                local_414 = *(uint *)(lVar1 + lVar14 + 0x2c);
                if ((uint)local_338 < *(uint *)(lVar17 + 0x50)) {
                  lVar14 = (local_338 & 0xffffffff) * 0x30;
                  local_3f8 = (undefined8 *)(*(long *)(lVar17 + 0x58) + lVar14);
                  lVar14 = *(long *)(*(long *)(lVar17 + 0x58) + lVar14);
                  if ((local_414 & *(uint *)(param_1 + 0x43c)) != 0) {
                    if ((lVar14 == 0) ||
                       (cVar10 = FUN_003274e0(param_1,lVar17,local_338 & 0xffffffff,lVar14),
                       cVar10 == '\0')) {
                      uVar5 = *(uint *)(param_1 + 0x28fd0);
                      if (uVar5 != 0) {
                        lVar19 = 0;
                        uVar18 = 0;
                        uVar16 = uVar5;
                        while( true ) {
                          if (uVar16 <= uVar18) {
                            *(undefined1 *)((ulong)(uVar21 + 2) * 0x20 + 1) = 0;
                    /* WARNING: Does not return */
                            pcVar8 = (code *)SoftwareBreakpoint(1000,0x32c098);
                            (*pcVar8)();
                          }
                          uVar18 = uVar18 + 1;
                          lVar15 = *(long *)(param_1 + 0x28fd8) + (ulong)(uVar21 + 2) * 0x20 +
                                   lVar19;
                          lVar19 = lVar19 + 0xe0;
                          *(undefined1 *)(lVar15 + 1) = 1;
                          if (uVar18 == uVar5) break;
                          uVar16 = *(uint *)(param_1 + 0x28fd0);
                        }
                      }
                      if (*(uint *)(lVar17 + 0x50) <= uVar12) {
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1000,0x32c5e8);
                        (*pcVar8)();
                      }
                      lVar19 = (uVar20 & 0xffffffff) * 0x30;
                      if (*(long *)(*(long *)(lVar17 + 0x58) + lVar19) !=
                          *(long *)(*(long *)(lVar17 + 0x58) + lVar19 + 0x10)) {
                        FUN_00329ca0(param_1,&DAT_011457e0);
                      }
                      goto LAB_0032c114;
                    }
                    goto LAB_0032c1ac;
                  }
                }
              }
              else {
                lVar14 = *(long *)(local_340 + (long)(int)uVar21 * 0x60 + 8);
                if (lVar14 == 0) {
LAB_0032c2a8:
                  uVar12 = *(uint *)(param_1 + 0xd8);
                  iVar13 = 0;
                  goto LAB_0032bf30;
                }
                lVar17 = 0;
                local_3f8 = (undefined8 *)0x0;
                local_414 = 0;
LAB_0032c114:
                uVar20 = uVar20 & 0xffffffff;
                if ((cVar11 == '\0') && (uVar12 < *(uint *)(param_1 + 0x2d9fc))) {
                  lVar19 = *(long *)(param_1 + 0x2da00) + uVar20 * 0x18;
                  lVar15 = FUN_00341180(param_1 + 0x480,uVar20);
                  if (lVar15 == 0) {
                    *(undefined1 *)(lVar19 + 0x10) = 1;
                    goto LAB_0032c11c;
                  }
                  cVar10 = FUN_0034e600(lVar15,puVar7,uVar21,lVar14);
                  *(undefined1 *)(lVar19 + 0x10) = 1;
                  if (cVar10 == '\0') goto LAB_0032c11c;
                  local_338 = CONCAT44(local_338._4_4_ | uVar6,(uint)local_338);
                  if ((lVar17 != 0) && (lVar14 == local_3f8[2])) {
                    local_330 = CONCAT44(local_330._4_4_,(uint)local_330 | uVar6);
                  }
                  if (cVar9 != '\0') {
                    *(uint *)(param_1 + 0x434) = uVar6 | *(uint *)(param_1 + 0x434);
                    goto LAB_0032c2a8;
                  }
                  iVar13 = FUN_00324580(param_1,1,0,*local_3f8,local_3f8[3],0);
                }
                else {
LAB_0032c11c:
                  uVar26 = (undefined4)((ulong)in_stack_fffffffffffffb40 >> 0x20);
                  lVar19 = 0;
                  if (uVar12 < *(uint *)(param_1 + 0x28fd0)) {
                    lVar19 = *(long *)(param_1 + 0x28fd8) + uVar20 * 0xe0;
                  }
                  if (cVar9 != '\0') {
                    cVar9 = FUN_0034e3a0(lVar19,2);
                    if ((cVar9 == '\0') && (cVar9 = FUN_0034e400(lVar19,2), cVar9 == '\0')) {
                      cVar9 = FUN_0034e400(lVar19,2);
                      uVar3 = local_348;
                      if (cVar9 != '\0') {
                        puVar7[0x313] = 1;
                        uVar3 = *(undefined8 *)(lVar19 + 200);
                        *(undefined8 *)(puVar7 + 0x2e8) = *(undefined8 *)(lVar19 + 0xc0);
                        *(undefined8 *)(puVar7 + 0x2f0) = uVar3;
                        goto LAB_0032c41c;
                      }
                      if (puVar7[0x313] != '\0') goto LAB_0032c41c;
                      local_398 = *(uint *)(param_1 + 0xdc);
                      local_394 = *(uint *)(param_1 + 0xe0);
                      local_380 = (float)local_398;
                      local_384 = (float)local_394;
                      local_3a0 = 0;
                      local_39c = 0;
                      local_390 = 0;
                      local_38c = 0;
                      local_388 = 0;
                      local_37c = 0;
                      local_378 = local_380;
                      local_374 = local_384;
                      FUN_003942c0(local_370,lVar14);
                      in_stack_fffffffffffffb40 = &local_390;
                      iVar13 = FUN_00325900(param_1,puVar7,local_370,uVar21,uVar20,2,0,&local_3a0,
                                            &local_390,uVar3,0,1);
                    }
                    else {
                      puVar7[0x313] = 1;
                      uVar3 = *(undefined8 *)(lVar19 + 0xd8);
                      *(undefined8 *)(puVar7 + 0x2e8) = *(undefined8 *)(lVar19 + 0xd0);
                      *(undefined8 *)(puVar7 + 0x2f0) = uVar3;
LAB_0032c41c:
                      in_stack_fffffffffffffb40 = (undefined4 *)CONCAT44(uVar26,4);
                      iVar13 = FUN_00329240(param_1,puVar7,lVar14,uVar21,uVar20,2,0,0,
                                            in_stack_fffffffffffffb40,local_348);
                    }
                    if (iVar13 != 0) {
                      return iVar13;
                    }
                    uVar12 = *(uint *)(param_1 + 0xd8);
                    iVar13 = 0;
                    goto LAB_0032bf30;
                  }
                  cVar9 = FUN_0034e400(lVar19,2);
                  if (cVar9 != '\0') {
                    puVar7[0x313] = 1;
                    uVar3 = *(undefined8 *)(lVar19 + 200);
                    *(undefined8 *)(puVar7 + 0x2e8) = *(undefined8 *)(lVar19 + 0xc0);
                    *(undefined8 *)(puVar7 + 0x2f0) = uVar3;
                  }
                  iVar13 = FUN_00326520(param_1,puVar7,2,lVar17,uVar21,uVar20,local_348);
                }
                if (iVar13 != 0) {
                  return iVar13;
                }
LAB_0032c1ac:
                FUN_00327400(local_3f8);
              }
              uVar12 = *(uint *)(param_1 + 0xd8);
              iVar13 = 0;
              local_330 = CONCAT44(local_330._4_4_ | local_414,(uint)local_330);
            }
LAB_0032bf30:
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar12);
        }
        if ((((param_3 & 0x1000000) != 0) && (cVar11 = FUN_0034e3a0(local_428,1), cVar11 == '\0'))
           || ((uVar2 != 0 && (cVar11 = FUN_0034e3a0(local_428,0), cVar11 == '\0')))) {
          local_370[0] = 0;
          cVar11 = FUN_00335f00(lVar1,uVar24);
          if (uVar24 < *(uint *)(param_1 + 0x318)) {
            puVar23 = (undefined8 *)(*(long *)(param_1 + 800) + lVar25);
            if (*(uint *)(param_1 + 0x2b8) <= uVar24) goto LAB_0032c47c;
LAB_0032c320:
            lVar17 = *(long *)(param_1 + 0x2c0);
            lVar14 = lVar17 + lVar25;
            if (cVar11 == '\0') {
LAB_0032c540:
              if (((lVar14 != 0) && ((param_3 & 0x1000000) != 0)) && (*(long *)(lVar14 + 0x10) != 0)
                 ) {
                iVar13 = FUN_0032b520(param_1,&local_350,*(byte *)(local_438 + 0x11) ^ 1,1,0,
                                      local_370);
              }
              goto LAB_0032c484;
            }
            puVar23[2] = *(undefined8 *)(lVar14 + 0x10);
            *puVar23 = *(undefined8 *)(lVar17 + lVar25);
            if ((param_3 & 0x1ff0000) != 0x1ff0000) goto LAB_0032c540;
            if (lVar14 == 0) goto LAB_0032c484;
            if (*(long *)(lVar14 + 0x10) == 0) {
              if (uVar2 == 0) goto LAB_0032c4dc;
              goto LAB_0032c48c;
            }
            iVar13 = FUN_0032b520(param_1,&local_350,*(byte *)(local_438 + 0x11) ^ 1,3,0,local_370);
          }
          else {
            puVar23 = (undefined8 *)0x0;
            if (uVar24 < *(uint *)(param_1 + 0x2b8)) goto LAB_0032c320;
LAB_0032c47c:
            lVar14 = 0;
            if (cVar11 != '\0') {
              puVar23[2] = _DAT_00000010;
              *puVar23 = uRam0000000000000000;
            }
LAB_0032c484:
            if (uVar2 != 0) {
LAB_0032c48c:
              if (((local_370[0] < (puVar23 != (undefined8 *)0x0)) && (iVar13 == 0)) &&
                 (puVar23[2] != 0)) {
                iVar13 = FUN_0032b520(param_1,&local_350,*(byte *)(local_438 + 0x11) ^ 1,0,0,0);
              }
            }
            if (cVar11 == '\0') goto LAB_0032c0c0;
          }
LAB_0032c4dc:
          if (*(long *)(lVar14 + 0x10) != 0) {
            if (iVar13 == 0) {
              puVar23[4] = *(undefined8 *)(lVar14 + 0x20);
            }
            puVar23[2] = 0;
            *puVar23 = 0;
          }
        }
      }
      else {
        iVar13 = FUN_00349760(param_1 + 0x480,param_1,&local_350,param_3);
      }
LAB_0032c0c0:
      uVar12 = (uint)local_320;
      local_328 = local_328 | local_338._4_4_;
      local_324 = local_324 & (uint)local_330;
      local_320._0_6_ = CONCAT15(1,(undefined5)local_320);
      local_320 = CONCAT44(local_320._4_4_,uVar12 | local_330._4_4_);
    }
    uVar24 = uVar24 + 1;
    lVar25 = lVar25 + 0x30;
    lVar22 = lVar22 + 0x18;
    local_440 = local_440 + 0xe0;
    if (uVar24 == uVar4) {
      if (local_320._5_1_ == '\0') {
        return iVar13;
      }
      *(uint *)(local_350 + 0x37c) = *(uint *)(local_350 + 0x37c) | local_328;
      *(uint *)(local_350 + 0x380) = *(uint *)(local_350 + 0x380) | local_324;
      if (local_320._4_1_ == '\0') {
        *(uint *)(local_350 + 0x374) = *(uint *)(local_350 + 0x374) & ((uint)local_320 ^ 0xffffffff)
        ;
        return iVar13;
      }
      return iVar13;
    }
    uVar12 = *(uint *)(param_1 + 0x2d9fc);
  } while( true );
}

