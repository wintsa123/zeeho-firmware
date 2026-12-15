// 功能：功能未能确认；可见对 __res_maybe_init、sprintf 的调用。
// rea decompile_all
// name: _nss_dns_getnetbyaddr_r
// address: 0x1031b8
// body: available
// range: 0x1031b8-0x1033d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x113fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nss_dns_getnetbyaddr_r
              (uint param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
              undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  undefined1 auStack_8a0 [1040];
  undefined1 *local_420;
  uint local_418 [4];
  char acStack_408 [1032];
  
  lVar2 = tpidr_el0;
  puVar3 = PTR_00113fa8;
  uVar1 = *(undefined4 *)(puVar3 + lVar2);
  if (param_2 == 2) {
    puVar4 = PTR_00113fc0;
    iVar5 = __res_maybe_init(*(undefined8 *)(puVar4 + lVar2),0);
    if (iVar5 != -1) {
      if (param_1 != 0) {
        lVar6 = 3;
        uVar7 = param_1;
        do {
          local_418[lVar6] = uVar7 & 0xff;
          uVar7 = uVar7 >> 8;
          iVar5 = (int)lVar6;
          lVar6 = lVar6 + -1;
        } while (uVar7 != 0);
        if (iVar5 == 1) {
          sprintf(acStack_408,"0.%u.%u.%u.in-addr.arpa",local_418[3],local_418[2],local_418[1]);
        }
        else if (iVar5 < 2) {
          if (iVar5 == 0) {
            sprintf(acStack_408,"%u.%u.%u.%u.in-addr.arpa",local_418[3],local_418[2],local_418[1],
                    local_418[0]);
          }
        }
        else if (iVar5 == 2) {
          sprintf(acStack_408,"0.0.%u.%u.in-addr.arpa",local_418[3],local_418[2]);
        }
        else if (iVar5 == 3) {
          sprintf(acStack_408,"0.0.0.%u.in-addr.arpa",local_418[3]);
        }
      }
      local_420 = auStack_8a0;
      iVar5 = __libc_res_nquery(*(undefined8 *)(puVar4 + lVar2),acStack_408,1,0xc,auStack_8a0,0x400,
                                &local_420,0,0,0,0);
      if (iVar5 < 0) {
        iVar5 = *(int *)(puVar3 + lVar2);
        *(undefined4 *)(puVar3 + lVar2) = uVar1;
        if (local_420 != auStack_8a0) {
          free(local_420);
        }
        return -(uint)(iVar5 == 0x6f || (iVar5 == 0x60 || iVar5 == 0x61));
      }
      iVar5 = FUN_00102b28(local_420,iVar5,param_3,param_4,param_5,param_6,param_7,0);
      if (local_420 != auStack_8a0) {
        free(local_420);
      }
      if (iVar5 != 1) {
        return iVar5;
      }
      for (; (uVar7 = param_1, (param_1 & 0xff) == 0 && (uVar7 = 0, param_1 != 0));
          param_1 = param_1 >> 8) {
      }
      *(uint *)(param_3 + 0x14) = uVar7;
      return 1;
    }
  }
  return -1;
}

