// 功能：功能未能确认；检查 uVar29 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a9911c
// address: 0xa9911c
// body: available
// range: 0xa9911c-0xa9a13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9911c(long param_1,long *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  uint **ppuVar14;
  char *pcVar15;
  ulong *puVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  short *psVar20;
  bool bVar21;
  long *plVar22;
  ulong uVar23;
  long lVar24;
  uint **ppuVar25;
  uint *puVar26;
  long *plVar27;
  uint *puVar28;
  ulong uVar29;
  ulong *local_100;
  char *local_f8;
  undefined8 uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  code *pcStack_60;
  undefined1 auStack_50 [16];
  code *pcStack_40;
  uint **local_30;
  uint **local_28;
  uint *local_20;
  uint *local_18;
  
  puVar7 = (ulong *)param_2[8];
  puVar16 = puVar7 + *(uint *)(param_2 + 9);
  if (puVar7 != puVar16) {
    local_f8 = "No instruction at VNInfo def index";
    do {
      uVar23 = *puVar7;
      uVar29 = *(ulong *)(uVar23 + 8);
      if ((uVar29 & 0xfffffffffffffff8) == 0) goto LAB_00a991b8;
      puVar8 = (ulong *)FUN_009f8ac0(param_2,uVar29);
      if (((puVar8 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
          ((*(uint *)((uVar29 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar29 >> 1) & 3) <
           (*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3))) ||
         (puVar8[2] == 0)) {
        FUN_00a98278(param_1,"Value not live at VNInfo def and not marked unused",
                     *(undefined8 *)(param_1 + 0x10));
LAB_00a9919c:
        FUN_00a980fc(param_1,param_2,param_3,param_4);
LAB_00a991b0:
        FUN_00a98144(uVar23);
      }
      else {
        if (uVar23 != puVar8[2]) {
          FUN_00a98278(param_1,"Live segment at def has different VNInfo",
                       *(undefined8 *)(param_1 + 0x10));
          FUN_00a9727c(param_2);
          FUN_00a97ef0(param_1,param_3);
          if (param_4 != 0) {
            FUN_00a98000(param_4);
          }
          goto LAB_00a991b0;
        }
        uVar29 = *(ulong *)(uVar23 + 8);
        lVar24 = *(long *)(*(long *)(param_1 + 0x228) + 0x98);
        lVar9 = FUN_009ece00(lVar24,uVar29);
        if (lVar9 == 0) {
          FUN_00a98278(param_1,"Invalid VNInfo definition index",*(undefined8 *)(param_1 + 0x10));
          goto LAB_00a9919c;
        }
        if ((uVar29 >> 1 & 3) == 0) {
          if (uVar29 == *(ulong *)(*(long *)(lVar24 + 0x108) + (ulong)*(uint *)(lVar9 + 0x30) * 0x10
                                  )) goto LAB_00a991b8;
          pcVar15 = "PHIDef VNInfo is not defined at MBB start";
LAB_00a992bc:
          FUN_00a98818(param_1,pcVar15,lVar9);
          goto LAB_00a9919c;
        }
        if (((uVar29 & 0xfffffffffffffff8) == 0) ||
           (ppuVar25 = *(uint ***)((uVar29 & 0xfffffffffffffff8) + 0x10), ppuVar25 == (uint **)0x0))
        {
          pcVar15 = local_f8;
          goto LAB_00a992bc;
        }
        if (param_3 != 0) {
          uVar2 = *(ushort *)((long)ppuVar25 + 0x36);
          local_30 = ppuVar25;
          while ((uVar2 >> 2 & 1) != 0) {
            local_30 = (uint **)((ulong)*local_30 & 0xfffffffffffffff8);
            uVar2 = *(ushort *)((long)local_30 + 0x36);
          }
          local_28 = (uint **)(ppuVar25[4] + 6);
          local_20 = local_30[5];
          local_18 = local_20 + (ulong)*(uint *)(local_30 + 6) * 8;
          FUN_00a98584(&local_30);
          bVar21 = false;
          bVar4 = false;
          puVar26 = local_18;
          puVar28 = local_20;
LAB_00a99a88:
          if (puVar28 != puVar26) {
            if (((char)*puVar28 == '\0') && ((*(byte *)((long)puVar28 + 3) & 1) != 0)) {
              if ((int)param_3 < 0) {
                if (param_3 == puVar28[1]) {
LAB_00a99e80:
                  if (((param_4 == 0) ||
                      ((param_4 &
                       *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0xe8) +
                                ((ulong)(*puVar28 >> 8) & 0xfff) * 4)) != 0)) &&
                     (bVar21 = true, (*(byte *)((long)puVar28 + 3) >> 6 & 1) != 0)) {
                    bVar4 = true;
                  }
                }
              }
              else {
                uVar18 = puVar28[1];
                if (0 < (int)uVar18) {
                  lVar10 = *(long *)(*(long *)(param_1 + 0x28) + 0x38);
                  uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + (ulong)uVar18 * 0x18
                                   + 0x10);
                  lVar24 = (ulong)(uVar1 >> 4) * 2;
                  psVar20 = (short *)(lVar10 + lVar24);
                  uVar2 = *(short *)(lVar10 + lVar24) + (short)uVar18 * ((ushort)uVar1 & 0xf);
                  do {
                    psVar20 = psVar20 + 1;
                    if (psVar20 == (short *)0x0) break;
                    if (param_3 == uVar2) goto LAB_00a99e80;
                    uVar2 = uVar2 + *psVar20;
                  } while (*psVar20 != 0);
                }
              }
            }
            local_20 = puVar28 + 8;
            puVar28 = local_20;
            if (local_20 == puVar26) {
              local_30 = (uint **)local_30[1];
              if ((local_30 == local_28) || ((*(ushort *)((long)local_30 + 0x36) >> 2 & 1) == 0)) {
                puVar28 = puVar26;
              }
              else {
                do {
                  puVar28 = local_30[5];
                  local_18 = puVar28 + (ulong)*(uint *)(local_30 + 6) * 8;
                  local_20 = puVar28;
                  if (puVar28 != local_18) {
                    puVar26 = local_18;
                    goto LAB_00a99a88;
                  }
                  local_30 = (uint **)local_30[1];
                  if (local_30 == local_28) {
                    local_30 = local_28;
                    goto LAB_00a99b78;
                  }
                } while ((*(ushort *)((long)local_30 + 0x36) >> 2 & 1) != 0);
                puVar26 = puVar28;
              }
            }
            goto LAB_00a99a88;
          }
LAB_00a99b78:
          if (!bVar21) {
            FUN_00a98a6c(param_1,"Defining instruction does not modify register",ppuVar25);
            FUN_00a980fc(param_1,param_2,param_3,param_4);
            FUN_00a98144(uVar23);
          }
          uVar29 = *(ulong *)(uVar23 + 8) >> 1 & 3;
          if (bVar4) {
            if (uVar29 != 1) {
              pcVar15 = "Early clobber def must be at an early-clobber slot";
              goto LAB_00a992bc;
            }
          }
          else if (uVar29 != 2) {
            pcVar15 = "Non-PHI, non-early clobber def must be at a register slot";
            goto LAB_00a992bc;
          }
        }
      }
LAB_00a991b8:
      puVar7 = puVar7 + 1;
    } while (puVar16 != puVar7);
  }
  puVar16 = (ulong *)*param_2;
  puVar7 = puVar16 + (ulong)*(uint *)(param_2 + 1) * 3;
  if (puVar16 == puVar7) {
    return;
  }
  local_100 = puVar16 + 3;
