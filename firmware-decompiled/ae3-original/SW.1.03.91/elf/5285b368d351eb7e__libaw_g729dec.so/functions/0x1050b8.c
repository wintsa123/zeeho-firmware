// 功能：功能未能确认；可见对 AudioG729add、D_lsp 的调用。
// rea decompile_all
// name: Decod_ld8a
// address: 0x1050b8
// body: available
// range: 0x1050b8-0x10529b inclusive
// range: 0x1052a0-0x10540f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105388 to 0x102370 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Decod_ld8a(short *param_1,ushort *param_2,long param_3,long param_4,undefined2 *param_5,
               undefined4 param_6)

{
  short *psVar1;
  undefined8 uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  short *psVar13;
  short *psVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  ushort *puVar18;
  long lVar19;
  int iVar20;
  ushort *local_78;
  short local_6c;
  short local_6a;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  short local_50 [40];
  
  uVar4 = *param_2;
  iVar20 = (int)(short)uVar4;
  uVar8 = AudioG729add(iVar20,param_6);
  lVar19 = 0;
  D_lsp(param_1,param_2 + 1,&local_68,uVar8);
  iVar17 = 0;
  Int_qlpc(param_1 + 0xf0,&local_68,param_4);
  *(undefined4 *)(param_1 + 0xf8) = local_58;
  *(undefined8 *)(param_1 + 0xf0) = local_68;
  *(undefined8 *)(param_1 + 0xf4) = uStack_60;
  psVar1 = param_1 + 0xfa;
  do {
    local_78 = param_2 + 3;
    puVar18 = param_2 + 4;
    iVar16 = iVar20;
    if (iVar17 == 0) {
      puVar18 = param_2 + 5;
      iVar16 = (int)(short)(uVar4 + param_2[4]);
    }
    if (iVar16 == 0) {
      Dec_lag3(*local_78,0x14,0x8f,iVar17,&local_6c,&local_6a);
      iVar16 = (int)local_6c;
      lVar15 = (long)local_6a;
      param_1[0x105] = local_6c;
    }
    else {
      local_6c = param_1[0x105];
      iVar16 = (int)local_6c;
      lVar15 = 0;
      local_6a = 0;
      param_1[0x105] = local_6c + 1;
      if (0x8f < (short)(local_6c + 1)) {
        param_1[0x105] = 0x8f;
      }
    }
    lVar11 = *(long *)(param_1 + 0xec);
    *param_5 = (short)iVar16;
    Pred_lt_3(lVar11 + lVar19,iVar16,lVar15,0x28);
    if (iVar20 == 0) {
      uVar12 = (ulong)(short)puVar18[1];
    }
    else {
      uVar7 = Random();
      *puVar18 = uVar7 & 0x1fff;
      uVar10 = Random();
      uVar12 = (ulong)(uVar10 & 0xf);
      puVar18[1] = (ushort)(uVar10 & 0xf);
    }
    Decod_ACELP(uVar12,*puVar18,local_50);
    sVar3 = param_1[0x104];
    iVar16 = (int)(short)((int)sVar3 << 1);
    if (((int)sVar3 != iVar16 >> 1) && (iVar16 = 0x7fff, sVar3 < 0)) {
      iVar16 = -0x8000;
    }
    iVar9 = (int)local_6c;
    if (local_6c < 0x28) {
      do {
        iVar5 = (int)(short)((short)iVar9 + 1);
        local_50[iVar9] = local_50[iVar9] + (short)(local_50[iVar9 - local_6c] * iVar16 >> 0xf);
        iVar9 = iVar5;
      } while (iVar5 != 0x28);
    }
    Dec_gain(puVar18[2],local_50,0x28,iVar20,param_1 + 0x107,param_1 + 0x106);
    sVar3 = param_1[0x107];
    sVar6 = 0x32d9;
    if ((sVar3 < 0x32da) && (sVar6 = 0xccd, 0xccc < sVar3)) {
      param_1[0x104] = sVar3;
    }
    else {
      param_1[0x104] = sVar6;
    }
    lVar11 = 0;
    lVar15 = *(long *)(param_1 + 0xec) + lVar19;
    while( true ) {
      iVar9 = (int)*(short *)(lVar15 + lVar11) * (int)sVar3 +
              (int)*(short *)((long)local_50 + lVar11) * (int)param_1[0x106];
      iVar16 = iVar9 * 4;
      if (iVar9 == iVar16 >> 2) {
        *(short *)(lVar15 + lVar11) = (short)((uint)(iVar16 + 0x8000) >> 0x10);
      }
      else {
        *(undefined2 *)(lVar15 + lVar11) = 0x8000;
      }
      if (lVar11 == 0x4e) break;
      lVar11 = lVar11 + 2;
      sVar3 = param_1[0x107];
    }
    iVar16 = Syn_filt_overflow(param_4,lVar15,param_3,0x28,psVar1);
    if (iVar16 == 0) {
      uVar2 = *(undefined8 *)(param_3 + 0x44);
      *(undefined8 *)psVar1 = *(undefined8 *)(param_3 + 0x3c);
      *(undefined8 *)(param_1 + 0xfe) = uVar2;
      *(undefined4 *)(param_1 + 0x102) = *(undefined4 *)(param_3 + 0x4c);
    }
    else {
      psVar13 = param_1;
      do {
        psVar14 = psVar13 + 1;
        *psVar13 = *psVar13 >> 2;
        psVar13 = psVar14;
      } while (param_1 + 0xea != psVar14);
      Syn_filt(param_4,*(long *)(param_1 + 0xec) + lVar19,param_3,0x28,psVar1,1);
    }
    uVar10 = iVar17 + 0x28;
    param_4 = param_4 + 0x16;
    param_5 = param_5 + 1;
    lVar19 = lVar19 + 0x50;
    param_3 = param_3 + 0x50;
    iVar17 = (int)(short)uVar10;
    param_2 = puVar18;
  } while ((uVar10 & 0xffff) != 0x50);
  memcpy(param_1,param_1 + 0x50,0x134);
  return;
}

