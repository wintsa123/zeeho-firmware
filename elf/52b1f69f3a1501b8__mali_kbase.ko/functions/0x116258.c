// 功能：功能未能确认；可见对 _mcount、kbase_jit_allocate 的调用。
// rea decompile_all
// name: FUN_00116258
// address: 0x116258
// body: available
// range: 0x116258-0x116323 inclusive
// range: 0x116328-0x11639b inclusive
// range: 0x1163a0-0x1164ab inclusive
// range: 0x1164b0-0x11653b inclusive
// range: 0x116540-0x11665b inclusive
// range: 0x116688-0x1166a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116258(long param_1)

{
  byte *pbVar1;
  ushort uVar2;
  code *pcVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 auStack_40 [64];
  
  _mcount();
  lVar9 = *(long *)(param_1 + 0x38);
  uVar2 = *(ushort *)(param_1 + 0xb2);
  lVar13 = *(long *)(lVar9 + 8);
  if (*(char *)(param_1 + 0x1b8) != '\0') {
    lVar11 = *(long *)(param_1 + 0x198);
    plVar6 = *(long **)(param_1 + 0x1a0);
    *(long **)(lVar11 + 8) = plVar6;
    *plVar6 = lVar11;
    *(undefined1 *)(param_1 + 0x1b8) = 0;
    *(undefined1 **)(param_1 + 0x198) = &DAT_dead000000000100;
    *(undefined1 **)(param_1 + 0x1a0) = &DAT_dead000000000200;
  }
  lVar11 = *(long *)(param_1 + 0xd0);
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11665c);
    (*pcVar3)();
  }
  if (uVar2 != 0) {
    if (*(long *)(lVar9 + ((ulong)*(byte *)(lVar11 + 0x20) + 0x3fe2) * 8 + 8) == 0) {
      uVar10 = uVar2 - 1;
      lVar4 = lVar11;
      do {
        if (lVar4 + 0x28 == lVar11 + ((ulong)uVar10 + 1) * 0x28) {
          uVar15 = 0;
          goto LAB_00116358;
        }
        pbVar1 = (byte *)(lVar4 + 0x48);
        lVar4 = lVar4 + 0x28;
      } while (*(long *)(lVar9 + ((ulong)*pbVar1 + 0x3fe2) * 8 + 8) == 0);
    }
LAB_00116500:
    *(undefined4 *)(param_1 + 0xd8) = 0x4000;
    return 0;
  }
LAB_00116688:
  *(undefined4 *)(param_1 + 0xd8) = 1;
  return 0;
LAB_00116358:
  lVar4 = kbase_jit_allocate(lVar9,lVar11);
  uVar14 = (uint)uVar15;
  uVar12 = (uint)uVar2;
  if (lVar4 == 0) goto code_r0x00116370;
  *(long *)(lVar9 + ((ulong)*(byte *)(lVar11 + 0x20) + 0x3fe2) * 8 + 8) = lVar4;
  if (uVar12 == uVar14 + 1) {
    uVar10 = 0;
    puVar16 = *(undefined8 **)(param_1 + 0xd0);
    do {
      uVar10 = uVar10 + 1;
      plVar6 = (long *)kbase_vmap(lVar9,*puVar16,8,auStack_40);
      if (plVar6 == (long *)0x0) {
        *(undefined4 *)(param_1 + 0xd8) = 0x4003;
        return 0;
      }
      lVar11 = *(long *)(*(long *)(lVar9 + ((ulong)*(byte *)(puVar16 + 4) + 0x3fe2) * 8 + 8) + 0x30)
               << 0xc;
      *plVar6 = lVar11;
      if ((*(uint *)(lVar13 + 0x2ac8) >> 1 & 1) != 0) {
        __kbase_tlstream_tl_attrib_atom_jit
                  (*(long *)(lVar13 + 0x2ad0) + 0x200a0,param_1,*puVar16,lVar11,
                   *(undefined1 *)((long)puVar16 + 0x23),0,*(undefined1 *)(puVar16 + 4),puVar16[2],
                   puVar16[3],puVar16[1]);
      }
      puVar16 = puVar16 + 5;
      kbase_vunmap(lVar9,auStack_40);
    } while (uVar10 <= uVar12 && uVar2 != uVar10);
    goto LAB_00116688;
  }
  if (*(long *)(lVar9 + ((ulong)*(byte *)(lVar11 + 0x48) + 0x3fe2) * 8 + 8) != 0) {
    lVar11 = *(long *)(param_1 + 0xd0);
    lVar13 = lVar11;
    do {
      lVar4 = lVar13 + 0x28;
      kbase_jit_free(lVar9,*(undefined8 *)
                            (lVar9 + ((ulong)*(byte *)(lVar13 + 0x20) + 0x3fe2) * 8 + 8));
      *(undefined8 *)(lVar9 + ((ulong)*(byte *)(lVar13 + 0x20) + 0x3fe2) * 8 + 8) =
           0xffffffffffffffff;
      lVar13 = lVar4;
    } while (lVar4 != lVar11 + (uVar15 + 1) * 0x28);
    goto LAB_00116500;
  }
  lVar11 = lVar11 + 0x28;
  uVar15 = (ulong)(uVar14 + 1);
  goto LAB_00116358;
