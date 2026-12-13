// 功能：功能未能确认；可见对 memcpy、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_session_ext_register
// address: 0x14d1b8
// body: available
// range: 0x14d1b8-0x14d3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_session_ext_register
          (long param_1,undefined8 param_2,uint param_3,undefined4 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,uint param_10)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 local_50;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  undefined4 uStack_3c;
  ulong local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar2 = 0;
  uVar4 = 0x1b;
  do {
    puVar5 = (&PTR_PTR_00282ad8)[lVar2];
    if (puVar5 != (undefined *)0x0) {
      if (*(ushort *)(puVar5 + 0xc) == param_3) {
        if ((param_10 & 1) == 0) {
          if (_gnutls_log_level < 3) {
            return 0xffffff2f;
          }
          uVar3 = 0x36b;
          goto LAB_0014d210;
        }
        if (*(int *)(puVar5 + 0x48) != 0) {
          if (_gnutls_log_level < 3) {
            return 0xffffff2f;
          }
          uVar3 = 0x36d;
          goto LAB_0014d210;
        }
        break;
      }
      if (uVar4 <= *(uint *)(puVar5 + 0x10)) {
        uVar4 = *(uint *)(puVar5 + 0x10) + 1;
      }
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1a);
  lVar2 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x9b0) <= (uint)lVar2) {
      if (uVar4 < 0x20) {
        local_50 = 0;
        uStack_8 = 0;
        _local_48 = CONCAT44(param_3 & 0xffff,1);
        _local_40 = CONCAT44(param_4,uVar4);
        local_10 = param_9;
        if ((param_10 & 0x3e) == 0) {
          param_10 = 0x16;
        }
        uVar4 = param_10;
        if ((param_10 & 0x180) == 0) {
          uVar4 = param_10 | 0x100;
          if (*(int *)(param_1 + 0x694) != 1) {
            uVar4 = param_10 | 0x80;
          }
        }
        local_38 = (ulong)uVar4;
        local_30 = param_5;
        uStack_28 = param_6;
        local_20 = param_7;
        uStack_18 = param_8;
        lVar2 = (*(code *)gnutls_realloc)
                          (*(undefined8 *)(param_1 + 0x9a8),
                           (ulong)(*(uint *)(param_1 + 0x9b0) + 1) * 0x50);
        if (lVar2 != 0) {
          *(long *)(param_1 + 0x9a8) = lVar2;
          memcpy((void *)(lVar2 + (ulong)*(uint *)(param_1 + 0x9b0) * 0x50),&local_50,0x50);
          *(int *)(param_1 + 0x9b0) = *(int *)(param_1 + 0x9b0) + 1;
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return 0xffffffe7;
        }
        uVar3 = 0x39c;
      }
      else {
        if (_gnutls_log_level < 3) {
          return 0xffffffe7;
        }
        uVar3 = 0x380;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","gnutls_session_ext_register",uVar3);
      return 0xffffffe7;
    }
    lVar6 = *(long *)(param_1 + 0x9a8) + lVar2 * 0x50;
    if (*(ushort *)(lVar6 + 0xc) == param_3) break;
    uVar1 = *(uint *)(lVar6 + 0x10);
    if (uVar4 <= uVar1) {
      uVar4 = uVar1 + 1;
    }
    lVar2 = lVar2 + 1;
  }
  if (_gnutls_log_level < 3) {
    return 0xffffff2f;
  }
  uVar3 = 0x378;
LAB_0014d210:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","gnutls_session_ext_register",uVar3);
  return 0xffffff2f;
}

