// 功能：功能未能确认；可见对 strncpy、localtime 的调用。
// rea decompile_all
// name: FUN_0040b360
// address: 0x40b360
// body: available
// range: 0x40b360-0x40b633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040b360(long param_1,long param_2,int param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  tm *__tp;
  size_t __n;
  char *pcVar7;
  ulong uVar8;
  code *pcVar9;
  ulong local_410;
  char acStack_408 [1032];
  
  if (param_3 < 0x1d) {
    return;
  }
  pcVar9 = *(code **)(param_1 + 0x98);
  uVar6 = FUN_0046c6ac(&DAT_004a2288,"op#%d",param_4);
  (*pcVar9)(param_1," fs reply %s",uVar6);
  uVar1 = param_2 + 0x1c;
  if (*(char *)(param_2 + 0x14) == '\x01') {
    if (param_4 == 0x8d) {
LAB_0040b4e0:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2e1e);
      if ((0xb < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 0xc)) {
        uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        uVar3 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
        uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," fid %d/%d/%d",uVar3 >> 0x10 | uVar3 << 0x10,
                   uVar2 >> 0x10 | uVar2 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10);
        return;
      }
    }
    else if (param_4 < 0x8e) {
      if (param_4 != 0x83) {
        if (param_4 != 0x89) {
          return;
        }
        goto LAB_0040b4e0;
      }
      uVar8 = *(ulong *)(param_1 + 0x80);
      if ((((3 < uVar8) && (uVar1 <= uVar8 - 4)) &&
          (uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8,
          __n = (size_t)(uVar2 >> 0x10 | uVar2 << 0x10), __n <= uVar8)) &&
         ((char *)(param_2 + 0x20) <= (char *)(uVar8 - __n))) {
        if (0x400 < __n) {
          __n = 0x400;
        }
        pcVar7 = strncpy(acStack_408,(char *)(param_2 + 0x20),__n);
        pcVar7[__n] = '\0';
        FUN_0040b03c(param_1,pcVar7,pcVar7 + __n);
        return;
      }
    }
    else if (param_4 == 0x97) {
      (**(code **)(param_1 + 0x98))(param_1," root volume");
      if (((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) &&
         (uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8, uVar2 = uVar2 >> 0x10 | uVar2 << 0x10
         , uVar2 < 0x101)) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
        iVar5 = FUN_0046c14c(param_1,param_2 + 0x20,uVar2,*(undefined8 *)(param_1 + 0x80));
        if (iVar5 == 0) {
          pcVar9 = *(code **)(param_1 + 0x98);
          pcVar7 = "\"";
          goto LAB_0040b5ac;
        }
      }
    }
    else {
      if (param_4 != 0x99) {
        return;
      }
      if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
        local_410 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
        __tp = localtime((time_t *)&local_410);
        strftime(acStack_408,0x100,"%Y/%m/%d %H:%M:%S",__tp);
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_408);
        return;
      }
    }
  }
  else {
    pcVar9 = *(code **)(param_1 + 0x98);
    if (*(char *)(param_2 + 0x14) != '\x04') {
      (*pcVar9)(param_1," strange fs reply of type %d");
      return;
    }
    if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
      uVar2 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
      uVar6 = FUN_0046c6ac(&DAT_004a2528,"#%d",uVar2 >> 0x10 | uVar2 << 0x10);
      (*pcVar9)(param_1," error %s",uVar6);
      return;
    }
  }
  pcVar7 = " [|fs]";
  pcVar9 = *(code **)(param_1 + 0x98);
LAB_0040b5ac:
  (*pcVar9)(param_1,pcVar7);
  return;
}

