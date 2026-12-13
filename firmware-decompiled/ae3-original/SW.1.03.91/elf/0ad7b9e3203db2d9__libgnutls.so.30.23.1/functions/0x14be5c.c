// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014be5c
// address: 0x14be5c
// body: available
// range: 0x14be5c-0x14c19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014be5c(undefined8 *param_1,uint param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  
  piVar7 = (int *)*param_1;
  if (param_2 == 0x29) {
    *(undefined4 *)(param_1 + 3) = 1;
  }
  else if ((*(int *)(param_1 + 3) != 0) && (*piVar7 == 1)) {
    iVar2 = -0x37;
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar5 = 0xde;
LAB_0014bf18:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","hello_ext_parse",uVar5);
    return iVar2;
  }
  iVar2 = _gnutls_log_level;
  lVar3 = 0;
  while ((uint)lVar3 < (uint)piVar7[0x26c]) {
    puVar6 = (undefined8 *)(*(long *)(piVar7 + 0x26a) + lVar3 * 0x50);
    lVar3 = lVar3 + 1;
    if ((uint)*(ushort *)((long)puVar6 + 0xc) == (param_2 & 0xffff)) goto LAB_0014bf58;
  }
  lVar3 = 0;
  while ((puVar6 = (undefined8 *)(&PTR_PTR_00282ad8)[lVar3], puVar6 == (undefined8 *)0x0 ||
         ((uint)*(ushort *)((long)puVar6 + 0xc) != (param_2 & 0xffff)))) {
    lVar3 = lVar3 + 1;
    if (lVar3 == 0x20) {
      return 0;
    }
  }
LAB_0014bf58:
  if ((*(int *)((long)param_1 + 0xc) != 0) &&
     (*(int *)((long)param_1 + 0xc) != *(int *)((long)puVar6 + 0x14))) {
    return 0;
  }
  if (puVar6[4] == 0) goto LAB_0014bfc0;
  uVar1 = *(uint *)(puVar6 + 3);
  if (piVar7[0x1a5] == 1) {
    if ((uVar1 >> 8 & 1) != 0) {
LAB_0014c004:
      if (((*piVar7 == 2) && ((uVar1 >> 6 & 1) == 0)) &&
         ((*(uint *)(puVar6 + 2) == 0 ||
          ((1 << (ulong)(*(uint *)(puVar6 + 2) & 0x1f) & piVar7[0x32e]) == 0)))) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"EXT[%p]: Received unexpected extension \'%s/%d\'\n",piVar7,*puVar6,param_2)
          ;
        }
        if (_gnutls_log_level < 3) {
          return -0x3a;
        }
        uVar5 = 0xf9;
LAB_0014c088:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","hello_ext_parse",uVar5);
        return -0x3a;
      }
      if ((*(uint *)(param_1 + 1) & uVar1) == 0) {
        if (1 < _gnutls_log_level) {
          uVar5 = FUN_0014bd08();
          _gnutls_log(2,"EXT[%p]: Received unexpected extension (%s/%d) for \'%s\'\n",piVar7,*puVar6
                      ,param_2,uVar5);
        }
        if (_gnutls_log_level < 3) {
          return -0x3a;
        }
        uVar5 = 0x101;
        goto LAB_0014c088;
      }
      if (*piVar7 == 1) {
        uVar1 = 1 << (ulong)(*(uint *)(puVar6 + 2) & 0x1f);
        if ((*(uint *)(puVar6 + 2) != 0) && ((piVar7[0x32e] & uVar1) != 0)) {
          if (_gnutls_log_level < 3) {
            return -0x3a;
          }
          uVar5 = 0x107;
          goto LAB_0014c088;
        }
        piVar7[0x32e] = piVar7[0x32e] | uVar1;
      }
      if (3 < iVar2) {
        _gnutls_log(4,"EXT[%p]: Parsing extension \'%s/%d\' (%d bytes)\n",piVar7,*puVar6,param_2,
                    param_4);
      }
      pcVar4 = (code *)puVar6[4];
      piVar7[0x32f] = *(int *)(param_1 + 1);
      iVar2 = (*pcVar4)(piVar7,param_3,param_4);
      if (-1 < iVar2) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar5 = 0x111;
      goto LAB_0014bf18;
    }
    if (_gnutls_log_level < 3) goto LAB_0014bfc0;
    uVar5 = 0xea;
  }
  else {
    if ((uVar1 >> 7 & 1) != 0) goto LAB_0014c004;
    if (_gnutls_log_level < 3) goto LAB_0014bfc0;
    uVar5 = 0xef;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","hello_ext_parse",uVar5);
LAB_0014bfc0:
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"EXT[%p]: Ignoring extension \'%s/%d\'\n",piVar7,*puVar6,param_2);
  }
  return 0;
}

