// 功能：功能未能确认；可见对 memcpy、gnutls_rnd 的调用。
// rea decompile_all
// name: FUN_001cf9b4
// address: 0x1cf9b4
// body: available
// range: 0x1cf9b4-0x1cfc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cf9b4(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *local_f0;
  uint local_e8;
  void *local_e0;
  uint local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  void *local_a0;
  uint local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  ushort local_68;
  undefined8 local_66;
  undefined8 uStack_5e;
  undefined4 local_56;
  long local_50 [2];
  code *local_40;
  code *local_8;
  
  local_d8 = *(int *)(param_2 + 1) + 0xfU & 0xfffffff0;
  *(uint *)(param_3 + 1) = local_d8 + 0x36;
  local_e0 = (void *)0x0;
  lVar2 = (*(code *)gnutls_calloc)(1);
  *param_3 = lVar2;
  if (lVar2 == 0) {
    iVar1 = -0x19;
    if (_gnutls_log_level < 3) goto LAB_001cfa4c;
    uVar5 = 0x116;
  }
  else {
    local_e0 = (void *)(lVar2 + 0x22);
    memcpy(local_e0,(void *)*param_2,(ulong)*(uint *)(param_2 + 1));
    iVar1 = FUN_001752f4(param_1,&local_a0,auStack_b0,auStack_c0);
    if (iVar1 < 0) {
      iVar1 = -0x28;
      goto LAB_001cfa4c;
    }
    local_f0 = auStack_d0;
    local_e8 = 0x10;
    iVar1 = gnutls_rnd(0,local_f0,0x10);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001cfa4c;
      uVar5 = 300;
    }
    else {
      uVar5 = _gnutls_cipher_to_entry(5);
      iVar1 = FUN_001483c0(local_50,uVar5,auStack_c0,&local_f0,1);
      if (-1 < iVar1) {
        if (local_50[0] == 0) {
LAB_001cfb50:
          memcpy(&local_90,local_a0,(ulong)local_98);
          memcpy(&local_80,local_f0,(ulong)local_e8);
          local_68 = (ushort)local_d8;
          local_70 = local_e0;
          iVar1 = FUN_001cf2a4(auStack_b0,&local_90,&local_66);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              uVar5 = 0x149;
              goto LAB_001cfbd4;
            }
          }
          else {
            puVar3 = (undefined8 *)*param_3;
            iVar1 = 0;
            local_e0 = (void *)0x0;
            *puVar3 = local_90;
            puVar3[1] = uStack_88;
            puVar3[2] = local_80;
            puVar3[3] = uStack_78;
            *(ushort *)(puVar3 + 4) = local_68 >> 8 | local_68 << 8;
            pvVar4 = memcpy((void *)((long)puVar3 + 0x22),local_70,(ulong)local_68);
            puVar3 = (undefined8 *)((long)pvVar4 + (ulong)local_68);
            *puVar3 = local_66;
            puVar3[1] = uStack_5e;
            *(undefined4 *)(puVar3 + 2) = local_56;
          }
        }
        else {
          if (local_40 == (code *)0x0) {
            iVar1 = -0x32;
          }
          else {
            iVar1 = (*local_40)(local_50[0],local_e0,local_d8);
            if (-1 < iVar1) goto LAB_001cfb50;
          }
          if (2 < _gnutls_log_level) {
            uVar5 = 0x13c;
LAB_001cfbd4:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_encrypt_session_ticket",
                        uVar5);
          }
        }
        if (local_50[0] != 0) {
          (*local_8)();
          local_50[0] = 0;
        }
        goto LAB_001cfa4c;
      }
      if (_gnutls_log_level < 3) goto LAB_001cfa4c;
      uVar5 = 0x135;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session_ticket.c","_gnutls_encrypt_session_ticket",uVar5);
LAB_001cfa4c:
  FUN_001cf078(&local_e0);
  return iVar1;
}

