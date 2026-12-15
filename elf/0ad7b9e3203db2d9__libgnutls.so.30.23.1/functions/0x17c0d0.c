// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: _gnutls_anti_replay_check
// address: 0x17c0d0
// body: available
// range: 0x17c0d0-0x17c3db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _gnutls_anti_replay_check(uint *param_1,uint param_2,long *param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  long local_80 [2];
  uint *local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  undefined1 auStack_44 [68];
  
  local_70 = (uint *)0x0;
  local_68 = 0;
  local_60 = (undefined4 *)0x0;
  local_58 = 0;
  if (*(uint *)(param_4 + 1) < 0x41) {
    (*DAT_00282fc8)(local_80);
    uVar1 = FUN_0016085c(local_80,param_3);
    if (param_2 <= uVar1) {
      if ((*param_3 < *(long *)(param_1 + 2)) ||
         ((*param_3 <= *(long *)(param_1 + 2) && (param_3[1] < *(long *)(param_1 + 4))))) {
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"anti_replay: ticket is created before recording has started\n");
        }
        if (_gnutls_log_level < 3) {
          return 0xfffffe53;
        }
        uVar7 = 0x9f;
      }
      else {
        uVar2 = FUN_0016085c(local_80,param_1 + 2);
        if (*param_1 < uVar2) {
          (*DAT_00282fc8)(param_1 + 2);
        }
        uVar2 = *param_1;
        if (uVar2 < uVar1 - param_2) {
          if (3 < _gnutls_log_level) {
            _gnutls_log(4,"anti_replay: server ticket age: %u, client ticket age: %u\n",uVar1,
                        param_2);
          }
          if (_gnutls_log_level < 3) {
            return 0xfffffe53;
          }
          uVar7 = 0xb0;
        }
        else {
          pcVar8 = *(code **)(param_1 + 6);
          if (pcVar8 == (code *)0x0) {
            if (_gnutls_log_level < 3) {
              return 0xfffffe53;
            }
            uVar7 = 0xb6;
          }
          else {
            uVar1 = *(uint *)(param_4 + 1);
            uVar3 = (uint)*(undefined8 *)(param_1 + 2);
            uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
            uStack_4c = uVar3 >> 0x10 | uVar3 << 0x10;
            uVar3 = (uint)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
            uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
            local_50 = uVar3 >> 0x10 | uVar3 << 0x10;
            uVar3 = ((uint)*(undefined8 *)(param_1 + 4) & 0xff00ff00) >> 8 |
                    ((uint)*(undefined8 *)(param_1 + 4) & 0xff00ff) << 8;
            local_48 = uVar3 >> 0x10 | uVar3 << 0x10;
            pvVar5 = memcpy(auStack_44,(void *)*param_4,(ulong)uVar1);
            local_90 = 0xe3c0e1fa;
            uVar3 = ((uint)local_80[0] & 0xff00ff00) >> 8 | ((uint)local_80[0] & 0xff00ff) << 8;
            local_8c = uVar3 >> 0x10 | uVar3 << 0x10;
            local_68 = ((int)pvVar5 + uVar1) - (int)&local_50;
            uVar2 = uVar2 / 1000;
            local_88 = (uVar2 & 0xff00ff) >> 8 |
                       ((uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8) << 0x10;
            local_60 = &local_90;
            local_58 = 0xc;
            local_70 = &local_50;
            iVar4 = (*pcVar8)(*(undefined8 *)(param_1 + 8),local_80[0] + (ulong)uVar2,&local_70,
                              &local_60);
            if (-1 < iVar4) {
              return 0;
            }
            if (3 < _gnutls_log_level) {
              _gnutls_log(4,"anti_replay: duplicate ClientHello found\n");
            }
            if (_gnutls_log_level < 3) {
              return 0xfffffe53;
            }
            uVar7 = 0xdc;
          }
        }
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/anti_replay.c","_gnutls_anti_replay_check",uVar7);
      return 0xfffffe53;
    }
    uVar7 = 0xfffffebb;
    if (_gnutls_log_level < 3) {
      return 0xfffffebb;
    }
    uVar6 = 0x97;
  }
  else {
    uVar7 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar6 = 0x8e;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/anti_replay.c","_gnutls_anti_replay_check",uVar6);
  return uVar7;
}

