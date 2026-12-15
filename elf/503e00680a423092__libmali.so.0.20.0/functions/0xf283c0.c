// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f283c0
// address: 0xf283c0
// body: available
// range: 0xf283c0-0xf28aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f283c0(long *param_1,ulong *param_2)

{
  code *pcVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong *puVar14;
  undefined1 auVar15 [16];
  long local_108;
  ulong *local_100;
  char *local_f8 [2];
  undefined1 local_e8;
  undefined1 local_e7;
  ulong *local_e0;
  uint local_d8;
  undefined4 local_d4;
  ulong local_d0 [8];
  ulong *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80;
  undefined1 uStack_7f;
  
  if ((void *)param_1[0x13] != (void *)param_1[0x14]) {
    uVar9 = *(uint *)(param_1 + 0x15);
    if (((uint)((*(int *)((long)param_1 + 0xac) - (int)param_1[0x16]) * 4) < uVar9) &&
       (0x20 < uVar9)) {
      FUN_00ffdc60(param_1 + 0x13);
      goto LAB_00f28434;
    }
    memset((void *)param_1[0x14],-1,(ulong)uVar9 << 3);
  }
  *(undefined4 *)((long)param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
LAB_00f28434:
  lVar2 = FUN_00e7d0bc(param_2);
  if (lVar2 == 0) {
    uStack_7f = 1;
    local_90 = (ulong *)0x1300be8;
    local_80 = 3;
    local_e0 = param_2;
    FUN_00f16810(param_1,&local_90);
  }
  else {
    puVar3 = (ulong *)param_2[6];
    if (puVar3 == (ulong *)0x0) {
LAB_00f284a0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xf284a8);
      (*pcVar1)();
    }
    if ((char)puVar3[-1] == 'N') {
      local_90 = (ulong *)param_2[1];
      FUN_009bb0e4(&local_90);
      puVar3 = local_90;
      local_d8 = 0;
      local_d4 = 8;
      local_e0 = local_d0;
      if (local_90 == (ulong *)0x0) {
        local_100 = (ulong *)0x0;
        lVar2 = 0;
        uVar5 = 0;
      }
      else {
        lVar2 = 0;
        puVar11 = local_90;
        while (puVar11 = (ulong *)puVar11[1], puVar11 != (ulong *)0x0) {
          while (lVar4 = FUN_00f0b6b8(puVar11), (byte)(*(char *)(lVar4 + 0x10) - 0x19U) < 10) {
            puVar11 = (ulong *)puVar11[1];
            lVar2 = lVar2 + 1;
            if (puVar11 == (ulong *)0x0) goto LAB_00f2855c;
          }
        }
LAB_00f2855c:
        lVar2 = lVar2 + 1;
        if (lVar2 < 9) {
          lVar4 = 0;
          puVar11 = local_d0;
        }
        else {
          FUN_00ffe354(&local_e0,local_d0,lVar2,8);
          lVar4 = (ulong)local_d8 << 3;
          puVar11 = local_e0;
        }
        puVar12 = (undefined8 *)((long)puVar11 + lVar4);
        local_100 = puVar3;
        do {
          puVar3 = local_100;
          lVar4 = FUN_00f0b6b8(local_100);
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = *(undefined8 *)(lVar4 + 0x28);
          }
          local_100 = (ulong *)puVar3[1];
          puVar12 = puVar12 + 1;
          FUN_009bb0e4(&local_100);
        } while (local_100 != (ulong *)0x0);
        uVar5 = (ulong)local_d8;
      }
      puVar11 = local_e0;
      local_90 = (ulong *)&local_80;
      uVar8 = (uVar5 + lVar2) * 8 & 0x7fffffff8;
      puVar3 = (ulong *)((long)local_e0 + uVar8);
      local_d8 = (uint)(uVar5 + lVar2);
      local_88 = 0;
      local_84 = 8;
      if (puVar3 != local_e0) {
        FUN_00f27df8(local_e0,puVar3,(0x3f - LZCOUNT((long)uVar8 >> 3)) * 2);
        if (uVar8 < 0x88) {
          FUN_00f122c8(puVar11,puVar3);
        }
        else {
          puVar14 = puVar11 + 0x10;
          FUN_00f122c8(puVar11,puVar14);
          for (; puVar3 != puVar14; puVar14 = puVar14 + 1) {
            uVar5 = puVar14[-1];
            uVar8 = *puVar14;
            puVar11 = puVar14;
            if (uVar8 < uVar5) {
              while( true ) {
                puVar6 = puVar11 + -1;
                *puVar11 = uVar5;
                uVar5 = puVar11[-2];
                if (uVar5 <= uVar8) break;
                puVar11 = puVar6;
              }
            }
            else {
              puVar6 = puVar14;
            }
            *puVar6 = uVar8;
          }
        }
      }
      auVar15 = FUN_00e7d928(param_2);
      lVar2 = auVar15._0_8_;
      if (auVar15._8_8_ != lVar2) {
        uVar9 = *(uint *)(lVar2 + 0x14) & 0xfffffff;
        if (uVar9 == 0) {
LAB_00f28ac8:
          local_f8[0] = 
          "PHI nodes must have at least one entry.  If the block is dead, the PHI should be removed!"
          ;
        }
        else {
          if (local_d8 == uVar9) {
            do {
              local_88 = 0;
              if (local_84 < uVar9) {
                FUN_00768f64(&local_90);
                uVar5 = (ulong)local_88;
                uVar9 = *(uint *)(lVar2 + 0x14) & 0xfffffff;
              }
              else {
                uVar5 = 0;
              }
              if (uVar9 != 0) {
                lVar4 = 0;
                uVar13 = 0;
                do {
                  if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) == 0) {
                    lVar7 = lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18;
                    uVar8 = *(ulong *)(lVar7 + lVar4 + (ulong)*(uint *)(lVar2 + 0x38) * 0x18 + 8);
                    uVar10 = *(ulong *)(lVar7 + lVar4 * 3);
                  }
                  else {
                    uVar8 = *(ulong *)(*(long *)(lVar2 + -8) + lVar4 +
                                      (ulong)*(uint *)(lVar2 + 0x38) * 0x18 + 8);
                    uVar10 = *(ulong *)(*(long *)(lVar2 + -8) + lVar4 * 3);
                  }
                  if (local_84 <= (uint)uVar5) {
                    FUN_00768f64(&local_90,0);
                    uVar5 = (ulong)local_88;
                  }
                  uVar5 = uVar5 & 0xffffffff;
                  if (local_90 + uVar5 * 2 != (ulong *)0x0) {
                    local_90[uVar5 * 2] = uVar8;
                    (local_90 + uVar5 * 2)[1] = uVar10;
                    uVar5 = (ulong)local_88;
                  }
                  uVar13 = uVar13 + 1;
                  uVar5 = uVar5 + 1;
                  local_88 = (uint)uVar5;
                  lVar4 = lVar4 + 8;
                } while (uVar9 != uVar13);
              }
              puVar11 = local_90;
              uVar8 = (uVar5 & 0xffffffff) * 0x10;
              puVar3 = local_90 + (uVar5 & 0xffffffff) * 2;
              uVar9 = (uint)uVar5;
              if (local_90 != puVar3) {
                FUN_00f28110(local_90,puVar3,(0x3f - LZCOUNT((long)uVar8 >> 4)) * 2);
                if (uVar8 < 0x110) {
                  FUN_00f12384(puVar11,puVar3);
                  uVar9 = local_88;
                }
                else {
                  puVar14 = puVar11 + 0x20;
                  FUN_00f12384(puVar11,puVar14);
                  for (; puVar3 != puVar14; puVar14 = puVar14 + 2) {
                    FUN_00f12280(puVar14);
                  }
                  uVar9 = local_88;
                }
              }
              if (uVar9 != 0) {
                uVar13 = 0;
                uVar5 = *local_90;
                puVar3 = local_e0;
                puVar11 = local_90;
                do {
                  puVar14 = puVar11 + 2;
                  if (*puVar3 != uVar5) {
                    local_f8[0] = "PHI node entries do not match predecessors!";
                    local_e7 = 1;
                    local_e8 = 3;
                    FUN_00f12934(*param_1,param_1 + 9,local_f8);
                    if (*param_1 != 0) {
                      FUN_00f1304c(param_1,lVar2);
                      if (*puVar11 != 0) {
                        FUN_00f1304c(param_1);
                      }
                      uVar5 = *puVar3;
joined_r0x00f289ec:
                      if (uVar5 != 0) {
                        FUN_00f1304c(param_1);
                      }
                    }
                    goto LAB_00f288c4;
                  }
                  uVar13 = uVar13 + 1;
                  if (uVar13 == uVar9) break;
                  uVar5 = *puVar14;
                  if (((uVar13 != 0) && (uVar5 == *puVar3)) && (puVar11[3] != puVar11[1])) {
                    local_f8[0] = 
                    "PHI node has multiple entries for the same basic block with different incoming values!"
                    ;
                    local_e7 = 1;
                    local_e8 = 3;
                    FUN_00f12934(*param_1,param_1 + 9,local_f8);
                    if (*param_1 != 0) {
                      FUN_00f1304c(param_1,lVar2);
                      if (*puVar14 != 0) {
                        FUN_00f1304c(param_1);
                      }
                      if (puVar11[3] != 0) {
                        FUN_00f1304c(param_1);
                      }
                      uVar5 = puVar11[1];
                      goto joined_r0x00f289ec;
                    }
                    goto LAB_00f288c4;
                  }
                  puVar3 = puVar3 + 1;
                  puVar11 = puVar14;
                } while( true );
              }
              lVar4 = *(long *)(lVar2 + 0x20);
              if (lVar4 == 0) goto LAB_00f284a0;
              lVar2 = 0;
              if (*(char *)(lVar4 + -8) == 'N') {
                lVar2 = lVar4 + -0x18;
              }
              if (auVar15._8_8_ == lVar2) goto LAB_00f28a94;
              uVar9 = *(uint *)(lVar2 + 0x14) & 0xfffffff;
              if (uVar9 == 0) goto LAB_00f28ac8;
            } while (local_d8 == uVar9);
          }
          local_f8[0] = 
          "PHINode should have one entry for each predecessor of its parent basic block!";
        }
        local_e7 = 1;
        local_e8 = 3;
        local_108 = lVar2;
        FUN_00f168a4(param_1,local_f8,&local_108);
LAB_00f288c4:
        if (local_90 != (ulong *)&local_80) {
          free(local_90);
        }
        if (local_e0 == local_d0) {
          return;
        }
        free(local_e0);
        return;
      }
LAB_00f28a94:
      if (local_90 != (ulong *)&local_80) {
        free(local_90);
      }
      if (local_e0 != local_d0) {
        free(local_e0);
      }
      puVar3 = (ulong *)param_2[6];
    }
    for (; param_2 + 5 != puVar3; puVar3 = (ulong *)puVar3[1]) {
      if (puVar3 == (ulong *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xf284a0);
        (*pcVar1)();
      }
      if (param_2 != (ulong *)puVar3[2]) {
        uStack_7f = 1;
        local_90 = (ulong *)0x1300cf0;
        local_80 = 3;
        FUN_00f12934(*param_1,param_1 + 9,&local_90);
        return;
      }
    }
  }
  return;
}

