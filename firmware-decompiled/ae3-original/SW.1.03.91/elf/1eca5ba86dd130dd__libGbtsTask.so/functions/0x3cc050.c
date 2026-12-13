// 功能：功能未能确认；可见对 tbdaddr_copy_to_bd_addr、CsrBtScDbRead 的调用。
// rea decompile_all
// name: CsrBtScLeSecurityReqHandler
// address: 0x3cc050
// body: available
// range: 0x3cc050-0x3cc22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 CsrBtScLeSecurityReqHandler(short *param_1)

{
  short *psVar1;
  short sVar2;
  char cVar3;
  undefined2 *puVar4;
  ushort uVar5;
  long lVar6;
  undefined1 auStack_c0 [102];
  char local_5a;
  ushort local_58;
  ushort local_18;
  short local_e;
  
  if ((char)param_1[2] != '\x01') {
    return 0;
  }
  lVar6 = *(long *)(param_1 + 0x10);
  psVar1 = param_1 + 0x2e;
  tbdaddr_copy_to_bd_addr(psVar1,lVar6 + 8);
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(lVar6 + 8);
  if (*param_1 == -1) {
    *param_1 = param_1[1];
  }
  sVar2 = *(short *)(lVar6 + 2);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0x127) = 1;
  *(undefined1 *)(param_1 + 0x92) = 1;
  *(undefined1 *)(param_1 + 0xb0) = 1;
  param_1[0xc6] = sVar2;
  sVar2 = *(short *)(lVar6 + 0x14);
  *(undefined1 *)((long)param_1 + 0x157) = 1;
  *(undefined1 *)((long)param_1 + 0x155) = 1;
  *(undefined1 *)(param_1 + 2) = 2;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  uVar5 = *(ushort *)(lVar6 + 4);
  param_1[0xb1] = sVar2;
  if (uVar5 != 0x1000) {
    if (uVar5 == 0xffff) {
      uVar5 = param_1[0xae];
      *(ushort *)(lVar6 + 4) = uVar5;
    }
    else {
      param_1[0xae] = uVar5;
    }
    goto LAB_003cc114;
  }
  uVar5 = *(ushort *)(lVar6 + 0x14);
  cVar3 = CsrBtScDbRead(psVar1,auStack_c0);
  if ((cVar3 != '\0') && (local_5a == (char)param_1[0x32])) {
    if ((uVar5 >> 2 & 7) - 4 < 4) {
      if ((local_58 >> 3 & 1) == 0) goto LAB_003cc1a0;
      local_58 = local_18 >> 0xe;
    }
    if ((local_58 & 1) != 0) {
      param_1[0xae] = local_e;
      if (local_e != 0) {
        uVar5 = *(ushort *)(lVar6 + 4);
LAB_003cc114:
        if (param_1[0xad] == 0) {
          *(ushort *)(lVar6 + 4) = uVar5 & 0xfffe;
        }
        else {
          *(ushort *)(lVar6 + 4) = uVar5 | 1;
        }
        CsrBtCmSmLeSecurityReq_struct
                  (*(undefined8 *)(lVar6 + 8),*(undefined4 *)(lVar6 + 0x10),
                   *(undefined2 *)(lVar6 + 0x14),0);
        CsrBtCmPutMessageDownstream();
        return 1;
      }
      goto LAB_003cc1a4;
    }
  }
LAB_003cc1a0:
  param_1[0xae] = 0;
LAB_003cc1a4:
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar4 = 0x801b;
  puVar4[1] = 0;
  puVar4[2] = 0x21;
  tbdaddr_copy_from_bd_addr(puVar4 + 4,(char)param_1[0x32],psVar1);
  *(undefined1 *)(puVar4 + 10) = 0;
  CsrSchedMessagePut(*(undefined2 *)(lVar6 + 2),0x102,puVar4);
  CsrBtScResetInstData(param_1);
  return 1;
}

