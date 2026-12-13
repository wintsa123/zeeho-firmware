// 功能：功能未能确认；函数体调用了 FUN_0012b7b4。
// rea decompile_all
// name: FUN_00122030
// address: 0x122030
// body: available
// range: 0x122030-0x12242f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122030(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x48);
  uVar8 = (ulong)*(uint *)(param_1 + 0x30);
  uVar3 = *(int *)(param_1 + 0x44) * 8;
  if (uVar1 < uVar3) {
    if (uVar1 * 2 < uVar3) {
      if (uVar1 * 3 < uVar3) {
        if (uVar1 * 4 < uVar3) {
          if (uVar1 * 5 < uVar3) {
            if (uVar1 * 6 < uVar3) {
              if (uVar1 * 7 < uVar3) {
                if (uVar1 * 8 < uVar3) {
                  if (uVar1 * 9 < uVar3) {
                    if (uVar1 * 10 < uVar3) {
                      if (uVar1 * 0xb < uVar3) {
                        if (uVar1 * 0xc < uVar3) {
                          if (uVar1 * 0xd < uVar3) {
                            if (uVar1 * 0xe < uVar3) {
                              if (uVar1 * 0xf < uVar3) {
                                uVar4 = FUN_0012b7b4(uVar8 << 4,8);
                                *(undefined4 *)(param_1 + 0x88) = uVar4;
                                uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) << 4,8);
                                *(undefined4 *)(param_1 + 0x8c) = uVar4;
                                uVar5 = 0x1000000010;
                              }
                              else {
                                uVar4 = FUN_0012b7b4(uVar8 * 0xf,8);
                                *(undefined4 *)(param_1 + 0x88) = uVar4;
                                uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 0xf,8);
                                *(undefined4 *)(param_1 + 0x8c) = uVar4;
                                uVar5 = 0xf0000000f;
                              }
                            }
                            else {
                              uVar4 = FUN_0012b7b4(uVar8 * 0xe,8);
                              *(undefined4 *)(param_1 + 0x88) = uVar4;
                              uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 0xe,8);
                              *(undefined4 *)(param_1 + 0x8c) = uVar4;
                              uVar5 = 0xe0000000e;
                            }
                          }
                          else {
                            uVar4 = FUN_0012b7b4(uVar8 * 0xd,8);
                            *(undefined4 *)(param_1 + 0x88) = uVar4;
                            uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 0xd,8);
                            *(undefined4 *)(param_1 + 0x8c) = uVar4;
                            uVar5 = 0xd0000000d;
                          }
                        }
                        else {
                          uVar4 = FUN_0012b7b4(uVar8 * 0xc,8);
                          *(undefined4 *)(param_1 + 0x88) = uVar4;
                          uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 0xc,8);
                          *(undefined4 *)(param_1 + 0x8c) = uVar4;
                          uVar5 = 0xc0000000c;
                        }
                      }
                      else {
                        uVar4 = FUN_0012b7b4(uVar8 * 0xb,8);
                        *(undefined4 *)(param_1 + 0x88) = uVar4;
                        uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 0xb,8);
                        *(undefined4 *)(param_1 + 0x8c) = uVar4;
                        uVar5 = 0xb0000000b;
                      }
                    }
                    else {
                      uVar4 = FUN_0012b7b4(uVar8 * 10,8);
                      *(undefined4 *)(param_1 + 0x88) = uVar4;
                      uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 10,8);
                      *(undefined4 *)(param_1 + 0x8c) = uVar4;
                      uVar5 = 0xa0000000a;
                    }
                  }
                  else {
                    uVar4 = FUN_0012b7b4(uVar8 * 9,8);
                    *(undefined4 *)(param_1 + 0x88) = uVar4;
                    uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 9,8);
                    *(undefined4 *)(param_1 + 0x8c) = uVar4;
                    uVar5 = 0x900000009;
                  }
                }
                else {
                  uVar4 = FUN_0012b7b4(uVar8 << 3,8);
                  *(undefined4 *)(param_1 + 0x88) = uVar4;
                  uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) << 3,8);
                  *(undefined4 *)(param_1 + 0x8c) = uVar4;
                  uVar5 = 0x800000008;
                }
              }
              else {
                uVar4 = FUN_0012b7b4(uVar8 * 7,8);
                *(undefined4 *)(param_1 + 0x88) = uVar4;
                uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 7,8);
                *(undefined4 *)(param_1 + 0x8c) = uVar4;
                uVar5 = 0x700000007;
              }
            }
            else {
              uVar4 = FUN_0012b7b4(uVar8 * 6,8);
              *(undefined4 *)(param_1 + 0x88) = uVar4;
              uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 6,8);
              *(undefined4 *)(param_1 + 0x8c) = uVar4;
              uVar5 = 0x600000006;
            }
          }
          else {
            uVar4 = FUN_0012b7b4(uVar8 * 5,8);
            *(undefined4 *)(param_1 + 0x88) = uVar4;
            uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 5,8);
            *(undefined4 *)(param_1 + 0x8c) = uVar4;
            uVar5 = 0x500000005;
          }
        }
        else {
          uVar4 = FUN_0012b7b4(uVar8 << 2,8);
          *(undefined4 *)(param_1 + 0x88) = uVar4;
          uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) << 2,8);
          *(undefined4 *)(param_1 + 0x8c) = uVar4;
          uVar5 = 0x400000004;
        }
      }
      else {
        uVar4 = FUN_0012b7b4(uVar8 * 3,8);
        *(undefined4 *)(param_1 + 0x88) = uVar4;
        uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) * 3,8);
        *(undefined4 *)(param_1 + 0x8c) = uVar4;
        uVar5 = 0x300000003;
      }
    }
    else {
      uVar4 = FUN_0012b7b4(uVar8 << 1,8);
      *(undefined4 *)(param_1 + 0x88) = uVar4;
      uVar4 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 0x34) << 1,8);
      *(undefined4 *)(param_1 + 0x8c) = uVar4;
      uVar5 = 0x200000002;
    }
  }
  else {
    uVar4 = FUN_0012b7b4(uVar8,8);
    *(undefined4 *)(param_1 + 0x88) = uVar4;
    uVar4 = FUN_0012b7b4(*(undefined4 *)(param_1 + 0x34),8);
    *(undefined4 *)(param_1 + 0x8c) = uVar4;
    uVar5 = 0x100000001;
  }
  *(undefined8 *)(param_1 + 0x1a0) = uVar5;
  iVar2 = *(int *)(param_1 + 0x38);
  lVar6 = *(long *)(param_1 + 0x130);
  for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
    *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)(param_1 + 0x1a0);
    *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(param_1 + 0x1a4);
    lVar6 = lVar6 + 0x60;
  }
  return;
}