code_r0x00116370:
  lVar4 = *(long *)(lVar9 + 0x20898) + -0x1a8;
  if (*(long *)(lVar9 + 0x20898) != lVar9 + 0x20898 && param_1 != lVar4) {
    do {
      if (((((*(uint *)(lVar4 + 0xdc) & 0x21f) == 0x20a) &&
           (*(byte **)(lVar4 + 0xd0) != (byte *)0x0)) &&
          (uVar8 = (uint)**(byte **)(lVar4 + 0xd0), uVar8 != 0)) &&
         (*(long *)(lVar9 + ((long)(int)uVar8 + 0x3fe2) * 8 + 8) != 0)) {
        plVar6 = (long *)(*(long *)(param_1 + 0x38) + 0x208a8);
        plVar5 = *(long **)(*(long *)(param_1 + 0x38) + 0x208a8);
        if (plVar5 == plVar6) goto LAB_00116438;
        goto LAB_00116424;
      }
      plVar6 = (long *)(lVar4 + 0x1a8);
      lVar4 = *plVar6 + -0x1a8;
    } while (param_1 != lVar4 && *plVar6 != lVar9 + 0x20898);
  }
  if (uVar14 <= uVar2 && uVar12 != uVar14) {
    lVar4 = lVar11 + ((ulong)(uVar10 - uVar14) + 1) * 0x28;
    do {
      pbVar1 = (byte *)(lVar11 + 0x20);
      lVar11 = lVar11 + 0x28;
      *(undefined8 *)(lVar9 + ((ulong)*pbVar1 + 0x3fe2) * 8 + 8) = 0xffffffffffffffff;
    } while (lVar4 != lVar11);
  }
  *(undefined4 *)(param_1 + 0xd8) = 0x4000;
  uVar7 = ___ratelimit(&DAT_00156408,"kbase_jit_allocate_process");
  if ((int)uVar7 == 0) {
    return uVar7;
  }
  dev_warn(*(undefined8 *)(lVar13 + 0x20),"JIT alloc softjob failed: atom id %d\n",
           (int)(param_1 - (lVar9 + 0x418) >> 3) * -0x3ef368eb);
  return 0;
  while (plVar5 = (long *)*plVar5, plVar5 != plVar6) {
LAB_00116424:
    if (*(uint *)(param_1 + 0x1e0) < *(uint *)(plVar5 + 9)) {
      if (plVar5 != (long *)0x0) {
        plVar6 = plVar5;
      }
      break;
    }
  }
LAB_00116438:
  plVar5 = (long *)plVar6[1];
  plVar6[1] = param_1 + 0x198;
  *(long **)(param_1 + 0x198) = plVar6;
  *(long **)(param_1 + 0x1a0) = plVar5;
  *plVar5 = param_1 + 0x198;
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  if (uVar14 != 0) {
    lVar13 = lVar11;
    do {
      lVar4 = lVar13 + -0x28;
      kbase_jit_free(lVar9,*(undefined8 *)(lVar9 + ((ulong)*(byte *)(lVar13 + -8) + 0x3fe2) * 8 + 8)
                    );
      *(undefined8 *)(lVar9 + ((ulong)*(byte *)(lVar13 + -8) + 0x3fe2) * 8 + 8) = 0;
      lVar13 = lVar4;
    } while (lVar4 != lVar11 + (ulong)(uVar14 - 1) * -0x28 + -0x28);
  }
  return 1;
}

