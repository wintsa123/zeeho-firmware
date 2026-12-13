// 功能：功能未能确认；可见对 strlen、calloc 的调用。
// rea decompile_all
// name: poptParseArgvString
// address: 0x104ffc
// body: available
// range: 0x104ffc-0x1051cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 poptParseArgvString(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 *__ptr;
  size_t sVar5;
  byte *__ptr_00;
  ushort **ppuVar6;
  byte *pbVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  
  __ptr = malloc(0x28);
  sVar5 = strlen((char *)param_1);
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = calloc(1,sVar5 + 1);
    if (__ptr_00 != (byte *)0x0) {
      uVar10 = 0;
      uVar13 = 5;
      uVar12 = 0;
      *__ptr = __ptr_00;
      pbVar7 = __ptr_00;
      do {
        bVar3 = *param_1;
        iVar9 = (int)uVar10;
        if (bVar3 == 0) {
          if (*(char *)__ptr[iVar9] != '\0') {
            iVar9 = iVar9 + 1;
          }
          uVar4 = poptDupArgv(iVar9,__ptr,param_2,param_3);
LAB_001050a0:
          free(__ptr_00);
          if (__ptr == (undefined8 *)0x0) {
            return uVar4;
          }
          free(__ptr);
          return uVar4;
        }
        uVar11 = (uint)uVar12;
        if (bVar3 == uVar11) {
          uVar12 = 0;
        }
        else if (uVar11 == 0) {
          ppuVar6 = __ctype_b_loc();
          if (((*ppuVar6)[bVar3] >> 0xd & 1) == 0) {
            if (bVar3 == 0x27) {
LAB_00105194:
              uVar12 = (ulong)bVar3;
            }
            else {
              if (bVar3 == 0x5c) {
                if (param_1[1] == 0) goto LAB_001051c8;
                param_1 = param_1 + 1;
              }
              else if (bVar3 == 0x22) goto LAB_00105194;
              *pbVar7 = *param_1;
              pbVar7 = pbVar7 + 1;
            }
          }
          else {
            uVar8 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
            if (**(char **)((long)__ptr + uVar8) != '\0') {
              uVar10 = (ulong)(iVar9 + 1U);
              if ((uint)uVar13 == iVar9 + 1U) {
                uVar11 = (uint)uVar13 + 5;
                uVar13 = (ulong)uVar11;
                __ptr = realloc(__ptr,-(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3);
                if (__ptr == (undefined8 *)0x0) {
                  uVar4 = 0xffffffeb;
                  goto LAB_001050a0;
                }
              }
              *(byte **)((long)__ptr + uVar8 + 8) = pbVar7 + 1;
              pbVar7 = pbVar7 + 1;
            }
          }
        }
        else {
          pbVar2 = param_1 + 1;
          if (bVar3 == 0x5c) {
            pbVar1 = param_1 + 1;
            if (*pbVar1 == 0) {
LAB_001051c8:
              uVar4 = 0xfffffff1;
              goto LAB_001050a0;
            }
            param_1 = pbVar2;
            if (uVar11 != *pbVar1) {
              *pbVar7 = 0x5c;
              pbVar7 = pbVar7 + 1;
            }
          }
          *pbVar7 = *param_1;
          pbVar7 = pbVar7 + 1;
        }
        param_1 = param_1 + 1;
      } while( true );
    }
    free(__ptr);
  }
  return 0xffffffeb;
}

