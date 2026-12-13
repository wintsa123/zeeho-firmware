// 功能：功能未能确认；可见复制字符串并分配存储空间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0049b5a0
// address: 0x49b5a0
// body: available
// range: 0x49b5a0-0x49b7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049b5a0(undefined4 *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  void *__dest;
  long lVar5;
  ulong uVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_00416540(&LAB_00498334);
  if (*(long *)(param_1 + 0xe) == 0) {
    FUN_0041651c();
  }
  else {
    FUN_00416360();
  }
  iVar2 = FUN_004147e8();
  if (iVar2 != 0) {
    FUN_004161dc(5,"Failed to register EAP methods");
    if (iVar2 == -2) {
      FUN_004161dc(5,"Two or more EAP methods used the same EAP type.");
      return 0;
    }
    return 0;
  }
  lVar3 = FUN_0041b438(0x150);
  if (lVar3 == 0) {
    return 0;
  }
  *(long *)(lVar3 + 0xf0) = lVar3 + 0xf0;
  *(long *)(lVar3 + 0xf8) = lVar3 + 0xf0;
  *(long *)(lVar3 + 0x100) = lVar3 + 0x100;
  *(long *)(lVar3 + 0x108) = lVar3 + 0x100;
  *(undefined4 *)(lVar3 + 8) = *param_1;
  *(undefined4 *)(lVar3 + 0xc) = param_1[1];
  *(undefined4 *)(lVar3 + 0x38) = param_1[0xc];
  if (*(char **)(param_1 + 2) != (char *)0x0) {
    pcVar4 = strdup(*(char **)(param_1 + 2));
    *(char **)(lVar3 + 0x10) = pcVar4;
  }
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    pcVar4 = strdup(*(char **)(param_1 + 8));
    *(char **)(lVar3 + 0x28) = pcVar4;
  }
  if (*(char **)(param_1 + 10) != (char *)0x0) {
    pcVar4 = strdup(*(char **)(param_1 + 10));
    *(char **)(lVar3 + 0x30) = pcVar4;
  }
  if (*(char **)(param_1 + 0x12) != (char *)0x0) {
    pcVar4 = strdup(*(char **)(param_1 + 0x12));
    *(char **)(lVar3 + 0x50) = pcVar4;
  }
  if (*(char **)(param_1 + 0x14) != (char *)0x0) {
    pcVar4 = strdup(*(char **)(param_1 + 0x14));
    *(char **)(lVar3 + 0x58) = pcVar4;
  }
  *(undefined4 *)(lVar3 + 0x78) = param_1[0x1c];
  iVar2 = param_1[0x1c];
  if (iVar2 != 0) {
    if ((ulong)(long)iVar2 >> 0x3a == 0) {
      __dest = (void *)FUN_0041b438((long)iVar2 << 6);
    }
    else {
      __dest = (void *)0x0;
    }
    iVar2 = param_1[0x1c];
    *(void **)(lVar3 + 0x70) = __dest;
    memcpy(__dest,*(void **)(param_1 + 0x1a),(long)iVar2 << 6);
  }
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    pcVar4 = strdup(*(char **)(param_1 + 0x18));
    *(char **)(lVar3 + 0x68) = pcVar4;
  }
  DAT_0051c7a0 = param_1[4];
  *(undefined4 *)(lVar3 + 0x18) = DAT_0051c7a0;
  DAT_0051d050 = param_1[5];
  *(undefined4 *)(lVar3 + 0x1c) = DAT_0051d050;
  DAT_0051d040 = param_1[6];
  *(undefined4 *)(lVar3 + 0x20) = DAT_0051d040;
  FUN_004161dc(2,"wpa_supplicant v2.7");
  iVar2 = FUN_0041b974();
  if (iVar2 == 0) {
    FUN_00488680(*(undefined8 *)(param_1 + 0x16));
    lVar5 = FUN_0048fed4(lVar3);
    *(long *)(lVar3 + 0x80) = lVar5;
    if (lVar5 == 0) goto LAB_0049b76c;
    iVar2 = FUN_0041288c(lVar3);
    lVar5 = 0;
    if (iVar2 != 0) goto LAB_0049b76c;
    while( true ) {
      ppuVar1 = &PTR_PTR_0050b7c0 + lVar5;
      lVar5 = lVar5 + 1;
      uVar6 = *(ulong *)(lVar3 + 0xa0);
      if (*ppuVar1 == (undefined *)0x0) break;
      *(ulong *)(lVar3 + 0xa0) = uVar6 + 1;
    }
    if (uVar6 != 0) {
      if (uVar6 >> 0x3d == 0) {
        lVar5 = FUN_0041b438(uVar6 << 3);
        *(long *)(lVar3 + 0x98) = lVar5;
        if (lVar5 != 0) {
          FUN_0041bba8(10,0,FUN_00498638,lVar3,0);
          return lVar3;
        }
      }
      else {
        *(undefined8 *)(lVar3 + 0x98) = 0;
      }
      goto LAB_0049b76c;
    }
    pcVar4 = "No drivers enabled";
  }
  else {
    pcVar4 = "Failed to initialize event loop";
  }
  FUN_004161dc(5,pcVar4);
LAB_0049b76c:
  FUN_0049b488(lVar3);
  return 0;
}

