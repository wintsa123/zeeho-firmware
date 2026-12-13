// 功能：功能未能确认；函数体调用了 FUN_004a8384、FUN_004ad44c。
// rea decompile_all
// name: FUN_004ae1b0
// address: 0x4ae1b0
// body: available
// range: 0x4ae1b0-0x4ae487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004ae1b0(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined *puVar7;
  byte *pbVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  long lVar13;
  
  puVar7 = PTR_DAT_00525218;
  if (*(int *)(PTR_DAT_00525218 + 0x70) == 0) {
    iVar4 = *(int *)(PTR_DAT_00525218 + 0x10) + -1;
    *(int *)(PTR_DAT_00525218 + 0x10) = iVar4;
    if (iVar4 < 0) {
      if (*(long *)(puVar7 + 0x28) == 0) {
        if ((iVar4 < -0x5a) || (*(long *)(puVar7 + 0x20) == 0)) {
LAB_004ae3ac:
          *(long *)(puVar7 + 0x18) = *(long *)(puVar7 + 0x18) + 1;
          uVar6 = 0x100;
        }
        else {
          iVar4 = *(int *)(puVar7 + 0x14);
          if (0 < iVar4) goto LAB_004ae3c0;
          FUN_004a8384();
          do {
            puVar12 = *(undefined1 **)(PTR_DAT_00525218 + 0x20);
            *(undefined1 **)(PTR_DAT_00525218 + 0x18) = puVar12;
            puVar3 = DAT_00529370;
            while ((puVar3[0x58] != '\0' && (*(int *)(PTR_DAT_00525218 + 0xc) == 0))) {
              iVar5 = -1;
              lVar13 = FUN_004ad44c("TMOUT");
              if (lVar13 != 0) {
                iVar5 = FUN_00419e48();
                iVar5 = iVar5 * 1000;
                if (iVar5 < 1) {
                  iVar5 = -1;
                }
              }
              lVar13 = DAT_00526e88;
              lVar9 = *(long *)(DAT_00529378 + 0x1d0);
              *(int *)(DAT_00526e88 + 4) = iVar5;
              *(long *)(lVar13 + 8) = lVar9 + 5;
              iVar4 = FUN_004c8210(lVar13,DAT_00526d88,puVar12,0x400);
              if (iVar4 != 0) {
                if (-1 < iVar4) goto LAB_004ae3c0;
                if (*DAT_00529350 == 0xb && 0 < iVar5) {
                  FUN_0042b720(&DAT_0050cb38);
                  FUN_004b2774();
                }
                goto LAB_004ae3a0;
              }
              FUN_00402490(1,&DAT_0050cb35,2);
              if (*(long *)(puVar3 + 0xf8) != 0) {
                puVar12[1] = 0;
                iVar4 = 1;
                *puVar12 = 10;
                FUN_004198a0(2);
                goto LAB_004ae3c0;
              }
              *puVar3 = 0x82;
              thunk_FUN_0042bb48(10);
            }
            iVar4 = FUN_004c9a3c(*(undefined4 *)(PTR_DAT_00525218 + 0xc),puVar12,0x3ff);
            if (iVar4 < 1) {
LAB_004ae3a0:
              puVar7 = PTR_DAT_00525218;
              *(undefined4 *)(PTR_DAT_00525218 + 0x10) = 0xffffff9d;
              goto LAB_004ae3ac;
            }
LAB_004ae3c0:
            puVar7 = PTR_DAT_00525218;
            lVar13 = (long)iVar4;
            pcVar11 = *(char **)(PTR_DAT_00525218 + 0x18);
            do {
              lVar13 = lVar13 + -1;
              iVar4 = iVar4 + -1;
              pcVar10 = pcVar11 + 1;
              if (*pcVar11 == '\0') {
                FUN_00401640(pcVar11,pcVar10,lVar13);
                pcVar10 = pcVar11;
              }
              else if (*pcVar11 == '\n') {
                *(int *)(puVar7 + 0x10) = ((int)pcVar10 - (int)*(undefined8 *)(puVar7 + 0x18)) + -1;
                goto LAB_004ae42c;
              }
              pcVar11 = pcVar10;
            } while (iVar4 != 0);
            iVar5 = ((int)pcVar10 - (int)*(undefined8 *)(puVar7 + 0x18)) + -1;
            *(int *)(puVar7 + 0x10) = iVar5;
          } while (iVar5 < 0);
LAB_004ae42c:
          *(int *)(puVar7 + 0x14) = iVar4;
          if (DAT_00529370[0x5d] != '\0') {
            cVar2 = *pcVar10;
            *pcVar10 = '\0';
            FUN_004aa430(*(undefined8 *)(puVar7 + 0x18));
            *pcVar10 = cVar2;
          }
          pbVar8 = *(byte **)(PTR_DAT_00525218 + 0x18);
          *(byte **)(PTR_DAT_00525218 + 0x18) = pbVar8 + 1;
          uVar6 = (ulong)*pbVar8;
        }
      }
      else if (((iVar4 != -1) || (*(long *)(*(long *)(puVar7 + 0x28) + 0x18) == 0)) ||
              (uVar6 = 0x101,
              *(char *)(*(long *)(puVar7 + 0x18) + -1) == '\t' ||
              *(char *)(*(long *)(puVar7 + 0x18) + -1) == ' ')) {
        FUN_004a85f0();
        uVar6 = FUN_004ae1b0();
      }
    }
    else {
      pbVar8 = *(byte **)(puVar7 + 0x18);
      *(byte **)(puVar7 + 0x18) = pbVar8 + 1;
      uVar6 = (ulong)*pbVar8;
    }
    puVar7 = PTR_DAT_00525218;
    uVar1 = *(undefined4 *)(PTR_DAT_00525218 + 0x68);
    *(int *)(PTR_DAT_00525218 + 0x68) = (int)uVar6;
    *(undefined4 *)(puVar7 + 0x6c) = uVar1;
  }
  else {
    iVar4 = *(int *)(PTR_DAT_00525218 + 0x70) + -1;
    *(int *)(PTR_DAT_00525218 + 0x70) = iVar4;
    uVar6 = (ulong)*(uint *)(puVar7 + (long)iVar4 * 4 + 0x68);
  }
  return uVar6;
}