LAB_00a99328:
  while( true ) {
    puVar26 = (uint *)local_100[-1];
    puVar16 = local_100 + -3;
    if ((*(uint *)(param_2 + 9) <= *puVar26) ||
       (puVar26 != *(uint **)(param_2[8] + (ulong)*puVar26 * 8))) {
      FUN_00a98278(param_1,"Foreign valno in live segment",*(undefined8 *)(param_1 + 0x10));
      FUN_00a980fc(param_1,param_2,param_3,param_4);
      FUN_00a9740c(puVar16);
      FUN_00a98144(puVar26);
    }
    if ((*(ulong *)(puVar26 + 2) & 0xfffffffffffffff8) == 0) {
      FUN_00a98278(param_1,"Live segment valno is marked unused",*(undefined8 *)(param_1 + 0x10));
      FUN_00a980fc(param_1,param_2,param_3,param_4);
      FUN_00a9740c(puVar16);
    }
    lVar24 = *(long *)(*(long *)(param_1 + 0x228) + 0x98);
    uVar23 = local_100[-3];
    lVar9 = FUN_009ece00(lVar24,uVar23);
    if (lVar9 != 0) break;
    FUN_00a98278(param_1,"Bad start of live segment, no basic block",*(undefined8 *)(param_1 + 0x10)
                );
LAB_00a99bdc:
    FUN_00a980fc(param_1,param_2,param_3,param_4);
    FUN_00a9740c(puVar16);
    bVar4 = puVar7 == local_100;
    local_100 = local_100 + 3;
    if (bVar4) {
      return;
    }
  }
  if ((*(ulong *)(*(long *)(lVar24 + 0x108) + (ulong)*(uint *)(lVar9 + 0x30) * 0x10) != uVar23) &&
     (uVar23 != *(ulong *)(puVar26 + 2))) {
    FUN_00a98818(param_1,"Live segment must begin at MBB entry or valno def",lVar9);
    FUN_00a980fc(param_1,param_2,param_3,param_4);
    FUN_00a9740c(puVar16);
    lVar24 = *(long *)(*(long *)(param_1 + 0x228) + 0x98);
  }
  uVar23 = local_100[-2];
  uVar29 = uVar23 >> 1 & 3;
  if (uVar29 == 0) {
    lVar10 = FUN_009ece00(lVar24,*(ulong *)(uVar23 & 0xfffffffffffffff8) | 6);
  }
  else {
    uVar18 = (int)uVar29 - 1;
    lVar10 = FUN_009ece00(lVar24,-(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1
                                 | uVar23 & 0xfffffffffffffff8);
  }
  if (lVar10 == 0) {
    FUN_00a98278(param_1,"Bad end of live segment, no basic block",*(undefined8 *)(param_1 + 0x10));
    goto LAB_00a99bdc;
  }
  if ((uVar23 != *(ulong *)(*(long *)(lVar24 + 0x108) + (ulong)*(uint *)(lVar10 + 0x30) * 0x10 + 8))
     && (((((int)param_3 < 0 || (uVar11 = *(ulong *)(puVar26 + 2), (uVar11 >> 1 & 3) != 0)) ||
          (uVar11 != local_100[-3])) || (uVar23 != (uVar11 & 0xfffffffffffffff8 | 6))))) {
    if (uVar29 == 0) {
      uVar11 = *(ulong *)(uVar23 & 0xfffffffffffffff8) & 0xfffffffffffffff8;
    }
    else {
      uVar18 = (int)uVar29 - 1;
      uVar11 = uVar23 & 0xfffffffffffffff8 |
               -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 |
               ((ulong)uVar18 & 0x7ffffffffffffffc) << 1;
    }
    if ((uVar11 == 0) || (ppuVar25 = *(uint ***)(uVar11 + 0x10), ppuVar25 == (uint **)0x0)) {
      FUN_00a98818(param_1,"Live segment doesn\'t end at a valid instruction",lVar10);
      goto LAB_00a99bdc;
    }
    if (uVar29 == 0) {
      FUN_00a98818(param_1,"Live segment ends at B slot of an instruction",lVar10);
      FUN_00a980fc(param_1,param_2,param_3,param_4);
      FUN_00a9740c(puVar16);
      uVar23 = local_100[-2];
      uVar29 = uVar23 >> 1 & 3;
    }
    if (uVar29 == 3) {
      if ((local_100[-3] & 0xfffffffffffffff8) != (uVar23 & 0xfffffffffffffff8)) {
        FUN_00a98818(param_1,"Live segment ending at dead slot spans instructions",lVar10);
        FUN_00a980fc(param_1,param_2,param_3,param_4);
        FUN_00a9740c(puVar16);
        uVar23 = local_100[-2];
        uVar29 = uVar23 >> 1 & 3;
        goto joined_r0x00a99cf4;
      }
    }
    else {
joined_r0x00a99cf4:
      if ((uVar29 == 1) &&
         ((local_100 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18) ||
          (*local_100 != uVar23)))) {
        FUN_00a98818(param_1,
                     "Live segment ending at early clobber slot must be redefined by an EC def in the same instruction"
                     ,lVar10);
        FUN_00a980fc(param_1,param_2,param_3,param_4);
        FUN_00a9740c(puVar16);
      }
    }
    if (-1 < (int)param_3) goto LAB_00a994bc;
    uVar2 = *(ushort *)((long)ppuVar25 + 0x36);
    local_30 = ppuVar25;
    while ((uVar2 >> 2 & 1) != 0) {
      local_30 = (uint **)((ulong)*local_30 & 0xfffffffffffffff8);
      uVar2 = *(ushort *)((long)local_30 + 0x36);
    }
    local_28 = (uint **)(ppuVar25[4] + 6);
    local_20 = local_30[5];
    local_18 = local_20 + (ulong)*(uint *)(local_30 + 6) * 8;
    if (local_20 == local_18) {
      local_30 = (uint **)local_30[1];
      ppuVar14 = local_30;
      while ((local_28 != ppuVar14 && ((*(ushort *)((long)ppuVar14 + 0x36) >> 2 & 1) != 0))) {
        local_20 = ppuVar14[5];
        local_18 = local_20 + (ulong)*(uint *)(ppuVar14 + 6) * 8;
        if (local_20 != local_18) {
          local_30 = ppuVar14;
          goto LAB_00a99f24;
        }
        ppuVar14 = (uint **)ppuVar14[1];
      }
      if ((local_100[-2] >> 1 & 3) == 3) {
LAB_00a99fe8:
        if (param_4 != 0) goto LAB_00a994bc;
        FUN_00a98a6c(param_1,"Instruction ending live segment on dead slot has no dead flag",
                     ppuVar25);
        uVar18 = 0;
      }
      else {
        bVar4 = false;
LAB_00a99dd4:
        if ((((*(char *)(*(long *)(param_1 + 0x30) + 0x10) != '\0') &&
             (*(char *)((*(ulong *)(*(long *)(*(long *)(param_1 + 0x30) + 0x18) +
                                   ((ulong)param_3 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8) +
                       0x1d) != '\0')) && (param_4 == 0)) && (bVar4)) goto LAB_00a994bc;
        FUN_00a98a6c(param_1,"Instruction ending live segment doesn\'t read the register",ppuVar25);
        uVar18 = param_4;
      }
      FUN_00a980fc(param_1,param_2,param_3,uVar18);
      FUN_00a9740c(puVar16);
    }
    else {
LAB_00a99f24:
      if (param_4 == 0) {
        bVar4 = false;
        bVar21 = false;
        bVar3 = false;
        do {
          if (((char)*local_20 == '\0') && (param_3 == local_20[1])) {
            bVar6 = *(byte *)((long)local_20 + 3);
            bVar17 = bVar6 & 1;
            if ((*local_20 >> 8 & 0xfff) == 0) {
              if ((bVar6 & 1) != 0) {
LAB_00a99f90:
                bVar17 = 1;
                if ((*(byte *)((long)local_20 + 3) & *(byte *)((long)local_20 + 3) >> 2 & 1) != 0) {
                  bVar3 = true;
                }
              }
            }
            else if ((bVar6 & 1) != 0) {
              bVar4 = true;
              goto LAB_00a99f90;
            }
            if (((bVar6 & 0x30) == 0) && ((bVar17 == 0 || ((*local_20 >> 8 & 0xfff) != 0)))) {
              bVar21 = true;
            }
          }
          local_20 = local_20 + 8;
          FUN_00a98584(&local_30);
        } while (local_20 != local_18);
        if ((local_100[-2] >> 1 & 3) == 3) {
          if (!bVar3) goto LAB_00a99fe8;
        }
        else {
joined_r0x00a9a0d0:
          if (!bVar21) goto LAB_00a99dd4;
        }
      }
      else {
        bVar4 = false;
        bVar21 = false;
        do {
          if (((char)*local_20 == '\0') && (param_3 == local_20[1])) {
            uVar23 = (ulong)(*local_20 >> 8) & 0xfff;
            iVar19 = (int)uVar23;
            if (iVar19 == 0) {
              bVar6 = *(byte *)((long)local_20 + 3);
              bVar17 = bVar6 & 1;
              if ((bVar6 & 1) == 0) {
                uVar18 = 0xffffffff;
              }
              else {
                uVar18 = 0xffffffff;
                bVar17 = 1;
              }
            }
            else {
              bVar6 = *(byte *)((long)local_20 + 3);
              bVar17 = bVar6 & 1;
              uVar18 = *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0xe8) + uVar23 * 4);
              if ((bVar6 & 1) != 0) {
                uVar18 = ~uVar18;
                bVar4 = true;
                bVar17 = 1;
              }
            }
            if ((((uVar18 & param_4) != 0) && ((bVar6 & 0x30) == 0)) &&
               ((bVar17 == 0 || (iVar19 != 0)))) {
              bVar21 = true;
            }
          }
          local_20 = local_20 + 8;
          FUN_00a98584(&local_30);
        } while (local_20 != local_18);
        if ((local_100[-2] >> 1 & 3) != 3) goto joined_r0x00a9a0d0;
      }
    }
LAB_00a994bc:
    if ((*(ulong *)(puVar26 + 2) != local_100[-3]) || ((*(ulong *)(puVar26 + 2) >> 1 & 3) == 0)) {
joined_r0x00a994ec:
      local_28 = (uint **)&DAT_400000000;
      local_30 = &local_20;
      if (param_4 != 0) {
        local_28 = (uint **)&DAT_400000000;
        uVar12 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x228),param_3);
        FUN_009f9c40(uVar12,&local_30,param_4,*(undefined8 *)(param_1 + 0x30),
                     *(undefined8 *)(param_1 + 0x238));
      }
      do {
        if (((int)param_3 < 0) || (*(char *)(lVar9 + 0xb4) == '\0')) {
          bVar4 = false;
          if ((*(ulong *)(puVar26 + 2) >> 1 & 3) == 0) {
            bVar4 = *(ulong *)(puVar26 + 2) ==
                    *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x228) + 0x98) + 0x108) +
                              (ulong)*(uint *)(lVar9 + 0x30) * 0x10);
          }
          plVar22 = *(long **)(lVar9 + 0x40);
          plVar27 = *(long **)(lVar9 + 0x48);
          if (plVar22 != plVar27) {
            do {
              while( true ) {
                uVar23 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x228) + 0x98) + 0x108)
                                    + (ulong)*(uint *)(*plVar22 + 0x30) * 0x10 + 8);
                uVar29 = uVar23 >> 1 & 3;
                if (uVar29 == 0) {
                  uVar29 = *(ulong *)(uVar23 & 0xfffffffffffffff8) | 6;
                }
                else {
                  uVar18 = (int)uVar29 - 1;
                  uVar29 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar18 << 1 |
                           uVar23 & 0xfffffffffffffff8;
                }
                puVar16 = (ulong *)FUN_009f8ac0(param_2,uVar29);
                if (((puVar16 != (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) &&
                    ((*(uint *)((*puVar16 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar16 >> 1) & 3)
                     <= (*(uint *)((uVar29 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar29 >> 1) & 3))
                    ) && (puVar28 = (uint *)puVar16[2], puVar28 != (uint *)0x0)) break;
                if ((!(bool)(bVar4 & param_4 != 0)) &&
                   (cVar5 = FUN_00a0e7f8(*plVar22,local_30,(ulong)local_28 & 0xffffffff,
                                         *(undefined8 *)(param_1 + 0x238)), cVar5 == '\0')) {
                  FUN_00a98818(param_1,"Register not marked live out of predecessor",*plVar22);
                  FUN_00a980fc(param_1,param_2,param_3,param_4);
                  FUN_00a98144(puVar26);
                  uVar12 = FUN_010210a8();
                  lVar24 = FUN_005debd0(uVar12," live into ");
                  FUN_00a2406c(auStack_50,lVar9);
                  FUN_006b21a4(auStack_50,lVar24);
                  puVar13 = *(undefined1 **)(lVar24 + 0x18);
                  if (puVar13 < *(undefined1 **)(lVar24 + 0x10)) {
                    *(undefined1 **)(lVar24 + 0x18) = puVar13 + 1;
                    *puVar13 = 0x40;
                  }
                  else {
                    lVar24 = FUN_0101f140(lVar24,0x40);
                  }
                  uStack_78 = *(undefined8 *)
                               (*(long *)(*(long *)(*(long *)(param_1 + 0x228) + 0x98) + 0x108) +
                               (ulong)*(uint *)(lVar9 + 0x30) * 0x10);
                  FUN_00af1240(&uStack_78,lVar24);
                  lVar24 = FUN_005debd0(lVar24,", not live before ");
                  uStack_80 = uVar23;
                  FUN_00af1240(&uStack_80,lVar24);
                  puVar13 = *(undefined1 **)(lVar24 + 0x18);
                  if (puVar13 < *(undefined1 **)(lVar24 + 0x10)) {
                    *(undefined1 **)(lVar24 + 0x18) = puVar13 + 1;
                    *puVar13 = 10;
                  }
                  else {
                    FUN_0101f140(lVar24,10);
                  }
                  goto LAB_00a99818;
                }
LAB_00a9960c:
                plVar22 = plVar22 + 1;
                if (plVar27 == plVar22) goto LAB_00a99840;
              }
              if ((puVar26 != puVar28) <= bVar4) goto LAB_00a9960c;
              FUN_00a98818(param_1,"Different value live out of predecessor",*plVar22);
              FUN_00a9727c(param_2);
              FUN_00a97ef0(param_1,param_3);
              if (param_4 != 0) {
                FUN_00a98000(param_4);
              }
              uVar12 = FUN_010210a8();
              uVar12 = FUN_005debd0(uVar12,"Valno #");
              uVar12 = FUN_0101f034(uVar12,*puVar28);
              lVar24 = FUN_005debd0(uVar12," live out of ");
              FUN_00a2406c(auStack_50,*plVar22);
              FUN_006b21a4(auStack_50,lVar24);
              puVar13 = *(undefined1 **)(lVar24 + 0x18);
              if (puVar13 < *(undefined1 **)(lVar24 + 0x10)) {
                *(undefined1 **)(lVar24 + 0x18) = puVar13 + 1;
                *puVar13 = 0x40;
              }
              else {
                lVar24 = FUN_0101f140(lVar24,0x40);
              }
              uStack_88 = uVar23;
              FUN_00af1240(&uStack_88,lVar24);
              uVar12 = FUN_005debd0(lVar24,"\nValno #");
              uVar12 = FUN_0101f034(uVar12,*puVar26);
              lVar24 = FUN_005debd0(uVar12," live into ");
              FUN_00a2406c(auStack_70,lVar9);
              FUN_006b21a4(auStack_70,lVar24);
              puVar13 = *(undefined1 **)(lVar24 + 0x18);
              if (puVar13 < *(undefined1 **)(lVar24 + 0x10)) {
                *(undefined1 **)(lVar24 + 0x18) = puVar13 + 1;
                *puVar13 = 0x40;
              }
              else {
                lVar24 = FUN_0101f140(lVar24,0x40);
              }
              uStack_90 = *(undefined8 *)
                           (*(long *)(*(long *)(*(long *)(param_1 + 0x228) + 0x98) + 0x108) +
                           (ulong)*(uint *)(lVar9 + 0x30) * 0x10);
              FUN_00af1240(&uStack_90,lVar24);
              puVar13 = *(undefined1 **)(lVar24 + 0x18);
              if (puVar13 < *(undefined1 **)(lVar24 + 0x10)) {
                *(undefined1 **)(lVar24 + 0x18) = puVar13 + 1;
                *puVar13 = 10;
              }
              else {
                FUN_0101f140(lVar24,10);
              }
              if (pcStack_60 != (code *)0x0) {
                (*pcStack_60)(auStack_70,auStack_70,3);
              }
LAB_00a99818:
              if (pcStack_40 == (code *)0x0) goto LAB_00a9960c;
              plVar22 = plVar22 + 1;
              (*pcStack_40)(auStack_50,auStack_50,3);
            } while (plVar27 != plVar22);
          }
        }
LAB_00a99840:
        if (lVar10 == lVar9) goto LAB_00a999cc;
        lVar9 = *(long *)(lVar9 + 8);
      } while( true );
    }
    if (lVar9 != lVar10) {
      lVar9 = *(long *)(lVar9 + 8);
      goto joined_r0x00a994ec;
    }
  }
  goto joined_r0x00a999f8;
LAB_00a999cc:
  if (local_30 != &local_20) {
    free(local_30);
  }
joined_r0x00a999f8:
  bVar4 = puVar7 == local_100;
  local_100 = local_100 + 3;
  if (bVar4) {
    return;
  }
  goto LAB_00a99328;
}

