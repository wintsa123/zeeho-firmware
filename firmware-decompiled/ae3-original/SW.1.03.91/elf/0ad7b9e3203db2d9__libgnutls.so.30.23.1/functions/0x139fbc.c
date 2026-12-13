// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00139fbc
// address: 0x139fbc
// body: available
// range: 0x139fbc-0x13a2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00139fbc(long param_1,long param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong __n;
  ulong uVar9;
  
  __n = 4;
  if (*(int *)(param_1 + 0x694) == 1) {
    __n = 0xc;
  }
  uVar8 = (ulong)(*(int *)(param_2 + 0x20) - *(uint *)(param_2 + 0x30)) - *(long *)(param_2 + 0x10);
  if (uVar8 < __n) {
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar7 = 0x37a;
  }
  else {
    lVar5 = *(long *)(param_2 + 0x10) + (ulong)*(uint *)(param_2 + 0x30);
    lVar6 = *(long *)(param_2 + 0x18) + lVar5;
    uVar2 = (uint)*(byte *)(*(long *)(param_2 + 0x18) + lVar5);
    if ((*(int *)(param_1 + 0x694) == 1) || (*(int *)(param_2 + 0x44) != 0x400)) {
      *param_3 = uVar2;
      param_3[1] = uVar2;
      uVar2 = FUN_00139ea8(lVar6 + 1);
      iVar3 = *(int *)(param_1 + 0x694);
      param_3[2] = uVar2;
      if (iVar3 == 1) {
        *(ushort *)(param_3 + 3) = *(ushort *)(lVar6 + 4) >> 8 | *(ushort *)(lVar6 + 4) << 8;
        uVar2 = FUN_00139ea8(lVar6 + 6);
        param_3[4] = uVar2;
        uVar8 = FUN_00139ea8(lVar6 + 9);
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
        iVar3 = *(int *)(param_2 + 0x30);
        iVar1 = *(int *)(param_2 + 0x20);
        *(undefined2 *)(param_3 + 3) = 0;
        lVar5 = *(long *)(param_2 + 0x10);
        param_3[4] = 0;
        uVar8 = ((ulong)(uint)(iVar1 - iVar3) - lVar5) - __n;
        if (uVar2 < uVar8) {
          uVar8 = (ulong)uVar2;
        }
      }
      if ((((*param_3 == 2) && (param_3[4] == 0)) && (*(int *)(param_1 + 0x694) != 1)) &&
         ((__n + 0x22 <
           (ulong)(uint)(*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x30)) -
           *(long *)(param_2 + 0x10) &&
          (iVar3 = memcmp((void *)(lVar6 + __n + 2),&DAT_001ff935,0x20), iVar3 == 0)))) {
        *param_3 = 0x401;
      }
    }
    else {
      if (uVar2 != 1) {
        if (_gnutls_log_level < 3) {
          return 0xfffffff1;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","parse_handshake_header",0x389);
        return 0xfffffff1;
      }
      uVar8 = uVar8 - 1;
      *(undefined2 *)(param_3 + 3) = 0;
      __n = 1;
      *param_3 = 0x400;
      param_3[1] = 0x400;
      param_3[2] = (uint)uVar8;
      param_3[4] = 0;
    }
    uVar9 = ((ulong)(uint)(*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x30)) -
            *(long *)(param_2 + 0x10)) - __n;
    if (uVar8 == 0) {
      param_3[5] = 0;
    }
    else {
      param_3[5] = (param_3[4] - 1) + (int)uVar8;
    }
    if (3 < _gnutls_log_level) {
      pcVar4 = (char *)gnutls_handshake_description_get_name(*param_3);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "Unknown Handshake packet";
      }
      _gnutls_log(4,
                  "HSK[%p]: %s (%u) was received. Length %d[%d], frag offset %d, frag length: %d, sequence: %d\n"
                  ,param_1,pcVar4,*param_3,param_3[2],uVar9 & 0xffffffff,param_3[4],(int)uVar8,
                  (short)param_3[3]);
    }
    lVar5 = *(long *)(param_2 + 0x10);
    uVar2 = *(uint *)(param_2 + 0x30);
    lVar6 = *(long *)(param_2 + 0x18);
    param_3[9] = (uint)__n;
    memcpy(param_3 + 6,(void *)(lVar6 + (ulong)uVar2 + lVar5),__n);
    if (param_3[2] == 0) {
      if (param_3[5] == 0) {
        return __n;
      }
      if (param_3[4] == 0) {
        return __n;
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar7 = 0x3ce;
    }
    else {
      if (uVar8 <= uVar9) {
        if (uVar8 == 0) {
          return __n;
        }
        if (param_3[5] < param_3[2]) {
          return __n;
        }
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar7 = 0x3c9;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","parse_handshake_header",uVar7);
  return 0xfffffff7;
}

