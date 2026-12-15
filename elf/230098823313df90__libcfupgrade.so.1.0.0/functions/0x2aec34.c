// 功能：功能未能确认；记录 UpgradeUtils 日志“Download canceled by user”。
// rea decompile_all
// name: FUN_002aec34
// address: 0x2aec34
// body: available
// range: 0x2aec34-0x2aef3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002aec34(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  int local_4;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar5 = 0;
  }
  else {
    bVar3 = std::function::operator_cast_to_bool((function *)(param_1 + 5));
    if ((!bVar3) ||
       (cVar4 = std::function<bool()>::operator()((function<bool()> *)(param_1 + 5)), cVar4 == '\0')
       ) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      _mmi_vlog(6,"UpgradeUtils",0x27c,"Download canceled by user");
      if (*(char *)((long)param_1 + 0x74) != '\0') {
        curl_easy_pause(*param_1,0);
      }
      uVar5 = 1;
    }
    else {
      bVar3 = std::function::operator_cast_to_bool((function *)(param_1 + 1));
      if ((!bVar3) ||
         (cVar4 = std::function<bool()>::operator()((function<bool()> *)(param_1 + 1)),
         cVar4 == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if ((!bVar3) || (*(char *)((long)param_1 + 0x74) == '\x01')) {
        if ((!bVar3) && (*(char *)((long)param_1 + 0x74) != '\0')) {
          _mmi_vlog(6,"UpgradeUtils",0x28c,"Resuming download...");
          curl_easy_pause(*param_1,0);
          *(undefined1 *)((long)param_1 + 0x74) = 0;
        }
      }
      else {
        _mmi_vlog(6,"UpgradeUtils",0x287,"Pausing download...");
        curl_easy_pause(*param_1,1);
        *(undefined1 *)((long)param_1 + 0x74) = 1;
      }
      if (!bVar3) {
        if ((param_2 < 1) || (param_3 < 0)) {
          return 0;
        }
        uVar1 = param_1[0xd] + param_3;
        uVar2 = param_1[0xd] + param_2;
        if (uVar2 == 0) {
          local_4 = 0;
        }
        else {
          local_4 = 0;
          if (uVar2 != 0) {
            local_4 = (int)((uVar1 * 100) / uVar2);
          }
        }
        if (100 < local_4) {
          local_4 = 100;
        }
        if (local_4 != *(int *)(param_1 + 0xe)) {
          _mmi_vlog(6,"UpgradeUtils",0x29a,"Download progress: %d%% (%llu/%llu bytes)",local_4,uVar1
                    ,uVar2);
          *(int *)(param_1 + 0xe) = local_4;
        }
        bVar3 = std::function::operator_cast_to_bool((function *)(param_1 + 9));
        if (bVar3) {
          std::function<void(unsigned_long,unsigned_long)>::operator()
                    ((function<void(unsigned_long,unsigned_long)> *)(param_1 + 9),uVar1,uVar2);
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

