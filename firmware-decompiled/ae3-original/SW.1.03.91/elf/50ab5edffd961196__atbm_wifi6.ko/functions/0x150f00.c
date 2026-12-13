// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00150f00
// address: 0x150f00
// body: available
// range: 0x150f00-0x1512f3 inclusive
// range: 0x1512f8-0x1512fb inclusive
// range: 0x151300-0x151333 inclusive
// range: 0x151340-0x151343 inclusive
// range: 0x151350-0x151353 inclusive
// range: 0x151358-0x15135b inclusive
// range: 0x151360-0x1513a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00150f00(long param_1,ulong *param_2,ulong *param_3)

{
  undefined2 *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  code *pcVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined **ppuVar19;
  short *psVar20;
  uint *puVar21;
  undefined4 *puVar22;
  short *psVar23;
  undefined *puVar24;
  undefined1 auStack_88 [128];
  undefined1 local_8;
  
  _mcount();
  *(undefined4 *)(param_1 + 0x830) = 0x10;
  *(undefined2 *)(*(long *)(param_1 + 0x518) + 0x70) = 0x10;
  puVar1 = (undefined2 *)*param_2 + 1;
  if (puVar1 <= (undefined2 *)*param_3) {
    uVar10 = *(undefined2 *)*param_2;
    *param_2 = (ulong)puVar1;
    *(undefined2 *)(param_1 + 0x804) = uVar10;
    puVar1 = (undefined2 *)*param_2 + 1;
    if (puVar1 <= (undefined2 *)*param_3) {
      uVar10 = *(undefined2 *)*param_2;
      *param_2 = (ulong)puVar1;
      *(undefined2 *)(param_1 + 0x806) = uVar10;
      puVar1 = (undefined2 *)*param_2 + 1;
      if (puVar1 <= (undefined2 *)*param_3) {
        uVar10 = *(undefined2 *)*param_2;
        *param_2 = (ulong)puVar1;
        *(undefined2 *)(param_1 + 0x808) = uVar10;
        puVar1 = (undefined2 *)*param_2 + 1;
        if (puVar1 <= (undefined2 *)*param_3) {
          uVar10 = *(undefined2 *)*param_2;
          *param_2 = (ulong)puVar1;
          *(undefined2 *)(param_1 + 0x80a) = uVar10;
          psVar20 = (short *)*param_2;
          psVar23 = (short *)*param_3;
          if (psVar20 + 1 <= psVar23) {
            sVar13 = *psVar20;
            *param_2 = (ulong)(psVar20 + 1);
            if (psVar20 + 2 <= psVar23) {
              uVar11 = psVar20[1];
              *param_2 = (ulong)(psVar20 + 2);
              *(uint *)(param_1 + 0x80c) = (uint)uVar11;
              printk(&DAT_002bfec0,atbm_log,uVar11);
              puVar1 = (undefined2 *)*param_2 + 1;
              if (puVar1 <= (undefined2 *)*param_3) {
                uVar10 = *(undefined2 *)*param_2;
                *param_2 = (ulong)puVar1;
                *(undefined2 *)(param_1 + 0x810) = uVar10;
                puVar1 = (undefined2 *)*param_2 + 1;
                if (puVar1 <= (undefined2 *)*param_3) {
                  uVar10 = *(undefined2 *)*param_2;
                  *param_2 = (ulong)puVar1;
                  *(undefined2 *)(param_1 + 0x812) = uVar10;
                  puVar1 = (undefined2 *)*param_2 + 1;
                  if (puVar1 <= (undefined2 *)*param_3) {
                    uVar10 = *(undefined2 *)*param_2;
                    *param_2 = (ulong)puVar1;
                    *(undefined2 *)(param_1 + 0x814) = uVar10;
                    puVar1 = (undefined2 *)*param_2 + 1;
                    if (puVar1 <= (undefined2 *)*param_3) {
                      uVar10 = *(undefined2 *)*param_2;
                      *param_2 = (ulong)puVar1;
                      *(undefined2 *)(param_1 + 0x816) = uVar10;
                      uVar2 = (long)*param_2 + 0x80;
                      if (uVar2 <= *param_3) {
                        memcpy(auStack_88,(void *)*param_2,0x80);
                        *param_2 = uVar2;
                        local_8 = 0;
                        memcpy((void *)(param_1 + 0x834),auStack_88,0x81);
                        puVar17 = (uint *)*param_2;
                        puVar21 = (uint *)*param_3;
                        if (puVar17 + 1 <= puVar21) {
                          uVar9 = *puVar17;
                          *param_2 = (ulong)(puVar17 + 1);
                          if (puVar17 + 2 <= puVar21) {
                            uVar5 = puVar17[1];
                            *param_2 = (ulong)(puVar17 + 2);
                            if (puVar17 + 3 <= puVar21) {
                              uVar6 = puVar17[2];
                              *param_2 = (ulong)(puVar17 + 3);
                              if (puVar17 + 4 <= puVar21) {
                                uVar7 = puVar17[3];
                                *param_2 = (ulong)(puVar17 + 4);
                                if ((uint *)((long)puVar17 + 0x12U) <= puVar21) {
                                  uVar14 = puVar17[4];
                                  *param_2 = (long)puVar17 + 0x12U;
                                  *(undefined4 *)(param_1 + 0x82c) = 0;
                                  puVar18 = (undefined4 *)*param_2;
                                  puVar22 = (undefined4 *)*param_3;
                                  puVar3 = (undefined4 *)((long)puVar18 + 2);
                                  if (puVar22 < puVar3) {
                                    puVar4 = puVar18 + 1;
                                    puVar3 = puVar18;
                                  }
                                  else {
                                    puVar4 = (undefined4 *)((long)puVar18 + 6);
                                    *param_2 = (ulong)puVar3;
                                  }
                                  if (puVar4 <= puVar22) {
                                    uVar8 = *puVar3;
                                    *param_2 = (ulong)puVar4;
                                    *(undefined4 *)(param_1 + 0x82c) = uVar8;
                                  }
                                  *(ushort *)(param_1 + 0x826) = (ushort)uVar9 & 0xff;
                                  *(short *)(param_1 + 0x824) = (short)(uVar9 >> 0x10);
                                  uVar16 = uVar9 >> 8 & 0xff;
                                  *(short *)(*(long *)(param_1 + 0x518) + 0x70) = (short)uVar16;
                                  *(uint *)(param_1 + 0x830) = uVar16;
                                  printk(&DAT_002bfed8,atbm_log,(ushort)uVar14);
                                  *(uint *)(param_1 + 0x828) = uVar7;
                                  *(uint *)(param_1 + 0x7dc) = (uint)*(ushort *)(param_1 + 0x804);
                                  *(uint *)(param_1 + 0x7e0) = (uint)*(ushort *)(param_1 + 0x804);
                                  uVar7 = *(uint *)(param_1 + 0x80c) | (uint)(ushort)uVar14 << 0x10;
                                  *(uint *)(param_1 + 0x80c) = uVar7;
                                  sVar12 = *(short *)(*(long *)(param_1 + 0x518) + 0x70);
                                  if (sVar12 == 0) {
                                    *(undefined2 *)(*(long *)(param_1 + 0x518) + 0x70) = 0x10;
                                    uVar7 = *(uint *)(param_1 + 0x80c);
                                    sVar12 = *(short *)(*(long *)(param_1 + 0x518) + 0x70);
                                  }
                                  printk(&DAT_002bfef0,atbm_log,uVar7,sVar12);
                                  if (sVar13 != 0) {
                    /* WARNING: Does not return */
                                    pcVar15 = (code *)SoftwareBreakpoint(0x800,0x151334);
                                    (*pcVar15)();
                                  }
                                  if (4 < *(ushort *)(param_1 + 0x810)) {
                    /* WARNING: Does not return */
                                    pcVar15 = (code *)SoftwareBreakpoint(0x800,0x151344);
                                    (*pcVar15)();
                                  }
                                  printk(&DAT_002bff10,atbm_log,*(undefined2 *)(param_1 + 0x804),
                                         *(undefined2 *)(param_1 + 0x806),
                                         *(undefined2 *)(param_1 + 0x808),
                                         *(undefined2 *)(param_1 + 0x80a),
                                         (&PTR_DAT_002ab0b0)
                                         [(int)(uint)*(ushort *)(param_1 + 0x810)],auStack_88,
                                         *(undefined2 *)(param_1 + 0x816),
                                         *(undefined2 *)(param_1 + 0x814),
                                         *(undefined2 *)(param_1 + 0x812),
                                         *(undefined4 *)(param_1 + 0x80c),uVar9,uVar5,uVar6,
                                         *(undefined2 *)(param_1 + 0x826),
                                         *(undefined2 *)(param_1 + 0x824));
                                  if (*(ushort *)(param_1 + 0x826) == 0) {
                    /* WARNING: Does not return */
                                    pcVar15 = (code *)SoftwareBreakpoint(0x800,0x151354);
                                    (*pcVar15)();
                                  }
                                  if (0x10 < *(ushort *)(param_1 + 0x826)) {
                    /* WARNING: Does not return */
                                    pcVar15 = (code *)SoftwareBreakpoint(0x800,0x15135c);
                                    (*pcVar15)();
                                  }
                                  ppuVar19 = &caps_display;
                                  *(uint *)(param_1 + 0x818) = uVar6;
                                  *(undefined4 *)(param_1 + 0x81c) = 1;
                                  *(uint *)(param_1 + 0x820) = uVar5;
                                  if (caps_display != (undefined *)0x0) {
                                    puVar24 = caps_display;
                                    do {
                                      printk(&DAT_002c0040,atbm_log,puVar24,
                                             (*(uint *)(param_1 + 0x80c) & *(uint *)(ppuVar19 + 1))
                                             != 0);
                                      ppuVar19 = ppuVar19 + 2;
                                      puVar24 = *ppuVar19;
                                    } while (puVar24 != (undefined *)0x0);
                                  }
                                  printk(&DAT_002bfff8,atbm_log,*(uint *)(param_1 + 0x82c) & 1);
                                  printk(&DAT_002c0020,atbm_log,*(uint *)(param_1 + 0x82c) >> 1 & 1)
                                  ;
                                  if ((*(uint *)(param_1 + 0x80c) >> 0x12 & 1) == 0) {
                                    printk(&DAT_002c0050,atbm_log);
                                  }
                                  printk(&DAT_002c0088,atbm_log);
                                  printk(&DAT_002c00b8,atbm_log);
                                  if (param_1 == 0) {
                    /* WARNING: Does not return */
                                    pcVar15 = (code *)SoftwareBreakpoint(0x800,0x151364);
                                    (*pcVar15)();
                                  }
                                  if ((*(uint *)(param_1 + 0x80c) >> 9 & 1) != 0) {
                    /* WARNING: Does not return */
                                    pcVar15 = (code *)SoftwareBreakpoint(0x800,0x151368);
                                    (*pcVar15)();
                                  }
                                  __wake_up(param_1 + 0x948,3,1,0);
                                  return 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar15 = (code *)SoftwareBreakpoint(0x800,0x1512fc);
  (*pcVar15)();
}

