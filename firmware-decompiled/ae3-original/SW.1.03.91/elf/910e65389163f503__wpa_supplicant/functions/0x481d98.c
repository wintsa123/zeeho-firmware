// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00481d98
// address: 0x481d98
// body: available
// range: 0x481d98-0x4820df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x482058 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00481d98(long *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  size_t extraout_x1;
  size_t sVar5;
  long lVar6;
  code *pcVar7;
  undefined1 *puVar8;
  size_t __n;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *__src;
  undefined8 local_38;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  lVar10 = param_1[1];
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  lVar6 = *param_1;
  iVar2 = *(int *)(lVar6 + 100);
  *(undefined4 *)((long)param_1 + 0x1c) = 10;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  uVar9 = *(int *)((long)param_1 + 0x3c) + 1;
  *(uint *)((long)param_1 + 0x3c) = uVar9;
  if (((iVar2 == 0) || (uVar9 < 2)) && (uVar9 <= *(uint *)(lVar6 + 0x60))) {
    local_38 = 0;
    pcVar7 = *(code **)(*(long *)(lVar6 + 0xa0) + 0x48);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(*(undefined8 *)(lVar6 + 0xa8),0,*(undefined4 *)(lVar10 + 0x1c),&local_38);
    }
    lVar6 = *param_1;
    __src = *(char **)(lVar6 + 0xb0);
    iVar2 = (int)*(undefined8 *)(lVar6 + 0xb8);
    if ((((int)param_1[0x5c] == 1) && ((*(uint *)(lVar6 + 0x3c) >> 1 & 1) != 0)) &&
       (((int)((byte)__src[1] + 2) < iVar2 && (*__src == '0')))) {
      __src = __src + (ulong)(byte)__src[1] + 2;
      if (*__src == '6') {
        __src = __src + (ulong)(byte)__src[1] + 2;
      }
      iVar2 = (byte)__src[1] + 2;
    }
    FUN_00480880(lVar6,param_1 + 2,0,"sending 3/4 msg of 4-Way Handshake");
    if ((int)param_1[0x5c] == 2) {
      lVar6 = (long)*(int *)(lVar10 + 0x18);
      if ((*(int *)(*param_1 + 0x88) == 0) && ((int)param_1[0x5d] != 0x8000)) {
        uVar9 = *(int *)(lVar10 + 0x1c) - 1;
        puVar8 = (undefined1 *)
                 (lVar10 + (-(ulong)(uVar9 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar9 << 5) + 0x6c
                 );
      }
      else {
        iVar3 = FUN_00488158(auStack_20,lVar6);
        if (iVar3 < 0) {
          return;
        }
        puVar8 = auStack_20;
      }
      uVar13 = 1;
      uVar12 = *(undefined4 *)(lVar10 + 0x1c);
      puVar11 = &local_38;
      uVar9 = 1;
    }
    else {
      bVar1 = (*(byte *)(param_1 + 0x58) >> 5 & 1) != 0;
      if (bVar1) {
        FUN_00480880(*param_1,param_1 + 2,0,
                     "STA used Secure bit in WPA msg 2/4 - set Secure for 3/4 as workaround");
      }
      uVar9 = (uint)bVar1;
      uVar12 = 0;
      uVar13 = 0;
      lVar6 = 0;
      puVar8 = (undefined1 *)0x0;
      puVar11 = (undefined8 *)0x0;
    }
    __n = (size_t)iVar2;
    sVar5 = lVar6 + __n + 8;
    if (puVar8 == (undefined1 *)0x0) {
      sVar5 = __n;
    }
    iVar2 = FUN_0047fa8c((long)param_1 + 0x304,sVar5);
    sVar5 = extraout_x1;
    if (iVar2 != 0) {
      sVar5 = extraout_x1 + 0x12;
    }
    __dest = malloc(sVar5);
    if (__dest != (void *)0x0) {
      lVar10 = (long)__dest + __n;
      memcpy(__dest,__src,__n);
      if (puVar8 != (undefined1 *)0x0) {
        local_30 = CONCAT31((int3)(local_30 >> 8),(char)uVar12) & 0xffff0003;
        lVar10 = FUN_00484810(lVar10,0xfac01,&local_30,2,puVar8,lVar6);
      }
      iVar2 = FUN_0047fa8c((long)param_1 + 0x304);
      if (iVar2 != 0) {
        local_30 = *(uint *)((long)param_1 + 0x304);
        local_2c = *(undefined4 *)(*param_1 + 0x94);
        local_28 = *(undefined4 *)(*param_1 + 0x90);
        lVar10 = FUN_00484810(lVar10,0x506f9a05,&local_30,0xc,0,0);
      }
      lVar6 = *param_1;
      iVar2 = FUN_00424e84((int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x104));
      uVar4 = 0;
      if (iVar2 != 0) {
        uVar4 = 0x100;
      }
      FUN_004818ac(lVar6,param_1,uVar9 << 9 | 200 | uVar4,puVar11,(long)param_1 + 0x5c,__dest,
                   lVar10 - (long)__dest,uVar12,uVar13);
      free(__dest);
      return;
    }
  }
  return;
}

