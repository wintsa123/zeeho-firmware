// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0024e0d8
// address: 0x24e0d8
// body: available
// range: 0x24e0d8-0x24e2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0024e0d8(ulong *param_1,byte *param_2,int param_3,undefined8 param_4,undefined8 param_5,
            long param_6)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  uint5 uVar4;
  uint6 uVar5;
  uint7 uVar6;
  ulong uVar7;
  uint uVar8;
  int line;
  
  if (param_3 == 0) {
LAB_0024e1e4:
    uVar7 = 0;
LAB_0024e1e8:
    if (*(ulong *)(param_6 + 0x28) != uVar7) {
LAB_0024e1f4:
      *param_1 = uVar7;
      return 1;
    }
  }
  else {
    bVar1 = *param_2;
    if (bVar1 == 0) {
      param_3 = param_3 + -1;
      if (8 < param_3) goto LAB_0024e2bc;
      if (0 < param_3) {
        param_2 = param_2 + 1;
LAB_0024e23c:
        uVar7 = (ulong)*param_2;
        if (param_3 != 1) {
          uVar2 = CONCAT11(*param_2,param_2[1]);
          uVar7 = (ulong)uVar2;
          if (param_3 != 2) {
            uVar3 = CONCAT21(uVar2,param_2[2]);
            uVar7 = (ulong)uVar3;
            if (param_3 != 3) {
              uVar8 = CONCAT31(uVar3,param_2[3]);
              uVar7 = (ulong)uVar8;
              if (param_3 != 4) {
                uVar4 = CONCAT41(uVar8,param_2[4]);
                uVar7 = (ulong)uVar4;
                if (param_3 != 5) {
                  uVar5 = CONCAT51(uVar4,param_2[5]);
                  uVar7 = (ulong)uVar5;
                  if (param_3 != 6) {
                    uVar6 = CONCAT61(uVar5,param_2[6]);
                    uVar7 = (ulong)uVar6;
                    if (param_3 == 8) {
                      uVar7 = CONCAT71(uVar6,param_2[7]);
                    }
                  }
                }
              }
            }
          }
        }
        uVar8 = 0;
        goto LAB_0024e1c4;
      }
      goto LAB_0024e1e4;
    }
    if (bVar1 == 0xff) {
      param_3 = param_3 + -1;
      if (8 < param_3) goto LAB_0024e2bc;
      if (0 < param_3) {
        param_2 = param_2 + 1;
        goto LAB_0024e108;
      }
      uVar7 = 0xffffffffffffffff;
      goto LAB_0024e1e8;
    }
    if (8 < param_3) {
LAB_0024e2bc:
      line = 0xb7;
      goto LAB_0024e2c4;
    }
    uVar8 = (uint)(int)(char)bVar1 >> 0x1f;
    if (param_3 < 1) {
      uVar7 = 0;
      goto LAB_0024e1c4;
    }
    if (-1 < (char)bVar1) goto LAB_0024e23c;
LAB_0024e108:
    uVar7 = (ulong)~(uint)*param_2 & 0xff;
    if ((((param_3 != 1) && (uVar7 = (ulong)~(uint)param_2[1] & 0xff | uVar7 << 8, param_3 != 2)) &&
        (uVar7 = (ulong)~(uint)param_2[2] & 0xff | uVar7 << 8, param_3 != 3)) &&
       (((uVar7 = (ulong)~(uint)param_2[3] & 0xff | uVar7 << 8, param_3 != 4 &&
         (uVar7 = (ulong)~(uint)param_2[4] & 0xff | uVar7 << 8, param_3 != 5)) &&
        ((uVar7 = (ulong)~(uint)param_2[5] & 0xff | uVar7 << 8, param_3 != 6 &&
         (uVar7 = (ulong)~(uint)param_2[6] & 0xff | uVar7 << 8, param_3 == 8)))))) {
      uVar7 = (ulong)~(uint)param_2[7] & 0xff | uVar7 << 8;
    }
    uVar8 = 1;
LAB_0024e1c4:
    if (uVar8 == 0) goto LAB_0024e1e8;
    uVar7 = ~uVar7;
    if (*(ulong *)(param_6 + 0x28) != uVar7) goto LAB_0024e1f4;
  }
  line = 0xcf;
LAB_0024e2c4:
  ERR_put_error(0xd,0xa6,0x80,"x_long.c",line);
  return 0;
}

