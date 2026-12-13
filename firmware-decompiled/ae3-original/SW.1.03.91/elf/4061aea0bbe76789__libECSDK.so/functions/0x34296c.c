// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0034296c
// address: 0x34296c
// body: available
// range: 0x34296c-0x34296f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034296c(long *param_1,ulong param_2,ulong *param_3)

{
  char *__s;
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  void *__dest;
  size_t __n;
  long lVar5;
  code *pcVar6;
  size_t sVar7;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined1 uStack_8;
  undefined2 uStack_7;
  
  lVar5 = *param_1;
  iVar2 = *(int *)(lVar5 + 0x15b0);
  if (iVar2 == 1) {
    uStack_10 = 0;
    uStack_f = 0;
    FUN_0033cca8(lVar5,"Moving trailers state machine from initialized to sending.\n");
    *(undefined4 *)(lVar5 + 0x15b0) = 2;
    lVar4 = FUN_00339358();
    *(long *)(lVar5 + 0x15a8) = lVar4;
    if (lVar4 == 0) {
      FUN_0033cde0(lVar5,"Unable to allocate trailing headers buffer !");
      return 0x1b;
    }
    *(undefined8 *)(lVar5 + 0x15a0) = 0;
    FUN_00327468(lVar5,1);
    iVar2 = (**(code **)(lVar5 + 0xee0))(&uStack_10,*(undefined8 *)(lVar5 + 0xed8));
    FUN_00327468(lVar5,0);
    if (iVar2 != 0) {
      iVar2 = 0x2a;
      FUN_0033cde0(lVar5,"operation aborted by trailing headers callback");
      *param_3 = 0;
LAB_00342b3c:
      FUN_00339370(lVar5 + 0x15a8);
      FUN_003298c0(CONCAT71(uStack_f,uStack_10));
      return iVar2;
    }
    iVar2 = FUN_00339a98(CONCAT71(uStack_f,uStack_10),lVar5 + 0x15a8,lVar5);
    if (iVar2 != 0) goto LAB_00342b3c;
    FUN_0033cca8(lVar5,"Successfully compiled trailers.\r\n");
    FUN_003298c0(CONCAT71(uStack_f,uStack_10));
    iVar2 = *(int *)(lVar5 + 0x15b0);
  }
  if (((*(byte *)(lVar5 + 0x648) >> 6 & 1) == 0) || (iVar2 != 0)) {
    if (iVar2 != 2) goto LAB_003429c0;
    pcVar6 = (code *)&UNK_00342830;
    lVar4 = lVar5;
  }
  else {
    param_2 = param_2 - 0xc;
    *(long *)(lVar5 + 0x1c8) = *(long *)(lVar5 + 0x1c8) + 10;
LAB_003429c0:
    pcVar6 = *(code **)(lVar5 + 0x1538);
    lVar4 = *(long *)(lVar5 + 0x1540);
  }
  FUN_00327468(lVar5,1);
  uVar3 = (*pcVar6)(*(undefined8 *)(lVar5 + 0x1c8),1,param_2,lVar4);
  FUN_00327468(lVar5,0);
  if (uVar3 == 0x10000000) {
    FUN_0033cde0(lVar5,"operation aborted by callback");
    *param_3 = 0;
    return 0x2a;
  }
  if (uVar3 == 0x10000001) {
    if ((*(uint *)(param_1[0x76] + 0x84) >> 4 & 1) != 0) {
      FUN_0033cde0(lVar5,"Read callback asked for PAUSE when not supported!");
      return 0x1a;
    }
    *(uint *)(lVar5 + 0x1a8) = *(uint *)(lVar5 + 0x1a8) | 0x20;
    if ((*(byte *)(lVar5 + 0x648) >> 6 & 1) != 0) {
      *(long *)(lVar5 + 0x1c8) = *(long *)(lVar5 + 0x1c8) + -10;
    }
    *param_3 = 0;
    return 0;
  }
  if (param_2 < uVar3) {
    *param_3 = 0;
    FUN_0033cde0(lVar5,"read function returned funny value");
    return 0x1a;
  }
  if ((*(ushort *)(lVar5 + 0x648) & 0x140) != 0x40) goto LAB_00342a30;
  __s = "\r\n";
  if ((*(ushort *)(lVar5 + 0xee8) & 0x840) != 0) {
    __s = "\n";
  }
  if (*(int *)(lVar5 + 0x15b0) == 2) {
    iVar2 = 0;
    bVar1 = false;
LAB_00342cd8:
    if (*(long *)(*(long *)(lVar5 + 0x15a8) + 0x10) == *(long *)(lVar5 + 0x15a0)) {
      FUN_00339370(lVar5 + 0x15a8);
      *(undefined8 *)(lVar5 + 0xed8) = 0;
      *(undefined8 *)(lVar5 + 0xee0) = 0;
      *(byte *)(lVar5 + 0x648) = *(byte *)(lVar5 + 0x648) | 4;
      *(undefined4 *)(lVar5 + 0x15b0) = 3;
      FUN_0033cca8(lVar5,"Signaling end of chunked upload after trailers.\n");
    }
    else if (uVar3 == (long)iVar2) {
LAB_00342d1c:
      *(byte *)(lVar5 + 0x648) = *(byte *)(lVar5 + 0x648) | 4;
      FUN_0033cca8(lVar5,"Signaling end of chunked upload via terminating chunk.\n");
    }
    if (!bVar1) goto LAB_00342a30;
  }
  else {
    uStack_10 = 0;
    uStack_f = 0;
    uStack_8 = 0;
    uStack_7 = 0;
    iVar2 = FUN_00320010(&uStack_10,0xb,"%zx%s",uVar3,__s);
    sVar7 = (size_t)iVar2;
    uVar3 = uVar3 + sVar7;
    __dest = (void *)(*(long *)(lVar5 + 0x1c8) - sVar7);
    *(void **)(lVar5 + 0x1c8) = __dest;
    memcpy(__dest,&uStack_10,sVar7);
    if (((sVar7 == uVar3) && (*(long *)(lVar5 + 0xee0) != 0)) && (*(int *)(lVar5 + 0x15b0) == 0)) {
      *(undefined4 *)(lVar5 + 0x15b0) = 1;
      goto LAB_00342a30;
    }
    __n = strlen(__s);
    memcpy((void *)(*(long *)(lVar5 + 0x1c8) + uVar3),__s,__n);
    if (*(int *)(lVar5 + 0x15b0) == 2) {
      bVar1 = true;
      goto LAB_00342cd8;
    }
    bVar1 = true;
    if (sVar7 == uVar3 && *(int *)(lVar5 + 0x15b0) != 1) goto LAB_00342d1c;
  }
  sVar7 = strlen(__s);
  uVar3 = uVar3 + sVar7;
LAB_00342a30:
  *param_3 = uVar3;
  return 0;
}

