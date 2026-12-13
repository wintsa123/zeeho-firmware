// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080a8118
// address: 0xffffff80080a8118
// body: available
// range: 0xffffff80080a8118-0xffffff80080a81bb inclusive
// range: 0xffffff80080a81c0-0xffffff80080a824b inclusive
// range: 0xffffff80080a8250-0xffffff80080a82eb inclusive
// range: 0xffffff80080a82f0-0xffffff80080a830b inclusive
// range: 0xffffff80080a8310-0xffffff80080a849b inclusive
// range: 0xffffff80080a84a0-0xffffff80080a84bb inclusive
// range: 0xffffff80080a84c0-0xffffff80080a8613 inclusive
// range: 0xffffff80080a8618-0xffffff80080a874b inclusive
// range: 0xffffff80080a8750-0xffffff80080a8813 inclusive
// range: 0xffffff80080a8818-0xffffff80080a8b0b inclusive
// range: 0xffffff80080a8b10-0xffffff80080a8b13 inclusive
// range: 0xffffff80080a8b18-0xffffff80080a8b93 inclusive
// range: 0xffffff80080a8b98-0xffffff80080a8bd3 inclusive
// range: 0xffffff80080a8bd8-0xffffff80080a8be3 inclusive
// range: 0xffffff80080a8be8-0xffffff80080a8bff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080a8118
               (uint *param_1,uint param_2,int param_3,undefined8 param_4,uint *param_5,int param_6,
               uint param_7)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  long *plVar5;
  uint uVar6;
  code *pcVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  long *plVar23;
  ulong uVar24;
  uint uVar25;
  uint local_a0;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 *local_48;
  uint local_40 [4];
  long local_30;
  long *local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  undefined8 local_8;
  
  local_54 = param_7;
  FUN_ffffff8008014090();
  uVar6 = local_54;
  bVar9 = (param_2 & 0x80) == 0;
  uVar12 = param_2 & 0xfffffe7f;
  if (((param_2 >> 8 & 1) != 0) &&
     (bVar9 = bVar9 | 2, (param_2 & 0xfffffe7d) != 9 && (param_2 & 0xfffffe7f) != 0)) {
LAB_ffffff80080a819c:
    return -0x26;
  }
  switch(uVar12) {
  case 6:
  case 7:
  case 8:
  case 0xb:
  case 0xc:
    if (DAT_ffffff80089bd9f0 == 0) {
      return -0x26;
    }
    break;
  default:
  }
  if (0xc < uVar12) {
    return -0x26;
  }
  switch(uVar12) {
  case 0:
    local_54 = 0xffffffff;
    goto LAB_ffffff80080a82b4;
  case 1:
    local_54 = 0xffffffff;
    goto LAB_ffffff80080a827c;
  case 2:
    goto LAB_ffffff80080a819c;
  case 3:
    iVar11 = FUN_ffffff80080a69f0(param_1,bVar9,param_5,param_3,param_6,0,0);
    lVar19 = (long)iVar11;
    break;
  case 4:
    iVar11 = FUN_ffffff80080a69f0(param_1,bVar9,param_5,param_3,param_6,&local_54,0);
    lVar19 = (long)iVar11;
    break;
  case 5:
    uVar24 = (ulong)local_54;
    lVar19 = uVar24 << 0x28;
    local_18 = 0;
    local_10 = 0;
    uVar13 = local_54 >> 0x1c;
    local_50 = 1;
    uVar25 = (uint)(lVar19 >> 0x34);
    uVar18 = local_54 >> 0x18 & 0xf;
    uVar12 = uVar25;
    if ((int)local_54 < 0) {
      uVar12 = 1 << (ulong)(uVar25 & 0x1f);
    }
    local_30 = 0;
    local_28 = (long *)0x0;
    local_20 = 0;
    local_8 = 0;
    local_48 = &local_50;
    while (iVar11 = FUN_ffffff80080a5fb0(param_1,bVar9 & 1,&local_30,0), iVar11 == 0) {
      iVar11 = FUN_ffffff80080a5fb0(param_5,bVar9 & 1,&local_18,1);
      lVar20 = (long)iVar11;
      if (iVar11 != 0) goto LAB_ffffff80080a88c0;
      uVar15 = FUN_ffffff80080a5190(&local_30);
      uVar16 = FUN_ffffff80080a5190(&local_18);
      lVar14 = uVar15 + 4;
      do {
        if (uVar16 < uVar15) {
          FUN_ffffff8008683b40(uVar16 + 4);
          FUN_ffffff8008683b40(lVar14);
        }
        else {
          FUN_ffffff8008683b40(lVar14);
          if (uVar15 < uVar16) {
            FUN_ffffff8008683b40(uVar16 + 4);
          }
        }
        if ((((int)uVar6 < 0) && (0x1f < uVar25)) &&
           (iVar11 = FUN_ffffff8008277110
                               (&DAT_ffffff80089d6a80,s_futex_atomic_op_inuser_ffffff800869aef0),
           iVar11 != 0)) {
          uVar17 = sp_el0;
          uVar17 = FUN_ffffff8008162238(local_40,0x10,uVar17);
          FUN_ffffff80080fcfec(&DAT_ffffff800878d2c0,uVar17,lVar19 >> 0x34 & 0xffffffff);
        }
        lVar20 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < param_5;
        puVar4 = param_5 + 1;
        uVar3 = 0;
        if (!bVar8 || puVar4 == (uint *)0x0) {
          uVar3 = *(ulong *)(lVar20 + 8);
        }
        if (bVar8) {
          puVar4 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar4,~uVar3) || CARRY8((long)puVar4 + ~uVar3,(ulong)bVar8)) &&
            puVar4 != (uint *)(uVar3 + !bVar8)) {
          uVar22 = 0xfffffff2;
        }
        else {
          *(int *)(lVar20 + 0x7e8) = *(int *)(lVar20 + 0x7e8) + 1;
          uVar22 = 0xffffffda;
          switch(uVar13 & 7) {
          case 0:
            Hint_Prefetch(param_5,2,0,1);
            do {
              local_58 = *param_5;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(param_5,0x10);
              if (bVar8) {
                *param_5 = uVar12;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            DataMemoryBarrier(2,3);
            uVar22 = 0;
            break;
          case 1:
            Hint_Prefetch(param_5,2,0,1);
            do {
              local_58 = *param_5;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(param_5,0x10);
              if (bVar8) {
                *param_5 = local_58 + uVar12;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            DataMemoryBarrier(2,3);
            uVar22 = 0;
            break;
          case 2:
            Hint_Prefetch(param_5,2,0,1);
            do {
              local_58 = *param_5;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(param_5,0x10);
              if (bVar8) {
                *param_5 = local_58 | uVar12;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            DataMemoryBarrier(2,3);
            uVar22 = 0;
            break;
          case 3:
            Hint_Prefetch(param_5,2,0,1);
            do {
              local_58 = *param_5;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(param_5,0x10);
              if (bVar8) {
                *param_5 = local_58 & ~uVar12;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            DataMemoryBarrier(2,3);
            uVar22 = 0;
            break;
          case 4:
            Hint_Prefetch(param_5,2,0,1);
            do {
              local_58 = *param_5;
              cVar10 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(param_5,0x10);
              if (bVar8) {
                *param_5 = local_58 ^ uVar12;
                cVar10 = ExclusiveMonitorsStatus();
              }
            } while (cVar10 != '\0');
            DataMemoryBarrier(2,3);
            uVar22 = 0;
          }
          lVar20 = sp_el0;
          iVar11 = *(int *)(lVar20 + 0x7e8) + -1;
          *(int *)(lVar20 + 0x7e8) = iVar11;
          if (iVar11 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a8be4);
            (*pcVar7)();
          }
          iVar11 = 0;
          if (uVar22 == 0) {
            if (uVar18 < 6) {
              local_a0 = (uint)((long)(uVar24 << 0x34) >> 0x34);
              switch(uVar18) {
              case 0:
                uVar22 = (uint)(local_a0 == local_58);
                break;
              case 1:
                uVar22 = (uint)(local_a0 != local_58);
                break;
              case 2:
                uVar22 = (uint)((int)local_58 < (int)local_a0);
                break;
              case 3:
                uVar22 = (uint)((int)local_58 <= (int)local_a0);
                break;
              case 4:
                uVar22 = (uint)((int)local_a0 < (int)local_58);
                break;
              case 5:
                uVar22 = (uint)((int)local_a0 <= (int)local_58);
              }
              plVar23 = *(long **)(uVar15 + 8);
              lVar19 = (long)(plVar23 + -3);
              lVar20 = *plVar23 + -0x18;
              if ((long *)(uVar15 + 8) != plVar23) goto LAB_ffffff80080a8970;
              iVar11 = 0;
              goto LAB_ffffff80080a87f0;
            }
            uVar22 = 0xffffffda;
          }
          else if (-1 < (int)uVar22) {
            plVar23 = *(long **)(uVar15 + 8);
            lVar19 = (long)(plVar23 + -3);
            lVar20 = *plVar23 + -0x18;
            if ((long *)(uVar15 + 8) != plVar23) goto LAB_ffffff80080a8970;
            iVar11 = 0;
            goto LAB_ffffff80080a87f4;
          }
        }
        FUN_ffffff8008683fb8(lVar14);
        if (uVar15 != uVar16) {
          FUN_ffffff8008683fb8(uVar16 + 4);
        }
        if (uVar22 != 0xfffffff2) {
          lVar20 = (long)(int)uVar22;
          goto LAB_ffffff80080a88b4;
        }
        iVar11 = FUN_ffffff80080a55b0(param_5);
        if (iVar11 != 0) {
          lVar20 = (long)iVar11;
          goto LAB_ffffff80080a88b4;
        }
      } while ((bVar9 & 1) == 0);
      FUN_ffffff80080a5e78(local_10,&local_8);
      FUN_ffffff80080a5e78(local_28,&local_20);
    }
    goto LAB_ffffff80080a822c;
  case 6:
    iVar11 = FUN_ffffff80080a72f8(param_1,bVar9,param_4,0);
    lVar19 = (long)iVar11;
    break;
  case 7:
    uVar17 = sp_el0;
    uVar12 = FUN_ffffff80080400d8(uVar17,0,0);
    local_8 = 0;
    local_18 = 0;
    local_10 = 0;
LAB_ffffff80080a8338:
    do {
      lVar19 = sp_el0;
      bVar8 = (uint *)0xfffffffffffffffb < param_1;
      puVar4 = param_1 + 1;
      uVar24 = 0;
      if (!bVar8 || puVar4 == (uint *)0x0) {
        uVar24 = *(ulong *)(lVar19 + 8);
      }
      if (bVar8) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar24) || CARRY8((long)puVar4 + ~uVar24,(ulong)bVar8)) &&
          puVar4 != (uint *)(uVar24 + !bVar8)) {
        return -0xe;
      }
      puVar4 = param_1;
      if (((ulong)param_1 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (uint *)0x0;
      }
      uVar6 = *puVar4;
      if (uVar12 != (uVar6 & 0x3fffffff)) {
        return -1;
      }
      iVar11 = FUN_ffffff80080a5fb0(param_1,bVar9 & 1,&local_18,1);
      if (iVar11 != 0) break;
      lVar14 = FUN_ffffff80080a5190(&local_18);
      lVar20 = lVar14 + 4;
      FUN_ffffff8008683b40(lVar20);
      lVar14 = FUN_ffffff80080a5298(lVar14,&local_18);
      if (lVar14 != 0) {
        plVar23 = *(long **)(lVar14 + 0x50);
        local_30 = 1;
        local_28 = &local_30;
        if ((plVar23 == (long *)0x0) || (plVar23[6] != lVar19)) {
          lVar19 = -0x16;
        }
        else {
          plVar1 = plVar23 + 2;
          FUN_ffffff8008683ba8(plVar1);
          lVar19 = FUN_ffffff80080732b8(plVar1);
          if (lVar19 == 0) {
            lVar19 = *(long *)(lVar14 + 0x28);
          }
          uVar13 = FUN_ffffff80080400d8(lVar19,0,0);
          iVar11 = FUN_ffffff80080a5340(local_40,param_1,uVar6,uVar13 | 0x80000000);
          if (iVar11 != 0) {
            FUN_ffffff8008684060(plVar1);
            goto LAB_ffffff80080a8770;
          }
          if (uVar6 == local_40[0]) {
            FUN_ffffff8008683b40(plVar23[6] + 0x684);
            if (plVar23 == (long *)*plVar23) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a8b14);
              (*pcVar7)();
            }
            lVar14 = *plVar23;
            plVar5 = (long *)plVar23[1];
            *(long **)(lVar14 + 8) = plVar5;
            *plVar5 = lVar14;
            *plVar23 = (long)plVar23;
            plVar23[1] = (long)plVar23;
            FUN_ffffff8008683fb8(plVar23[6] + 0x684);
            FUN_ffffff8008683b40(lVar19 + 0x684);
            if (plVar23 != (long *)*plVar23) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a8b0c);
              (*pcVar7)();
            }
            lVar14 = *(long *)(lVar19 + 0x710);
            *(long **)(lVar14 + 8) = plVar23;
            *plVar23 = lVar14;
            plVar23[1] = lVar19 + 0x710;
            *(long **)(lVar19 + 0x710) = plVar23;
            plVar23[6] = lVar19;
            FUN_ffffff8008683fb8(lVar19 + 0x684);
            FUN_ffffff8008684060(plVar1);
            cVar10 = FUN_ffffff80086824f8(plVar1,&local_30);
            FUN_ffffff8008683fb8(lVar20);
            FUN_ffffff8008050368(&local_30);
            if (cVar10 == '\0') {
              lVar19 = 0;
            }
            else {
              uVar17 = sp_el0;
              lVar19 = 0;
              FUN_ffffff8008073048(uVar17);
            }
            goto LAB_ffffff80080a8468;
          }
          if (uVar6 == (local_40[0] & 0x3fffffff)) {
            FUN_ffffff8008684060(plVar1);
            FUN_ffffff8008683fb8(lVar20);
            FUN_ffffff80080a5e78(local_10,&local_8);
            goto LAB_ffffff80080a8338;
          }
          lVar19 = -0x16;
          FUN_ffffff8008684060(plVar1);
        }
LAB_ffffff80080a8460:
        FUN_ffffff8008683fb8(lVar20);
LAB_ffffff80080a8468:
        FUN_ffffff80080a5e78(local_10,&local_8);
        return lVar19;
      }
      iVar11 = FUN_ffffff80080a5340(&local_50,param_1,uVar6,0);
      if (iVar11 == 0) {
        lVar19 = -0xb;
        if (uVar6 == (uint)local_50) {
          lVar19 = 0;
        }
        goto LAB_ffffff80080a8460;
      }
LAB_ffffff80080a8770:
      FUN_ffffff8008683fb8(lVar20);
      FUN_ffffff80080a5e78(local_10,&local_8);
      iVar11 = FUN_ffffff80080a55b0(param_1);
    } while (iVar11 == 0);
    goto LAB_ffffff80080a822c;
  case 8:
    iVar11 = FUN_ffffff80080a72f8(param_1,bVar9,0,1);
    lVar19 = (long)iVar11;
    break;
  case 9:
