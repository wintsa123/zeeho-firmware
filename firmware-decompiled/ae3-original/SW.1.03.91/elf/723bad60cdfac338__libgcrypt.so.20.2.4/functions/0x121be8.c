// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00121be8
// address: 0x121be8
// body: available
// range: 0x121be8-0x121f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121be8(long param_1,ulong param_2,uint param_3,undefined4 param_4,long param_5,
                ulong param_6,ulong param_7,ulong param_8,long param_9)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  void *__src;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int local_18;
  int local_14;
  long local_8;
  
  if (param_1 == 0) {
    return 0x4f;
  }
  if (param_9 != 0 && param_8 != 0) {
    if (param_3 == 0x21) {
      return 0x54;
    }
    if (0x21 < (int)param_3) {
      if ((param_3 == 0x29) || (param_3 == 0x30)) {
        iVar3 = FUN_0015dcc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                            );
      }
      else {
        if (param_3 != 0x22) {
          return 0x95;
        }
        if (param_6 == 0) {
          return 0x37;
        }
        iVar3 = FUN_001218f8(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
      }
      return iVar3;
    }
    if (((int)param_3 < 0x10) || ((0x11 < (int)param_3 && (param_3 != 0x13)))) {
      return 0x95;
    }
    if (param_2 == 0) {
      return 0x4f;
    }
    if (((param_3 & 0xfffffffd) != 0x11) || (param_5 != 0 && param_6 == 8)) {
      iVar3 = FUN_0010efdc(param_1);
      if (iVar3 == 0) {
        iVar3 = FUN_0010efdc(param_9);
        bVar2 = iVar3 != 0;
      }
      else {
        bVar2 = true;
      }
      iVar3 = FUN_0011f220(&local_8,param_4,bVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      local_18 = 0;
      local_14 = 0;
      uVar7 = (ulong)((int)param_2 + 8);
      do {
        uVar4 = (ulong)local_18;
        if (param_8 <= uVar4) {
          thunk_FUN_0011eb20();
          return 0;
        }
        if (local_14 != 0) {
          FUN_0011f400(local_8);
          iVar3 = 0;
          do {
            lVar5 = local_8;
            if (*(int *)(local_8 + 8) == *(int *)(local_8 + 0xc)) {
              FUN_0011f4a8(local_8,0,0);
            }
            iVar1 = *(int *)(lVar5 + 8);
            iVar3 = iVar3 + 1;
            *(int *)(lVar5 + 8) = iVar1 + 1;
            *(undefined1 *)(lVar5 + iVar1 + 0x10) = 0;
          } while (local_14 != iVar3);
        }
        if ((param_3 & 0xfffffffd) == 0x11) {
          uVar6 = uVar7;
          if ((param_3 == 0x13) && (uVar7 <= param_7)) {
            for (uVar6 = param_7; uVar7 < uVar6; uVar6 = uVar6 - uVar7) {
              FUN_0011f4a8(local_8,param_5,param_6);
              FUN_0011f4a8(local_8,param_1,param_2);
            }
          }
          if (param_6 <= uVar6) {
            FUN_0011f4a8(local_8,param_5,param_6);
            uVar6 = uVar6 - param_6;
            goto LAB_00121ed8;
          }
          lVar5 = param_5;
        }
        else {
          uVar6 = param_2;
LAB_00121ed8:
          lVar5 = param_1;
        }
        FUN_0011f4a8(local_8,lVar5,uVar6);
        FUN_0011f4ac(local_8,5,0,0);
        iVar3 = FUN_0011fe00(param_4);
        if (param_8 - uVar4 < (ulong)(long)iVar3) {
          iVar3 = (int)param_8 - local_18;
        }
        __src = (void *)FUN_0011f504(local_8,param_4);
        memcpy((void *)(param_9 + uVar4),__src,(long)iVar3);
        local_18 = local_18 + iVar3;
        local_14 = local_14 + 1;
      } while( true );
    }
  }
  return 0x37;
}

