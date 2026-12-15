// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001da208
// address: 0x1da208
// body: available
// range: 0x1da208-0x1da3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001da208(int *param_1,undefined8 param_2,uint param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 local_94;
  int local_90 [2];
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  ulong local_58;
  undefined8 local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_94 = 0;
  local_90[0] = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar10 = FUN_0014d620(param_1,1);
  if (lVar10 == 0) {
    uVar12 = 0xffffffe0;
    if (_gnutls_log_level < 3) {
      return 0xffffffe0;
    }
    uVar11 = 0x198;
  }
  else {
    piVar3 = param_1 + 0x34;
    if (*param_1 != 1) {
      piVar3 = param_1 + 0x33;
    }
    iVar1 = *piVar3;
    if (*(long *)(lVar10 + 0x58) == 0) {
      uVar12 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar11 = 0x1c3;
    }
    else {
      local_70 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_90[1] = 0;
      local_58 = (ulong)param_3;
      local_48 = (ulong)param_5;
      local_68 = lVar10;
      local_60 = param_2;
      local_50 = param_4;
      iVar9 = (**(code **)(lVar10 + 0x58))
                        (param_1,&local_70,&local_80,local_90,&local_78,&local_94,&local_88,
                         local_90 + 1);
      uVar12 = local_78;
      iVar6 = local_90[0];
      uVar5 = local_94;
      if (-1 < iVar9) {
        if (local_90[0] == 0) {
          local_88 = 0;
          local_80 = 0;
        }
        else if (*(int *)(local_80 + 0x18) != iVar1) {
          uVar12 = 0xffffffce;
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          uVar11 = 0x1b5;
          goto LAB_001da26c;
        }
        lVar8 = local_80;
        uVar7 = local_88;
        uVar11 = *(undefined8 *)(lVar10 + 0x98);
        uVar2 = *(undefined8 *)(lVar10 + 0xa0);
        bVar4 = (byte)local_90[1];
        FUN_001da158(param_1);
        *(long *)(param_1 + 400) = lVar8;
        *(short *)(param_1 + 0x192) = (short)iVar6;
        *(undefined8 *)(param_1 + 0x194) = uVar7;
        *(undefined8 *)(param_1 + 0x196) = uVar12;
        *(short *)(param_1 + 0x198) = (short)uVar5;
        *(undefined8 *)(param_1 + 0x19a) = uVar11;
        *(undefined8 *)(param_1 + 0x19c) = uVar2;
        *(byte *)(param_1 + 0x19e) = bVar4 & 1;
        return 0;
      }
      uVar12 = 0xfffffec0;
      if (_gnutls_log_level < 3) {
        return 0xfffffec0;
      }
      uVar11 = 0x1b2;
    }
  }
LAB_001da26c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","call_get_cert_callback",uVar11);
  return uVar12;
}

