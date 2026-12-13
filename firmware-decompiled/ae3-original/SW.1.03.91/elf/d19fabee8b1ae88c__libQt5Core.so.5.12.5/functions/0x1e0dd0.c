// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::reallocData 的调用。
// rea decompile_all
// name: FUN_001e0dd0
// address: 0x1e0dd0
// body: available
// range: 0x1e0dd0-0x1e0fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001e0dd0(long *param_1,ushort *param_2,undefined1 param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  long lVar3;
  ushort uVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char cVar10;
  undefined4 *local_8;
  
  uVar4 = *param_2;
  if (uVar4 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    if (uVar4 != 1) {
      iVar5 = (uint)uVar4 * 3;
      pcVar1 = "ZzzzArabCyrlDsrtGuruHansHantLatnMongTfngArmnBengCherDevaEthiGeorGrekGujrHebrJpanKhmrKndaKoreLaooMlymMymrOryaTamlTeluThaaThaiTibtSinhSyrcYiiiVaiiAvstBaliBamuBatkBopoBrahBugiBuhdCansCariCakmChamCoptCprtEgypLisuGlagGothHaniHangHanoArmiPhliPrtiJavaKthiKanaKaliKharLanaLepcLimbLinbLyciLydiMandMteiMeroMercNkooTaluOgamOlckItalXpeoSarbOrkhOsmaPhagPhnxPlrdRjngRunrSamrSaurShrdShawSoraXsuxSundSyloTglgTagbTaleTavtTakrUgarBraiHiraAghbBassDuplElbaGranHmngKhojLinaMahjManiMendModiMrooNarbNbatPalmPaucPermPhlpSiddSindTirhWaraAhomHluwHatrMultHungSgnwAdlmBhksMarcNewaOsgeTangHanbJamo"
               + (ulong)param_2[1] * 4;
      uVar4 = param_2[2];
      if (param_2[1] == 0) {
        pcVar1 = (char *)0x0;
      }
      puVar2 = &DAT_00362374 + (int)((uint)uVar4 + (uint)uVar4 * 2);
      if (uVar4 == 0) {
        puVar2 = (undefined1 *)0x0;
      }
      cVar6 = '\x05';
      if (pcVar1 == (char *)0x0) {
        cVar6 = '\0';
      }
      if (puVar2 == (undefined1 *)0x0) {
        cVar10 = '\0';
      }
      else {
        cVar10 = (puVar2[2] != '\0') + '\x03';
      }
      QByteArray::QByteArray
                ((QByteArray *)&local_8,((&DAT_00361d04)[iVar5] != '\0') + '\x02' + cVar6 + cVar10,0
                );
      cVar6 = FUN_0019a450(local_8);
      if ((cVar6 != '\0') || (*(long *)((long)local_8 + 0x10) != 0x18)) {
                    /* try { // try from 001e0f98 to 001e0f9b has its CatchHandler @ 001e0fac */
        QByteArray::reallocData
                  ((QByteArray *)&local_8,*(int *)((long)local_8 + 4) + 1,
                   (ulong)(long)*(char *)((long)local_8 + 0xb) >> 0x1f & 1);
      }
      lVar3 = (long)local_8 + *(long *)((long)local_8 + 0x10);
      *(undefined1 *)((long)local_8 + *(long *)((long)local_8 + 0x10)) = (&DAT_00361d02)[iVar5];
      *(undefined1 *)(lVar3 + 1) = (&DAT_00361d03)[iVar5];
      if ((&DAT_00361d04)[iVar5] == '\0') {
        puVar8 = (undefined1 *)(lVar3 + 2);
      }
      else {
        puVar8 = (undefined1 *)(lVar3 + 3);
        *(undefined1 *)(lVar3 + 2) = (&DAT_00361d04)[iVar5];
      }
      puVar9 = puVar8;
      if (pcVar1 != (char *)0x0) {
        *puVar8 = param_3;
        puVar9 = puVar8 + 5;
        puVar8[1] = *pcVar1;
        puVar8[2] = pcVar1[1];
        puVar8[3] = pcVar1[2];
        puVar8[4] = pcVar1[3];
      }
      if (puVar2 != (undefined1 *)0x0) {
        *puVar9 = param_3;
        puVar9[1] = *puVar2;
        puVar9[2] = puVar2[1];
        if (puVar2[2] != '\0') {
          puVar9[3] = puVar2[2];
        }
      }
      *param_1 = (long)local_8;
      local_8 = &QArrayData::shared_null;
      FUN_00198484((QByteArray *)&local_8);
      return param_1;
    }
    puVar7 = (undefined4 *)&DAT_00364908;
  }
  *param_1 = (long)puVar7;
  return param_1;
}

