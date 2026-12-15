// 功能：功能未能确认；可见对 imux_log、create_socket 的调用。
// rea decompile_all
// name: FUN_0019f5b4
// address: 0x19f5b4
// body: available
// range: 0x19f5b4-0x19f5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019f5b4(void)

{
  uint __fd;
  int iVar1;
  int iVar2;
  long lVar3;
  ssize_t sVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  timeval tStack_128;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 *puStack_108;
  size_t sStack_100;
  undefined1 auStack_f8 [16];
  char acStack_e8 [104];
  fd_set fStack_80;
  
  imux_log(3,"imux_auth: begin\n");
  __fd = create_socket(0x2a19);
  if ((int)__fd < 0) {
    imux_log(6,"failed tocreate_socket port=%d\n",0x2a19);
    return;
  }
  puStack_108 = auStack_f8;
  FUN_0019da80(&puStack_108,&DAT_002e5f50,&DAT_002e5f52);
  lVar3 = 0;
  do {
    fStack_80.fds_bits[lVar3] = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  uVar6 = -(ulong)((uint)((int)__fd >> 6) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)__fd >> 6) << 3;
  uVar7 = 1L << (__fd & 0x3f);
  do {
    while( true ) {
      if (gMuxdLoop == '\0') goto LAB_0019f740;
      tStack_128.tv_sec = 1;
      tStack_128.tv_usec = 0;
      *(ulong *)((long)fStack_80.fds_bits + uVar6) =
           *(ulong *)((long)fStack_80.fds_bits + uVar6) | uVar7;
      iVar1 = select(__fd + 1,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,&tStack_128);
      if (iVar1 < 1) break;
      if (((uVar7 & *(ulong *)((long)fStack_80.fds_bits + uVar6)) != 0) &&
         (iVar1 = accept(__fd,(sockaddr *)0x0,(socklen_t *)0x0), 0 < iVar1)) {
        uStack_118 = 2;
        uStack_110 = 0;
        setsockopt(iVar1,1,0x15,&uStack_118,0x10);
        setsockopt(iVar1,1,0x14,&uStack_118,0x10);
        sVar4 = recv(iVar1,acStack_e8,100,0);
        if ((0 < sVar4) && (iVar2 = strcmp(acStack_e8,"carbitusbmuxdokopen"), iVar2 == 0)) {
          send(iVar1,puStack_108,sStack_100,0);
        }
        close(iVar1);
      }
    }
  } while ((iVar1 == 0) || (piVar5 = __errno_location(), *piVar5 == 0xb || *piVar5 == 4));
LAB_0019f740:
  close(__fd);
  imux_log(3,"imux_auth: end\n");
  if (puStack_108 != auStack_f8) {
    operator_delete(puStack_108);
  }
  return;
}

