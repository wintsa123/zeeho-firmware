// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014c48c
// address: 0x14c48c
// body: available
// range: 0x14c48c-0x14c777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014c48c(long param_1,long param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_20;
  uint local_18;
  undefined4 local_14;
  undefined8 *local_10;
  
  local_18 = param_3 & 0xfffffe7f;
  uVar5 = *(ulong *)(param_2 + 0x18);
  local_20 = param_1;
  local_14 = param_4;
  uVar1 = FUN_0015ddac(param_2,0x10,0);
  if ((int)uVar1 < 0) {
    uVar5 = (ulong)uVar1;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extv.h","_gnutls_extv_append_init",0x2e);
    }
  }
  else {
    iVar4 = (int)uVar5;
    if (-1 < iVar4) {
      *(int *)(param_1 + 0x798) = iVar4;
      for (uVar6 = 0; uVar6 < *(uint *)(param_1 + 0x9b0); uVar6 = uVar6 + 1) {
        local_10 = (undefined8 *)(*(long *)(param_1 + 0x9a8) + uVar6 * 0x50);
        uVar1 = FUN_0017420c(param_2,*(undefined2 *)((long)local_10 + 0xc),&local_20,FUN_0014c19c);
        uVar5 = (ulong)uVar1;
        if ((int)uVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return uVar5;
          }
          uVar3 = 0x1a3;
          goto LAB_0014c534;
        }
        if ((uVar1 != 0) && (3 < _gnutls_log_level)) {
          _gnutls_log(4,"EXT[%p]: Sending extension %s/%d (%d bytes)\n",param_1,*local_10,
                      *(undefined2 *)((long)local_10 + 0xc),uVar1 - 4);
        }
      }
      lVar7 = 0;
      do {
        puVar2 = (undefined8 *)(&PTR_PTR_00282ad8)[lVar7];
        if (puVar2 != (undefined8 *)0x0) {
          local_10 = puVar2;
          uVar1 = FUN_0017420c(param_2,*(undefined2 *)((long)puVar2 + 0xc),&local_20,FUN_0014c19c);
          uVar5 = (ulong)uVar1;
          if ((int)uVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return uVar5;
            }
            uVar3 = 0x1b5;
            goto LAB_0014c534;
          }
          if ((uVar1 != 0) && (3 < _gnutls_log_level)) {
            _gnutls_log(4,"EXT[%p]: Sending extension %s/%d (%d bytes)\n",param_1,*local_10,
                        *(undefined2 *)((long)local_10 + 0xc),uVar1 - 4);
          }
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x20);
      uVar1 = ((int)*(long *)(param_2 + 0x18) + -2) - iVar4;
      if (uVar1 < 0x10000) {
        if (uVar1 == 0) {
          if ((param_3 >> 4 & 1) == 0) {
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + -2;
          }
        }
        else {
          *(ushort *)(*(long *)(param_2 + 8) + (long)iVar4) =
               (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
        }
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extv.h","_gnutls_extv_append_final",0x3c);
      }
      uVar5 = 0xffffff2e;
      if (_gnutls_log_level < 3) {
        return 0xffffff2e;
      }
      uVar3 = 0x1bf;
      goto LAB_0014c534;
    }
    uVar5 = uVar5 & 0xffffffff;
  }
  if (_gnutls_log_level < 3) {
    return uVar5;
  }
  uVar3 = 0x199;
LAB_0014c534:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","_gnutls_gen_hello_extensions",uVar3);
  return uVar5;
}

