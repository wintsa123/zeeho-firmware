// 功能：功能未能确认；可见将 0 写入 puVar15 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00469e18
// address: 0x469e18
// body: available
// range: 0x469e18-0x46a043 inclusive
// range: 0x46a048-0x46a0c3 inclusive
// range: 0x46a0c8-0x46a173 inclusive
// range: 0x46a178-0x46a1cb inclusive
// range: 0x46a1d0-0x46a30b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46a308 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00469e18(byte *param_1,undefined8 *param_2,long *param_3,ulong *param_4,ulong param_5,
            undefined8 *param_6,undefined4 *param_7,int param_8,undefined4 *param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  byte *pbVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined1 auVar16 [16];
  undefined4 local_4;
  
  lVar13 = tpidr_el0;
  uVar7 = FUN_00468840(*(undefined8 *)((undefined *)0x10 + lVar13),0);
  if ((int)uVar7 == -1) {
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = 0xffffffff;
    }
    if (param_4 == (ulong *)0x0) {
      *param_7 = 0xfffffffe;
      return uVar7;
    }
    *param_6 = 0;
    return uVar7;
  }
  bVar3 = *param_1;
  if ((9 < bVar3 - 0x30) &&
     ((*(ushort *)(*(long *)((undefined *)0x60 + lVar13) + (ulong)(uint)bVar3 * 2) & 0x1000) == 0 &&
      bVar3 != 0x3a)) {
    return 0;
  }
  if (param_8 == 2) {
    local_4 = 4;
    lVar8 = FUN_00401240(param_1);
    uVar14 = lVar8 + 0x29;
    if (param_4 == (ulong *)0x0) goto LAB_0046a008;
LAB_00469ed8:
    if (uVar14 <= *param_4) goto LAB_00469ee4;
    lVar8 = *param_3;
    *param_4 = uVar14;
    auVar16 = FUN_00438090(lVar8,uVar14);
    lVar8 = auVar16._0_8_;
    if (lVar8 == 0) {
      uVar2 = *(undefined4 *)((undefined *)0x80 + lVar13);
      FUN_00437fd0(*param_3,auVar16._8_8_,uVar14);
      *param_3 = 0;
      *param_4 = 0;
      *(undefined4 *)((undefined *)0x80 + lVar13) = uVar2;
      if (param_9 != (undefined4 *)0x0) {
        *param_9 = 0xffffffff;
      }
      goto LAB_00469f84;
    }
    *param_3 = lVar8;
  }
  else {
    local_4 = 0x10;
    if (param_8 != 10) {
      uVar14 = *(ulong *)(*(long *)((undefined *)0x10 + lVar13) + 8) & 0x2000;
      local_4 = 4;
      if (uVar14 != 0) {
        local_4 = 0x10;
      }
      param_8 = 2;
      if (uVar14 != 0) {
        param_8 = 10;
      }
    }
    lVar8 = FUN_00401240(param_1);
    uVar14 = lVar8 + 0x29;
    if (param_4 != (ulong *)0x0) goto LAB_00469ed8;
LAB_0046a008:
    if (param_5 < uVar14) {
      *param_7 = 0xfffffffe;
      if (param_9 != (undefined4 *)0x0) {
        *param_9 = 0xffffffff;
      }
      *(undefined4 *)((undefined *)0x80 + lVar13) = 0x22;
      return 1;
    }
LAB_00469ee4:
    lVar8 = *param_3;
  }
  FUN_00401980(lVar8,0);
  puVar15 = (undefined4 *)*param_3;
  bVar3 = *param_1;
  uVar14 = (ulong)bVar3;
  puVar11 = puVar15 + 4;
  puVar10 = puVar15 + 8;
  puVar1 = puVar15 + 10;
  if (bVar3 - 0x30 < 10) {
    pbVar12 = param_1;
    if (bVar3 != 0) {
      do {
        pbVar12 = pbVar12 + 1;
        uVar5 = (uint)*pbVar12;
        if (uVar5 == 0) goto LAB_00469f40;
      } while (uVar5 - 0x30 < 10 || uVar5 == 0x2e);
      goto LAB_0046a048;
    }
LAB_00469f40:
    if (pbVar12[-1] == 0x2e) goto LAB_0046a048;
    if (param_8 == 2) {
      iVar6 = FUN_004672e0(param_1,puVar15);
      if (iVar6 != 0) {
        uVar7 = FUN_00401080(puVar1,param_1);
        lVar13 = *(long *)((undefined *)0x10 + lVar13);
        *param_2 = uVar7;
        uVar7 = *(undefined8 *)(lVar13 + 8);
        *(undefined8 *)(puVar15 + 8) = 0;
        param_2[1] = puVar10;
        *(undefined4 **)(puVar15 + 4) = puVar15;
        *(undefined8 *)(puVar15 + 6) = 0;
        param_2[3] = puVar11;
        if (((uint)uVar7 >> 0xd & 1) == 0) goto LAB_0046a20c;
        uVar2 = *puVar15;
        puVar11 = puVar15;
        do {
          puVar10 = (undefined4 *)((long)puVar11 + 1);
          *(undefined1 *)puVar11 = 0;
          puVar11 = puVar10;
        } while ((undefined4 *)((long)puVar15 + 10) != puVar10);
        puVar15[3] = uVar2;
        *(undefined1 *)((long)puVar15 + 10) = 0xff;
        *(undefined1 *)((long)puVar15 + 0xb) = 0xff;
        *(undefined4 *)(param_2 + 2) = 10;
        *(undefined4 *)((long)param_2 + 0x14) = 0x10;
        goto LAB_0046a214;
      }
    }
    else {
      if (param_8 != 10) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("af == 10","digits_dots.c",0x97,"__nss_hostname_digits_dots");
      }
      iVar6 = FUN_00467890(10,param_1,puVar15);
      if (0 < iVar6) {
        uVar7 = FUN_00401080(puVar1,param_1);
        *param_2 = uVar7;
        *(undefined8 *)(puVar15 + 8) = 0;
        param_2[1] = puVar10;
        *(undefined4 **)(puVar15 + 4) = puVar15;
        *(undefined8 *)(puVar15 + 6) = 0;
        param_2[3] = puVar11;
LAB_0046a20c:
        *(int *)(param_2 + 2) = param_8;
        *(undefined4 *)((long)param_2 + 0x14) = local_4;
LAB_0046a214:
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = 0;
        }
        goto joined_r0x0046a148;
      }
    }
  }
  else {
LAB_0046a048:
    lVar8 = *(long *)((undefined *)0x60 + lVar13);
    uVar5 = (uint)bVar3;
    uVar4 = *(ushort *)(lVar8 + uVar14 * 2);
    pbVar12 = param_1;
    if ((uVar4 >> 0xc & 1) == 0) {
LAB_0046a158:
      if ((int)uVar14 != 0x3a) {
        return 0;
      }
      if (param_8 != 2) {
        uVar5 = 0x3a;
        if (param_8 == 10) goto LAB_0046a0a4;
LAB_0046a094:
        if (((uint)*(undefined8 *)(*(long *)((undefined *)0x10 + lVar13) + 8) >> 0xd & 1) != 0)
        goto LAB_0046a0a0;
      }
    }
    else {
      lVar9 = FUN_00401f70(param_1,0x3a);
      uVar14 = (ulong)uVar5;
      if (lVar9 == 0) goto LAB_0046a158;
      if (param_8 == 2) goto LAB_00469f74;
      if (param_8 != 10) goto LAB_0046a094;
LAB_0046a0a0:
      if (uVar5 != 0) {
LAB_0046a0a4:
        if ((uVar5 == 0x3a || uVar5 == 0x2e) || (uVar4 & 0x1000) != 0) {
          do {
            pbVar12 = pbVar12 + 1;
            bVar3 = *pbVar12;
            if (bVar3 == 0) goto LAB_0046a0ec;
          } while ((bVar3 == 0x3a || bVar3 == 0x2e) ||
                   (*(ushort *)(lVar8 + (ulong)bVar3 * 2) & 0x1000) != 0);
        }
        return 0;
      }
LAB_0046a0ec:
      if (pbVar12[-1] == 0x2e) {
        return 0;
      }
      iVar6 = FUN_00467890(10,param_1,puVar15);
      if (0 < iVar6) {
        uVar7 = FUN_00401080(puVar1,param_1);
        *param_2 = uVar7;
        *(undefined8 *)(puVar15 + 8) = 0;
        param_2[1] = puVar10;
        *(undefined4 **)(puVar15 + 4) = puVar15;
        *(undefined8 *)(puVar15 + 6) = 0;
        *(undefined4 *)(param_2 + 2) = 10;
        *(undefined4 *)((long)param_2 + 0x14) = 0x10;
        param_2[3] = puVar11;
        *param_9 = 0;
joined_r0x0046a148:
        if (param_4 == (ulong *)0x0) {
          *param_7 = 1;
          return 1;
        }
        *param_6 = param_2;
        return 1;
      }
    }
  }
LAB_00469f74:
  *param_9 = 1;
  if (param_4 == (ulong *)0x0) {
    *param_7 = 0;
    return 1;
  }
LAB_00469f84:
  *param_6 = 0;
  return 1;
}

