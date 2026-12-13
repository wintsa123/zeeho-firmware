// 功能：功能未能确认；可见对 CsrPmemAlloc、sm_acl_from_pairing 的调用。
// rea decompile_all
// name: sm_send_keys_to_host
// address: 0x4dc47c
// body: available
// range: 0x4dc47c-0x4dc76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_send_keys_to_host(uint *param_1,int param_2,ushort *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  long lVar7;
  undefined8 *puVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  
  puVar12 = *(undefined8 **)(param_1 + 0x14);
  if (puVar12 == (undefined8 *)0x0) {
    if (param_2 - 0xeU < 2) {
      return;
    }
    puVar12 = (undefined8 *)CsrPmemAlloc(0x50);
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[6] = 0;
    puVar12[7] = 0;
    puVar12[8] = 0;
    puVar12[9] = 0;
    *(undefined8 **)(param_1 + 0x14) = puVar12;
    *(undefined2 *)puVar12 = 0x3c6;
    lVar7 = sm_acl_from_pairing(param_1);
    tbdaddr_copy((long)puVar12 + 4,lVar7 + 0xc);
  }
  uVar9 = *(ushort *)((long)puVar12 + 0x14);
  uVar10 = (uint)uVar9;
  *(ushort *)((long)puVar12 + 0x12) = (ushort)(byte)param_1[3];
  uVar13 = 2;
  if (param_2 != 7) {
    uVar13 = 0;
  }
  uVar11 = 0;
  do {
    if (uVar13 == (uVar10 & 7)) {
      uVar4 = (ushort)uVar11;
      switch(param_2) {
      case 6:
        uVar13 = 2;
        lVar7 = CsrPmemAlloc(0x1a);
        uVar10 = uVar11 * 3;
        puVar12[(long)(int)uVar11 + 3] = lVar7;
        uVar2 = *(undefined8 *)(param_3 + 4);
        *(undefined8 *)(lVar7 + 10) = *(undefined8 *)param_3;
        *(undefined8 *)(lVar7 + 0x12) = uVar2;
        uVar9 = *(ushort *)((long)puVar12 + 0x14);
        break;
      case 7:
        uVar10 = uVar11 * 3;
        *(ushort *)puVar12[(ulong)uVar4 + 3] = *param_3;
        *(undefined8 *)(puVar12[(ulong)uVar4 + 3] + 2) = *(undefined8 *)(param_3 + 1);
        uVar9 = *(ushort *)((long)puVar12 + 0x14);
        break;
      case 8:
        cVar6 = sm_is_buf_zero(param_3,0x10);
        if (cVar6 == '\0') {
          uVar13 = 5;
          puVar8 = (undefined8 *)CsrPmemAlloc(0x10);
          uVar10 = uVar11 * 3;
          puVar12[(long)(int)uVar11 + 3] = puVar8;
          uVar2 = *(undefined8 *)(param_3 + 4);
          *puVar8 = *(undefined8 *)param_3;
          puVar8[1] = uVar2;
          uVar9 = *(ushort *)((long)puVar12 + 0x14);
        }
        else {
          uVar9 = *(ushort *)((long)puVar12 + 0x14);
          uVar10 = uVar11 * 3;
        }
        break;
      case 9:
        *(undefined1 *)(puVar12 + 8) = *(undefined1 *)((long)param_3 + 1);
        uVar10 = uVar11 * 3;
        *(uint *)((long)puVar12 + 0x44) =
             (uint)(byte)param_3[2] << 0x10 | (uint)*(byte *)((long)param_3 + 3) << 8 |
             (uint)(byte)param_3[1];
        *(undefined1 *)(puVar12 + 9) = *(undefined1 *)((long)param_3 + 5);
        *(ushort *)((long)puVar12 + 0x4a) = param_3[3];
        break;
      case 10:
        uVar13 = 4;
        puVar8 = (undefined8 *)CsrPmemAlloc(0x14);
        *(undefined4 *)(puVar8 + 2) = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        uVar10 = uVar11 * 3;
        puVar12[(long)(int)uVar11 + 3] = puVar8;
        uVar2 = *(undefined8 *)(param_3 + 4);
        *puVar8 = *(undefined8 *)param_3;
        puVar8[1] = uVar2;
        uVar9 = *(ushort *)((long)puVar12 + 0x14);
        break;
      default:
        uVar10 = uVar11 * 3;
        break;
      case 0x10:
        uVar5 = *param_3;
        *(ushort *)(puVar12 + (ulong)uVar4 + 3) = uVar5;
        bVar3 = *(byte *)((long)param_1 + 10);
        if ((bVar3 >> 2 & 1) != 0) {
          *(ushort *)(puVar12 + (ulong)uVar4 + 3) = uVar5 | 0x8000;
          bVar3 = *(byte *)((long)param_1 + 10);
        }
        if ((bVar3 & 1) == 0) {
          uVar13 = 3;
          uVar10 = uVar11 * 3;
        }
        else {
          uVar13 = 3;
          uVar10 = uVar11 * 3;
          *(ushort *)(puVar12 + (ulong)uVar4 + 3) = *(ushort *)(puVar12 + (ulong)uVar4 + 3) | 0x4000
          ;
        }
      }
      goto LAB_004dc4e8;
    }
    uVar1 = uVar11 + 1;
    uVar10 = uVar10 >> 3;
    uVar11 = uVar1 & 0xffff;
  } while ((uVar1 & 0xffff) != 5);
  uVar10 = 0xf;
LAB_004dc4e8:
  uVar4 = *(ushort *)((long)param_1 + 6);
  *(ushort *)((long)puVar12 + 0x14) = uVar9 | (ushort)(uVar13 << (ulong)(uVar10 & 0x1f));
  if ((uVar4 & 0x7f) == 0) {
    uVar9 = 4;
    if (*param_1 < 3) {
      uVar9 = 0;
    }
    *(ushort *)(puVar12 + 2) = uVar9 | *(byte *)((long)param_1 + 0xd) & 3;
    dm_sm_ulp_update_pairing_info(puVar12);
    DM_SendMessageAMphandle(puVar12);
    param_1[0x14] = 0;
    param_1[0x15] = 0;
  }
  return;
}

