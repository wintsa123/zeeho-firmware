// 功能：功能未能确认；检查 uVar5 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004459d4
// address: 0x4459d4
// body: available
// range: 0x4459d4-0x445cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004459d4(long param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  ushort *puVar9;
  byte *pbVar10;
  ulong uVar11;
  ushort *puVar12;
  byte *pbVar13;
  code *pcVar14;
  
  (**(code **)(param_1 + 0x98))(param_1,"Loopback");
  puVar12 = param_2;
  if (param_3 < 2) {
LAB_00445ca8:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    uVar11 = (long)((long)param_2 + (ulong)param_3) - (long)puVar12;
    if ((((long)uVar11 < 1) && ((ushort *)((long)param_2 + (ulong)param_3) != puVar12)) ||
       (*(ulong *)(param_1 + 0x80) < uVar11)) goto LAB_00445a20;
    puVar9 = (ushort *)(*(ulong *)(param_1 + 0x80) - uVar11);
    bVar6 = puVar9 <= puVar12;
    bVar7 = puVar12 == puVar9;
  }
  else {
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((ushort *)(*(ulong *)(param_1 + 0x80) - 2) < param_2))
    goto LAB_00445a20;
    puVar12 = param_2 + 1;
    uVar5 = *param_2;
    uVar3 = *param_2;
    uVar1 = (uint)uVar3;
    (**(code **)(param_1 + 0x98))(param_1,", skipCount %u",uVar1);
    if ((uVar5 & 7) != 0) {
      (**(code **)(param_1 + 0x98))(param_1," (bogus)");
    }
    if (param_3 - 2 < uVar1) goto LAB_00445ca8;
    pbVar10 = (byte *)((long)puVar12 + (ulong)uVar3);
    iVar2 = param_3 - uVar1;
    uVar1 = iVar2 - 2;
    if (uVar1 < 2) {
      pbVar13 = pbVar10;
LAB_00445c60:
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
      uVar11 = (long)(pbVar10 + uVar1) - (long)pbVar13;
      if ((((long)uVar11 < 1) && (pbVar10 + uVar1 != pbVar13)) ||
         (*(ulong *)(param_1 + 0x80) < uVar11)) goto LAB_00445a20;
      pbVar10 = (byte *)(*(ulong *)(param_1 + 0x80) - uVar11);
      bVar6 = pbVar10 <= pbVar13;
      bVar7 = pbVar13 == pbVar10;
    }
    else {
      if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar10))
      goto LAB_00445a20;
      pcVar14 = *(code **)(param_1 + 0x98);
      pbVar13 = pbVar10 + 2;
      sVar4 = *(short *)pbVar10;
      uVar8 = FUN_0046c6ac(&DAT_00492858," invalid (%u)",sVar4);
      (*pcVar14)(param_1,", %s",uVar8);
      if (sVar4 == 1) {
        if (3 < uVar1) {
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             (pbVar13 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
            uVar11 = (ulong)(iVar2 - 6);
            (**(code **)(param_1 + 0x98))
                      (param_1,", receipt number %u",*(undefined2 *)(pbVar10 + 2));
            (**(code **)(param_1 + 0x98))(param_1,", data (%u octets)",uVar11);
            if ((uVar11 <= *(ulong *)(param_1 + 0x80)) &&
               (pbVar10 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - uVar11))) {
              return;
            }
          }
          goto LAB_00445a20;
        }
        goto LAB_00445c60;
      }
      if (sVar4 == 2) {
        if (uVar1 < 8) goto LAB_00445c60;
        if ((*(ulong *)(param_1 + 0x80) < 6) || ((byte *)(*(ulong *)(param_1 + 0x80) - 6) < pbVar13)
           ) goto LAB_00445a20;
        pcVar14 = *(code **)(param_1 + 0x98);
        uVar8 = FUN_004101c0(param_1,pbVar13);
        (*pcVar14)(param_1,", forwarding address %s",uVar8);
        uVar11 = (ulong)(iVar2 - 10);
        (**(code **)(param_1 + 0x98))(param_1,", data (%u octets)",uVar11);
        if (*(ulong *)(param_1 + 0x80) < uVar11) goto LAB_00445a20;
        pbVar13 = (byte *)(*(ulong *)(param_1 + 0x80) - uVar11);
        bVar6 = pbVar13 <= pbVar10 + 8;
        bVar7 = pbVar10 + 8 == pbVar13;
      }
      else {
        if (*(ulong *)(param_1 + 0x80) < (ulong)(iVar2 - 4)) goto LAB_00445a20;
        pbVar10 = (byte *)(*(ulong *)(param_1 + 0x80) - (ulong)(iVar2 - 4));
        bVar6 = pbVar10 <= pbVar13;
        bVar7 = pbVar13 == pbVar10;
      }
    }
  }
  if (!bVar6 || bVar7) {
    return;
  }
LAB_00445a20:
                    /* WARNING: Could not recover jumptable at 0x00445a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00492848);
  return;
}

