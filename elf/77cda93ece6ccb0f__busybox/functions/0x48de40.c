// 功能：功能未能确认；函数体调用了 FUN_0040141c、FUN_0041ba88。
// rea decompile_all
// name: FUN_0048de40
// address: 0x48de40
// body: available
// range: 0x48de40-0x48df03 inclusive
// range: 0x48df08-0x48df73 inclusive
// range: 0x48df78-0x48dfc3 inclusive
// range: 0x48dfc8-0x48dfeb inclusive
// range: 0x48dff0-0x48e03b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048de40(int *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  ulong uVar6;
  
  bVar2 = *param_2;
  do {
    if (bVar2 == 0) {
      return;
    }
    if (bVar2 == 9 || bVar2 == 0x20) {
      do {
        param_2 = param_2 + 1;
      } while (*param_2 == 0x20 || *param_2 == 9);
    }
    iVar3 = FUN_0040141c(param_2,"ndots:",6);
    if (iVar3 == 0) {
      iVar3 = FUN_0041ba88(param_2 + 6,0,10);
      if (iVar3 < 0x10) {
        *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) & 0xf0 | (byte)iVar3 & 0xf;
      }
      else {
        *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0xf;
      }
    }
    else {
      iVar3 = FUN_0040141c(param_2,"timeout:",8);
      if (iVar3 == 0) {
        iVar3 = FUN_0041ba88(param_2 + 8,0,10);
        if (0x1e < iVar3) {
          iVar3 = 0x1e;
        }
        *param_1 = iVar3;
      }
      else {
        iVar3 = FUN_0040141c(param_2,"attempts:",9);
        if (iVar3 == 0) {
          iVar3 = FUN_0041ba88(param_2 + 9,0,10);
          if (5 < iVar3) {
            iVar3 = 5;
          }
          param_1[1] = iVar3;
        }
        else {
          iVar3 = FUN_0040141c(param_2,"debug",5);
          if (iVar3 != 0) {
            cVar4 = '\x05';
            uVar6 = 0;
            pcVar5 = "inet6";
            while( true ) {
              iVar3 = FUN_0040141c(param_2,pcVar5,cVar4);
              if (iVar3 == 0) break;
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              if (uVar1 == 0xc) goto LAB_0048df30;
              cVar4 = pcVar5[0x36];
              pcVar5 = pcVar5 + 0x20;
            }
            uVar6 = -(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5;
            if ((&DAT_0050712f)[uVar6] == '\0') {
              *(ulong *)(param_1 + 2) =
                   *(ulong *)(param_1 + 2) | *(ulong *)((long)&DAT_00507130 + uVar6);
            }
            else {
              *(ulong *)(param_1 + 2) =
                   *(ulong *)(param_1 + 2) & *(ulong *)((long)&DAT_00507130 + uVar6);
            }
          }
        }
      }
    }
LAB_0048df30:
    bVar2 = *param_2;
    if ((bVar2 & 0xdf) != 0 && bVar2 != 9) {
      do {
        param_2 = param_2 + 1;
        bVar2 = *param_2;
      } while ((bVar2 & 0xdf) != 0 && bVar2 != 9);
    }
  } while( true );
}

