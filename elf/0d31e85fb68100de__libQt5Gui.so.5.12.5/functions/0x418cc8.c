// 功能：功能未能确认；函数体调用了 FUN_0041870c。
// rea decompile_all
// name: FUN_00418cc8
// address: 0x418cc8
// body: available
// range: 0x418cc8-0x418e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418cc8(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  ushort uVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar5 = *(uint **)(param_3 + 0xc0);
  uVar9 = 0xd6;
  uVar10 = 0xde;
  puVar8 = puVar5 + (ulong)*(uint *)(param_3 + 0xb0) * 5;
  while( true ) {
    if (puVar8 == puVar5) {
      return;
    }
    uVar7 = (ushort)puVar5[4];
    if ((uVar7 & 0x1f) == 0xc) break;
    puVar5 = puVar5 + 5;
  }
  do {
    uVar4 = FUN_0041870c(puVar5);
    uVar1 = *puVar5;
    if (uVar4 < 200) {
      if ((uVar1 & 0xffffff00) == 0xe00) {
        if (uVar4 != 0) {
          if (uVar1 == 0xe3a) {
            uVar4 = 0xde;
            goto LAB_00418d18;
          }
          goto LAB_00418dcc;
        }
        if (uVar1 == 0xeb1) goto LAB_00418da8;
        if (0xeb1 < uVar1) {
          if (uVar1 == 0xebb) goto LAB_00418da8;
          if (uVar1 < 0xebc) {
            bVar2 = 2 < uVar1 - 0xeb4;
            bVar3 = uVar1 - 0xeb4 == 3;
LAB_00418da4:
            if (bVar2 && !bVar3) goto LAB_00418d18;
            goto LAB_00418da8;
          }
          if (uVar1 != 0xebc) {
            bVar2 = uVar1 != 0xecc;
            bVar3 = uVar1 == 0xecd;
            goto LAB_00418da4;
          }
          goto LAB_00418e24;
        }
        if (uVar1 < 0xe38) {
          if (0xe33 < uVar1) goto LAB_00418d88;
          bVar3 = uVar1 == 0xe31;
          goto LAB_00418d84;
        }
        if ((uVar1 != 0xe47) && ((uVar1 < 0xe47 || (2 < uVar1 - 0xe4c)))) goto LAB_00418d18;
LAB_00418d88:
        uVar4 = 0xe8;
      }
      else {
LAB_00418dcc:
        if (uVar4 < 0x21) {
          if (uVar4 < 0x1f) {
            if (uVar4 == 0xe) {
LAB_00418e80:
              uVar4 = 0xe4;
            }
            else {
              if (0xe < uVar4) {
                if (uVar4 < 0x1e) {
                  bVar3 = 0x19 < uVar4;
                  goto LAB_00418e20;
                }
                goto LAB_00418e24;
              }
              if (uVar4 == 10) goto LAB_00418d88;
              if (uVar4 < 0xb) {
                if (uVar4 == 3) {
                  uVar4 = (uint)uVar10;
                }
              }
              else {
                if (uVar4 == 0xb) goto LAB_00418e80;
                if (uVar4 == 0xd) {
                  uVar4 = (uint)uVar9;
                }
              }
            }
          }
          else {
LAB_00418da8:
            uVar4 = 0xe6;
          }
        }
        else {
          if (uVar4 != 0x76) {
            if (uVar4 < 0x77) {
              if (0x24 < uVar4) {
                bVar3 = uVar4 == 0x6b;
LAB_00418d84:
                if (bVar3) goto LAB_00418d88;
                goto LAB_00418d18;
              }
              bVar3 = 0x21 < uVar4;
LAB_00418e20:
              if (bVar3) goto LAB_00418da8;
            }
            else if (uVar4 != 0x81) {
              if (uVar4 < 0x82) {
                bVar3 = uVar4 == 0x7a;
              }
              else {
                if (uVar4 == 0x83) goto LAB_00418e24;
                bVar3 = uVar4 == 0x84;
              }
              if (bVar3) goto LAB_00418da8;
              goto LAB_00418d18;
            }
          }
LAB_00418e24:
          uVar4 = 0xdc;
        }
      }
    }
LAB_00418d18:
    *(ushort *)(puVar5 + 4) = uVar7 & 0xff | (ushort)(uVar4 << 8);
    puVar6 = puVar5;
    do {
      puVar5 = puVar6 + 5;
      if (puVar8 == puVar5) {
        return;
      }
      uVar7 = (ushort)puVar6[9];
      puVar6 = puVar5;
    } while ((uVar7 & 0x1f) != 0xc);
  } while( true );
}

