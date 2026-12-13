// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_001218f8
// address: 0x1218f8
// body: available
// range: 0x1218f8-0x121be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001218f8(undefined8 param_1,undefined8 param_2,undefined4 param_3,void *param_4,
                size_t param_5,long param_6,ulong param_7,void *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  void *__dest;
  undefined8 uVar7;
  void *__dest_00;
  ulong __n;
  ulong uVar8;
  void *__dest_01;
  undefined1 local_20;
  uint local_1c;
  long local_18;
  undefined8 local_8;
  
  if ((param_4 != (void *)0x0 && param_6 != 0) && (param_7 != 0)) {
    uVar2 = FUN_0011fe00(param_3);
    __n = (ulong)uVar2;
    if (uVar2 == 0) {
      return 5;
    }
    iVar3 = FUN_0010efdc(param_1);
    if ((iVar3 == 0) && (iVar3 = FUN_0010efdc(param_8), iVar3 == 0)) {
      if (param_7 < 0x100000000) {
        iVar3 = 0;
        if (__n != 0) {
          iVar3 = (int)((param_7 - 1) / __n);
        }
        __dest = (void *)FUN_0010ef94(param_5 + 4 + __n * 2);
        if (__dest == (void *)0x0) goto LAB_00121b54;
        __dest_00 = (void *)((long)__dest + param_5 + 4);
        uVar7 = 2;
        goto LAB_00121bc8;
      }
    }
    else if (param_7 < 0x100000000) {
      iVar3 = 0;
      if (__n != 0) {
        iVar3 = (int)((param_7 - 1) / __n);
      }
      __dest = (void *)FUN_0010efb8(param_5 + 4 + __n * 2);
      if (__dest == (void *)0x0) {
LAB_00121b54:
        iVar3 = gpg_err_code_from_syserror();
        return iVar3;
      }
      __dest_00 = (void *)((long)__dest + param_5 + 4);
      uVar7 = 3;
LAB_00121bc8:
      local_1c = iVar3 + 1;
      __dest_01 = (void *)((long)__dest_00 + __n);
      iVar4 = FUN_0011f220(&local_8,param_3,uVar7);
      if (iVar4 == 0) {
        iVar4 = FUN_0011f774(local_8,param_1,param_2);
        if (iVar4 == 0) {
          uVar8 = 1;
          memcpy(__dest,param_4,param_5);
          do {
            local_18 = 0;
            while( true ) {
              uVar7 = local_8;
              if (param_6 == local_18) break;
              FUN_0011f400(local_8);
              if (local_18 == 0) {
                local_20 = (undefined1)(uVar8 >> 0x18);
                *(undefined1 *)((long)__dest + param_5) = local_20;
                *(char *)((long)__dest + param_5 + 1) = (char)(uVar8 >> 0x10);
                *(char *)((long)__dest + param_5 + 2) = (char)(uVar8 >> 8);
                *(char *)((long)__dest + param_5 + 3) = (char)uVar8;
                FUN_0011f4a8(local_8,__dest,param_5 + 4);
                pvVar5 = (void *)FUN_0011f504(local_8,0);
                memcpy(__dest_01,pvVar5,__n);
                memcpy(__dest_00,__dest_01,__n);
              }
              else {
                FUN_0011f4a8(local_8,__dest_01,__n);
                pvVar5 = (void *)FUN_0011f504(local_8,0);
                memcpy(__dest_01,pvVar5,__n);
                for (lVar6 = 0; (uint)lVar6 < uVar2; lVar6 = lVar6 + 1) {
                  *(byte *)((long)__dest_00 + lVar6) =
                       *(byte *)((long)__dest_00 + lVar6) ^ *(byte *)((long)__dest_01 + lVar6);
                }
              }
              local_18 = local_18 + 1;
            }
            if (local_1c == (uint)uVar8) {
              memcpy(param_8,__dest_00,(ulong)((int)param_7 - uVar2 * iVar3));
              pvVar5 = param_8;
            }
            else {
              pvVar5 = (void *)((long)param_8 + __n);
              memcpy(param_8,__dest_00,__n);
            }
            uVar1 = (uint)uVar8 + 1;
            uVar8 = (ulong)uVar1;
            param_8 = pvVar5;
          } while (uVar1 <= local_1c);
        }
        else {
          uVar7 = local_8;
        }
        thunk_FUN_0011eb20(uVar7);
      }
      FUN_0010f0e4(__dest);
      return iVar4;
    }
  }
  return 0x37;
}

