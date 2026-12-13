// 功能：功能未能确认；可见对 FT_Outline_Translate、memcpy 的调用。
// rea decompile_all
// name: FUN_0016cab0
// address: 0x16cab0
// body: available
// range: 0x16cab0-0x16cee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016cab0(long param_1,long param_2,int param_3,long *param_4,int param_5)

{
  long lVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *__src;
  long lVar6;
  int iVar7;
  code *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  size_t __n;
  int local_64;
  long local_60;
  long lStack_58;
  undefined4 local_50;
  
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  lVar1 = param_2 + 200;
  local_64 = 0;
  if (*(int *)(param_2 + 0x90) == *(int *)(param_1 + 0x20)) {
    if (param_3 == param_5) {
      lVar10 = param_2 + 0x98;
      if ((*(uint *)(*(long *)(param_2 + 0x128) + 8) & 1) != 0) {
        FUN_001418d0(uVar4,*(undefined8 *)(param_2 + 0xa8));
        uVar2 = *(uint *)(*(long *)(param_2 + 0x128) + 8);
        *(undefined8 *)(param_2 + 0xa8) = 0;
        *(uint *)(*(long *)(param_2 + 0x128) + 8) = uVar2 & 0xfffffffe;
      }
      FUN_0013fae4(param_2,param_3,param_4);
      uVar5 = FUN_00143050(uVar4,(long)*(int *)(param_2 + 0xa0),0,*(undefined4 *)(param_2 + 0x98),0,
                           &local_64);
      *(undefined8 *)(param_2 + 0xa8) = uVar5;
      if (local_64 == 0) {
        iVar3 = *(int *)(param_2 + 0xc0);
        iVar13 = *(int *)(param_2 + 0xc4);
        *(uint *)(*(long *)(param_2 + 0x128) + 8) = *(uint *)(*(long *)(param_2 + 0x128) + 8) | 1;
        lVar12 = (long)(iVar3 * -0x40);
        iVar3 = *(int *)(param_2 + 0x98) << 6;
        if (*(char *)(param_2 + 0xb2) == '\x06') {
          iVar3 = iVar3 / 3;
        }
        lVar11 = (long)(iVar13 * -0x40) + (long)iVar3;
        if (param_4 != (long *)0x0) {
          lVar12 = lVar12 + *param_4;
          lVar11 = lVar11 + param_4[1];
        }
        if (lVar12 != 0 || lVar11 != 0) {
          FT_Outline_Translate(lVar1,lVar12,lVar11);
        }
        local_50 = 1;
        uVar5 = *(undefined8 *)(param_1 + 0x68);
        pcVar8 = *(code **)(param_1 + 0x70);
        local_60 = lVar10;
        lStack_58 = lVar1;
        if (param_3 == 3) {
          iVar3 = *(int *)(param_2 + 0x98);
          iVar13 = *(int *)(param_2 + 0xa0);
          uVar2 = *(uint *)(param_2 + 0x9c) / 3;
          uVar14 = (ulong)uVar2;
          *(ulong *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + uVar14;
          local_64 = (*pcVar8)(uVar5,&local_60);
          if (local_64 == 0) {
            FT_Outline_Translate(lVar1,0xffffffffffffffeb,0);
            pcVar8 = *(code **)(param_1 + 0x70);
            *(ulong *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + uVar14;
            local_64 = (*pcVar8)(*(undefined8 *)(param_1 + 0x68),&local_60);
            if (local_64 == 0) {
              FT_Outline_Translate(lVar1,0x2a,0);
              pcVar8 = *(code **)(param_1 + 0x70);
              lVar12 = lVar12 + 0x15;
              *(ulong *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) - (ulong)(uVar2 << 1);
              local_64 = (*pcVar8)(*(undefined8 *)(param_1 + 0x68),&local_60);
              if (local_64 == 0) {
                __n = (size_t)iVar13;
                __src = (void *)FUN_00141510(uVar4,__n,&local_64);
                if (local_64 == 0) {
                  lVar10 = 0;
                  for (iVar13 = 0; iVar13 != iVar3; iVar13 = iVar13 + 1) {
                    uVar9 = 1;
                    __dest = (void *)(*(long *)(param_2 + 0xa8) + lVar10);
                    for (lVar6 = 0; (uint)lVar6 < uVar2; lVar6 = lVar6 + 1) {
                      *(undefined1 *)((long)__src + lVar6 * 3) =
                           *(undefined1 *)((long)__dest + lVar6);
                      *(undefined1 *)((long)__src + uVar9) =
                           *(undefined1 *)((long)__dest + lVar6 + uVar14);
                      iVar7 = (int)uVar9;
                      uVar9 = (ulong)(iVar7 + 3);
                      *(undefined1 *)((long)__src + (ulong)(iVar7 + 1)) =
                           *(undefined1 *)((long)__dest + lVar6 + (ulong)(uVar2 << 1));
                    }
                    memcpy(__dest,__src,__n);
                    lVar10 = lVar10 + __n;
                  }
                  FUN_001418d0(uVar4,__src);
                }
              }
            }
            else {
              lVar12 = lVar12 + -0x15;
            }
          }
        }
        else if (param_3 == 4) {
          iVar3 = *(int *)(param_2 + 0xa0);
          *(int *)(param_2 + 0xa0) = iVar3 * 3;
          *(uint *)(param_2 + 0x98) = *(uint *)(param_2 + 0x98) / 3;
          *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + (long)iVar3;
          local_64 = (*pcVar8)(uVar5,&local_60);
          if (local_64 == 0) {
            FT_Outline_Translate(lVar1,0,0x15);
            pcVar8 = *(code **)(param_1 + 0x70);
            uVar5 = *(undefined8 *)(param_1 + 0x68);
            *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) + (long)iVar3;
            local_64 = (*pcVar8)(uVar5,&local_60);
            if (local_64 == 0) {
              FT_Outline_Translate(lVar1,0,0xffffffffffffffd6);
              pcVar8 = *(code **)(param_1 + 0x70);
              lVar11 = lVar11 + -0x15;
              uVar5 = *(undefined8 *)(param_1 + 0x68);
              *(long *)(param_2 + 0xa8) = *(long *)(param_2 + 0xa8) - (long)(iVar3 * 2);
              local_64 = (*pcVar8)(uVar5,&local_60);
              if (local_64 == 0) {
                *(int *)(param_2 + 0xa0) = *(int *)(param_2 + 0xa0) / 3;
                *(int *)(param_2 + 0x98) = *(int *)(param_2 + 0x98) * 3;
              }
            }
            else {
              lVar11 = lVar11 + 0x15;
            }
          }
        }
        else {
          local_64 = (*pcVar8)(uVar5,&local_60);
        }
        goto LAB_0016cc90;
      }
    }
    else {
      local_64 = 0x13;
    }
  }
  else {
    local_64 = 6;
  }
  lVar11 = 0;
  lVar12 = 0;
LAB_0016cc90:
  if (local_64 == 0) {
    *(undefined4 *)(param_2 + 0x90) = 0x62697473;
  }
  else if ((*(uint *)(*(long *)(param_2 + 0x128) + 8) & 1) != 0) {
    FUN_001418d0(uVar4,*(undefined8 *)(param_2 + 0xa8));
    uVar2 = *(uint *)(*(long *)(param_2 + 0x128) + 8);
    *(undefined8 *)(param_2 + 0xa8) = 0;
    *(uint *)(*(long *)(param_2 + 0x128) + 8) = uVar2 & 0xfffffffe;
  }
  if (lVar12 != 0 || lVar11 != 0) {
    FT_Outline_Translate(lVar1,-lVar12,-lVar11);
  }
  return local_64;
}

