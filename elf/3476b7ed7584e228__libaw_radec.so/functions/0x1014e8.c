// 功能：功能未能确认；可见对 AudioRAReadHeader、AudioRAinit_288 的调用。
// rea decompile_all
// name: RaframeDec
// address: 0x1014e8
// body: available
// range: 0x1014e8-0x101703 inclusive
// range: 0x101708-0x101763 inclusive
// range: 0x101768-0x1017cb inclusive
// range: 0x1017d0-0x10185b inclusive
// range: 0x101860-0x101893 inclusive
// range: 0x101898-0x1018db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong RaframeDec(long param_1,long param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int local_8;
  int iStack_4;
  
  lVar7 = *(long *)(param_1 + 8);
  lVar10 = **(long **)(param_1 + 0x10);
  *param_3 = 0;
  if (*(int *)(lVar7 + 0x28) == 0) {
    local_8 = 0;
    iStack_4 = 0;
    pvVar8 = malloc(0xab0);
    *(void **)(lVar10 + 0x10) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      return 0xfffffffe;
    }
    iVar4 = AudioRAReadHeader(param_1,pvVar8,&local_8,&iStack_4,lVar10 + 0x34,lVar10 + 0x3c,
                              lVar10 + 0x48,lVar10 + 0x4a,0);
    *(int *)(lVar10 + 0x38) = iVar4;
    if (iVar4 == 2) {
      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x34) * 0x48;
      lVar7 = AudioRAinit_288();
      *(long *)(lVar10 + 0x28) = lVar7;
    }
    else {
      if (iVar4 == -2) {
        if (*(char *)(*(long *)(param_1 + 0x10) + 0x5c) == '\x01') {
          return 5;
        }
        return 0xfffffffe;
      }
      if (iVar4 != 1) {
        return 0xfffffffe;
      }
      *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x34) * 0x48;
      lVar7 = AudioRAinit_144();
      *(long *)(lVar10 + 0x20) = lVar7;
    }
    if (lVar7 == 0) {
      return 0xfffffffe;
    }
    lVar7 = *(long *)(param_1 + 8);
    *(int *)(lVar7 + 8) = local_8;
    if (iStack_4 < 1) {
      return 0xfffffffe;
    }
    uVar6 = *(uint *)(lVar10 + 0x30);
    uVar5 = *(uint *)(lVar10 + 0x34);
    iVar4 = 0;
    if (iStack_4 != 0) {
      iVar4 = 0x2d00 / iStack_4;
    }
    *(uint *)(lVar7 + 0x10) = (iStack_4 != 1) + 1;
    *(int *)(lVar7 + 0x2c) = iVar4;
    *(int *)(lVar7 + 0xc) =
         (int)(((double)uVar5 * 8.0 * (double)local_8 * (double)iStack_4) / 160.0);
    if (0xab0 < uVar6) {
      free(*(void **)(lVar10 + 0x10));
      pvVar8 = malloc((ulong)*(uint *)(lVar10 + 0x30));
      *(void **)(lVar10 + 0x10) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        return 0xfffffffe;
      }
    }
    if (1 < *(uint *)(lVar10 + 0x38)) {
      uVar11 = (ulong)(*(int *)(lVar10 + 0x30) + 8);
      pvVar8 = malloc(uVar11);
      *(void **)(lVar10 + 0x18) = pvVar8;
      if (pvVar8 == (void *)0x0) {
        return 0xfffffffe;
      }
      memset(pvVar8,0,uVar11);
    }
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x28) = 1;
  }
  uVar11 = AudioRAfuntion(param_1);
  iVar4 = (int)uVar11;
  if (-1 < iVar4) {
    if (iVar4 == 0x88) {
      return 0;
    }
    if (iVar4 == 1) {
      lVar7 = *(long *)(param_1 + 8);
      uVar2 = 0;
      if ((long)*(int *)(lVar7 + 8) != 0) {
        uVar2 = (undefined4)
                (((long)*(int *)(lVar7 + 0x1c) * (long)*(int *)(lVar7 + 0x2c) * 1000) /
                (long)*(int *)(lVar7 + 8));
      }
      *(undefined4 *)(lVar7 + 4) = uVar2;
      return uVar11;
    }
    uVar9 = AudioRAReadPackets(param_1,*(undefined8 *)(lVar10 + 0x10),*(undefined4 *)(lVar10 + 0x30)
                               ,lVar10 + 0x3c,lVar10 + 0x48,lVar10 + 0x4a);
    uVar5 = (uint)uVar9;
    *(uint *)(lVar10 + 0x40) = uVar5;
    *(uint *)(lVar10 + 0x44) = uVar5;
    uVar6 = *(uint *)(lVar10 + 0x34);
    if (uVar5 < uVar6) {
      uVar6 = 0xfffffffe;
      if (*(char *)(*(long *)(param_1 + 0x10) + 0x5c) == '\x01') {
        uVar6 = 5;
      }
      return (ulong)uVar6;
    }
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = uVar5 / uVar6;
    }
    *(uint *)(lVar10 + 0x40) = uVar3;
    if (uVar3 == 0) {
      uVar11 = 0xffffffff;
    }
    else {
      if (*(int *)(lVar10 + 0x38) == 1) {
        uVar5 = 0;
        iVar4 = 0;
        while( true ) {
          uVar6 = uVar5 * uVar6;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xa0;
          AudioRAdecode_144(*(undefined8 *)(lVar10 + 0x20),*(long *)(lVar10 + 0x10) + (ulong)uVar6,
                            param_2);
          if (*(uint *)(lVar10 + 0x40) <= uVar5) break;
          uVar6 = *(uint *)(lVar10 + 0x34);
          param_2 = param_2 + 0x140;
        }
        iVar4 = iVar4 * 2;
      }
      else if ((*(int *)(lVar10 + 0x38) == 2) &&
              (AudioRAdeinterleave(*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18),
                                   uVar9), *(int *)(lVar10 + 0x40) != 0)) {
        uVar6 = 0;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 0xa0;
          uVar5 = uVar6 * *(int *)(lVar10 + 0x34);
          uVar6 = uVar6 + 1;
          AudioRAdecode_288(*(undefined8 *)(lVar10 + 0x28),*(long *)(lVar10 + 0x18) + (ulong)uVar5,
                            param_2);
          param_2 = param_2 + 0x140;
        } while (uVar6 < *(uint *)(lVar10 + 0x40));
        iVar4 = iVar4 * 2;
      }
      else {
        iVar4 = 0;
      }
      lVar7 = *(long *)(param_1 + 8);
      iVar1 = *(int *)(lVar7 + 0x1c);
      *(int *)(lVar7 + 0x1c) = iVar1 + 1;
      uVar2 = 0;
      if ((long)*(int *)(lVar7 + 8) != 0) {
        uVar2 = (undefined4)
                (((long)iVar1 * (long)*(int *)(lVar7 + 0x2c) * 1000) / (long)*(int *)(lVar7 + 8));
      }
      *(undefined4 *)(lVar7 + 4) = uVar2;
      *param_3 = iVar4;
      uVar11 = uVar11 & 0xffffffff;
    }
  }
  return uVar11;
}

