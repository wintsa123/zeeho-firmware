// 功能：功能未能确认；函数体调用了 FUN_00125458、FUN_0012560c。
// rea decompile_all
// name: FUN_001258e8
// address: 0x1258e8
// body: available
// range: 0x1258e8-0x125b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001258e8(undefined8 param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint local_20;
  byte local_1c;
  byte local_1b;
  ushort local_1a;
  byte local_18;
  byte local_17;
  ushort local_16;
  byte local_14;
  byte local_13;
  undefined2 local_12;
  char local_10 [16];
  
  uVar7 = FUN_00125458(param_2,param_3);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_0012560c(param_2,&local_20,0x10);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if ((((-1 < (char)local_20) && (-1 < (char)local_1c)) && (-1 < (char)local_18)) &&
     (-1 < (char)local_14)) {
    uVar6 = (local_20 & 0xff00ff00) >> 8 | (local_20 & 0xff00ff) << 8;
    lVar8 = (long)(int)(uVar6 >> 0x10 | uVar6 << 0x10);
    *param_5 = lVar8;
    uVar6 = (uint)local_1c << 0x18 | (uint)local_1b << 0x10 |
            (uint)(local_1a >> 8) | (local_1a & 0xff00ff) << 8;
    if (uVar6 != 0) {
      lVar9 = (long)(int)uVar6;
      lVar11 = (long)(int)((uint)(local_16 >> 8) | (local_16 & 0xff00ff) << 8 |
                           (uint)local_17 << 0x10 | (uint)local_18 << 0x18);
      lVar10 = (long)(int)((uint)(local_12 >> 8) | (local_12 & 0xff00ff) << 8 |
                           (uint)local_13 << 0x10 | (uint)local_14 << 0x18);
      if (lVar8 < lVar9) {
        if (lVar9 - lVar11 < lVar8) {
          return 2;
        }
      }
      else if (lVar8 - lVar10 < lVar9) {
        return 2;
      }
      if ((param_3 <= 0x7fffffffffffffff - (lVar8 + lVar11)) &&
         (param_3 <= 0x7fffffffffffffff - (lVar9 + lVar10))) {
        if (((ulong)(lVar8 + param_3 + lVar11) <= *(ulong *)(param_2 + 8)) &&
           (lVar9 = param_3 + lVar9, (ulong)(lVar9 + lVar10) <= *(ulong *)(param_2 + 8))) {
          *param_5 = lVar8 + param_3;
          uVar7 = FUN_00125458(param_2,lVar9);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          local_10[0xf] = local_12._1_1_ + '\x01';
          uVar7 = FUN_0012560c(param_2,local_10,0x10);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          bVar2 = true;
          bVar4 = true;
          lVar8 = 0;
          do {
            cVar3 = local_10[lVar8];
            pcVar1 = (char *)((long)&local_20 + lVar8);
            lVar8 = lVar8 + 1;
            if (cVar3 != '\0') {
              bVar4 = false;
            }
            if (*pcVar1 != cVar3) {
              bVar2 = false;
            }
          } while (lVar8 != 0x10);
          if (bVar4 || bVar2) {
            uVar6 = FUN_0012555c(param_2,8);
            sVar5 = FUN_00125848(param_2);
            if (uVar6 != 0) {
              return (ulong)uVar6;
            }
            if (-1 < (long)sVar5) {
              lVar9 = lVar9 + sVar5;
              uVar7 = FUN_00125458(param_2,lVar9);
              if ((int)uVar7 == 0) {
                *param_4 = lVar9;
                return uVar7;
              }
              return uVar7;
            }
          }
        }
      }
    }
  }
  return 2;
}

