// 功能：功能未能确认；可见复制字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0040c6c8
// address: 0x40c6c8
// body: available
// range: 0x40c6c8-0x40cb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040c6c8(long param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined *puVar14;
  long *plVar15;
  long lVar16;
  char *param0;
  ulong __maxlen;
  
  pcVar1 = param_2 + 0x1000;
  strcpy(param_2,"bssid / frequency / signal level / flags / ssid\n");
  plVar15 = *(long **)(param_1 + 0x200);
  param0 = param_2 + 0x30;
  while( true ) {
    lVar16 = (long)(plVar15 + -2);
    if (plVar15 == (long *)(param_1 + 0x200)) break;
    lVar6 = FUN_00413710(lVar16,0x72);
    lVar7 = FUN_00413720(lVar16,0x506f9a09);
    if (((lVar7 == 0) && (lVar7 = FUN_004137d8(lVar16,0x506f9a09), lVar7 == 0)) ||
       (plVar15[10] != 7)) {
LAB_0040c790:
      iVar5 = snprintf(param0,(long)pcVar1 - (long)param0,"%02x:%02x:%02x:%02x:%02x:%02x\t%d\t%d\t",
                       (uint)*(byte *)(plVar15 + 4),(uint)*(byte *)((long)plVar15 + 0x21),
                       (uint)*(byte *)((long)plVar15 + 0x22),(uint)*(byte *)((long)plVar15 + 0x23),
                       (uint)*(byte *)((long)plVar15 + 0x24),(uint)*(byte *)((long)plVar15 + 0x25),
                       *(int *)(plVar15 + 0xb),*(int *)(plVar15 + 0xd));
      if ((ulong)((long)pcVar1 - (long)param0) <= (ulong)(long)iVar5) break;
      pcVar9 = param0 + iVar5;
      lVar8 = FUN_00413720(lVar16,0x50f201);
      if (lVar8 != 0) {
        pcVar9 = (char *)FUN_00408704(pcVar9,pcVar1,&DAT_004f4bd4,lVar8,
                                      (ulong)*(byte *)(lVar8 + 1) + 2);
      }
      lVar10 = FUN_00413710(lVar16,0x30);
      if (lVar10 != 0) {
        pcVar3 = "WPA2";
        if (lVar6 != 0) {
          pcVar3 = "RSN";
        }
        pcVar9 = (char *)FUN_00408704(pcVar9,pcVar1,pcVar3,lVar10,(ulong)*(byte *)(lVar10 + 1) + 2);
      }
      lVar11 = FUN_00413720(lVar16,0x506f9a12);
      if (lVar11 != 0) {
        pcVar9 = (char *)FUN_00408704(pcVar9,pcVar1,"OSEN",lVar11,(ulong)*(byte *)(lVar11 + 1) + 2);
      }
      lVar12 = FUN_00413720(lVar16,0x506f9a1c);
      if (lVar12 != 0) {
        pcVar3 = "[OWE-TRANS-OPEN]";
        if (lVar10 != 0) {
          pcVar3 = "[OWE-TRANS]";
        }
        iVar5 = snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,pcVar3);
        if ((iVar5 < 0) || ((ulong)((long)pcVar1 - (long)pcVar9) <= (ulong)(long)iVar5)) break;
        pcVar9 = pcVar9 + iVar5;
      }
      pcVar9 = (char *)FUN_00408a80(param_1,pcVar9,pcVar1,lVar16);
      if (((lVar8 == 0 && lVar10 == 0) && (lVar11 == 0)) &&
         ((*(ushort *)((long)plVar15 + 0x5e) >> 4 & 1) != 0)) {
        snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"[WEP]");
        if ((ulong)((long)pcVar1 - (long)pcVar9) < 6) break;
        pcVar9 = pcVar9 + 5;
      }
      if (lVar6 != 0) {
        snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"[MESH]");
        if ((ulong)((long)pcVar1 - (long)pcVar9) < 7) break;
        pcVar9 = pcVar9 + 6;
      }
      __maxlen = (long)pcVar1 - (long)pcVar9;
      if (*(int *)(plVar15 + 0xb) < 0xafc9) {
        if ((*(ushort *)((long)plVar15 + 0x5e) >> 1 & 1) != 0) {
          snprintf(pcVar9,__maxlen,"[IBSS]");
          if (__maxlen < 7) break;
          pcVar9 = pcVar9 + 6;
        }
        if ((*(ushort *)((long)plVar15 + 0x5e) & 1) != 0) {
          snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"[ESS]");
          if ((ulong)((long)pcVar1 - (long)pcVar9) < 6) break;
          pcVar9 = pcVar9 + 5;
        }
      }
      else {
        snprintf(pcVar9,__maxlen,"[DMG]");
        if (__maxlen < 6) break;
        pcVar9 = pcVar9 + 5;
        uVar2 = (*(ushort *)((long)plVar15 + 0x5e) & 3) - 1 & 0xffff;
        if (uVar2 < 3) {
          puVar14 = (&PTR_s__IBSS__004f3600)[uVar2];
        }
        else {
          puVar14 = &DAT_005034e4;
        }
        iVar5 = snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"%s",puVar14);
        if ((iVar5 < 0) || ((ulong)((long)pcVar1 - (long)pcVar9) <= (ulong)(long)iVar5)) break;
        pcVar9 = pcVar9 + iVar5;
      }
      if (lVar7 != 0) {
        snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"[P2P]");
        if ((ulong)((long)pcVar1 - (long)pcVar9) < 6) break;
        pcVar9 = pcVar9 + 5;
      }
      uVar13 = FUN_004151ec((long)plVar15 + 0x2c,plVar15[10]);
      iVar5 = snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"\t%s",uVar13);
      if ((iVar5 < 0) || ((ulong)((long)pcVar1 - (long)pcVar9) <= (ulong)(long)iVar5)) break;
      pcVar9 = pcVar9 + iVar5;
      snprintf(pcVar9,(long)pcVar1 - (long)pcVar9,"\n");
      if (((ulong)((long)pcVar1 - (long)pcVar9) < 2) ||
         (iVar5 = ((int)pcVar9 + 1) - (int)param0, iVar5 < 0)) break;
    }
    else {
      iVar4 = memcmp((void *)((long)plVar15 + 0x2c),"DIRECT-",7);
      iVar5 = 0;
      if (iVar4 != 0) goto LAB_0040c790;
    }
    if ((long)pcVar1 - (long)param0 <= (long)iVar5) break;
    plVar15 = (long *)*plVar15;
    param0 = param0 + iVar5;
  }
  return (int)param0 - (int)param_2;
}

