// 功能：功能未能确认；检查 pbVar3[1] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004621f4
// address: 0x4621f4
// body: available
// range: 0x4621f4-0x4625cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004621f4(byte *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  ulong uVar6;
  
  if ((*param_1 < 4) && (uVar6 = (ulong)(byte)(&DAT_004a9ab3)[*param_1], (long)param_3 + uVar6 != 0)
     ) {
    uVar2 = *(uint *)((long)param_3 + uVar6) & (*(ushort *)(param_1 + 2) ^ 0xffffffff);
    uVar5 = uVar2 & (*(uint *)(param_1 + 4) ^ 0xffffffff);
    if (param_2 == 0) {
      uVar5 = uVar2 | *(uint *)(param_1 + 4);
    }
    *(uint *)((long)param_3 + uVar6) = uVar5;
    return;
  }
  if ((param_1 == &DAT_00489d40) || (param_1 == &DAT_00489d48)) {
    uVar2 = param_3[2];
    uVar5 = 0x120;
  }
  else {
    if (param_1 != &DAT_00489d50) {
      if (param_1 == &UNK_00489d58) {
        if (param_2 == 0) {
          uVar2 = param_3[1] & 0xfffffffb;
          *param_3 = *param_3 & 0xfffffeff;
        }
        else {
          uVar2 = param_3[1] & 0xffffffd3 | 4;
          *param_3 = *param_3 & 0xfffffe3f | 0x100;
        }
        goto LAB_004622d4;
      }
      if (param_1 == &UNK_00489d60) {
        *(undefined2 *)((long)param_3 + 0x13) = 0x157f;
        return;
      }
      if (param_1 == &UNK_00489d68) {
        pbVar3 = &DAT_0048a95f;
        do {
          pbVar4 = pbVar3 + 2;
          *(byte *)((long)param_3 + (ulong)*pbVar3 + 0x11) = pbVar3[-1];
          pbVar3 = pbVar4;
        } while (pbVar4 != (byte *)((long)&DAT_0048a980 + 1));
        pbVar3 = &DAT_00489d40;
        do {
          if ((*pbVar3 < 4) &&
             (uVar6 = (ulong)(byte)(&DAT_004a9ab3)[*pbVar3], (long)param_3 + uVar6 != 0)) {
            uVar2 = *(uint *)((long)param_3 + uVar6) & (*(ushort *)(pbVar3 + 2) ^ 0xffffffff);
            if ((pbVar3[1] & 1) == 0) {
              if ((pbVar3[1] >> 1 & 1) == 0) goto LAB_00462380;
              uVar2 = uVar2 & (*(uint *)(pbVar3 + 4) ^ 0xffffffff);
            }
            else {
              uVar2 = *(uint *)(pbVar3 + 4) | uVar2;
            }
            *(uint *)((long)param_3 + uVar6) = uVar2;
          }
LAB_00462380:
          pbVar3 = pbVar3 + 8;
          if (pbVar3 == &DAT_0048a008) {
            return;
          }
        } while( true );
      }
      if (param_1 == &UNK_00489d90) {
        uVar2 = param_3[3] | 2;
        if (param_2 == 0) {
          uVar2 = param_3[3] & 0xfffffffd;
        }
      }
      else {
        if (param_1 == &UNK_00489d80) {
          if (param_2 == 0) {
            uVar2 = *param_3 & 0xffffffdf;
            param_3[2] = param_3[2] & 0xfffffecf | 0x30;
          }
          else {
            uVar2 = *param_3 | 0x20;
            param_3[2] = param_3[2] & 0xfffffecf | 0x120;
          }
          *param_3 = uVar2;
          return;
        }
        if (param_1 == &UNK_00489d88) {
          if (param_2 == 0) {
            uVar2 = param_3[1] & 0xfffffffe;
            *param_3 = *param_3 & 0xffffffdf;
            param_3[2] = param_3[2] & 0xfffffecf | 0x30;
          }
          else {
            uVar2 = param_3[1] | 1;
            *param_3 = *param_3 | 0x20;
            param_3[2] = param_3[2] & 0xfffffecf | 0x120;
          }
          param_3[1] = uVar2;
          return;
        }
        if (param_1 == &UNK_00489d78) {
          if (param_2 == 0) {
LAB_004624b4:
            *param_3 = 0;
            param_3[1] = param_3[1] & 0xfffffffe;
            param_3[3] = param_3[3] & 0xfffffff8;
            *(undefined2 *)((long)param_3 + 0x16) = 0x100;
            return;
          }
        }
        else {
          if (param_1 != &UNK_00489d70) {
            if (param_1 == &UNK_00489da8) {
              uVar2 = *param_3 | 0x800;
              if (param_2 == 0) {
                uVar2 = *param_3 & 0xfffff7ff;
              }
LAB_004624a8:
              *param_3 = uVar2;
              return;
            }
            if (param_1 == &UNK_00489db0) {
              uVar2 = param_3[1] | 0x1800;
              if (param_2 == 0) {
                uVar2 = param_3[1] & 0xffffe7ff;
              }
            }
            else {
              if ((param_1 != &UNK_00489db8) && (param_1 != &UNK_00489dc0)) {
                if (param_1 == &UNK_00489d98) {
                  uVar2 = param_3[3] | 0xa10;
                  goto LAB_004623c0;
                }
                if (param_1 != &UNK_00489da0) {
                  return;
                }
                *(undefined1 *)((long)param_3 + 0x11) = 3;
                *(undefined2 *)((long)param_3 + 0x13) = 0x157f;
                param_3[3] = param_3[3] | 0xa10;
                uVar2 = *param_3 & 0xfffff7ff;
                goto LAB_004624a8;
              }
              if (param_2 == 0) {
                uVar2 = param_3[1] | 2;
                *param_3 = *param_3 | 0x200;
                param_3[3] = param_3[3] | 4;
              }
              else {
                uVar2 = param_3[1] & 0xfffffffd;
                *param_3 = *param_3 & 0xfffffdff;
                param_3[3] = param_3[3] & 0xfffffffb;
              }
            }
LAB_004622d4:
            param_3[1] = uVar2;
            return;
          }
          if (param_2 != 0) goto LAB_004624b4;
        }
        *param_3 = *param_3 | 0x526;
        param_3[1] = param_3[1] | 1;
        uVar2 = param_3[3] | 3;
      }
LAB_004623c0:
      param_3[3] = uVar2;
      return;
    }
    uVar2 = param_3[2];
    uVar5 = 800;
  }
  uVar1 = uVar2 & 0xfffffecf | 0x30;
  if (param_2 == 0) {
    uVar1 = uVar2 & 0xfffffccf | uVar5;
  }
  param_3[2] = uVar1;
  return;
}

