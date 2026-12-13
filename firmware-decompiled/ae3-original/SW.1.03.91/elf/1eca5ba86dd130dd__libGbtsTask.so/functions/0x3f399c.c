// 功能：功能未能确认；可见对 CsrBtCmScoFreePacketTypeArray、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmScoCreatePacketTypeArray
// address: 0x3f399c
// body: available
// range: 0x3f399c-0x3f3bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2
CsrBtCmScoCreatePacketTypeArray
          (undefined8 param_1,undefined8 *param_2,ushort param_3,undefined8 param_4,long *param_5)

{
  ushort *puVar1;
  long lVar2;
  undefined8 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  char cVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ushort *puVar11;
  char *pcVar12;
  long local_8;
  
  puVar11 = (ushort *)*param_2;
  CsrBtCmScoFreePacketTypeArray(param_5);
  puVar9 = (undefined8 *)CsrPmemAlloc(0x10);
  *puVar9 = 0;
  puVar9[1] = 0;
  *param_5 = (long)puVar9;
  pvVar10 = (void *)CsrPmemAlloc((ulong)param_3 * 0x2c);
  pvVar10 = memset(pvVar10,0,(ulong)param_3 * 0x2c);
  *puVar9 = pvVar10;
  returnAclConnectionElement(param_1,param_4,&local_8);
  if ((local_8 != 0) && (param_3 != 0)) {
    puVar1 = puVar11 + ((ulong)(param_3 - 1) + 1) * 10;
    do {
      lVar7 = local_8;
      pcVar12 = "/";
      uVar4 = *puVar11;
      lVar2 = *(long *)*param_5 + (ulong)*(ushort *)((long *)*param_5 + 1) * 0x2c;
      *(undefined2 *)(lVar2 + 0x28) = 0;
      *(undefined2 *)(lVar2 + 0x2a) = 0;
      do {
        while( true ) {
          uVar6 = *(ushort *)(pcVar12 + -2);
          cVar8 = CsrBtCmDmIsEdrEsco(uVar6);
          if (cVar8 == '\0') break;
          if (((uVar6 & uVar4) == 0) &&
             (cVar8 = FUN_003f35dc(param_1,lVar7,*pcVar12), cVar8 != '\0')) {
            uVar5 = *(ushort *)(lVar2 + 0x28);
            *(ushort *)(lVar2 + (long)(int)(uint)uVar5 * 2) = ~uVar6 & 0x3c0;
            *(ushort *)(lVar2 + 0x28) = uVar5 + 1;
          }
LAB_003f3a84:
          pcVar12 = pcVar12 + 4;
          if (pcVar12 == "rBtCmMapScoPcmResHandler") goto LAB_003f3b00;
        }
        cVar8 = CsrBtCmDmIsBrEsco(uVar6);
        if ((((cVar8 == '\0') && (*(short *)(lVar7 + 0x70) == 2)) || ((uVar6 & uVar4) == 0)) ||
           (cVar8 = FUN_003f35dc(param_1,lVar7,*pcVar12), cVar8 == '\0')) goto LAB_003f3a84;
        uVar5 = *(ushort *)(lVar2 + 0x28);
        pcVar12 = pcVar12 + 4;
        *(ushort *)(lVar2 + (long)(int)(uint)uVar5 * 2) = uVar6 | 0x3c0;
        *(ushort *)(lVar2 + 0x28) = uVar5 + 1;
      } while (pcVar12 != "rBtCmMapScoPcmResHandler");
LAB_003f3b00:
      if (*(short *)(lVar2 + 0x28) != 0) {
        uVar3 = *(undefined8 *)(puVar11 + 4);
        *(undefined8 *)(lVar2 + 0x14) = *(undefined8 *)puVar11;
        *(undefined8 *)(lVar2 + 0x1c) = uVar3;
        *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(puVar11 + 8);
        *(short *)(*param_5 + 8) = *(short *)(*param_5 + 8) + 1;
      }
      puVar11 = puVar11 + 10;
    } while (puVar11 != puVar1);
  }
  CsrPmemFree(*param_2);
  *param_2 = 0;
  return *(undefined2 *)(*param_5 + 8);
}

