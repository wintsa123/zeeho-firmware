// 功能：功能未能确认；可见对 _gnutls_buffer_init、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001d4928
// address: 0x1d4928
// body: available
// range: 0x1d4928-0x1d4c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d4928(int *param_1,undefined8 param_2,uint param_3,int param_4,int param_5,
                undefined8 *param_6,undefined8 *param_7,char param_8,undefined8 param_9)

{
  uint uVar1;
  long lVar2;
  undefined7 *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined7 local_c0;
  char acStack_b9 [9];
  undefined7 local_b0;
  char acStack_a9 [9];
  undefined1 auStack_a0 [8];
  long local_98;
  ulong local_88;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  _gnutls_buffer_init(auStack_a0);
  if (*param_1 == 2) {
    if (((uint)param_1[0x1da] >> 4 & 1) == 0) {
LAB_001d49dc:
      uVar6 = local_88;
      iVar5 = (int)local_88;
      iVar7 = gnutls_buffer_append_data(auStack_a0,*param_7,*(undefined4 *)(param_7 + 1));
      if (-1 < iVar7) {
        *(undefined1 *)(local_98 + (uVar6 & 0xffffffff)) = 1;
        uVar1 = (int)local_88 + -2 + (param_3 - iVar5);
        lVar2 = local_98 + (ulong)(iVar5 + 1);
        uVar4 = uVar1 & 0xff00ff;
        *(char *)(local_98 + (ulong)(iVar5 + 1)) = (char)(uVar4 >> 0x10);
        *(char *)(lVar2 + 1) = (char)(uVar1 >> 8);
        *(char *)(lVar2 + 2) = (char)uVar4;
        uVar1 = ((int)local_88 - iVar5) + ((param_3 & 0xffff) - param_5);
        *(ushort *)(local_98 + (ulong)(uint)(param_5 + iVar5)) =
             (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
        uVar1 = (param_3 & 0xffff) + param_4 + 2;
        *(ushort *)(local_98 + (ulong)(((int)local_88 - param_4) - 2)) =
             (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
        goto LAB_001d4aa4;
      }
      if (_gnutls_log_level < 3) goto LAB_001d4b80;
      uVar8 = 0x7a;
    }
    else {
      iVar7 = gnutls_buffer_append_data
                        (auStack_a0,*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x5c))
      ;
      if (-1 < iVar7) goto LAB_001d49dc;
      if (_gnutls_log_level < 3) goto LAB_001d4b80;
      uVar8 = 0x71;
    }
  }
  else {
    if (((uint)param_1[0x1da] >> 3 & 1) != 0) {
      if ((ulong)*(uint *)(param_7 + 1) < *(ulong *)(param_1 + 0x5c)) {
        iVar7 = gnutls_buffer_append_data
                          (auStack_a0,*(undefined8 *)(param_1 + 0x58),
                           *(ulong *)(param_1 + 0x5c) - (ulong)*(uint *)(param_7 + 1));
        if (iVar7 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001d4b80;
          uVar8 = 0x96;
          goto LAB_001d49b4;
        }
        goto LAB_001d4c08;
      }
      if (2 < _gnutls_log_level) {
        uVar8 = 0x8e;
LAB_001d4bac:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","compute_psk_binder",uVar8);
      }
LAB_001d4b7c:
      iVar7 = -0x37;
      goto LAB_001d4b80;
    }
LAB_001d4c08:
    if (*(uint *)(param_7 + 1) <= param_3) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x9c;
        goto LAB_001d4bac;
      }
      goto LAB_001d4b7c;
    }
    iVar7 = gnutls_buffer_append_data(auStack_a0,*param_7,*(uint *)(param_7 + 1) - param_3);
    if (iVar7 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001d4b80;
      uVar8 = 0xa4;
      goto LAB_001d49b4;
    }
LAB_001d4aa4:
    local_c0 = 0x6e696220747865;
    builtin_strncpy(acStack_b9,"der",4);
    local_b0 = 0x6e696220736572;
    builtin_strncpy(acStack_a9,"der",4);
    puVar3 = &local_c0;
    if (param_8 != '\0') {
      puVar3 = &local_b0;
    }
    iVar7 = FUN_00173664(param_2,*param_6,*(undefined4 *)(param_6 + 1),auStack_40);
    if (-1 < iVar7) {
      iVar7 = FUN_001739f0(param_2,puVar3,10,0,0,auStack_40,auStack_80);
      if (-1 < iVar7) {
        iVar7 = FUN_00177a7c(param_2,auStack_80,auStack_a0,param_9);
        if (-1 < iVar7) {
          iVar7 = 0;
          goto LAB_001d4b80;
        }
        if (_gnutls_log_level < 3) goto LAB_001d4b80;
        uVar8 = 0xb5;
        goto LAB_001d49b4;
      }
    }
    if (_gnutls_log_level < 3) goto LAB_001d4b80;
    uVar8 = 0xad;
  }
LAB_001d49b4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","compute_psk_binder",uVar8);
LAB_001d4b80:
  FUN_0015ce04(auStack_a0);
  return iVar7;
}

