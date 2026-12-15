// 功能：功能未能确认；可见对 _mcount、__mutex_init 的调用。
// rea decompile_all
// name: kbasep_js_devdata_init
// address: 0x10c320
// body: available
// range: 0x10c320-0x10c533 inclusive
// range: 0x10c538-0x10c55b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbasep_js_devdata_init(long param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  
  _mcount();
  *(undefined1 *)(param_1 + 0x5f9) = 0;
  *(undefined1 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x64c) = 0;
  *(undefined4 *)(param_1 + 0x650) = 0;
  *(undefined2 *)(param_1 + 0x390) = 0;
  *(undefined2 *)(param_1 + 0x392) = 0;
  *(undefined1 *)(param_1 + 0x394) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  *(undefined8 *)(param_1 + 0x408) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(long *)(param_1 + 0x638) = param_1 + 0x638;
  *(long *)(param_1 + 0x640) = param_1 + 0x638;
  *(undefined4 *)(param_1 + 0x608) = 100000000;
  *(undefined4 *)(param_1 + 0x60c) = 1;
  *(undefined4 *)(param_1 + 0x610) = 1;
  if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0x13 & 1) == 0) {
    uVar7 = 0x32;
    *(undefined4 *)(param_1 + 0x614) = 0x32;
  }
  else {
    uVar7 = 300;
    *(undefined4 *)(param_1 + 0x614) = 300;
  }
  *(undefined4 *)(param_1 + 0x61c) = 15000;
  *(undefined4 *)(param_1 + 0x618) = 0x32;
  if (((uint)*(undefined8 *)(param_1 + 0x29c0) >> 0x13 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x620) = 0x37;
  }
  else {
    *(undefined4 *)(param_1 + 0x620) = 0x1c2;
  }
  *(undefined4 *)(param_1 + 0x624) = 0x37;
  *(undefined4 *)(param_1 + 0x628) = 0x3aac;
  *(undefined4 *)(param_1 + 0x62c) = 50000000;
  *(undefined4 *)(param_1 + 0x630) = 3000;
  if (uVar7 < *(uint *)(param_1 + 0x620)) {
    bVar3 = *(byte *)(param_1 + 0x2783);
    if (bVar3 != 0) {
      iVar8 = 0;
      puVar9 = (uint *)(param_1 + 0x5fc);
      do {
        uVar2 = puVar9[0x88d];
        iVar8 = iVar8 + 1;
        uVar4 = (uVar2 >> 2 & 1) << 4;
        uVar7 = uVar4 | 8;
        if ((uVar2 & 8) == 0) {
          uVar7 = uVar4;
        }
        uVar4 = uVar7 | 2;
        if ((uVar2 & 0x10) == 0) {
          uVar4 = uVar7;
        }
        uVar7 = uVar4 | 4;
        if ((uVar2 & 0x80) == 0) {
          uVar7 = uVar4;
        }
        uVar4 = uVar7 | 1;
        if ((uVar2 & 0x200) == 0) {
          uVar4 = uVar7;
        }
        *puVar9 = uVar4;
        puVar9 = puVar9 + 1;
      } while (iVar8 < (int)(uint)bVar3);
    }
    __mutex_init(param_1 + 0x470,"&jsdd->runpool_mutex",&DAT_00156c88);
    __mutex_init(param_1 + 0x498,"&jsdd->queue_mutex",&DAT_00156c88);
    *(undefined2 *)(param_1 + 0x2fb0) = 0;
    *(undefined2 *)(param_1 + 0x2fb2) = 0;
    *(undefined2 *)(param_1 + 0x4c0) = 0;
    *(undefined2 *)(param_1 + 0x4c2) = 0;
    lVar5 = param_1 + 0x4d8;
    *(undefined4 *)(param_1 + 0x4c4) = 1;
    iVar8 = 0;
    *(long *)(param_1 + 0x4c8) = param_1 + 0x4c8;
    *(long *)(param_1 + 0x4d0) = param_1 + 0x4c8;
    if (*(char *)(param_1 + 0x2783) != '\0') {
      do {
        lVar1 = lVar5 + 0x30;
        do {
          *(long *)lVar5 = lVar5;
          *(long *)(lVar5 + 0x90) = lVar5 + 0x90;
          *(long *)(lVar5 + 0x98) = lVar5 + 0x90;
          *(long *)(lVar5 + 8) = lVar5;
          lVar5 = lVar5 + 0x10;
        } while (lVar5 != lVar1);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(byte *)(param_1 + 0x2783));
    }
    uVar6 = 0;
  }
  else {
    dev_err(*(undefined8 *)(param_1 + 0x20),
            "Job scheduler timeouts invalid; soft/hard/reset tick counts should be in increasing order\n"
           );
    uVar6 = 0xffffffea;
  }
  return uVar6;
}

