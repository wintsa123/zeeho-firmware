// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00420780
// address: 0x420780
// body: available
// range: 0x420780-0x4208b3 inclusive
// range: 0x4208b8-0x42094b inclusive
// range: 0x420950-0x420993 inclusive
// range: 0x420998-0x420b7b inclusive
// range: 0x420b80-0x421063 inclusive
// range: 0x421068-0x42132b inclusive
// range: 0x42137c-0x42143f inclusive
// range: 0x4231a0-0x4231bf inclusive
// range: 0x4242ac-0x4242cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x420ddc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4231bc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4242c8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00420a28) */
/* WARNING: Removing unreachable block (ram,0x004208dc) */
/* WARNING: Removing unreachable block (ram,0x00420970) */

ulong FUN_00420780(uint *param_1,long param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  long lVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar19;
  uint uVar20;
  undefined8 *extraout_x1;
  undefined *puVar21;
  long lVar22;
  ulong uVar23;
  undefined1 *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  undefined1 auStack_f80 [2320];
  undefined8 *local_4f8;
  undefined8 *local_4f0;
  int local_4d8;
  ulong local_4b0;
  uint local_494;
  ulong local_468 [8];
  undefined8 *local_428;
  long local_420;
  long local_418;
  undefined8 local_410;
  undefined1 *local_408;
  uint *local_400;
  int local_3e8;
  
  lVar7 = tpidr_el0;
  if (param_1[0x30] == 0) {
    param_1[0x30] = 0xffffffff;
  }
  else if (param_1[0x30] != 0xffffffff) {
    return 0xffffffff;
  }
  uVar3 = *param_1;
  if ((uVar3 >> 3 & 1) != 0) {
    *param_1 = uVar3 | 0x20;
    *(undefined4 *)((undefined *)0x80 + lVar7) = 9;
    return 0xffffffff;
  }
  if (param_2 == 0) {
    *(undefined4 *)((undefined *)0x80 + lVar7) = 0x16;
    return 0xffffffff;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    uVar23 = FUN_004252f0();
    return uVar23;
  }
  local_428 = (undefined8 *)*param_3;
  local_420 = param_3[1];
  local_418 = param_3[2];
  local_410 = param_3[3];
  pcVar14 = (char *)FUN_00402160(param_2,0x25);
  if ((uVar3 >> 0xf & 1) == 0) {
    local_408 = &LAB_00429918;
    piVar16 = *(int **)(param_1 + 0x22);
    local_400 = param_1;
    if (lVar7 + -0x6f0 != *(long *)(piVar16 + 2)) {
      local_3e8 = 0;
      do {
        iVar12 = *piVar16;
        if (iVar12 != 0) break;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar6) {
          *piVar16 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar12 != 0) {
        local_3e8 = iVar12;
        FUN_00463408();
      }
      piVar16 = *(int **)(param_1 + 0x22);
      *(long *)(piVar16 + 2) = lVar7 + -0x6f0;
    }
    piVar16[1] = piVar16[1] + 1;
  }
  lVar22 = (long)pcVar14 - param_2;
  lVar15 = (**(code **)(*(long *)(param_1 + 0x36) + 0x38))(param_1,param_2,lVar22);
  local_494 = 0xffffffff;
  if (lVar22 != lVar15) goto LAB_00420868;
  if (0x7fffffff < lVar22) {
    *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
    goto LAB_00420868;
  }
  local_494 = (uint)lVar22;
  if (*pcVar14 == '\0') goto LAB_00420868;
  if (((DAT_00529c58 == 0) && (DAT_00529c60 == 0)) && (DAT_00529f40 == 0)) {
    UNRECOVERED_JUMPTABLE = (code *)&LAB_00421718;
    if (((byte)pcVar14[1] - 0x20 & 0xff) < 0x5b) {
      UNRECOVERED_JUMPTABLE =
           (code *)(&PTR_LAB_004f0ca0)[(byte)(&DAT_004f0d90)[(int)((byte)pcVar14[1] - 0x20)]];
    }
LAB_00421234:
                    /* WARNING: Could not recover jumptable at 0x0042124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar23 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,&PTR_LAB_004f10c0);
    return uVar23;
  }
  bVar6 = false;
  local_4d8 = 0;
  local_4f0 = (undefined8 *)0x0;
  local_468[0] = 0;
  puVar11 = auStack_f80;
  puVar24 = auStack_f80;
  local_4b0 = 0;
  if (*pcVar14 != '\0') {
    uVar23 = 0;
    uVar25 = 0;
    puVar11 = auStack_f80;
    puVar24 = auStack_f80;
    uVar27 = 0x900;
LAB_00420a5c:
    do {
      local_4b0 = local_4b0 + 1;
      lVar15 = FUN_004299e8(pcVar14,uVar25,puVar24 + uVar23,local_468);
      pcVar14 = *(char **)(puVar24 + uVar23 + 0x20);
      uVar25 = uVar25 + lVar15;
      if (*pcVar14 == '\0') goto LAB_00420bd8;
      uVar23 = uVar23 + 0x48;
      if (uVar27 <= uVar23) {
        uVar26 = uVar27 * 2;
        if (uVar26 < uVar27) {
LAB_00420b98:
          lVar15 = 0;
          *(undefined4 *)((undefined *)0x80 + lVar7) = 0xc;
          goto LAB_00420ba4;
        }
        if ((uVar26 < 0x8001) || (iVar12 = FUN_004633d8(uVar26), iVar12 != 0)) {
          lVar15 = -(uVar26 + 0x10);
          puVar10 = puVar11 + lVar15;
          puVar9 = puVar11 + lVar15;
          puVar17 = puVar11 + lVar15;
          uVar27 = uVar27 * 3;
          if (puVar24 != puVar11 + uVar26 + lVar15) {
            uVar27 = uVar26;
          }
          FUN_00401640((long)puVar11 + lVar15,puVar24,uVar23);
          if (bVar6) goto LAB_00420b68;
          puVar24 = puVar11 + lVar15;
        }
        else {
          puVar17 = (undefined1 *)FUN_00437870(uVar26);
          if (puVar17 == (undefined1 *)0x0) goto LAB_00420b98;
          FUN_00401640(puVar17,puVar24,uVar23);
          puVar10 = puVar11;
          uVar27 = uVar26;
          if (!bVar6) {
            bVar6 = true;
            puVar24 = puVar17;
            goto LAB_00420a5c;
          }
LAB_00420b68:
          FUN_00437fd0(puVar24);
          puVar9 = puVar10;
          puVar24 = puVar17;
        }
        puVar11 = puVar9;
        if ((0x8000 < uVar27) && (iVar12 = FUN_004633d8(uVar27), iVar12 == 0)) {
          bVar6 = true;
        }
      }
    } while( true );
  }
  uVar23 = 0;
  uVar25 = 0;
LAB_004210d0:
  lVar15 = -(uVar25 + 0x1e & 0xfffffffffffffff0);
  puVar10 = puVar11 + lVar15;
  local_4f8 = (undefined8 *)(puVar11 + lVar15);
LAB_00420c84:
  lVar15 = (long)local_4f8 + uVar23 * 0x14;
  uVar19 = 0;
  if ((param_1[0x1d] & 4) != 0) {
    uVar19 = 0xff;
  }
  FUN_00401980(lVar15,uVar19);
  if (local_4b0 != 0) {
    uVar25 = 0;
    puVar11 = puVar24;
    do {
      if (*(int *)(puVar11 + 0x2c) != -1) {
        *(undefined4 *)(lVar15 + (long)*(int *)(puVar11 + 0x2c) * 4) = 0;
      }
      if (*(int *)(puVar11 + 0x28) != -1) {
        *(undefined4 *)(lVar15 + (long)*(int *)(puVar11 + 0x28) * 4) = 0;
      }
      lVar22 = *(long *)(puVar11 + 0x38);
      if (lVar22 != 0) {
        if (lVar22 == 1) {
          *(undefined4 *)(lVar15 + (long)*(int *)(puVar11 + 0x30) * 4) =
               *(undefined4 *)(puVar11 + 0x34);
          *(undefined4 *)((long)local_4f8 + (long)*(int *)(puVar11 + 0x30) * 4 + uVar23 * 0x10) =
               *(undefined4 *)(puVar11 + 0x40);
        }
        else {
          (**(code **)(DAT_00529f38 + (ulong)*(uint *)(puVar11 + 8) * 8))
                    (puVar11,lVar22,lVar15 + (long)*(int *)(puVar11 + 0x30) * 4,
                     (long)local_4f8 + (long)*(int *)(puVar11 + 0x30) * 4 + uVar23 * 0x10);
        }
      }
      uVar25 = uVar25 + 1;
      puVar11 = puVar11 + 0x48;
    } while (uVar25 != local_4b0);
  }
  uVar25 = 0;
  if (uVar23 != 0) {
    puVar21 = &DAT_00529000;
    lVar22 = -0x40;
    puVar28 = local_4f8;
    do {
      puVar18 = local_428;
      uVar3 = *(uint *)(lVar15 + uVar25 * 4);
      iVar12 = (int)local_410;
      iVar4 = local_410._4_4_;
      if ((int)uVar3 < 6) {
        if (2 < (int)uVar3) goto LAB_00421040;
        if (((int)uVar3 < 2) && ((int)uVar3 < 0)) {
          if (uVar3 != 0xffffffff) goto LAB_004210e8;
          if ((param_1[0x1d] >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("s->_flags2 & 4","vfprintf.c",0x76b,"_IO_vfprintf_internal");
          }
          iVar12 = FUN_0042edf8("*** invalid %N$ use detected ***\n");
          puVar18 = extraout_x1;
LAB_004211b8:
          local_410 = CONCAT44(iVar12 + 0x10,(int)local_410);
          if (iVar12 + 0x10 < 1) {
            puVar18 = (undefined8 *)(local_418 + iVar12);
          }
          else {
LAB_00420e10:
            puVar18 = (undefined8 *)((long)puVar18 + 0xfU & 0xfffffffffffffff0);
            local_428 = puVar18 + 2;
          }
          uVar29 = *puVar18;
          puVar28[1] = puVar18[1];
          *puVar28 = uVar29;
        }
        else {
LAB_00421068:
          if (((int)local_410 < 0) && (local_410._0_4_ = (int)local_410 + 8, (int)local_410 < 1)) {
            puVar18 = (undefined8 *)(local_420 + iVar12);
          }
          else {
            local_428 = (undefined8 *)((long)local_428 + 0xbU & 0xfffffffffffffff8);
          }
          *(undefined4 *)puVar28 = *(undefined4 *)puVar18;
        }
      }
      else {
        if (uVar3 != 0x100) {
          if ((int)uVar3 < 0x101) {
            if ((int)uVar3 < 8) {
              if ((local_410 < 0) && (local_410._4_4_ = local_410._4_4_ + 0x10, local_410._4_4_ < 1)
                 ) {
                puVar18 = (undefined8 *)(local_418 + iVar4);
              }
              else {
                local_428 = (undefined8 *)((long)local_428 + 0xfU & 0xfffffffffffffff8);
              }
              *puVar28 = *puVar18;
              goto LAB_00420e28;
            }
          }
          else {
            if (uVar3 == 0x200) goto LAB_00421040;
            if (uVar3 == 0x400) goto LAB_00421068;
            if (uVar3 == 0x107) {
              iVar12 = local_410._4_4_;
              if (local_410 < 0) goto LAB_004211b8;
              goto LAB_00420e10;
            }
          }
LAB_004210e8:
          if ((uVar3 >> 0xb & 1) == 0) {
            if ((*(long *)(puVar21 + 0xf40) == 0) ||
               (lVar1 = lVar22 + (long)(int)uVar3 * 8,
               *(long *)(*(long *)(puVar21 + 0xf40) + lVar1) == 0)) {
              *puVar28 = 0;
              puVar28[1] = 0;
            }
            else {
              lVar8 = -((long)*(int *)((long)local_4f8 + uVar25 * 4 + uVar23 * 0x10) + 0x1eU &
                       0xfffffffffffffff0);
              *puVar28 = (long)puVar10 + lVar8;
              (**(code **)(*(long *)(puVar21 + 0xf40) + lVar1))((long)puVar10 + lVar8,&local_428);
              puVar10 = puVar10 + lVar8;
            }
            goto LAB_00420e28;
          }
        }
LAB_00421040:
        if (((int)local_410 < 0) && (local_410._0_4_ = (int)local_410 + 8, (int)local_410 < 1)) {
          puVar18 = (undefined8 *)(local_420 + iVar12);
        }
        else {
          local_428 = (undefined8 *)((long)local_428 + 0xfU & 0xfffffffffffffff8);
        }
        *puVar28 = *puVar18;
      }
LAB_00420e28:
      uVar25 = uVar25 + 1;
      puVar28 = puVar28 + 2;
    } while (uVar25 != uVar23);
  }
  for (; lVar15 = 0, (ulong)(long)local_4d8 < local_4b0; local_4d8 = local_4d8 + 1) {
    piVar16 = (int *)(puVar24 + (long)local_4d8 * 0x48);
    iVar12 = *(int *)(puVar24 + (long)local_4d8 * 0x48);
    uVar3 = piVar16[2];
    uVar13 = piVar16[0xb];
    uVar20 = uVar3 & 0xff;
    if (uVar13 != 0xffffffff) {
      iVar4 = *(int *)((long)local_4f8 +
                      (-(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4));
      if (iVar4 < 0) {
        *(byte *)(piVar16 + 3) = *(byte *)(piVar16 + 3) | 0x20;
        piVar16[1] = -iVar4;
      }
      else {
        piVar16[1] = iVar4;
      }
    }
    uVar13 = piVar16[10];
    if (uVar13 != 0xffffffff) {
      iVar12 = *(int *)((long)local_4f8 +
                       (-(ulong)(uVar13 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar13 << 4));
      if (iVar12 < 0) {
        iVar12 = -1;
      }
      *piVar16 = iVar12;
      iVar12 = *piVar16;
    }
    iVar4 = piVar16[1];
    if (piVar16[1] < iVar12) {
      iVar4 = iVar12;
    }
    puVar11 = puVar10;
    if (iVar4 < 0x3c9) {
      lVar15 = 0;
    }
    else {
      lVar22 = (long)(iVar4 + 0x20);
      if ((iVar4 + 0x20 < 0x8001) || (iVar12 = FUN_004633d8(lVar22), iVar12 != 0)) {
        lVar15 = 0;
        puVar11 = puVar10 + -(lVar22 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        lVar15 = FUN_00437870(lVar22);
        if (lVar15 == 0) goto LAB_00420ba4;
      }
    }
    if ((DAT_00529c58 == 0) || (lVar22 = (ulong)uVar20 * 8, *(long *)(DAT_00529c58 + lVar22) == 0))
    {
LAB_00421200:
      if ((uVar20 - 0x20 & 0xff) < 0x5b) {
        UNRECOVERED_JUMPTABLE =
             (code *)(&PTR_LAB_004f12a0)[(byte)(&DAT_004f0d90)[(int)((uVar3 & 0xff) - 0x20)]];
      }
      else {
        UNRECOVERED_JUMPTABLE = (code *)&LAB_00421440;
      }
      goto LAB_00421234;
    }
    uVar23 = *(ulong *)(piVar16 + 0xe);
    lVar1 = -(uVar23 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar10 = puVar11 + lVar1;
    if (uVar23 != 0) {
      iVar12 = piVar16[0xc];
      uVar25 = 0;
      uVar13 = 0;
      do {
        uVar2 = uVar13 + iVar12;
        uVar13 = uVar13 + 1;
        *(undefined8 **)(puVar11 + uVar25 * 8 + lVar1) = local_4f8 + (ulong)uVar2 * 2;
        uVar25 = (ulong)uVar13;
      } while (uVar25 < uVar23);
    }
    uVar13 = (**(code **)(DAT_00529c58 + lVar22))(param_1,piVar16);
    if (uVar13 == 0xfffffffe) goto LAB_00421200;
    if ((int)uVar13 < 0) goto LAB_00420ba4;
    if (0x7ffffffe < local_494) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("(unsigned int) done < (unsigned int) 0x7fffffff","vfprintf.c",0x7ef,
                   "_IO_vfprintf_internal");
    }
    if (0x7fffffff - local_494 < uVar13) {
LAB_00421034:
      *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
      goto LAB_00420ba4;
    }
    iVar12 = uVar13 + local_494;
    if (lVar15 != 0) {
      FUN_00437fd0(lVar15);
    }
    if (iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("(size_t) done <= (size_t) 0x7fffffff","vfprintf.c",0x81e,"_IO_vfprintf_internal"
                  );
    }
    lVar22 = (**(code **)(*(long *)(param_1 + 0x36) + 0x38))
                       (param_1,*(long *)(puVar24 + (long)local_4d8 * 0x48 + 0x18),
                        *(long *)(puVar24 + (long)local_4d8 * 0x48 + 0x20) -
                        *(long *)(puVar24 + (long)local_4d8 * 0x48 + 0x18));
    lVar15 = 0;
    if (lVar22 != *(long *)(puVar24 + (long)local_4d8 * 0x48 + 0x20) -
                  *(long *)(puVar24 + (long)local_4d8 * 0x48 + 0x18)) goto LAB_00420ba4;
    if (0x7fffffff - iVar12 < lVar22) goto LAB_00421034;
    local_494 = iVar12 + (int)lVar22;
  }
LAB_00420bac:
  if (bVar6) {
    FUN_00437fd0(puVar24);
  }
  if (local_4f0 != (undefined8 *)0x0) {
    FUN_00437fd0();
  }
  if (lVar15 != 0) {
    FUN_00437fd0(lVar15);
  }
LAB_00420868:
  if ((*param_1 >> 0xf & 1) == 0) {
    piVar16 = *(int **)(param_1 + 0x22);
    iVar12 = piVar16[1];
    piVar16[1] = iVar12 + -1;
    if (iVar12 + -1 == 0) {
      piVar16[2] = 0;
      piVar16[3] = 0;
      do {
        iVar12 = *piVar16;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar6) {
          *piVar16 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (1 < iVar12) {
        CallSupervisor(0);
      }
    }
  }
  return (ulong)local_494;
LAB_00420bd8:
  uVar23 = local_468[0];
  if (local_468[0] < uVar25) {
    uVar23 = uVar25;
  }
  if (uVar23 < 0x5555556) {
    uVar25 = uVar23 * 0x18;
    if ((uVar25 < 0x8001) || (iVar12 = FUN_004633d8(uVar25), iVar12 != 0)) goto LAB_004210d0;
    local_4f8 = (undefined8 *)FUN_00437870(uVar25);
    local_4f0 = local_4f8;
    if (local_4f8 == (undefined8 *)0x0) {
      lVar15 = 0;
      goto LAB_00420ba4;
    }
    puVar10 = puVar11;
    goto LAB_00420c84;
  }
  lVar15 = 0;
  *(undefined4 *)((undefined *)0x80 + lVar7) = 0x4b;
LAB_00420ba4:
  local_494 = 0xffffffff;
  goto LAB_00420bac;
}

