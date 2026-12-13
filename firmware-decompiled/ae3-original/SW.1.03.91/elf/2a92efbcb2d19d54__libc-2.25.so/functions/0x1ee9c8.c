// 功能：功能未能确认；可见对 socket、connect 的调用。
// rea decompile_all
// name: rtime
// address: 0x1ee9c8
// body: available
// range: 0x1ee9c8-0x1eec63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rtime(sockaddr_in *__addrp,rpc_timeval *__timep,rpc_timeval *__timeout)

{
  uint uVar1;
  uint32_t uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  undefined *puVar7;
  long lVar8;
  uint local_20;
  socklen_t local_1c;
  pollfd local_18;
  sockaddr sStack_10;
  
  if (__timeout == (rpc_timeval *)0x0) {
    iVar4 = socket(2,1,0);
    if (-1 < iVar4) {
      __addrp->sin_family = 2;
      __addrp->sin_port = 0x2500;
      iVar5 = connect(iVar4,(sockaddr *)__addrp,0x10);
      if (iVar5 < 0) {
        puVar7 = PTR_00246e40;
        lVar8 = tpidr_el0;
        uVar3 = *(undefined4 *)(puVar7 + lVar8);
        close(iVar4);
        *(undefined4 *)(puVar7 + lVar8) = uVar3;
      }
      else {
        puVar7 = PTR_00246e40;
        lVar8 = tpidr_el0;
        sVar6 = read(iVar4,&local_20,4);
        uVar3 = *(undefined4 *)(puVar7 + lVar8);
        close(iVar4);
        *(undefined4 *)(puVar7 + lVar8) = uVar3;
        iVar4 = (int)sVar6;
        if (-1 < iVar4) {
LAB_001eeb7c:
          if (iVar4 == 4) {
            uVar1 = (local_20 & 0xff00ff00) >> 8 | (local_20 & 0xff00ff) << 8;
            __timep->tv_sec = (uVar1 >> 0x10 | uVar1 << 0x10) + 0x7c558180;
            __timep->tv_usec = 0;
            return 0;
          }
          *(undefined4 *)(puVar7 + lVar8) = 5;
        }
      }
    }
  }
  else {
    iVar4 = socket(2,2,0);
    if (-1 < iVar4) {
      __addrp->sin_family = 2;
      __addrp->sin_port = 0x2500;
      sVar6 = sendto(iVar4,&local_20,4,0,(sockaddr *)__addrp,0x10);
      if ((int)sVar6 < 0) {
        puVar7 = PTR_00246e40;
        lVar8 = tpidr_el0;
        uVar3 = *(undefined4 *)(puVar7 + lVar8);
        close(iVar4);
        *(undefined4 *)(puVar7 + lVar8) = uVar3;
      }
      else {
        uVar1 = __timeout->tv_usec;
        uVar2 = __timeout->tv_sec;
        puVar7 = PTR_00246e40;
        local_18.events = 1;
        lVar8 = tpidr_el0;
        local_18.fd = iVar4;
        do {
          iVar5 = poll(&local_18,1,uVar1 / 1000 + uVar2 * 1000);
          if (-1 < iVar5) {
            if (iVar5 != 0) {
              local_1c = 0x10;
              sVar6 = recvfrom(iVar4,&local_20,4,0,&sStack_10,&local_1c);
              uVar3 = *(undefined4 *)(puVar7 + lVar8);
              close(iVar4);
              *(undefined4 *)(puVar7 + lVar8) = uVar3;
              iVar4 = (int)sVar6;
              if (iVar4 < 0) {
                return -1;
              }
              goto LAB_001eeb7c;
            }
            iVar5 = 0x6e;
            *(undefined4 *)(puVar7 + lVar8) = 0x6e;
            break;
          }
          iVar5 = *(int *)(puVar7 + lVar8);
        } while (iVar5 == 4);
        close(iVar4);
        *(int *)(puVar7 + lVar8) = iVar5;
      }
    }
  }
  return -1;
}

