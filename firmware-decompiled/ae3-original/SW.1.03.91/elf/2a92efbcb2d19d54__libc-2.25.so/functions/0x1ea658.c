// 功能：功能未能确认；可见对 getpid、bind 的调用。
// rea decompile_all
// name: bindresvport
// address: 0x1ea658
// body: available
// range: 0x1ea658-0x1ea89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int bindresvport(int __sockfd,sockaddr_in *__sock_in)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  __pid_t _Var7;
  int iVar8;
  short sVar9;
  int iVar10;
  sockaddr_in local_10;
  
  if (__sock_in == (sockaddr_in *)0x0) {
    __sock_in = &local_10;
    local_10.sin_port = 0;
    local_10.sin_addr.s_addr = 0;
    local_10.sin_zero[0] = '\0';
    local_10.sin_zero[1] = '\0';
    local_10.sin_family = 2;
    local_10.sin_zero[2] = '\0';
    local_10.sin_zero[3] = '\0';
    local_10.sin_zero[4] = '\0';
    local_10.sin_zero[5] = '\0';
    local_10.sin_zero[6] = '\0';
    local_10.sin_zero[7] = '\0';
  }
  else if (__sock_in->sin_family != 2) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar4) = 0x61;
    return -1;
  }
  if (DAT_0024b794 == 0) {
    _Var7 = getpid();
    DAT_0024b794 = (short)_Var7 + (short)(_Var7 / 0x1a8) * -0x1a8 + 600;
  }
  iVar8 = 0x400 - (short)DAT_0024721c;
  do {
    iVar10 = DAT_0024b798;
    if (DAT_0024b798 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24b798,0x10);
    if (bVar2) {
      DAT_0024b798 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar10 != 0) {
    FUN_001d5870();
  }
  if (iVar8 < 1) {
    iVar10 = 0;
    iVar6 = -1;
    goto LAB_001ea764;
  }
  sVar9 = 0x3ff;
  while( true ) {
    puVar5 = PTR_00246e40;
    lVar4 = tpidr_el0;
    iVar10 = 0;
    do {
      uVar3 = DAT_0024b794 + 1;
      __sock_in->sin_port = DAT_0024b794 >> 8 | DAT_0024b794 << 8;
      DAT_0024b794 = uVar3;
      if (sVar9 < (short)uVar3) {
        DAT_0024b794 = DAT_0024721c;
      }
      iVar6 = bind(__sockfd,(sockaddr *)__sock_in,0x10);
    } while (((iVar6 < 0) && (*(int *)(puVar5 + lVar4) == 0x62)) &&
            (iVar10 = iVar10 + 1, iVar10 < iVar8));
LAB_001ea764:
    if ((iVar8 != iVar10) || (DAT_0024721c == 0x200)) break;
    iVar8 = 0x58;
    DAT_0024721c = 0x200;
    sVar9 = 599;
    DAT_0024b794 = (short)DAT_0024b794 % 0x58 + 0x200;
  }
  do {
    iVar8 = DAT_0024b798;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24b798,0x10);
    if (bVar2) {
      DAT_0024b798 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar8) {
    CallSupervisor(0);
  }
  return iVar6;
}

