// 功能：功能未能确认；检查 uVar5 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045227c
// address: 0x45227c
// body: available
// range: 0x45227c-0x452677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0045227c(long param_1,short *param_2,undefined8 param_3,undefined8 param_4,long param_5,
            int param_6,short *param_7)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_4;
  
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_00451b9c(param_1);
  }
  iVar3 = FUN_00451cc4(param_1,param_3);
  if ((iVar3 < 0) || (0xf < iVar3)) {
    uVar6 = FUN_0044e47c("bad huffman code");
  }
  else {
    memset(param_2,0,0x80);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00451fa4(param_1,iVar3);
    }
    iVar4 = FUN_0044e84c(*(undefined4 *)(param_1 + (long)param_6 * 0x60 + 0x46b8),iVar3);
    if (iVar4 == 0) {
      uVar6 = FUN_0044e47c("bad delta");
    }
    else {
      iVar3 = iVar3 + *(int *)(param_1 + (long)param_6 * 0x60 + 0x46b8);
      *(int *)(param_1 + (long)param_6 * 0x60 + 0x46b8) = iVar3;
      iVar4 = FUN_0044e8ec(iVar3,*param_7);
      if (iVar4 == 0) {
        uVar6 = FUN_0044e47c("can\'t merge dc and ac");
      }
      else {
        *param_2 = *param_7 * (short)iVar3;
        local_4 = 1;
        do {
          if (*(int *)(param_1 + 0x4824) < 0x10) {
            FUN_00451b9c(param_1);
          }
          sVar2 = *(short *)(param_5 + (long)(int)(*(uint *)(param_1 + 0x4820) >> 0x17) * 2);
          uVar5 = (uint)sVar2;
          if (uVar5 == 0) {
            uVar5 = FUN_00451cc4(param_1,param_4);
            if ((int)uVar5 < 0) {
              uVar6 = FUN_0044e47c("bad huffman code");
              return uVar6;
            }
            if ((uVar5 & 0xf) == 0) {
              if (uVar5 != 0xf0) break;
              local_4 = local_4 + 0x10;
            }
            else {
              iVar3 = local_4 + ((int)uVar5 >> 4);
              local_4 = iVar3 + 1;
              bVar1 = (&DAT_00487ed0)[iVar3];
              sVar2 = FUN_00451fa4(param_1,uVar5 & 0xf);
              param_2[(uint)bVar1] = sVar2 * param_7[(uint)bVar1];
            }
          }
          else {
            iVar3 = local_4 + ((int)uVar5 >> 4 & 0xfU);
            uVar5 = uVar5 & 0xf;
            if (*(int *)(param_1 + 0x4824) < (int)uVar5) {
              uVar6 = FUN_0044e47c("bad huffman code");
              return uVar6;
            }
            *(int *)(param_1 + 0x4820) = *(int *)(param_1 + 0x4820) << (ulong)uVar5;
            *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - uVar5;
            local_4 = iVar3 + 1;
            param_2[(uint)(byte)(&DAT_00487ed0)[iVar3]] =
                 (short)(char)((ushort)sVar2 >> 8) * param_7[(uint)(byte)(&DAT_00487ed0)[iVar3]];
          }
        } while (local_4 < 0x40);
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