LAB_ffffff80080a82b4:
    iVar11 = FUN_ffffff80080a6548(param_1,bVar9,param_3,param_4,local_54);
    return (long)iVar11;
  case 10:
LAB_ffffff80080a827c:
    iVar11 = FUN_ffffff80080a67b0(param_1,bVar9,param_3,local_54);
    return (long)iVar11;
  case 0xb:
    local_54 = 0xffffffff;
    iVar11 = FUN_ffffff80080a7648(param_1,bVar9,param_3,param_4,param_5);
    lVar19 = (long)iVar11;
    break;
  case 0xc:
    iVar11 = FUN_ffffff80080a69f0(param_1,bVar9,param_5,param_3,param_6,&local_54,1);
LAB_ffffff80080a822c:
    return (long)iVar11;
  }
  return lVar19;
LAB_ffffff80080a8b00:
  lVar20 = -0x16;
  goto LAB_ffffff80080a8894;
LAB_ffffff80080a8970:
  do {
    if (((lVar19 != -0x38) && (*(long *)(lVar19 + 0x38) == local_30)) &&
       (((long *)*(long *)(lVar19 + 0x40) == local_28 && (*(int *)(lVar19 + 0x48) == (int)local_20))
       )) {
      if ((*(long *)(lVar19 + 0x50) != 0) || (*(long *)(lVar19 + 0x58) != 0))
      goto LAB_ffffff80080a8b00;
      iVar11 = iVar11 + 1;
      FUN_ffffff80080a56b0(&local_50);
      if (param_3 <= iVar11) break;
    }
    lVar2 = lVar20 + 0x18;
    lVar19 = lVar20;
    lVar20 = *(long *)(lVar20 + 0x18) + -0x18;
  } while (uVar15 + 8 != lVar2);
