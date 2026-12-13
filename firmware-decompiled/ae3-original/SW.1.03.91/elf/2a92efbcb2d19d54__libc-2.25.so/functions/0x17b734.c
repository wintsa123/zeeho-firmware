// 功能：功能未能确认；可见对 memchr、bcmp 的调用。
// rea decompile_all
// name: FUN_0017b734
// address: 0x17b734
// body: available
// range: 0x17b734-0x17b737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0017b734(void *param_1,size_t param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  ulong __n;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lStack_8;
  
  if (param_4 != 0) {
    if (param_2 < param_4) {
      param_1 = (void *)0x0;
    }
    else {
      if (0x1f < param_4) {
        pvVar4 = (void *)FUN_0017b468();
        return pvVar4;
      }
      pvVar4 = memchr(param_1,(uint)*param_3,param_2);
      if ((pvVar4 == (void *)0x0) || (param_4 == 1)) {
        return pvVar4;
      }
      uVar12 = param_2 - ((long)pvVar4 - (long)param_1);
      if (uVar12 < param_4) {
        param_1 = (void *)0x0;
      }
      else {
        __n = FUN_0017b348(param_3,param_4,&lStack_8);
        iVar3 = bcmp(param_3,param_3 + lStack_8,__n);
        if (iVar3 == 0) {
          uVar11 = __n - 1;
          uVar10 = 0;
          uVar9 = 0;
          do {
            uVar6 = __n;
            if (__n < uVar9) {
              uVar6 = uVar9;
            }
            lVar5 = uVar6 + uVar10;
            if (uVar6 < param_4) {
              if (param_3[uVar6] == *(byte *)((long)pvVar4 + lVar5)) {
                do {
                  uVar6 = uVar6 + 1;
                  if (param_4 == uVar6) goto LAB_0017b840;
                } while (param_3[uVar6] == *(byte *)((long)pvVar4 + uVar6 + uVar10));
                lVar5 = uVar6 + uVar10;
              }
              uVar10 = (1 - __n) + lVar5;
              uVar9 = 0;
            }
            else {
LAB_0017b840:
              if ((uVar9 < __n) &&
                 (uVar6 = uVar11, *(byte *)((long)pvVar4 + uVar11 + uVar10) == param_3[uVar11])) {
                while( true ) {
                  if ((uVar9 == uVar6) ||
                     (param_3[uVar6 - 1] !=
                      *(byte *)((long)pvVar4 + ((uVar6 - 1) - __n) + uVar11 + uVar10 + 1))) break;
                  uVar6 = uVar6 - 1;
                }
              }
              else {
                uVar6 = __n;
              }
              if (uVar6 < uVar9 + 1) {
LAB_0017ba2c:
                return (void *)((long)pvVar4 + uVar10);
              }
              uVar10 = uVar10 + lStack_8;
              uVar9 = param_4 - lStack_8;
            }
          } while (uVar10 <= uVar12 - param_4);
        }
        else {
          uVar9 = __n + 1;
          uVar11 = param_4 - __n;
          if (param_4 - __n < __n) {
            uVar11 = __n;
          }
          pbVar7 = (byte *)((long)pvVar4 + __n);
          uVar10 = 0;
          do {
            if (*pbVar7 == param_3[__n]) {
              if (uVar9 < param_4) {
                uVar6 = uVar9;
                if (param_3[uVar9] == pbVar7[1]) {
                  do {
                    uVar8 = uVar6 + 1;
                    if (param_4 == uVar8) goto LAB_0017b9c4;
                    lVar5 = uVar6 + 1;
                    uVar6 = uVar8;
                  } while (pbVar7[uVar8 - __n] == param_3[lVar5]);
                }
                else {
                  uVar8 = uVar9;
                }
                uVar10 = (1 - __n) + uVar10 + uVar8;
              }
              else {
LAB_0017b9c4:
                lVar5 = __n - 1;
                if (__n == 0) goto LAB_0017ba2c;
                lVar1 = uVar10 + lVar5;
                if (*(byte *)((long)pvVar4 + lVar1) == param_3[lVar5]) {
                  do {
                    if (lVar5 == 0) goto LAB_0017ba2c;
                    lVar2 = lVar5 + -1;
                    lVar5 = lVar5 + -1;
                  } while (*(byte *)((long)pvVar4 + (lVar5 - __n) + lVar1 + 1) == param_3[lVar2]);
                }
                uVar10 = uVar10 + uVar11 + 1;
              }
              pbVar7 = (byte *)((long)pvVar4 + __n + uVar10);
            }
            else {
              pbVar7 = pbVar7 + 1;
              uVar10 = uVar10 + 1;
            }
          } while (uVar10 <= uVar12 - param_4);
        }
        param_1 = (void *)0x0;
      }
    }
  }
  return param_1;
}

