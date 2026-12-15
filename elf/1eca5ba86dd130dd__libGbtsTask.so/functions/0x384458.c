// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkDataCreate 的调用。
// rea decompile_all
// name: FUN_00384458
// address: 0x384458
// body: available
// range: 0x384458-0x3846a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00384458(long param_1,char param_2)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ushort uVar6;
  char local_1;
  
  local_1 = '\x01';
  if ((param_2 == '\0') && ((*(ushort *)(param_1 + 0x2a) & 1) != 0)) {
    uVar2 = *(ushort *)(param_1 + 0x46);
    if ((*(ushort *)(param_1 + 0x76) < uVar2) &&
       ((byte)(*(char *)(param_1 + (int)(*(byte *)(param_1 + 0x100) - 1) + 0x101) - 0x12U) < 2)) {
      sVar3 = uVar2 - *(ushort *)(param_1 + 0x76);
      uVar5 = CsrPmemAlloc(sVar3);
      uVar4 = CsrMblkDataCreate(uVar5,sVar3,1);
      *(undefined8 *)(param_1 + 0x60) = uVar4;
      uVar4 = uVar5;
      goto LAB_003844dc;
    }
    uVar6 = *(ushort *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (uVar2 < uVar6) goto LAB_003845a8;
LAB_003844c8:
    uVar4 = CsrPmemAlloc(uVar6);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x46);
    uVar6 = *(ushort *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (uVar6 <= uVar2) goto LAB_003844c8;
LAB_003845a8:
    uVar4 = CsrPmemAlloc(uVar2);
  }
  uVar5 = uVar4;
  if (param_2 != '\0') {
    uVar5 = (*(code *)(&PTR_LAB_006de7f8)[(int)(uint)*(byte *)(param_1 + 0x101)])
                      (param_1,uVar4,&local_1);
    if ((*(char *)(param_1 + 0x127) == '\x03') && (*(long *)(param_1 + 0x138) != 0)) {
      uVar5 = FUN_0037f1f0(param_1,uVar5,&local_1);
    }
  }
LAB_003844dc:
  while (((local_1 != '\0' && (*(byte *)(param_1 + 0x10d) < *(byte *)(param_1 + 0x10e))) &&
         (uVar5 = (*(code *)(&PTR_LAB_006de7f8)
                            [(int)(uint)*(byte *)(param_1 + (int)(uint)*(byte *)(param_1 + 0x10d) +
                                                 0x101)])(param_1,uVar5,&local_1), local_1 != '\0'))
        ) {
    *(undefined2 *)(param_1 + 0x40) = 0;
    *(char *)(param_1 + 0x10d) = *(char *)(param_1 + 0x10d) + '\x01';
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((uVar1 >> 0x10 & 1) == 0) {
    CsrBtCmDataReq_struct(uVar1,*(undefined2 *)(param_1 + 0x4a),uVar4);
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (*(long *)(param_1 + 0x60) == 0) {
      CsrBtCml2caDataReq_struct
                (uVar1,*(undefined2 *)(param_1 + 0x4a),uVar4,*(undefined1 *)(param_1 + 2));
      CsrBtCmPutMessageDownstream();
    }
    else {
      CsrBtCml2caDataReq_struct(uVar1,0,*(long *)(param_1 + 0x60),*(undefined1 *)(param_1 + 2));
      CsrBtCmPutMessageDownstream();
    }
    FUN_003843b4(param_1);
  }
  *(undefined2 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  if (((*(undefined1 **)(param_1 + 0x118) != (undefined1 *)0x0) &&
      (*(byte *)(param_1 + 0x10e) <= *(byte *)(param_1 + 0x10d))) &&
     (FUN_00381bc4(param_1,**(undefined1 **)(param_1 + 0x118)), *(char *)(param_1 + 0x1a) == '\a'))
  {
    CsrBtCmDataBufferEmptyReq_struct(*(undefined4 *)(param_1 + 0x28));
    CsrBtCmPutMessageDownstream();
  }
  return;
}