LAB_ffffff80080a87f0:
  if (uVar22 != 0) {
LAB_ffffff80080a87f4:
    iVar21 = 0;
    plVar23 = *(long **)(uVar16 + 8);
    plVar1 = (long *)*plVar23;
    while ((long *)(uVar16 + 8) != plVar23) {
      if ((((plVar23 != (long *)0xffffffffffffffe0) && (plVar23[4] == local_18)) &&
          (plVar23[5] == local_10)) && (*(int *)(plVar23 + 6) == (int)local_8)) {
        if ((plVar23[7] != 0) || (plVar23[8] != 0)) goto LAB_ffffff80080a8b00;
        iVar21 = iVar21 + 1;
        FUN_ffffff80080a56b0(&local_50);
        if (param_6 <= iVar21) break;
      }
      plVar23 = plVar1;
      plVar1 = (long *)*plVar1;
    }
    iVar11 = iVar11 + iVar21;
  }
  lVar20 = (long)iVar11;
LAB_ffffff80080a8894:
  FUN_ffffff8008683fb8(lVar14);
  if (uVar15 != uVar16) {
    FUN_ffffff8008683fb8(uVar16 + 4);
  }
  FUN_ffffff8008050368(&local_50);
LAB_ffffff80080a88b4:
  FUN_ffffff80080a5e78(local_10,&local_8);
LAB_ffffff80080a88c0:
  FUN_ffffff80080a5e78(local_28,&local_20);
  return lVar20;
}

