// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: kbase_hwcnt_gpu_dump_get
// address: 0x112ed8
// body: available
// range: 0x112ed8-0x113133 inclusive
// range: 0x113138-0x1131b3 inclusive
// range: 0x1131b8-0x1131bb inclusive
// range: 0x1131c8-0x1131eb inclusive
// range: 0x1131f0-0x113243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
kbase_hwcnt_gpu_dump_get(long *param_1,long param_2,long *param_3,ulong param_4,char param_5)

{
  bool bVar1;
  long lVar2;
  void *__src;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  ulong *puVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong local_8;
  
  _mcount();
  if (((param_2 == 0 || param_3 == (long *)0x0) || param_1 == (long *)0x0) ||
     (puVar8 = (ulong *)*param_3, puVar8 != (ulong *)*param_1)) {
    return 0xffffffea;
  }
  uVar9 = *puVar8;
  if (uVar9 != 0) {
    uVar21 = param_4 >> 4;
    uVar22 = 0;
    uVar16 = 0;
    lVar23 = 0;
    uVar20 = puVar8[1];
    do {
      local_8 = 0;
      lVar18 = uVar22 * 0x30;
      if (*(long *)(uVar20 + lVar18 + 8) != 0) {
        do {
          plVar13 = (long *)(uVar20 + lVar18);
          uVar9 = 0;
          lVar24 = local_8 * 0x48;
          plVar10 = (long *)(plVar13[2] + lVar24);
          if (plVar10[1] != 0) {
            do {
              uVar3 = plVar10[2];
              lVar4 = plVar10[3];
              lVar11 = *plVar10;
              if (*plVar13 == 0x10) {
                if (lVar11 == 0x20) {
                  bVar1 = true;
                }
                else {
                  bVar1 = local_8 < 4 && lVar11 == 0x24;
                }
              }
              else {
                if (*plVar13 != 0x11) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1131bc);
                  (*pcVar6)();
                }
                bVar1 = lVar11 - 0x42U < 2;
              }
              if (uVar22 != uVar16) {
                param_4 = uVar21;
              }
              lVar11 = *(long *)(*param_3 + 8) + lVar18;
              lVar2 = *(long *)(lVar11 + 0x10) + lVar24;
              uVar16 = *(long *)(lVar2 + 0x18) + *(long *)(lVar2 + 0x10);
              uVar19 = uVar16 + 0x3f >> 6;
              if (uVar19 == 0) {
LAB_0011313c:
                lVar23 = lVar23 + uVar3 + lVar4;
                if (bVar1) goto LAB_0011309c;
              }
              else {
                bVar7 = false;
                uVar14 = 0;
                do {
                  uVar17 = 0xffffffffffffffff;
                  if (uVar16 < 0x40) {
                    uVar17 = (1L << (uVar16 & 0x3f)) - 1;
                  }
                  if (!bVar7) {
                    bVar7 = (uVar17 & *(ulong *)(param_3[1] +
                                                 (*(long *)(lVar11 + 0x18) + *(long *)(lVar2 + 0x20)
                                                 + uVar9 * *(long *)(lVar2 + 0x28)) * 8 + uVar14 * 8
                                                )) != 0;
                  }
                  uVar14 = uVar14 + 1;
                  uVar16 = uVar16 - 0x40;
                } while (uVar19 != uVar14);
                if (!bVar7) goto LAB_0011313c;
                __src = (void *)(param_2 + lVar23 * 4);
                lVar11 = *(long *)(*param_1 + 8) + lVar18;
                lVar2 = *(long *)(lVar11 + 0x10) + lVar24;
                pvVar12 = (void *)(param_1[1] +
                                  (*(long *)(lVar11 + 0x20) + *(long *)(lVar2 + 0x30) +
                                  uVar9 * *(long *)(lVar2 + 0x38)) * 4);
                if ((!bVar1) || ((param_4 & 1) != 0)) {
                  if (param_5 == '\0') {
                    memcpy(pvVar12,__src,(uVar3 + lVar4) * 4);
                    uVar20 = puVar8[1];
                  }
                  else {
                    pvVar12 = memcpy(pvVar12,__src,uVar3 << 2);
                    uVar16 = uVar3;
                    if (uVar3 < uVar3 + lVar4) {
                      do {
                        uVar5 = *(uint *)((long)__src + uVar16 * 4);
                        uVar15 = uVar5 + *(int *)((long)pvVar12 + uVar16 * 4);
                        if (uVar15 < uVar5) {
                          uVar15 = 0xffffffff;
                        }
                        *(uint *)((long)pvVar12 + uVar16 * 4) = uVar15;
                        uVar16 = uVar16 + 1;
                      } while (uVar16 != uVar3 + lVar4);
                    }
                    uVar20 = puVar8[1];
                  }
                  goto LAB_0011313c;
                }
                lVar4 = uVar3 + lVar4;
                if (param_5 == '\0') {
                  lVar23 = lVar23 + lVar4;
                  memset(pvVar12,0,lVar4 * 4);
                  uVar20 = puVar8[1];
                }
                else {
                  lVar23 = lVar23 + lVar4;
                }
LAB_0011309c:
                param_4 = param_4 >> 1;
              }
              plVar13 = (long *)(uVar20 + lVar18);
              uVar9 = uVar9 + 1;
              plVar10 = (long *)(plVar13[2] + lVar24);
              uVar16 = uVar22;
            } while (uVar9 < (ulong)plVar10[1]);
          }
          local_8 = local_8 + 1;
        } while (local_8 < (ulong)plVar13[1]);
        uVar9 = *puVar8;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < uVar9);
  }
  return 0;
}

