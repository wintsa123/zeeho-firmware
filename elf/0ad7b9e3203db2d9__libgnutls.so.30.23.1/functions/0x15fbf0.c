// 功能：功能未能确认；可见对 _gnutls_buffer_init、gnutls_handshake_set_max_packet_length 的调用。
// rea decompile_all
// name: gnutls_init
// address: 0x15fbf0
// body: available
// range: 0x15fbf0-0x15ff1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_init(long *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (DAT_00283038 - 2U < 2) {
    lVar2 = (*(code *)gnutls_calloc)(1,0x1968);
    *param_1 = lVar2;
    if (lVar2 != 0) {
      iVar1 = FUN_001597d4(lVar2,1,0);
      if (-1 < iVar1) {
        puVar4 = (uint *)*param_1;
        *(short *)(puVar4 + 2) = (short)puVar4[2] + 1;
        uVar6 = param_2 & 1;
        if ((param_2 & 1) == 0) {
          uVar6 = 2;
        }
        *puVar4 = uVar6;
        puVar4[0x33] = 1;
        puVar4[0x34] = 1;
        _gnutls_buffer_init(puVar4 + 0x56);
        _gnutls_buffer_init(*param_1 + 0x748);
        _gnutls_buffer_init(*param_1 + 0x7c0);
        _gnutls_buffer_init(*param_1 + 0x7a0);
        _gnutls_buffer_init(*param_1 + 0x570);
        _gnutls_buffer_init(*param_1 + 0x550);
        _gnutls_buffer_init(*param_1 + 0x590);
        FUN_00139670(*param_1 + 0x120);
        FUN_00139670(*param_1 + 0x4e0);
        FUN_00139670(*param_1 + 0x4c0);
        FUN_00139670(*param_1 + 0x508);
        _gnutls_buffer_init(*param_1 + 0x528);
        FUN_00139670(*param_1 + 0x2c8);
        lVar2 = *param_1;
        puVar8 = (undefined8 *)(lVar2 + 0x308);
        do {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          _gnutls_buffer_init(puVar8 + 5);
          puVar9 = puVar8 + 9;
          *(undefined4 *)puVar8 = 0xffffffff;
          puVar8 = puVar9;
        } while (puVar9 != (undefined8 *)(lVar2 + 0x4b8));
        *(undefined4 *)(lVar2 + 0x4b8) = 0;
        FUN_00139670(lVar2 + 0x2e8);
        lVar2 = *param_1;
        *(undefined8 *)(lVar2 + 0x5b0) = 0x5460;
        *(undefined8 *)(lVar2 + 0x1950) = 0;
        gnutls_handshake_set_max_packet_length(lVar2,0x20000);
        *(undefined8 *)(*param_1 + 0x5f8) = 0xffffffffffffffff;
        *(undefined8 *)(*param_1 + 0x600) = 0xffffffffffffffff;
        piVar5 = (int *)*param_1;
        *(undefined4 *)((long)piVar5 + 0xc2) = 0x40004000;
        piVar5[0x66] = -1;
        piVar5[0x67] = -1;
        *(undefined1 *)(piVar5 + 0x5e) = 1;
        *(undefined2 *)(piVar5 + 0x170) = 0;
        iVar1 = 0x4000;
        if (*piVar5 != 1) {
          iVar1 = -1;
        }
        piVar5[0x32] = iVar1;
        *(undefined1 *)(piVar5 + 0x1a2) = 0;
        *(undefined2 *)(piVar5 + 0x1aa) = 0;
        piVar5[0x1ab] = 0;
        piVar5[0x1b8] = 0;
        piVar5[0x332] = 0;
        piVar5[0x333] = 0;
        piVar5[0x334] = 0;
        piVar5[0x335] = 0;
        *(undefined2 *)(piVar5 + 0x338) = 0;
        if ((param_2 >> 6 & 1) == 0) {
          pcVar7 = FUN_0015c728;
        }
        else {
          pcVar7 = FUN_0015c6f8;
        }
        gnutls_transport_set_vec_push_function(*param_1,pcVar7);
        lVar2 = *param_1;
        *(code **)(lVar2 + 0x5d0) = gnutls_system_recv_timeout;
        *(undefined1 **)(lVar2 + 0x5d8) = &LAB_0015c758;
        *(code **)(lVar2 + 0x5f0) = FUN_0015c6e0;
        *(undefined8 *)(lVar2 + 0x804) = 0xea60000003e8;
        if ((param_2 >> 2 & 1) == 0) {
          *(undefined4 *)(lVar2 + 0x694) = 0;
        }
        else {
          *(undefined2 *)(lVar2 + 0x6b0) = 0x4b0;
          *(undefined4 *)(lVar2 + 0x694) = 1;
          gnutls_dtls_set_timeouts(lVar2,1000,60000);
        }
        if ((param_2 & 0x12) == 2) {
          gnutls_ocsp_status_request_enable_client(*param_1,0,0,0);
        }
        if ((param_2 & 1) != 0) {
          param_2 = param_2 | 0x400;
        }
        lVar2 = *param_1;
        *(ulong *)(lVar2 + 0x820) = (ulong)param_2;
        if (DAT_00282fd8 != 0) {
          *(ulong *)(lVar2 + 0x820) = (ulong)param_2 | 0x1000000000000000;
        }
        return 0;
      }
      (*(code *)gnutls_free)(*param_1);
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","state.c","gnutls_init",0x1c9);
      }
    }
    uVar3 = 0xffffffe7;
  }
  else {
    uVar3 = 0xfffffe6e;
  }
  return uVar3;
}

