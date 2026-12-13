// 功能：功能未能确认；可见对 __gettimeofday、memcpy 的调用。
// rea decompile_all
// name: __res_nmkquery
// address: 0x105ca0
// body: available
// range: 0x105ca0-0x105ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __res_nmkquery(long param_1,uint param_2,char *param_3,uint param_4,uint param_5,char *param_6,
                  uint param_7,undefined8 param_8,short *param_9,int param_10)

{
  u_char *puVar1;
  short *psVar2;
  u_char *puVar3;
  void *__dest;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  void *pvVar15;
  short *local_a0;
  undefined8 uStack_98;
  
  iVar12 = param_10;
  psVar10 = param_9;
  if ((0xffff < param_4 || 0xffff < param_5) || (param_9 == (short *)0x0 || param_10 < 0xc)) {
    return -1;
  }
  param_9[0] = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  param_9[3] = 0;
  param_9[4] = 0;
  param_9[5] = 0;
  do {
    __gettimeofday(&local_a0,0);
    uVar4 = (uint)uStack_98 ^ (int)local_a0 << 8;
  } while ((uVar4 & 0xffff) == 0);
  bVar5 = *(byte *)(psVar10 + 1);
  uVar13 = *(undefined8 *)(param_1 + 8);
  bVar6 = *(byte *)((long)psVar10 + 3);
  sVar7 = (short)uVar4 + *(short *)(param_1 + 0x44);
  *(short *)(param_1 + 0x44) = sVar7;
  *psVar10 = sVar7;
  *(byte *)((long)psVar10 + 3) = bVar6 & 0xf0;
  iVar11 = iVar12 + -0xc;
  *(byte *)(psVar10 + 1) =
       bVar5 & 0x80 | bVar5 & 6 | (byte)((param_2 & 0xf) << 3) | (byte)((uint)uVar13 >> 6) & 1;
  local_a0 = psVar10;
  uStack_98 = 0;
  iVar14 = (int)psVar10;
  uVar8 = (ushort)(param_5 >> 8);
  uVar9 = (ushort)(param_4 >> 8);
  if (param_2 == 1) {
    if ((int)(param_7 + 10) < iVar11) {
      *(undefined1 *)(psVar10 + 6) = 0;
      *(ushort *)((long)psVar10 + 0xd) = uVar8 & 0xff | (ushort)((param_5 & 0xff00ff) << 8);
      __dest = (void *)((long)psVar10 + 0x17);
      *(ushort *)((long)psVar10 + 0xf) = uVar9 & 0xff | (ushort)((param_4 & 0xff00ff) << 8);
      *(undefined4 *)((long)psVar10 + 0x11) = 0;
      *(ushort *)((long)psVar10 + 0x15) =
           (ushort)(param_7 >> 8) & 0xff | (ushort)((param_7 & 0xff00ff) << 8);
      pvVar15 = __dest;
      if (param_7 != 0) {
        pvVar15 = (void *)((long)__dest + (long)(int)param_7);
        memcpy(__dest,param_6,(long)(int)param_7);
      }
      psVar10[3] = 0x100;
      return (int)pvVar15 - iVar14;
    }
  }
  else {
    if (param_2 == 4) {
      iVar12 = 4;
      if (param_6 != (char *)0x0) {
        iVar12 = 0xe;
      }
      iVar12 = iVar11 - iVar12;
    }
    else {
      if (param_2 != 0) {
        return -1;
      }
      iVar12 = iVar12 + -0x10;
    }
    if (-1 < iVar12) {
      psVar2 = psVar10 + 6;
      iVar11 = ns_name_compress(param_3,(u_char *)psVar2,(long)iVar12,(u_char **)&local_a0,
                                (u_char **)&param_9);
      if (-1 < iVar11) {
        *(ushort *)((long)psVar2 + (long)iVar11) =
             uVar8 & 0xff | (ushort)((param_5 & 0xff00ff) << 8);
        uVar8 = uVar9 & 0xff | (ushort)((param_4 & 0xff00ff) << 8);
        *(ushort *)((long)psVar2 + (long)iVar11 + 2) = uVar8;
        puVar3 = (u_char *)((long)psVar2 + (long)iVar11 + 4);
        psVar10[2] = 0x100;
        if (param_2 == 0 || param_6 == (char *)0x0) {
          return (int)puVar3 - iVar14;
        }
        iVar12 = ns_name_compress(param_6,puVar3,(long)(iVar12 - iVar11),(u_char **)&local_a0,
                                  (u_char **)&param_9);
        if (-1 < iVar12) {
          puVar1 = puVar3 + iVar12;
          (puVar3 + iVar12)[0] = '\0';
          (puVar3 + iVar12)[1] = '\n';
          *(ushort *)(puVar1 + 2) = uVar8;
          puVar1[4] = '\0';
          puVar1[5] = '\0';
          puVar1[6] = '\0';
          puVar1[7] = '\0';
          puVar1[8] = '\0';
          puVar1[9] = '\0';
          psVar10[5] = 0x100;
          return ((int)puVar1 + 10) - iVar14;
        }
      }
    }
  }
  return -1;
}

