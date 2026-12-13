// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_00125024
// address: 0x125024
// body: available
// range: 0x125024-0x125547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00125024(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,uint param_5
                ,undefined4 param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  void *pvVar6;
  ulong __n;
  void *__dest_00;
  long lVar7;
  int local_34;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uVar2 = FUN_00162780(param_2);
  if ((uVar2 == 0 || param_4 == 0) || (param_5 == 0)) {
    return 0x8030;
  }
  uVar3 = FUN_0011fe00(param_6);
  if (uVar3 != param_5) {
    return 5;
  }
  __n = (ulong)uVar3;
  __dest = (void *)FUN_0010ef94(__n);
  if (__dest == (void *)0x0) {
    iVar4 = gpg_err_code_from_syserror();
    lVar7 = 0;
    __dest_00 = (void *)0x0;
  }
  else {
    for (lVar7 = 0; (uint)lVar7 < param_5; lVar7 = lVar7 + 1) {
      *(undefined1 *)((long)__dest + lVar7) = 1;
    }
    __dest_00 = (void *)FUN_0010f844(1,__n);
    if (__dest_00 == (void *)0x0) {
      iVar4 = gpg_err_code_from_syserror();
    }
    else {
      uVar3 = uVar2 + 7 >> 3;
      iVar4 = FUN_00124dbc(&local_28,param_3,uVar3);
      if (iVar4 == 0) {
        uVar1 = param_5 * 8;
        iVar4 = FUN_00165974(&local_8,5,param_4,param_5 & 0x1fffffff,0);
        if (iVar4 == 0) {
          if (uVar2 < uVar1) {
            FUN_00162a60(local_8,local_8,uVar1 - uVar2);
          }
          iVar4 = FUN_00162fe4(local_8,param_2);
          if (-1 < iVar4) {
            FUN_0016268c(local_8,local_8,param_2);
          }
          iVar4 = FUN_00124dbc(&local_20,local_8,uVar3);
          FUN_00167ed8(local_8);
          if (((iVar4 == 0) && (iVar4 = FUN_0011f220(&local_18,param_6,3), iVar4 == 0)) &&
             (iVar4 = FUN_0011f774(local_18,__dest_00,__n), iVar4 == 0)) {
            FUN_0011f4a8(local_18,__dest,__n);
            FUN_0011f4a8(local_18,&DAT_00193a4d,1);
            FUN_0011f4a8(local_18,local_28,uVar3);
            FUN_0011f4a8(local_18,local_20,uVar3);
            pvVar6 = (void *)FUN_0011f504(local_18,0);
            memcpy(__dest_00,pvVar6,__n);
            iVar4 = FUN_0011f774(local_18,__dest_00,__n);
            if (iVar4 == 0) {
              FUN_0011f4a8(local_18,__dest,__n);
              pvVar6 = (void *)FUN_0011f504(local_18,0);
              memcpy(__dest,pvVar6,__n);
              iVar4 = FUN_0011f774(local_18,__dest_00,__n);
              if (iVar4 == 0) {
                FUN_0011f4a8(local_18,__dest,__n);
                FUN_0011f4a8(local_18,&DAT_00193a4c,1);
                FUN_0011f4a8(local_18,local_28,uVar3);
                FUN_0011f4a8(local_18,local_20,uVar3);
                pvVar6 = (void *)FUN_0011f504(local_18,0);
                memcpy(__dest_00,pvVar6,__n);
                iVar4 = FUN_0011f774(local_18,__dest_00,__n);
                if (iVar4 == 0) {
                  FUN_0011f4a8(local_18,__dest,__n);
                  pvVar6 = (void *)FUN_0011f504(local_18,0);
                  memcpy(__dest,pvVar6,__n);
                  lVar7 = FUN_0010ef94(uVar3 + param_5);
                  if (lVar7 == 0) {
                    iVar4 = gpg_err_code_from_syserror();
                  }
                  else {
                    local_34 = param_7;
                    while( true ) {
                      for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + uVar1) {
                        iVar4 = FUN_0011f774(local_18,__dest_00,__n);
                        if (iVar4 != 0) goto LAB_001250b0;
                        FUN_0011f4a8(local_18,__dest,__n);
                        pvVar6 = (void *)FUN_0011f504(local_18,0);
                        memcpy(__dest,pvVar6,__n);
                        memcpy((void *)(lVar7 + (ulong)(uVar3 + 7 >> 3)),__dest,__n);
                      }
                      FUN_00167ed8(local_10);
                      local_10 = 0;
                      iVar4 = FUN_00165974(&local_10,5,lVar7,uVar3 + 7 >> 3,0);
                      if (iVar4 != 0) break;
                      if (uVar2 < uVar3) {
                        FUN_00162a60(local_10,local_10,uVar3 - uVar2);
                      }
                      iVar5 = FUN_00162fe4(local_10,param_2);
                      if ((iVar5 < 0) && (iVar5 = FUN_00162f78(local_10,0), 0 < iVar5)) {
                        if (local_34 == 0) break;
                        local_34 = local_34 + -1;
                      }
                      iVar4 = FUN_0011f774(local_18,__dest_00,__n);
                      if (iVar4 != 0) break;
                      FUN_0011f4a8(local_18,__dest,__n);
                      FUN_0011f4a8(local_18,&DAT_00193a4d,1);
                      pvVar6 = (void *)FUN_0011f504(local_18,0);
                      memcpy(__dest_00,pvVar6,__n);
                      iVar4 = FUN_0011f774(local_18,__dest_00,__n);
                      if (iVar4 != 0) break;
                      FUN_0011f4a8(local_18,__dest,__n);
                      pvVar6 = (void *)FUN_0011f504(local_18,0);
                      memcpy(__dest,pvVar6,__n);
                    }
                  }
                  goto LAB_001250b0;
                }
              }
            }
          }
        }
      }
    }
    lVar7 = 0;
  }
LAB_001250b0:
  FUN_0010f0e4(lVar7);
  thunk_FUN_0011eb20(local_18);
  FUN_0010f0e4(local_20);
  FUN_0010f0e4(local_28);
  FUN_0010f0e4(__dest_00);
  FUN_0010f0e4(__dest);
  if (iVar4 == 0) {
    *param_1 = local_10;
  }
  else {
    FUN_00167ed8();
  }
  return iVar4;
}

