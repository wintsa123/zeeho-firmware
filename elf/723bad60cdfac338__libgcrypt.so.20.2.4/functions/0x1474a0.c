// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、snprintf 的调用。
// rea decompile_all
// name: FUN_001474a0
// address: 0x1474a0
// body: available
// range: 0x1474a0-0x147827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001474a0(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  size_t sVar8;
  char *pcVar9;
  long lVar10;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  char acStack_58 [32];
  long local_38 [7];
  
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  lVar4 = FUN_00111610(param_2,"flags",0);
  if (lVar4 == 0) {
LAB_00147500:
    if ((local_68 >> 9 & 1) == 0) {
      if ((local_68 & 0x8000) == 0) {
        pcVar9 = "q";
      }
      else {
        pcVar9 = "/q";
      }
      iVar2 = FUN_001128d8(param_2,0,pcVar9,local_38 + 6,0);
    }
    else {
      if ((local_68 & 0x8000) == 0) {
        pcVar9 = "p?a?b?g?n?h?q";
      }
      else {
        pcVar9 = "p?a?b?g?n?h?/q";
      }
      iVar2 = FUN_001128d8(param_2,0,pcVar9,local_38,local_38 + 1,local_38 + 2,local_38 + 3,
                           local_38 + 4,local_38 + 5,local_38 + 6,0);
    }
    if (iVar2 == 0) {
      FUN_00110200(lVar4);
      lVar4 = FUN_00111610(param_2,"curve",5);
      if ((lVar4 == 0) || (lVar5 = FUN_00111a08(lVar4,1), lVar5 == 0)) {
        local_60 = local_68 >> 0xc & 1;
        local_64 = (int)local_68 >> 0xb & 2;
        if (local_38[5] == 0) {
          local_38[5] = FUN_00168a2c(1);
        }
        lVar5 = 0;
LAB_001475f4:
        lVar10 = 0;
        do {
          if (local_38[lVar10] == 0) {
            iVar2 = 0x44;
            goto LAB_00147648;
          }
          FUN_00162744();
          lVar10 = lVar10 + 1;
        } while (lVar10 != 7);
        if (((local_68 >> 0xf & 1) == 0) || (iVar3 = FUN_0014ce14(local_38[6],0x100), iVar3 == 0)) {
          lVar10 = 0;
          do {
            if (lVar10 != 5) {
              lVar6 = local_38[lVar10];
              if ((lVar6 == 0) || ((*(uint *)(lVar6 + 0xc) >> 2 & 1) == 0)) {
                lVar6 = FUN_00165794(lVar6,0,&local_5c,0);
                if (lVar6 == 0) {
                  iVar3 = gpg_err_code_from_syserror();
                  goto LAB_00147710;
                }
                snprintf(acStack_58,0x1e,"(1:%c%u:",
                         (ulong)(byte)"pabgnhq(private-key (ecc  (curve secp256r1)  (d #C9AFA9D845BA75166B5C215767B1D6934E50C3DB36E89B127B8A622B120F6721#)  (q #0460FED4BA255A9D31C961EB74C6356D68C049B8923B61FA6CE669622E60F29FB67903FE1008B8BC99A41AE9E95628BC64F2F1B20C2D7E9F5177A3C294D4462299#)))"
                                      [lVar10],(ulong)local_5c);
                sVar8 = strlen(acStack_58);
                FUN_0011f4a8(param_1,acStack_58,sVar8);
                FUN_0011f4a8(param_1,lVar6,local_5c);
                FUN_0011f4a8(param_1,")",1);
                FUN_0010f0e4(lVar6);
              }
              else {
                uVar7 = FUN_0016807c(lVar6,&local_5c);
                local_5c = local_5c + 7 >> 3;
                snprintf(acStack_58,0x1e,"(1:%c%u:",
                         (ulong)(byte)"pabgnhq(private-key (ecc  (curve secp256r1)  (d #C9AFA9D845BA75166B5C215767B1D6934E50C3DB36E89B127B8A622B120F6721#)  (q #0460FED4BA255A9D31C961EB74C6356D68C049B8923B61FA6CE669622E60F29FB67903FE1008B8BC99A41AE9E95628BC64F2F1B20C2D7E9F5177A3C294D4462299#)))"
                                      [lVar10]);
                sVar8 = strlen(acStack_58);
                FUN_0011f4a8(param_1,acStack_58,sVar8);
                FUN_0011f4a8(param_1,uVar7,local_5c);
                FUN_0011f4a8(param_1,")",1);
              }
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 != 7);
          goto LAB_00147648;
        }
      }
      else {
        iVar3 = FUN_0014ae78(lVar5,&local_64,&local_60,local_38,local_38 + 1,local_38 + 2,
                             local_38 + 3,local_38 + 4,local_38 + 5);
        if (iVar3 == 0) goto LAB_001475f4;
      }
LAB_00147710:
      iVar2 = iVar3;
      goto LAB_00147648;
    }
  }
  else {
    iVar2 = FUN_0011d70c(lVar4,&local_68,0);
    if (iVar2 == 0) goto LAB_00147500;
  }
  lVar5 = 0;
LAB_00147648:
  lVar10 = 0;
  FUN_0010f0e4(lVar5);
  FUN_00110200(lVar4);
  do {
    plVar1 = local_38 + lVar10;
    lVar10 = lVar10 + 1;
    FUN_00168768(*plVar1);
  } while (lVar10 != 7);
  return iVar2;
}

