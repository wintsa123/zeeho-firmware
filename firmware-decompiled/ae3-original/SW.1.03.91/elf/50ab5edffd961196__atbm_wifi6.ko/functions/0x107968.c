// 功能：读取 ap_encryption_algorithm。
// rea decompile_all
// name: get_ap_encryption_algorithm
// address: 0x107968
// body: available
// range: 0x107968-0x1079c3 inclusive
// range: 0x1079c8-0x1079db inclusive
// range: 0x1079e0-0x107a7b inclusive
// range: 0x107a80-0x107b53 inclusive
// range: 0x107b58-0x107ccb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 get_ap_encryption_algorithm(long param_1,int param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  
  _mcount();
  switch(param_4) {
  case 0:
    uVar8 = 1;
    goto LAB_001079a0;
  case 1:
    if (param_1 == 0 || param_2 < 1) {
      return 0xffffffff;
    }
    if ((3 < param_2 + -6) && (1 < param_2 + -10)) {
      uVar2 = (uint)*(ushort *)(param_1 + 10);
      if ((uVar2 == 0) || ((int)(param_2 - 0xcU) < (int)(uVar2 * 4))) {
        uVar8 = 0;
        printk(&DAT_002b64b0,atbm_log,"get_ap_encryption_algorithm",uVar2);
      }
      else {
        iVar10 = 0;
        uVar8 = 0;
        lVar5 = param_1 + 0xc;
        do {
          iVar10 = iVar10 + 1;
          uVar1 = FUN_00105298(lVar5);
          uVar8 = uVar8 | uVar1;
          if ((int)uVar2 <= iVar10) goto LAB_001079a0;
          lVar5 = lVar5 + 4;
        } while (iVar10 != (param_2 - 0xcU >> 2) + 1);
        printk(&DAT_002b64e8,atbm_log,"get_ap_encryption_algorithm");
      }
      goto LAB_001079a0;
    }
    printk(&DAT_002b6478,atbm_log);
    break;
  case 2:
    if (param_1 == 0 || param_2 < 1) {
      return 0xffffffff;
    }
    if (param_2 + -2 < 4) {
      uVar8 = 0;
      printk(&DAT_002b6510,atbm_log);
      goto LAB_001079a0;
    }
    if (1 < param_2 + -6) {
      param_2 = param_2 + -8;
      puVar7 = (ushort *)(param_1 + 8);
      if (*(ushort *)(param_1 + 6) == 0) {
        uVar8 = 0;
        puVar9 = puVar7;
      }
      else {
        if (param_2 < 4) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          puVar9 = puVar7 + ((ulong)(*(ushort *)(param_1 + 6) - 1) + 1) * 2;
          puVar6 = puVar7;
          do {
            puVar7 = puVar6 + 2;
            param_2 = param_2 + -4;
            uVar2 = FUN_00105298(puVar6);
            uVar8 = uVar8 | uVar2;
            if (puVar7 == puVar9) goto LAB_00107b04;
            puVar6 = puVar7;
          } while (3 < param_2);
        }
        printk(&DAT_002b6558,atbm_log,"get_ap_encryption_algorithm");
        puVar9 = puVar7;
      }
LAB_00107b04:
      iVar10 = param_2 + -2;
      puVar3 = (uint *)(puVar9 + 1);
      if (*puVar9 != 0) {
        if (iVar10 < 4) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
          do {
            uVar1 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
            uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
            if (uVar1 == 0xfac01) {
              uVar2 = uVar2 | 1;
              iVar10 = 0;
            }
            else {
              uVar4 = 2;
              iVar10 = 0;
              if (uVar1 != 0xfac02) {
                uVar4 = 0x20;
                iVar10 = 0;
                if (uVar1 != 0xfac03) {
                  uVar4 = 0x40;
                  iVar10 = 0;
                  if (uVar1 != 0xfac04) {
                    uVar4 = 0x80;
                    iVar10 = 0;
                    if (uVar1 != 0xfac05) {
                      uVar4 = 0x100;
                      iVar10 = 0;
                      if (uVar1 != 0xfac06) {
                        uVar4 = 0x400;
                        iVar10 = uVar1 - 0xfac08;
                        if (iVar10 != 0) {
                          uVar4 = (uint)(uVar1 == 0xfac09) << 0xb;
                        }
                      }
                    }
                  }
                }
              }
              uVar2 = uVar2 | uVar4;
            }
            if (puVar3 + 1 == (uint *)(puVar9 + (ulong)(*puVar9 - 1) * 2 + 3)) {
              uVar8 = uVar8 | uVar2 << 0x10;
              goto LAB_001079a0;
            }
            puVar3 = puVar3 + 1;
          } while (puVar3 != (uint *)(puVar9 + (ulong)(param_2 - 6U >> 2) * 2 + 3));
        }
        uVar8 = uVar8 | uVar2 << 0x10;
        printk(&DAT_002b6558,atbm_log,"get_ap_encryption_algorithm",iVar10);
      }
      goto LAB_001079a0;
    }
    break;
  case 4:
    uVar8 = 6;
    goto LAB_001079a0;
  }
  uVar8 = 0;
LAB_001079a0:
  *param_3 = *param_3 | uVar8;
  return 0;
}

