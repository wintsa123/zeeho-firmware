// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_0045f094
// address: 0x45f094
// body: available
// range: 0x45f094-0x45f097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045f094(ulong param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lStack_b0;
  ulong uStack_a0;
  ulong uStack_98;
  undefined4 uStack_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  uint uStack_70;
  
  if (param_2 == 0) {
    if (param_1 != 0) {
      lVar13 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar13) = 0x16;
      return 0;
    }
    iVar7 = FUN_00460180();
    if (iVar7 < 0x1000) {
      iVar7 = 0x1000;
    }
    uVar12 = (long)iVar7;
LAB_0045f0d8:
    uVar9 = FUN_00437870(uVar12);
    if (uVar9 == 0) {
      return 0;
    }
  }
  else {
    uVar12 = param_2;
    uVar9 = param_1;
    if (param_1 == 0) goto LAB_0045f0d8;
  }
  CallSupervisor(0);
  iVar7 = (int)uVar9;
  if (uVar9 < 0xfffffffffffff001) {
    if (-1 < iVar7) {
      if (param_1 == 0 && param_2 == 0) {
        param_1 = FUN_00438090(uVar9,(long)iVar7);
      }
      if (param_1 != 0) {
        uVar9 = param_1;
      }
      return uVar9;
    }
    lVar13 = tpidr_el0;
    iVar7 = *(int *)((undefined *)0x80 + lVar13);
  }
  else {
    lVar13 = tpidr_el0;
    iVar7 = -iVar7;
    *(int *)((undefined *)0x80 + lVar13) = iVar7;
  }
  if (iVar7 != 0x24) {
    if ((iVar7 == 0x22) && (param_1 == 0 && param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("__libc_errno != 34 || buf != ((void *)0) || size != 0",
                   "../sysdeps/unix/sysv/linux/getcwd.c",0x79,"__getcwd");
    }
    if (param_1 == 0) {
      FUN_00437fd0(0x11,uVar9,uVar12);
      return 0;
    }
    return 0;
  }
  if (param_1 == 0 && param_2 == 0) {
    FUN_00437fd0(0x11,uVar9);
    uStack_90 = *(undefined4 *)((undefined *)0x80 + lVar13);
    uVar9 = FUN_00437870(0x1001);
    if (uVar9 == 0) {
      uStack_98 = 0;
      goto LAB_0045f55c;
    }
    uStack_a0 = 0x1001;
    uStack_98 = 0;
  }
  else {
    uStack_98 = uVar9;
    if (param_2 == 0) {
      *(undefined4 *)((undefined *)0x80 + lVar13) = 0x16;
      goto LAB_0045f55c;
    }
    uStack_90 = 0x24;
    uStack_a0 = param_2;
  }
  lVar14 = uVar9 + uStack_a0;
  lStack_b0 = lVar14 + -1;
  *(undefined1 *)(lVar14 + -1) = 0;
  iVar7 = FUN_0045e860(0,&DAT_004f1448,&lStack_80);
  lVar4 = lStack_78;
  lVar15 = lStack_80;
  if (iVar7 < 0) {
LAB_0045f5ac:
    bVar2 = false;
    iVar7 = *(int *)((undefined *)0x80 + lVar13);
LAB_0045f540:
    uVar12 = uVar9;
    if (bVar2) {
LAB_0045f544:
      CallSupervisor(0);
    }
  }
  else {
    lStack_88 = lStack_78;
    iVar7 = FUN_0045e860(0,&DAT_004f6c18,&lStack_80);
    lVar5 = lStack_78;
    lVar3 = lStack_80;
    if (iVar7 < 0) goto LAB_0045f5ac;
    if (lVar15 == lStack_80 && lVar4 == lStack_78) {
LAB_0045f5f4:
      lVar15 = uVar9 + (uStack_a0 - 1);
      if (lVar15 == lStack_b0) {
        lStack_b0 = lStack_b0 + -1;
        *(undefined1 *)(lVar15 + -1) = 0x2f;
      }
      FUN_00401640(uVar9,lStack_b0,lVar14 - lStack_b0);
      if (param_2 == 0) {
        uStack_98 = FUN_00438090(uVar9,lVar14 - lStack_b0);
      }
      *(undefined4 *)((undefined *)0x80 + lVar13) = uStack_90;
      if (uStack_98 != 0) {
        uVar9 = uStack_98;
      }
      return uVar9;
    }
    lVar14 = 0;
    iVar8 = -100;
    uVar12 = uVar9;
LAB_0045f2ac:
    iVar8 = FUN_0045ec60(iVar8,&DAT_004f57c8,0x80000,0);
    uVar9 = uVar12;
    if (-1 < iVar8) {
      iVar7 = FUN_0045e800(0,iVar8,&lStack_80);
      if (-1 < iVar7) {
        if ((lVar14 == 0) || (iVar7 = FUN_00443c60(lVar14), iVar7 == 0)) {
          lVar6 = lStack_78;
          lVar4 = lStack_80;
          bVar2 = true;
          lVar14 = FUN_0048cf70(iVar8);
          if (lVar14 != 0) {
LAB_0045f308:
            do {
              *(undefined4 *)((undefined *)0x80 + lVar13) = 0;
              plVar10 = (long *)FUN_00443ca8(lVar14);
              while (plVar10 != (long *)0x0) {
                if (((*(byte *)((long)plVar10 + 0x12) & 0xfb) != 0) ||
                   ((*(char *)((long)plVar10 + 0x13) == '.' &&
                    ((*(char *)((long)plVar10 + 0x14) == '\0' ||
                     (*(short *)((long)plVar10 + 0x14) == 0x2e)))))) goto LAB_0045f308;
                if ((!(bool)(bVar2 & lVar4 == lVar15)) || (*plVar10 == lStack_88)) {
                  lVar1 = (long)plVar10 + 0x13;
                  iVar7 = FUN_0045e8c0(0,iVar8,lVar1,&lStack_80,0x100);
                  if ((((iVar7 < 0) || ((uStack_70 & 0xf000) != 0x4000)) || (lStack_80 != lVar15))
                     || (lStack_78 != lStack_88)) goto LAB_0045f308;
                  uVar11 = FUN_00401240(lVar1);
                  if (lStack_b0 - uVar12 <= uVar11) {
                    if (param_2 != 0) {
                      iVar7 = 0x22;
                      *(undefined4 *)((undefined *)0x80 + lVar13) = 0x22;
                      goto LAB_0045f534;
                    }
                    uVar16 = uVar11;
                    if (uVar11 < uStack_a0) {
                      uVar16 = uStack_a0;
                    }
                    uVar16 = uVar16 * 2;
                    uVar9 = FUN_00438090(uVar12,uVar16);
                    if (uVar9 == 0) {
                      iVar7 = *(int *)((undefined *)0x80 + lVar13);
                      goto LAB_0045f534;
                    }
                    lStack_b0 = FUN_00401d00(uVar9 + (uVar16 - ((uVar12 + uStack_a0) - lStack_b0)),
                                             uVar9 + (lStack_b0 - uVar12));
                    uStack_a0 = uVar16;
                  }
                  lStack_b0 = FUN_00401d00(lStack_b0 - uVar11,lVar1,uVar11);
                  *(undefined1 *)(lStack_b0 + -1) = 0x2f;
                  lStack_b0 = lStack_b0 + -1;
                  if (lVar3 != lVar4 || lVar5 != lVar6) {
                    lStack_88 = lVar6;
                    uVar12 = uVar9;
                    lVar15 = lVar4;
                    goto LAB_0045f2ac;
                  }
                  iVar7 = FUN_00443c60(lVar14);
                  if (iVar7 != 0) {
                    bVar2 = false;
                    goto LAB_0045f5a4;
                  }
                  lVar14 = uVar9 + uStack_a0;
                  goto LAB_0045f5f4;
                }
                *(undefined4 *)((undefined *)0x80 + lVar13) = 0;
                bVar2 = true;
                plVar10 = (long *)FUN_00443ca8(lVar14);
              }
              iVar7 = *(int *)((undefined *)0x80 + lVar13);
              if (iVar7 != 0) goto LAB_0045f534;
              if (!bVar2) {
                iVar7 = 2;
                *(int *)((undefined *)0x80 + lVar13) = 2;
                goto LAB_0045f534;
              }
              bVar2 = false;
              FUN_0048cec0(lVar14);
            } while( true );
          }
LAB_0045f5a4:
          iVar7 = *(int *)((undefined *)0x80 + lVar13);
        }
        else {
          bVar2 = true;
          iVar7 = *(int *)((undefined *)0x80 + lVar13);
        }
        goto LAB_0045f540;
      }
      iVar7 = *(int *)((undefined *)0x80 + lVar13);
      if (lVar14 == 0) goto LAB_0045f544;
      bVar2 = true;
      goto LAB_0045f538;
    }
    iVar7 = *(int *)((undefined *)0x80 + lVar13);
    if (lVar14 != 0) {
LAB_0045f534:
      bVar2 = false;
LAB_0045f538:
      FUN_00443c60(lVar14);
      uVar9 = uVar12;
      goto LAB_0045f540;
    }
  }
  if (uStack_98 == 0) {
    FUN_00437fd0(uVar12);
  }
  *(int *)((undefined *)0x80 + lVar13) = iVar7;
LAB_0045f55c:
  if (param_1 == 0 && param_2 != 0) {
    FUN_00437fd0(uStack_98);
  }
  return 0;
}

