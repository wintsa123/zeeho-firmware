// 功能：功能未能确认；可见对 DAT_005250f0 执行掩码为 7 的按位或操作。
// rea decompile_all
// name: FUN_0048f1e8
// address: 0x48f1e8
// body: available
// range: 0x48f1e8-0x48f3c3 inclusive
// range: 0x48f3c8-0x48f89b inclusive
// range: 0x48f8a0-0x48f8b3 inclusive
// range: 0x48f8b8-0x48fa03 inclusive
// range: 0x48fa08-0x48fa1b inclusive
// range: 0x48fa20-0x48faf3 inclusive
// range: 0x48faf8-0x48fd0b inclusive
// range: 0x48fd10-0x490007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48fd08 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48ff68 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48ffe4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x490004 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

long * FUN_0048f1e8(undefined8 param_1,undefined4 param_2,ulong *param_3,undefined8 param_4,
                   undefined8 param_5,ulong param_6,ulong param_7,undefined8 param_8,ulong *param_9)

{
  ulong *puVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong extraout_x1;
  undefined1 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  char *pcVar18;
  ulong *puVar19;
  uint uVar20;
  ulong *puVar21;
  ulong *unaff_x24;
  ulong *puVar22;
  long *plVar23;
  ulong *puVar24;
  undefined1 local_170 [48];
  uint local_b0;
  long local_98;
  long local_80;
  long lStack_78;
  
  plVar23 = (long *)local_170;
  puVar21 = (ulong *)(param_7 & 0xffffffff);
  param_6 = param_6 & 0xffffffff;
  lVar8 = FUN_0046ede8(0,param_9);
  iVar6 = FUN_0045e800(0,param_2,&local_80);
  if (iVar6 < 0) {
    plVar9 = (long *)0x0;
    pcVar18 = "cannot stat shared object";
    bVar5 = false;
    goto LAB_0048fb34;
  }
  for (plVar23 = (long *)(&PTR_DAT_005267d0)[(long)param_9 * 0x13]; plVar23 != (long *)0x0;
      plVar23 = (long *)plVar23[3]) {
    if ((((*(byte *)((long)plVar23 + 0x315) >> 5 & 1) == 0) && (plVar23[0x74] == lStack_78)) &&
       (plVar23[0x73] == local_80)) {
      FUN_004024f0(param_2);
      FUN_00437fd0(param_4);
      FUN_0048f080(plVar23[7],param_1);
      return plVar23;
    }
  }
  if (((uint)param_7 >> 2 & 1) != 0) {
    FUN_00437fd0(param_4);
    FUN_004024f0(param_2);
    return (long *)0x0;
  }
  if ((DAT_00529e38 >> 6 & 1) != 0) {
    FUN_00495cd0("file=%s [%lu];  generating link map\n",param_1,param_9);
  }
  if (*(int *)(lVar8 + 0x18) == 0) {
    *(undefined4 *)(lVar8 + 0x18) = 1;
    bVar5 = true;
    FUN_0046ede0();
  }
  else {
    bVar5 = false;
    if (*(int *)(lVar8 + 0x18) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("r->r_state == RT_ADD","dl-load.c",0x3e9,"_dl_map_object_from_fd");
    }
  }
  plVar9 = (long *)FUN_00493780(param_4,param_1,param_6,param_5,param_7 & 0xffffffff,param_9);
  if (plVar9 == (long *)0x0) {
    pcVar18 = "cannot create shared object descriptor";
    plVar23 = (long *)local_170;
    goto LAB_0048fb34;
  }
  unaff_x24 = param_3 + 1;
  uVar3 = (ushort)param_3[8];
  param_6 = 0x38;
  puVar14 = (undefined1 *)*param_3;
  uVar10 = param_3[5];
  puVar22 = (ulong *)((ulong)uVar3 * 0x38);
  plVar9[0x55] = param_3[4];
  uVar17 = param_3[3];
  *(ushort *)(plVar9 + 0x56) = uVar3;
  local_b0 = (uint)(ushort)uVar17;
  plVar23 = (long *)local_170;
  param_3 = puVar22;
  if (puVar14 < (undefined1 *)((long)puVar22 + uVar10)) goto LAB_0048fa50;
  puVar24 = (ulong *)((long)unaff_x24 + uVar10);
  plVar23 = (long *)local_170;
LAB_0048f358:
  param_3 = (ulong *)((long)puVar24 + (long)puVar22);
  lVar12 = -((ulong)uVar3 * 0x30 + 0x16 & 0x7ffff0);
  puVar22 = (ulong *)((long)plVar23 + lVar12 + 0x30);
  if (puVar24 < param_3) {
    uVar20 = (uint)puVar21;
    param_3 = (ulong *)0x6;
    param_6 = 0;
    bVar4 = false;
    puVar19 = puVar24;
LAB_0048f3f8:
    uVar7 = (uint)*puVar19;
    if (uVar7 == 6) {
      plVar9[0x54] = puVar19[2];
    }
    else {
      if (uVar7 < 7) {
        if (uVar7 == 1) {
          if ((puVar19[6] & DAT_005262b8 - 1U) == 0) {
            uVar10 = puVar19[1];
            uVar17 = puVar19[2];
            if ((uVar17 - uVar10 & puVar19[6] - 1) == 0) {
              uVar13 = -DAT_005262b8;
              uVar16 = puVar19[4];
              puVar22[param_6 * 6] = uVar17 & uVar13;
              puVar22[param_6 * 6 + 1] = (DAT_005262b8 - 1U) + uVar17 + uVar16 & uVar13;
              puVar22[param_6 * 6 + 2] = uVar17 + uVar16;
              uVar16 = puVar19[5];
              puVar22[param_6 * 6 + 4] = uVar10 & uVar13;
              puVar22[param_6 * 6 + 3] = uVar16 + uVar17;
              if ((1 < param_6 + 1) && (puVar22[param_6 * 6 + -5] != puVar22[param_6 * 6])) {
                bVar4 = true;
              }
              *(uint *)(puVar22 + param_6 * 6 + 5) =
                   0x73516240 >> ((*(uint *)((long)puVar19 + 4) & 7) << 2) & 0xf;
              param_6 = param_6 + 1;
              goto LAB_0048f3e0;
            }
            uVar10 = 0;
            pcVar18 = "ELF load command address/offset not properly aligned";
            param_9 = puVar19;
            puVar21 = param_3;
            param_3 = puVar22;
          }
          else {
            uVar10 = 0;
            pcVar18 = "ELF load command alignment not page-aligned";
            param_9 = puVar19;
            puVar21 = param_3;
            param_3 = puVar22;
          }
          goto LAB_0048fa34;
        }
        if (uVar7 != 2) goto LAB_0048f3e0;
        uVar10 = puVar19[5];
        puVar1 = puVar19 + 7;
        plVar9[2] = puVar19[2];
        *(short *)((long)plVar9 + 0x2b2) = (short)(uVar10 >> 4);
        puVar19 = puVar1;
        if (puVar24 + (ulong)*(ushort *)(plVar9 + 0x56) * 7 <= puVar1) goto LAB_0048f444;
        goto LAB_0048f3f8;
      }
      if (uVar7 == 0x6474e551) {
        param_3 = (ulong *)(ulong)*(uint *)((long)puVar19 + 4);
      }
      else if (uVar7 == 0x6474e552) {
        plVar9[0x8a] = puVar19[2];
        plVar9[0x8b] = puVar19[5];
      }
      else if ((uVar7 == 7) && (puVar19[5] != 0)) {
        plVar9[0x84] = puVar19[5];
        uVar10 = puVar19[6];
        plVar9[0x85] = uVar10;
        if (uVar10 == 0) {
          bVar2 = *(byte *)((long)plVar9 + 0x314);
          plVar9[0x86] = 0;
          uVar10 = puVar19[4];
          plVar9[0x82] = puVar19[2];
          plVar9[0x83] = uVar10;
        }
        else {
          uVar17 = puVar19[2];
          plVar9[0x86] = uVar10 - 1 & uVar17;
          bVar2 = *(byte *)((long)plVar9 + 0x314);
          uVar10 = puVar19[4];
          plVar9[0x82] = uVar17;
          plVar9[0x83] = uVar10;
        }
        if (((bVar2 & 3) != 1) && (DAT_00529ba8 == 0)) {
          iVar6 = FUN_004151e0();
          if ((iVar6 == 0) && (lVar11 = FUN_00496ef8(0), lVar11 != 0)) {
            tpidr_el0 = lVar11;
            DAT_005297a0 = DAT_005297a0 + 1;
            plVar9[0x88] = DAT_005297a0;
            goto LAB_0048f3e0;
          }
          uVar10 = 0xc;
          pcVar18 = "cannot allocate TLS data structures for initial thread";
          param_9 = puVar19;
          puVar21 = param_3;
          param_3 = puVar22;
          goto LAB_0048fa34;
        }
        lVar11 = FUN_00496a08();
        plVar9[0x88] = lVar11;
      }
    }
LAB_0048f3e0:
    puVar19 = puVar19 + 7;
    if (puVar24 + (ulong)*(ushort *)(plVar9 + 0x56) * 7 <= puVar19) goto LAB_0048f444;
    goto LAB_0048f3f8;
  }
  goto LAB_0048fd68;
LAB_0048f444:
  if (param_6 == 0) {
LAB_0048fd68:
    uVar10 = 0;
    pcVar18 = "object file has no loadable segments";
    goto LAB_0048fa34;
  }
  puVar19 = puVar22;
  if (local_b0 == 3) {
    uVar10 = *puVar22;
    uVar7 = *(uint *)((long)plVar23 + lVar12 + 0x58);
    local_98 = puVar22[(param_6 - 1) * 6 + 3] - uVar10;
    lVar11 = FUN_00461770(uVar10 & DAT_00526888,local_98,uVar7,0x802,param_2,
                          *(undefined8 *)((long)plVar23 + lVar12 + 0x50));
    plVar9[0x68] = lVar11;
    if (lVar11 != -1) {
      *plVar9 = lVar11 - uVar10;
      plVar9[0x69] = local_98 + lVar11;
      if (bVar4) {
        FUN_004026d0((lVar11 - uVar10) + *(long *)((long)plVar23 + lVar12 + 0x38),
                     puVar22[param_6 * 6 + -6] - *(long *)((long)plVar23 + lVar12 + 0x38),0);
      }
      *(byte *)((long)plVar9 + 0x315) = *(byte *)((long)plVar9 + 0x315) | 0x40;
      goto joined_r0x0048f4f8;
    }
LAB_0048fd58:
    uVar10 = 0;
    pcVar18 = "failed to map segment from shared object";
    goto LAB_0048fa34;
  }
  if ((uVar20 >> 0x1d & 1) == 0) {
    uVar10 = 0;
    pcVar18 = "cannot dynamically load executable";
    goto LAB_0048fa34;
  }
  local_98 = puVar22[(param_6 - 1) * 6 + 3] - *puVar22;
  lVar12 = *puVar22 + *plVar9;
  plVar9[0x68] = lVar12;
  plVar9[0x69] = local_98 + lVar12;
  *(byte *)((long)plVar9 + 0x315) =
       *(byte *)((long)plVar9 + 0x315) & 0x80 |
       *(byte *)((long)plVar9 + 0x315) & 0x3f | (bVar4 ^ 1U) << 6;
  for (; puVar19 < puVar22 + param_6 * 6; puVar19 = puVar19 + 6) {
    uVar10 = *puVar19;
    if (uVar10 < puVar19[1]) {
      uVar7 = (uint)puVar19[5];
      lVar12 = FUN_00461770(uVar10 + *plVar9,puVar19[1] - uVar10,uVar7,0x812,param_2,puVar19[4]);
      if (lVar12 == -1) goto LAB_0048fd58;
    }
    else {
      uVar7 = (uint)puVar19[5];
    }
joined_r0x0048f4f8:
    if ((uVar7 >> 2 & 1) != 0) {
      plVar9[0x6a] = *plVar9 + puVar19[1];
    }
    if (plVar9[0x54] == 0) {
      uVar10 = puVar19[4];
      uVar17 = unaff_x24[4];
      if ((uVar10 <= uVar17) &&
         (uVar17 + (ulong)(ushort)unaff_x24[7] * 0x38 <= (uVar10 + puVar19[1]) - *puVar19)) {
        plVar9[0x54] = (uVar17 + *puVar19) - uVar10;
      }
    }
    if (puVar19[2] < puVar19[3]) {
      uVar10 = puVar19[2] + *plVar9;
      uVar17 = puVar19[3] + *plVar9;
      uVar16 = DAT_005262b8 + -1 + uVar10 & -DAT_005262b8;
      uVar13 = uVar17;
      if (uVar16 < uVar17) {
        uVar13 = uVar16;
      }
      if (uVar10 < uVar13) {
        if ((uVar7 >> 1 & 1) == 0) {
          iVar6 = FUN_004026d0(uVar10 & -DAT_005262b8,DAT_005262b8,uVar7 | 2);
          if (iVar6 < 0) {
            uVar10 = 0;
            pcVar18 = "cannot change memory protections";
            goto LAB_0048fa34;
          }
          FUN_00401980(uVar10,0,uVar13 - uVar10);
          FUN_004026d0(-DAT_005262b8 & uVar10,DAT_005262b8,uVar7);
        }
        else {
          FUN_00401980(uVar10,0,uVar13 - uVar10);
        }
      }
      if ((uVar13 < uVar17) &&
         (lVar12 = FUN_00461770(uVar13,uVar17 - uVar13,uVar7,0x32,0xffffffff,0), lVar12 == -1)) {
        uVar10 = 0;
        pcVar18 = "cannot map zero-fill pages";
        goto LAB_0048fa34;
      }
    }
  }
  lVar12 = plVar9[2];
  if (lVar12 == 0) {
    if (local_b0 == 3) {
      uVar10 = 0;
      pcVar18 = "object file has no dynamic section";
      goto LAB_0048fa34;
    }
LAB_0048fdc8:
    uVar7 = *(uint *)((long)plVar9 + 0x3d4);
  }
  else {
    lVar11 = *plVar9;
    puVar22 = (ulong *)(lVar12 + lVar11);
    plVar9[2] = (long)puVar22;
    if (puVar22 == (ulong *)0x0) goto LAB_0048fdc8;
    uVar10 = *(ulong *)(lVar12 + lVar11);
    while (uVar10 != 0) {
      if (uVar10 < 0x22) {
LAB_0048f60c:
        plVar9[uVar10 + 8] = (long)puVar22;
      }
      else {
        if (0x6fffffff - uVar10 < 0x10) {
          uVar10 = 0x70000021 - uVar10;
          goto LAB_0048f60c;
        }
        uVar7 = ((int)uVar10 << 1) >> 1;
        if (uVar7 < 0xfffffffd) {
          if (0x6ffffdff - uVar10 < 0xc) {
            plVar9[0x6ffffe3c - uVar10] = (long)puVar22;
          }
          else if (0x6ffffeff - uVar10 < 0xb) {
            plVar9[0x6fffff48 - uVar10] = (long)puVar22;
          }
        }
        else {
          plVar9[(ulong)(0x31 - uVar7) + 8] = (long)puVar22;
        }
      }
      puVar22 = puVar22 + 2;
      uVar10 = *puVar22;
    }
    if (lVar11 != 0) {
      lVar12 = plVar9[0xc];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0xb];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0xd];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0xe];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0xf];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0x1f];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0x39];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
      lVar12 = plVar9[0x53];
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + lVar11;
      }
    }
    if ((plVar9[0x1c] != 0) && (*(long *)(plVar9[0x1c] + 8) != 7)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("info[20]->d_un.d_val == 7","get-dynamic-info.h",0x79,"elf_get_dynamic_info");
    }
    if ((plVar9[0xf] != 0) && (*(long *)(plVar9[0x11] + 8) != 0x18)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("info[9]->d_un.d_val == sizeof (Elf64_Rela)","get-dynamic-info.h",0x81,
                   "elf_get_dynamic_info");
    }
    lVar12 = plVar9[0x26];
    if (lVar12 != 0) {
      uVar7 = (uint)*(undefined8 *)(lVar12 + 8);
      *(uint *)(plVar9 + 0x7b) = uVar7;
      if ((uVar7 >> 1 & 1) != 0) {
        plVar9[0x18] = lVar12;
      }
      if ((uVar7 >> 2 & 1) != 0) {
        plVar9[0x1e] = lVar12;
      }
      if ((uVar7 >> 3 & 1) != 0) {
        plVar9[0x20] = lVar12;
      }
    }
    if (plVar9[0x2e] == 0) {
      uVar7 = *(uint *)((long)plVar9 + 0x3d4);
    }
    else {
      uVar10 = *(ulong *)(plVar9[0x2e] + 8);
      uVar7 = (uint)uVar10;
      *(uint *)((long)plVar9 + 0x3d4) = uVar7;
      if (((DAT_00529e38 >> 6 & 1) == 0) || ((uVar10 & 0xfffff716) == 0)) {
        if ((uVar10 & 1) != 0) goto LAB_0048fb88;
      }
      else {
        FUN_00495cd0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n",
                     uVar7 & 0xfffff716);
        uVar7 = *(uint *)((long)plVar9 + 0x3d4);
        if ((uVar7 & 1) != 0) {
LAB_0048fb88:
          plVar9[0x20] = plVar9[0x2e];
        }
      }
    }
    if (plVar9[0x25] != 0) {
      plVar9[0x17] = 0;
    }
  }
  if ((uVar7 & 0x40) == 0 || -1 < (int)uVar20) {
    if (plVar9[0x54] == 0) {
      lVar11 = (ulong)(ushort)unaff_x24[7] * 0x38;
      lVar12 = FUN_00437870(lVar11);
      if (lVar12 == 0) {
        pcVar18 = "cannot allocate memory for program header";
        goto LAB_0048fb34;
      }
      lVar12 = FUN_00401d00(lVar12,puVar24,lVar11);
      plVar9[0x54] = lVar12;
      *(byte *)((long)plVar9 + 0x314) = *(byte *)((long)plVar9 + 0x314) | 0x80;
    }
    else {
      plVar9[0x54] = plVar9[0x54] + *plVar9;
    }
    param_3 = (ulong *)((ulong)param_3 & ((ulong)DAT_00526730 ^ 0xffffffffffffffff));
    if (((ulong)param_3 & 1) == 0) {
LAB_0048f774:
      if (plVar9[0x82] != 0) {
        plVar9[0x82] = plVar9[0x82] + *plVar9;
      }
      iVar6 = FUN_004024f0(param_2);
      uVar7 = DAT_00529e38;
      if (iVar6 != 0) {
        pcVar18 = "cannot close file descriptor";
        goto LAB_0048fb34;
      }
      if ((local_b0 == 2) && ((*(byte *)((long)plVar9 + 0x314) & 3) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("type != 2 || l->l_type == lt_executable","dl-load.c",0x543,
                     "_dl_map_object_from_fd");
      }
      lVar12 = *plVar9;
      lVar8 = lVar12 + plVar9[0x55];
      plVar9[0x55] = lVar8;
      if ((uVar7 >> 6 & 1) != 0) {
        uVar3 = *(ushort *)(plVar9 + 0x56);
        lVar11 = plVar9[2];
        *(undefined4 *)(plVar23 + 3) = 0x10;
        *(uint *)(plVar23 + 4) = (uint)uVar3;
        lVar15 = plVar9[0x54];
        *plVar23 = lVar8;
        plVar23[2] = lVar15;
        *(undefined4 *)(plVar23 + 1) = 0x10;
        FUN_00495cd0("  dynamic: 0x%0*lx  base: 0x%0*lx   size: 0x%0*Zx\n    entry: 0x%0*lx  phdr: 0x%0*lx  phnum:   %*u\n\n"
                     ,0x10,lVar11,0x10,lVar12,0x10,local_98);
      }
      FUN_004935f8(plVar9);
      if ((((uVar20 >> 3 & 1) == 0) && (plVar9[0x18] != 0)) &&
         (*(long **)plVar9[0x70] != plVar9 + 0x57)) {
        lVar8 = plVar9[0x6f];
        *(long **)plVar9[0x59] = plVar9;
        *(undefined4 *)(plVar9 + 0x5a) = 1;
        FUN_00401640(plVar9[0x70] + 8,plVar9[0x70],lVar8 * 8 + -8);
        *(long **)plVar9[0x70] = plVar9 + 0x59;
      }
      lVar8 = DAT_00529dc8;
      if ((*(uint *)((long)plVar9 + 0x3d4) >> 5 & 1) != 0) {
        DAT_00529e20 = plVar9;
      }
      plVar9[0x73] = local_80;
      plVar9[0x74] = lStack_78;
      if ((lVar8 != 0) && (plVar9[0x16] != 0)) {
        FUN_0048f080(plVar9[7],*(long *)(plVar9[0xd] + 8) + *(long *)(plVar9[0x16] + 8));
      }
      FUN_004936a0(plVar9,param_9);
      return plVar9;
    }
    DAT_005250f0 = DAT_005250f0 | 7;
    uVar10 = (*(code *)PTR_FUN_00526798)(param_8);
    if ((int)uVar10 == 0) goto LAB_0048f774;
    pcVar18 = "cannot enable executable stack as shared object requires";
  }
  else {
    FUN_004026b0(plVar9[0x68],plVar9[0x69] - plVar9[0x68]);
    if (*(int *)(plVar9[7] + 0x10) == 0) {
      FUN_00437fd0();
    }
    if (*(char *)((long)plVar9 + 0x314) < '\0') {
      FUN_00437fd0(plVar9[0x54]);
    }
    uVar10 = 0;
    pcVar18 = "shared object cannot be dlopen()ed";
  }
LAB_0048fa34:
  while( true ) {
    lVar12 = lVar8;
    if (!bVar5) {
      lVar12 = 0;
    }
    FUN_0048f168(uVar10,param_2,param_1,param_4,plVar9,pcVar18,lVar12);
    uVar10 = extraout_x1;
LAB_0048fa50:
    lVar12 = -((ulong)((long)param_3 + 0x1eU) & 0x7ffff0);
    puVar24 = (ulong *)((long)plVar23 + lVar12 + 0x30);
    FUN_00402730(param_2,uVar10,0);
    puVar22 = (ulong *)FUN_00402430(param_2,puVar24,param_3);
    if (param_3 == puVar22) break;
    pcVar18 = "cannot read file data";
    plVar23 = (long *)((long)plVar23 + lVar12);
LAB_0048fb34:
    lVar12 = tpidr_el0;
    uVar10 = (ulong)*(uint *)((undefined *)0x80 + lVar12);
  }
  uVar3 = *(ushort *)(plVar9 + 0x56);
  puVar22 = (ulong *)((ulong)uVar3 * (param_6 & 0xffffffff));
  plVar23 = (long *)((long)plVar23 + lVar12);
  goto LAB_0048f358;
}

