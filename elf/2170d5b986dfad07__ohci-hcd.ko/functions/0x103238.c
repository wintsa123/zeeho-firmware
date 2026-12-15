// 功能：功能未能确认；可见对 _mcount、scnprintf 的调用。
// rea decompile_all
// name: FUN_00103238
// address: 0x103238
// body: available
// range: 0x103238-0x103423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00103238(long param_1,ulong param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  
  uVar11 = param_2 & 0xffffffff;
  _mcount();
  if (param_3 == (uint *)0x0) {
    return 0;
  }
  while (*(uint **)(param_3 + 10) != (uint *)0x0) {
    param_3 = *(uint **)(param_3 + 10);
  }
  do {
    uVar4 = *param_3;
    puVar7 = &DAT_00107fc8;
    uVar5 = 0x6c;
    if ((uVar4 & 0x2000) == 0) {
      uVar5 = 0x66;
    }
    if ((uVar4 >> 0xc & 1) == 0) {
      puVar7 = &DAT_00107fd0;
    }
    if ((uVar4 >> 0xe & 1) == 0) {
      puVar8 = &DAT_00107ff0;
    }
    else {
      puVar8 = &DAT_001085b0;
    }
    if ((param_3[2] & 1) == 0) {
      puVar9 = &DAT_00107ff0;
    }
    else {
      puVar9 = &DAT_00107ff8;
    }
    pcVar14 = "DATA1";
    if ((param_3[2] & 2) == 0) {
      pcVar14 = "DATA0";
    }
    uVar3 = scnprintf(param_1,uVar11,"ed/%p %cs dev%d ep%d%s max %d %08x%s%s %s",param_3,uVar5,
                      uVar4 & 0x7f,uVar4 >> 7 & 0xf,puVar7,uVar4 >> 0x10 & 0x3ff,uVar4,puVar8,puVar9
                      ,pcVar14);
    puVar10 = param_3 + 0xc;
    puVar12 = *(uint **)puVar10;
    iVar13 = (int)uVar11 - uVar3;
    param_1 = param_1 + (ulong)uVar3;
    if (puVar10 != puVar12) {
      do {
        uVar1 = puVar12[-0x12];
        uVar3 = uVar1 & 0x180000;
        if (uVar3 == 0x80000) {
          pcVar6 = "out";
        }
        else if (uVar3 == 0x100000) {
          pcVar6 = "in";
        }
        else {
          pcVar6 = "setup";
          if (uVar3 != 0) {
            pcVar6 = "(?)";
          }
        }
        iVar2 = 0;
        if (puVar12[-0x11] != 0) {
          iVar2 = (puVar12[-0xf] + 1) - puVar12[-0x11];
        }
        uVar3 = scnprintf(param_1,iVar13,"\n\ttd %p %s %d cc=%x urb %p (%08x)",puVar12 + -0x12,
                          pcVar6,iVar2,uVar1 >> 0x1c,*(undefined8 *)(puVar12 + -6),uVar1,uVar4,
                          puVar8,puVar9,pcVar14);
        puVar12 = *(uint **)puVar12;
        iVar13 = iVar13 - uVar3;
        param_1 = param_1 + (ulong)uVar3;
      } while (puVar10 != puVar12);
    }
    uVar4 = scnprintf(param_1,iVar13,&DAT_00108060);
    param_3 = *(uint **)(param_3 + 8);
    uVar11 = (ulong)(iVar13 - uVar4);
    param_1 = param_1 + (ulong)uVar4;
  } while (param_3 != (uint *)0x0);
  return param_2 - uVar11;
}

