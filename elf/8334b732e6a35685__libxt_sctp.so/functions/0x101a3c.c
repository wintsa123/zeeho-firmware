// 功能：功能未能确认；可见对 putchar、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: FUN_00101a3c
// address: 0x101a3c
// body: available
// range: 0x101a3c-0x101c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5d5e3e5aaaed6c9253996cfbfdcc8b6595c46e620c2e9530d00f1dd0b6448d4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101ac8 to 0x1010f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00101a3c(long param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  __int32_t **pp_Var9;
  uint __c;
  uint param1;
  ulong uVar10;
  undefined **ppuVar11;
  long lVar12;
  uint *puVar13;
  
  uVar5 = *(uint *)(param_1 + 0x118);
  iVar6 = *(int *)(param_1 + 0x108);
  if (iVar6 == 2) {
    pcVar7 = " all";
  }
  else if (iVar6 == 4) {
    pcVar7 = " only";
  }
  else {
    if (iVar6 != 1) {
      puts("Never reach here");
      goto LAB_00101a8c;
    }
    pcVar7 = " any";
  }
  printf(pcVar7);
LAB_00101a8c:
  lVar8 = 0;
  do {
    if (*(int *)(param_1 + 8 + lVar8 * 4) != 0) {
      lVar8 = 0;
      do {
        if (*(int *)(param_1 + 8 + lVar8 * 4) != -1) {
          ppuVar11 = &PTR_DAT_00112b78;
          uVar10 = 0;
          bVar4 = false;
          do {
            param1 = (uint)uVar10;
            uVar3 = 1 << (ulong)(param1 & 0x1f);
            if ((uVar3 & *(uint *)(param_1 + (uVar10 >> 5) * 4 + 8)) != 0) {
              if (bVar4) {
                iVar6 = 0x2c;
              }
              else {
                iVar6 = 0x20;
              }
              putchar(iVar6);
              if (param_2 == 0) {
                for (puVar13 = &DAT_00112b70; puVar13 != (uint *)&UNK_00112d20;
                    puVar13 = puVar13 + 6) {
                  if (param1 == *puVar13) {
                    printf("%s",*(undefined8 *)(puVar13 + -2));
                  }
                }
              }
              else {
                printf("0x%04X",param1);
              }
              for (lVar8 = 0; (int)lVar8 < (int)uVar5; lVar8 = lVar8 + 1) {
                lVar12 = param_1 + lVar8 * 3;
                if (*(byte *)(lVar12 + 0x10c) == param1) {
                  bVar1 = *(byte *)(lVar12 + 0x10e);
                  bVar2 = *(byte *)(lVar12 + 0x10d);
                  if (bVar1 != 0) {
                    putchar(0x3a);
                  }
                  lVar12 = 0;
                  do {
                    uVar3 = 7 - (int)lVar12;
                    if (((int)(uint)bVar1 >> (uVar3 & 0x1f) & 1U) != 0) {
                      __c = (uint)(byte)(*ppuVar11)[lVar12];
                      if (((int)(uint)bVar2 >> (uVar3 & 0x1f) & 1U) == 0) {
                        pp_Var9 = __ctype_tolower_loc();
                        __c = (*pp_Var9)[__c];
                      }
                      putchar(__c);
                    }
                    lVar12 = lVar12 + 1;
                  } while (lVar12 != 8);
                }
              }
              bVar4 = true;
              uVar3 = uVar5;
            }
            uVar10 = uVar10 + 1;
            ppuVar11 = ppuVar11 + 3;
          } while (uVar10 != 0x100);
          return uVar3;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x40);
      pcVar7 = " ALL";
      goto LAB_00101ab0;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x40);
  pcVar7 = " NONE";
LAB_00101ab0:
  uVar5 = printf(pcVar7);
  return uVar5;
}

