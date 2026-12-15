// 功能：功能未能确认；可见对 select、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: CarbitECSDK::SockUtil::select
// address: 0x31c2e0
// body: available
// range: 0x31c2e0-0x31c647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31c644 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::SockUtil::select(std::vector<CarbitECSDK::SockHandle,
   std::allocator<CarbitECSDK::SockHandle> >&, int) */

int CarbitECSDK::SockUtil::select(vector *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  timeval *__timeout;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  timeval local_1c0;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined1 auStack_1a0 [16];
  code *local_190;
  undefined8 local_188;
  fd_set local_180;
  fd_set local_100;
  fd_set local_80;
  
  lVar6 = 0;
  do {
    local_180.fds_bits[lVar6] = 0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  lVar6 = 0;
  do {
    local_100.fds_bits[lVar6] = 0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  lVar6 = 0;
  do {
    local_80.fds_bits[lVar6] = 0;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x10);
  puVar10 = *(uint **)param_1;
  puVar12 = *(uint **)(param_1 + 8);
  __timeout = &local_1c0;
  if (param_2 < 1) {
    __timeout = (timeval *)0x0;
  }
  local_1c0.tv_sec = (__time_t)(param_2 / 1000);
  local_1c0.tv_usec = (__suseconds_t)((param_2 % 1000) * 1000);
  if (puVar10 == puVar12) {
    iVar5 = 1;
  }
  else {
    local_1d8 = &local_1b0;
    uVar11 = 0;
    do {
      local_1b0 = *(undefined8 *)puVar10;
      local_1a8 = *(undefined8 *)(puVar10 + 2);
      local_190 = (code *)0x0;
      uVar4 = *puVar10;
      uVar9 = puVar10[1];
      if (*(code **)(puVar10 + 8) != (code *)0x0) {
                    /* try { // try from 0031c3d8 to 0031c3db has its CatchHandler @ 0031c620 */
        (**(code **)(puVar10 + 8))(auStack_1a0,puVar10 + 4,2);
        local_188 = *(undefined8 *)(puVar10 + 10);
        local_190 = *(code **)(puVar10 + 8);
        uVar4 = (uint)local_1b0;
        uVar9 = local_1b0._4_4_;
      }
      if ((int)uVar11 < (int)uVar4) {
        uVar11 = uVar4;
      }
      if ((uVar9 & 1) != 0) {
        uVar3 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        uVar2 = uVar4 & 0x3f;
        if (-1 < (int)-uVar4) {
          uVar2 = -(-uVar4 & 0x3f);
        }
        local_180.fds_bits[(int)uVar3 >> 6] =
             1L << ((ulong)uVar2 & 0x3f) | local_180.fds_bits[(int)uVar3 >> 6];
      }
      if ((uVar9 >> 1 & 1) != 0) {
        uVar3 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        uVar2 = uVar4 & 0x3f;
        if (-1 < (int)-uVar4) {
          uVar2 = -(-uVar4 & 0x3f);
        }
        local_100.fds_bits[(int)uVar3 >> 6] =
             1L << ((ulong)uVar2 & 0x3f) | local_100.fds_bits[(int)uVar3 >> 6];
      }
      if ((uVar9 >> 2 & 1) != 0) {
        uVar9 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar9 = uVar4;
        }
        uVar3 = uVar4 & 0x3f;
        if (-1 < (int)-uVar4) {
          uVar3 = -(-uVar4 & 0x3f);
        }
        local_80.fds_bits[(int)uVar9 >> 6] =
             1L << ((ulong)uVar3 & 0x3f) | local_80.fds_bits[(int)uVar9 >> 6];
      }
      if (local_190 != (code *)0x0) {
        (*local_190)(auStack_1a0,auStack_1a0,3);
      }
      puVar10 = puVar10 + 0xc;
    } while (puVar12 != puVar10);
    iVar5 = uVar11 + 1;
  }
  iVar5 = ::select(iVar5,&local_180,&local_100,&local_80,__timeout);
  if (-1 < iVar5) {
    if (iVar5 != 0) {
      puVar10 = *(uint **)(param_1 + 8);
      if (puVar10 != *(uint **)param_1) {
        puVar12 = *(uint **)param_1;
LAB_0031c53c:
        do {
          uVar4 = *puVar12;
          uVar11 = uVar4 + 0x3f;
          if (-1 < (int)uVar4) {
            uVar11 = uVar4;
          }
          uVar9 = uVar4 & 0x3f;
          iVar5 = (int)uVar11 >> 6;
          if (-1 < (int)-uVar4) {
            uVar9 = -(-uVar4 & 0x3f);
          }
          uVar7 = 1L << ((ulong)uVar9 & 0x3f);
          if ((uVar7 & local_180.fds_bits[iVar5]) == 0) {
            if ((uVar7 & local_100.fds_bits[iVar5]) != 0) {
              local_1c8 = *(undefined8 *)(puVar12 + 2);
              if (*(long *)(puVar12 + 8) == 0) {
LAB_0031c61c:
                uVar8 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 0031c3d8 with catch @ 0031c620 */
                if (local_190 != (code *)0x0) {
                  (*local_190)(local_1d8 + 2,local_1d8 + 2,3);
                }
                    /* WARNING: Subroutine does not return */
                _Unwind_Resume(uVar8);
              }
              puVar1 = puVar12 + 0xc;
              (**(code **)(puVar12 + 10))(puVar12 + 4,puVar12,&local_1c8);
              puVar10 = *(uint **)(param_1 + 8);
              puVar12 = puVar1;
              if (puVar10 == puVar1) break;
              goto LAB_0031c53c;
            }
            if ((uVar7 & local_80.fds_bits[iVar5]) != 0) {
              local_1b0 = *(undefined8 *)(puVar12 + 2);
              if (*(long *)(puVar12 + 8) == 0) goto LAB_0031c61c;
              (**(code **)(puVar12 + 10))(puVar12 + 4,puVar12,&local_1b0);
              puVar10 = *(uint **)(param_1 + 8);
            }
          }
          else {
            local_1d0 = *(undefined8 *)(puVar12 + 2);
            if (*(long *)(puVar12 + 8) == 0) goto LAB_0031c61c;
            (**(code **)(puVar12 + 10))(puVar12 + 4,puVar12,&local_1d0);
            puVar10 = *(uint **)(param_1 + 8);
          }
          puVar12 = puVar12 + 0xc;
        } while (puVar10 != puVar12);
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}

