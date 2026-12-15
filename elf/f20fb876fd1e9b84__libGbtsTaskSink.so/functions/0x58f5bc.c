// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrCmnListInit 的调用。
// rea decompile_all
// name: CsrBtGattDataAdvertise
// address: 0x58f5bc
// body: available
// range: 0x58f5bc-0x5909ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005902e0) */
/* WARNING: Removing unreachable block (ram,0x005902a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattDataAdvertise(int *param_1,undefined8 param_2,long *param_3,char param_4)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  void *pvVar16;
  void *pvVar17;
  undefined8 *puVar18;
  char *__dest;
  void *pvVar19;
  undefined8 uVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  size_t sVar24;
  size_t __n;
  void *__dest_00;
  ushort uVar25;
  ulong __n_00;
  ushort uVar26;
  long *plVar27;
  char local_2e5;
  undefined1 local_2e4;
  undefined1 local_2e3;
  undefined1 local_2e2;
  undefined1 local_2e1;
  long local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  timeval tStack_2b0;
  long *local_2a0 [5];
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char local_200;
  undefined1 local_1ff;
  
  lVar23 = *param_3;
  local_2e0 = 0;
  local_2d8 = 0;
  local_2e5 = '\0';
  pbVar13 = (byte *)CsrPmemAlloc(0xa0);
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  pbVar13[2] = 0;
  pbVar13[3] = 0;
  pbVar13[4] = 0;
  pbVar13[5] = 0;
  pbVar13[6] = 0;
  pbVar13[7] = 0;
  pbVar13[8] = 0;
  pbVar13[9] = 0;
  pbVar13[10] = 0;
  pbVar13[0xb] = 0;
  pbVar13[0xc] = 0;
  pbVar13[0xd] = 0;
  pbVar13[0xe] = 0;
  pbVar13[0xf] = 0;
  pbVar13[0x10] = 0;
  pbVar13[0x11] = 0;
  pbVar13[0x12] = 0;
  pbVar13[0x13] = 0;
  pbVar13[0x14] = 0;
  pbVar13[0x15] = 0;
  pbVar13[0x16] = 0;
  pbVar13[0x17] = 0;
  pbVar13[0x18] = 0;
  pbVar13[0x19] = 0;
  pbVar13[0x1a] = 0;
  pbVar13[0x1b] = 0;
  pbVar13[0x1c] = 0;
  pbVar13[0x1d] = 0;
  pbVar13[0x1e] = 0;
  pbVar13[0x1f] = 0;
  pbVar13[0x20] = 0;
  pbVar13[0x21] = 0;
  pbVar13[0x22] = 0;
  pbVar13[0x23] = 0;
  pbVar13[0x24] = 0;
  pbVar13[0x25] = 0;
  pbVar13[0x26] = 0;
  pbVar13[0x27] = 0;
  pbVar13[0x28] = 0;
  pbVar13[0x29] = 0;
  pbVar13[0x2a] = 0;
  pbVar13[0x2b] = 0;
  pbVar13[0x2c] = 0;
  pbVar13[0x2d] = 0;
  pbVar13[0x2e] = 0;
  pbVar13[0x2f] = 0;
  pbVar13[0x30] = 0;
  pbVar13[0x31] = 0;
  pbVar13[0x32] = 0;
  pbVar13[0x33] = 0;
  pbVar13[0x34] = 0;
  pbVar13[0x35] = 0;
  pbVar13[0x36] = 0;
  pbVar13[0x37] = 0;
  pbVar13[0x38] = 0;
  pbVar13[0x39] = 0;
  pbVar13[0x3a] = 0;
  pbVar13[0x3b] = 0;
  pbVar13[0x3c] = 0;
  pbVar13[0x3d] = 0;
  pbVar13[0x3e] = 0;
  pbVar13[0x3f] = 0;
  pbVar13[0x40] = 0;
  pbVar13[0x41] = 0;
  pbVar13[0x42] = 0;
  pbVar13[0x43] = 0;
  pbVar13[0x44] = 0;
  pbVar13[0x45] = 0;
  pbVar13[0x46] = 0;
  pbVar13[0x47] = 0;
  pbVar13[0x48] = 0;
  pbVar13[0x49] = 0;
  pbVar13[0x4a] = 0;
  pbVar13[0x4b] = 0;
  pbVar13[0x4c] = 0;
  pbVar13[0x4d] = 0;
  pbVar13[0x4e] = 0;
  pbVar13[0x4f] = 0;
  pbVar13[0x50] = 0;
  pbVar13[0x51] = 0;
  pbVar13[0x52] = 0;
  pbVar13[0x53] = 0;
  pbVar13[0x54] = 0;
  pbVar13[0x55] = 0;
  pbVar13[0x56] = 0;
  pbVar13[0x57] = 0;
  pbVar13[0x58] = 0;
  pbVar13[0x59] = 0;
  pbVar13[0x5a] = 0;
  pbVar13[0x5b] = 0;
  pbVar13[0x5c] = 0;
  pbVar13[0x5d] = 0;
  pbVar13[0x5e] = 0;
  pbVar13[0x5f] = 0;
  pbVar13[0x60] = 0;
  pbVar13[0x61] = 0;
  pbVar13[0x62] = 0;
  pbVar13[99] = 0;
  pbVar13[100] = 0;
  pbVar13[0x65] = 0;
  pbVar13[0x66] = 0;
  pbVar13[0x67] = 0;
  pbVar13[0x68] = 0;
  pbVar13[0x69] = 0;
  pbVar13[0x6a] = 0;
  pbVar13[0x6b] = 0;
  pbVar13[0x6c] = 0;
  pbVar13[0x6d] = 0;
  pbVar13[0x6e] = 0;
  pbVar13[0x6f] = 0;
  pbVar13[0x70] = 0;
  pbVar13[0x71] = 0;
  pbVar13[0x72] = 0;
  pbVar13[0x73] = 0;
  pbVar13[0x74] = 0;
  pbVar13[0x75] = 0;
  pbVar13[0x76] = 0;
  pbVar13[0x77] = 0;
  pbVar13[0x78] = 0;
  pbVar13[0x79] = 0;
  pbVar13[0x7a] = 0;
  pbVar13[0x7b] = 0;
  pbVar13[0x7c] = 0;
  pbVar13[0x7d] = 0;
  pbVar13[0x7e] = 0;
  pbVar13[0x7f] = 0;
  pbVar13[0x80] = 0;
  pbVar13[0x81] = 0;
  pbVar13[0x82] = 0;
  pbVar13[0x83] = 0;
  pbVar13[0x84] = 0;
  pbVar13[0x85] = 0;
  pbVar13[0x86] = 0;
  pbVar13[0x87] = 0;
  pbVar13[0x88] = 0;
  pbVar13[0x89] = 0;
  pbVar13[0x8a] = 0;
  pbVar13[0x8b] = 0;
  pbVar13[0x8c] = 0;
  pbVar13[0x8d] = 0;
  pbVar13[0x8e] = 0;
  pbVar13[0x8f] = 0;
  pbVar13[0x90] = 0;
  pbVar13[0x91] = 0;
  pbVar13[0x92] = 0;
  pbVar13[0x93] = 0;
  pbVar13[0x94] = 0;
  pbVar13[0x95] = 0;
  pbVar13[0x96] = 0;
  pbVar13[0x97] = 0;
  pbVar13[0x98] = 0;
  pbVar13[0x99] = 0;
  pbVar13[0x9a] = 0;
  pbVar13[0x9b] = 0;
  pbVar13[0x9c] = 0;
  pbVar13[0x9d] = 0;
  pbVar13[0x9e] = 0;
  pbVar13[0x9f] = 0;
  pbVar14 = (byte *)CsrPmemAlloc(0xa0);
  pbVar14[0] = 0;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  pbVar14[4] = 0;
  pbVar14[5] = 0;
  pbVar14[6] = 0;
  pbVar14[7] = 0;
  pbVar14[8] = 0;
  pbVar14[9] = 0;
  pbVar14[10] = 0;
  pbVar14[0xb] = 0;
  pbVar14[0xc] = 0;
  pbVar14[0xd] = 0;
  pbVar14[0xe] = 0;
  pbVar14[0xf] = 0;
  pbVar14[0x10] = 0;
  pbVar14[0x11] = 0;
  pbVar14[0x12] = 0;
  pbVar14[0x13] = 0;
  pbVar14[0x14] = 0;
  pbVar14[0x15] = 0;
  pbVar14[0x16] = 0;
  pbVar14[0x17] = 0;
  pbVar14[0x18] = 0;
  pbVar14[0x19] = 0;
  pbVar14[0x1a] = 0;
  pbVar14[0x1b] = 0;
  pbVar14[0x1c] = 0;
  pbVar14[0x1d] = 0;
  pbVar14[0x1e] = 0;
  pbVar14[0x1f] = 0;
  pbVar14[0x20] = 0;
  pbVar14[0x21] = 0;
  pbVar14[0x22] = 0;
  pbVar14[0x23] = 0;
  pbVar14[0x24] = 0;
  pbVar14[0x25] = 0;
  pbVar14[0x26] = 0;
  pbVar14[0x27] = 0;
  pbVar14[0x28] = 0;
  pbVar14[0x29] = 0;
  pbVar14[0x2a] = 0;
  pbVar14[0x2b] = 0;
  pbVar14[0x2c] = 0;
  pbVar14[0x2d] = 0;
  pbVar14[0x2e] = 0;
  pbVar14[0x2f] = 0;
  pbVar14[0x30] = 0;
  pbVar14[0x31] = 0;
  pbVar14[0x32] = 0;
  pbVar14[0x33] = 0;
  pbVar14[0x34] = 0;
  pbVar14[0x35] = 0;
  pbVar14[0x36] = 0;
  pbVar14[0x37] = 0;
  pbVar14[0x38] = 0;
  pbVar14[0x39] = 0;
  pbVar14[0x3a] = 0;
  pbVar14[0x3b] = 0;
  pbVar14[0x3c] = 0;
  pbVar14[0x3d] = 0;
  pbVar14[0x3e] = 0;
  pbVar14[0x3f] = 0;
  pbVar14[0x40] = 0;
  pbVar14[0x41] = 0;
  pbVar14[0x42] = 0;
  pbVar14[0x43] = 0;
  pbVar14[0x44] = 0;
  pbVar14[0x45] = 0;
  pbVar14[0x46] = 0;
  pbVar14[0x47] = 0;
  pbVar14[0x48] = 0;
  pbVar14[0x49] = 0;
  pbVar14[0x4a] = 0;
  pbVar14[0x4b] = 0;
  pbVar14[0x4c] = 0;
  pbVar14[0x4d] = 0;
  pbVar14[0x4e] = 0;
  pbVar14[0x4f] = 0;
  pbVar14[0x50] = 0;
  pbVar14[0x51] = 0;
  pbVar14[0x52] = 0;
  pbVar14[0x53] = 0;
  pbVar14[0x54] = 0;
  pbVar14[0x55] = 0;
  pbVar14[0x56] = 0;
  pbVar14[0x57] = 0;
  pbVar14[0x58] = 0;
  pbVar14[0x59] = 0;
  pbVar14[0x5a] = 0;
  pbVar14[0x5b] = 0;
  pbVar14[0x5c] = 0;
  pbVar14[0x5d] = 0;
  pbVar14[0x5e] = 0;
  pbVar14[0x5f] = 0;
  pbVar14[0x60] = 0;
  pbVar14[0x61] = 0;
  pbVar14[0x62] = 0;
  pbVar14[99] = 0;
  pbVar14[100] = 0;
  pbVar14[0x65] = 0;
  pbVar14[0x66] = 0;
  pbVar14[0x67] = 0;
  pbVar14[0x68] = 0;
  pbVar14[0x69] = 0;
  pbVar14[0x6a] = 0;
  pbVar14[0x6b] = 0;
  pbVar14[0x6c] = 0;
  pbVar14[0x6d] = 0;
  pbVar14[0x6e] = 0;
  pbVar14[0x6f] = 0;
  pbVar14[0x70] = 0;
  pbVar14[0x71] = 0;
  pbVar14[0x72] = 0;
  pbVar14[0x73] = 0;
  pbVar14[0x74] = 0;
  pbVar14[0x75] = 0;
  pbVar14[0x76] = 0;
  pbVar14[0x77] = 0;
  pbVar14[0x78] = 0;
  pbVar14[0x79] = 0;
  pbVar14[0x7a] = 0;
  pbVar14[0x7b] = 0;
  pbVar14[0x7c] = 0;
  pbVar14[0x7d] = 0;
  pbVar14[0x7e] = 0;
  pbVar14[0x7f] = 0;
  pbVar14[0x80] = 0;
  pbVar14[0x81] = 0;
  pbVar14[0x82] = 0;
  pbVar14[0x83] = 0;
  pbVar14[0x84] = 0;
  pbVar14[0x85] = 0;
  pbVar14[0x86] = 0;
  pbVar14[0x87] = 0;
  pbVar14[0x88] = 0;
  pbVar14[0x89] = 0;
  pbVar14[0x8a] = 0;
  pbVar14[0x8b] = 0;
  pbVar14[0x8c] = 0;
  pbVar14[0x8d] = 0;
  pbVar14[0x8e] = 0;
  pbVar14[0x8f] = 0;
  pbVar14[0x90] = 0;
  pbVar14[0x91] = 0;
  pbVar14[0x92] = 0;
  pbVar14[0x93] = 0;
  pbVar14[0x94] = 0;
  pbVar14[0x95] = 0;
  pbVar14[0x96] = 0;
  pbVar14[0x97] = 0;
  pbVar14[0x98] = 0;
  pbVar14[0x99] = 0;
  pbVar14[0x9a] = 0;
  pbVar14[0x9b] = 0;
  pbVar14[0x9c] = 0;
  pbVar14[0x9d] = 0;
  pbVar14[0x9e] = 0;
  pbVar14[0x9f] = 0;
  local_2e4 = 0;
  local_2e3 = 0;
  local_2d0 = 0;
  local_2c8 = 0;
  local_2e2 = 0;
  local_2e1 = 0;
  local_2c0 = 0;
  local_2b8 = 0;
  CsrCmnListInit(local_2a0,0,0,0);
  plVar27 = *(long **)(param_1 + 0x12);
  if (plVar27 == (long *)0x0) {
    sVar24 = 0;
    __n = 0;
    uVar26 = 0;
    uVar25 = 0;
  }
  else {
    uVar26 = 0;
    uVar25 = 0;
LAB_0058f6d0:
    do {
      if (((int)plVar27[2] != *param_1) && (plVar27[0x11] != 0)) {
        uVar2 = *(ushort *)(plVar27 + 0x12);
        if ((uVar2 & 0x808) == 0x808) {
          lVar15 = CsrCmnListElementAddFirst(local_2a0,0x30);
          *(undefined1 *)(lVar15 + 0x29) = 1;
          puVar21 = (uint *)plVar27[0x11];
          uVar11 = puVar21[1];
LAB_0058f718:
          *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(puVar21 + 4);
          uVar3 = puVar21[2];
          *(byte *)(lVar15 + 0x18) = (byte)uVar3;
          uVar25 = uVar25 + (byte)uVar3;
LAB_0058f730:
          lVar22 = plVar27[0x11];
          *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar22 + 0x20);
          bVar7 = *(byte *)(lVar22 + 0x18);
          *(byte *)(lVar15 + 0x28) = bVar7;
          uVar26 = uVar26 + bVar7;
        }
        else {
          if ((uVar2 >> 3 & 1) != 0) {
            lVar15 = CsrCmnListElementAddLast(local_2a0,0x30);
            *(undefined1 *)(lVar15 + 0x29) = 2;
            puVar21 = (uint *)plVar27[0x11];
            uVar11 = puVar21[1];
            goto LAB_0058f718;
          }
          if ((uVar2 & 0x404) != 0x404) {
            if ((uVar2 >> 2 & 1) == 0) goto LAB_0058f6c8;
            lVar15 = CsrCmnListElementAddLast(local_2a0,0x30);
            *(undefined1 *)(lVar15 + 0x29) = 3;
            puVar21 = (uint *)plVar27[0x11];
            uVar11 = *puVar21;
            goto LAB_0058f718;
          }
          lVar15 = CsrCmnListElementAddLast(local_2a0,0x30);
          *(undefined1 *)(lVar15 + 0x29) = 3;
          puVar21 = (uint *)plVar27[0x11];
          uVar11 = *puVar21;
          *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(puVar21 + 4);
          uVar3 = puVar21[2];
          *(byte *)(lVar15 + 0x18) = (byte)uVar3;
          uVar25 = uVar25 + (byte)uVar3;
          if (param_4 != '\0') goto LAB_0058f730;
          *(undefined8 *)(lVar15 + 0x20) = 0;
          *(undefined1 *)(lVar15 + 0x28) = 0;
        }
        if (local_2e5 == '\x01') {
          if ((uVar11 & 0x18) == 0) {
LAB_0058fa50:
            local_2e5 = '\x02';
          }
        }
        else if (local_2e5 != '\x02') {
          if ((uVar11 & 0x18) == 0) goto LAB_0058fa50;
          if ((uVar11 >> 4 & 1) != 0) {
            local_2e5 = '\x01';
            plVar27 = (long *)*plVar27;
            if (plVar27 == (long *)0x0) break;
            goto LAB_0058f6d0;
          }
        }
      }
LAB_0058f6c8:
      plVar27 = (long *)*plVar27;
    } while (plVar27 != (long *)0x0);
    __n = (size_t)uVar25;
    sVar24 = (size_t)uVar26;
  }
  CsrCmnListSort(local_2a0,CsrBtGattAdvDataSortByPriority);
  pvVar16 = (void *)CsrPmemAlloc(__n);
  pvVar16 = memset(pvVar16,0,__n);
  pvVar17 = (void *)CsrPmemAlloc(sVar24);
  pvVar17 = memset(pvVar17,0,sVar24);
  if (local_2a0[0] != (long *)0x0) {
    pvVar19 = pvVar16;
    __dest_00 = pvVar17;
    plVar27 = local_2a0[0];
    do {
      bVar7 = *(byte *)(plVar27 + 3);
      if ((uVar25 < bVar7) || (uVar26 < *(byte *)(plVar27 + 5))) {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar12 = get_log_level(), 0 < iVar12)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b0.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : err buffer len%s",(char *)&local_240,"goc Stack","\n");
          snprintf(&local_200,0x200,"[%s]: [E][%s] : err buffer len",(char *)&local_240,"goc Stack")
          ;
          printf_file_limit_size(&local_200);
        }
        bVar7 = *(byte *)(plVar27 + 3);
      }
      memcpy(pvVar19,(void *)plVar27[2],(ulong)bVar7);
      pvVar19 = (void *)((long)pvVar19 + (ulong)*(byte *)(plVar27 + 3));
      memcpy(__dest_00,(void *)plVar27[4],(ulong)*(byte *)(plVar27 + 5));
      pbVar1 = (byte *)(plVar27 + 5);
      plVar27 = (long *)*plVar27;
      __dest_00 = (void *)((long)__dest_00 + (ulong)*pbVar1);
    } while (plVar27 != (long *)0x0);
  }
  lVar15 = lVar23 + 8;
  cVar5 = '\x02';
  FUN_0058e91c(&local_2d0,&local_2e4,&local_2c0,&local_2e2,pvVar16,uVar25,pbVar13);
  FUN_0058e91c(&local_2c8,&local_2e3,&local_2b8,&local_2e1,pvVar17,uVar26,pbVar14);
  *(undefined1 *)(lVar23 + 8) = 0;
  *(undefined1 *)(lVar23 + 0x18) = 0;
  puVar18 = (undefined8 *)CsrPmemAlloc(0x1f);
  *puVar18 = 0;
  puVar18[1] = 0;
  puVar18[2] = 0;
  *(undefined4 *)(puVar18 + 3) = 0;
  *(undefined2 *)((long)puVar18 + 0x1c) = 0;
  *(undefined1 *)((long)puVar18 + 0x1e) = 0;
  *(undefined8 **)(lVar23 + 0x10) = puVar18;
  puVar18 = (undefined8 *)CsrPmemAlloc(0x1f);
  puVar18[2] = 0;
  *puVar18 = 0;
  puVar18[1] = 0;
  *(undefined4 *)(puVar18 + 3) = 0;
  *(undefined2 *)((long)puVar18 + 0x1c) = 0;
  *(undefined1 *)((long)puVar18 + 0x1e) = 0;
  *(undefined8 **)(lVar23 + 0x20) = puVar18;
  bVar7 = *(byte *)(lVar23 + 8);
  *(byte *)(lVar23 + 8) = bVar7 + 1;
  *(undefined1 *)(*(long *)(lVar23 + 0x10) + (ulong)bVar7) = 2;
  bVar7 = *(byte *)(lVar23 + 8);
  *(byte *)(lVar23 + 8) = bVar7 + 1;
  *(undefined1 *)(*(long *)(lVar23 + 0x10) + (ulong)bVar7) = 1;
  bVar7 = *(byte *)(lVar23 + 8);
  *(byte *)(lVar23 + 8) = bVar7 + 1;
  *(char *)(*(long *)(lVar23 + 0x10) + (ulong)bVar7) = local_2e5;
  local_2e0 = *(long *)(lVar23 + 0x10) + (ulong)*(byte *)(lVar23 + 8);
  local_2d8 = *(undefined8 *)(lVar23 + 0x20);
  do {
    switch(cVar5 + -1) {
    case '\x02':
      bVar7 = pbVar13[0x30];
      uVar10 = 2;
      if ((*pbVar13 & 8) == 0) {
        uVar10 = 3;
      }
      bVar8 = 0;
      if (bVar7 != 0) {
        bVar8 = 0;
        if (*(byte *)(lVar23 + 8) < 0x1d) {
          bVar8 = FUN_0058e7e0(bVar7,*(byte *)(lVar23 + 8),2);
        }
        if (bVar8 < bVar7) {
          uVar10 = 2;
        }
      }
      FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x28),bVar8,uVar10,lVar15);
      bVar7 = pbVar14[0x30];
      uVar10 = 2;
      if ((*pbVar14 & 8) == 0) {
        uVar10 = 3;
      }
      bVar8 = 0;
      if (bVar7 != 0) {
        bVar8 = 0;
        if (*(byte *)(lVar23 + 0x18) < 0x1d) {
          bVar8 = FUN_0058e7e0(bVar7,*(byte *)(lVar23 + 0x18),2);
        }
        if (bVar8 < bVar7) {
          uVar10 = 2;
        }
      }
      FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x28),bVar8,uVar10,lVar23 + 0x18);
      break;
    case '\x03':
      FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x68),pbVar13[0x70],0x16,lVar15);
      FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x68),pbVar14[0x70],0x16,lVar23 + 0x18);
      break;
    case '\x04':
      FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x78),pbVar13[0x80],0xffffffff,lVar15);
      FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x78),pbVar14[0x80],0xffffffff,lVar23 + 0x18
                  );
      break;
    case '\x05':
      if ((*pbVar13 >> 2 & 1) != 0) {
        FUN_0058e874(&local_2e0,pbVar13 + 0x98,1,10,lVar15);
      }
      if ((*pbVar14 >> 2 & 1) != 0) {
        FUN_0058e874(&local_2d8,pbVar14 + 0x98,1,10,lVar23 + 0x18);
      }
      break;
    case '\x06':
      bVar7 = CsrUtf8StringLengthInBytes(*(undefined8 *)(param_1 + 4));
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar12 = get_log_level(), 1 < iVar12)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2b0.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : CSR_BT_GATT_ADV_DATA_LOCALNAME advnameLength:%d,nameLen:%d%s",
                (char *)&local_240,"goc Stack",(uint)pbVar13[0x22],(uint)bVar7,"\n");
        snprintf(&local_200,0x200,
                 "[%s]: [I][%s] : CSR_BT_GATT_ADV_DATA_LOCALNAME advnameLength:%d,nameLen:%d",
                 (char *)&local_240,"goc Stack",(uint)pbVar13[0x22],(uint)bVar7);
        printf_file_limit_size(&local_200);
      }
      if (pbVar13[0x22] == 0) {
        if (bVar7 == 0) {
          __dest = (char *)CsrPmemAlloc(1);
          *__dest = '\0';
          uVar11 = 1;
        }
        else {
          sVar24 = strlen(*(char **)(param_1 + 4));
          uVar3 = (int)sVar24 + 4;
          uVar11 = uVar3 & 0xff;
          __n_00 = (ulong)(byte)uVar3;
          pvVar19 = (void *)CsrPmemAlloc(__n_00);
          __dest = memset(pvVar19,0,__n_00);
          iVar12 = sprintf(__dest,"%s%s",*(char **)(param_1 + 4),"-le");
          cVar6 = ap_is_log_enable(iVar12);
          if ((cVar6 != '\0') && (iVar12 = get_log_level(), 1 < iVar12)) {
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(&local_200,0,0x200);
            gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2b0.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : BT_GATT_ADV_DATA_LOCALNAME ble name:%s%s",
                    (char *)&local_240,"goc Stack",__dest,"\n");
            snprintf(&local_200,0x200,"[%s]: [I][%s] : BT_GATT_ADV_DATA_LOCALNAME ble name:%s",
                     (char *)&local_240,"goc Stack",__dest);
            printf_file_limit_size(&local_200);
          }
        }
      }
      else {
        bVar7 = pbVar13[0x22] + 1;
        uVar11 = (uint)bVar7;
        pvVar19 = (void *)CsrPmemAlloc((ulong)bVar7);
        __dest = memset(pvVar19,0,(ulong)bVar7);
        strcpy(__dest,(char *)(pbVar13 + 2));
      }
      if (((*pbVar13 & 1) == 0) && (1 < (byte)(local_2e5 - 1U))) {
LAB_0058fdfc:
        bVar7 = *pbVar14;
LAB_0058fe04:
        bVar4 = false;
      }
      else {
        cVar6 = FUN_0058e874(&local_2e0,__dest,uVar11,9,lVar15);
        if (cVar6 != '\0') {
          bVar7 = 0;
          *pbVar14 = *pbVar14 & 0xfe;
          goto LAB_0058fe04;
        }
        cVar6 = '\x1d' - *(char *)(lVar23 + 8);
        if (cVar6 < '\x01') goto LAB_0058fdfc;
        uVar20 = CsrUtf8StrDup(*(undefined8 *)(param_1 + 4));
        CsrUtf8StrTruncate(uVar20,(long)cVar6);
        cVar6 = FUN_0058e874(&local_2e0,uVar20,cVar6,8,lVar15);
        bVar4 = cVar6 != '\0';
        CsrPmemFree(uVar20);
        bVar7 = *pbVar14;
      }
      if ((bVar7 & 1) != 0) {
        cVar6 = FUN_0058e874(&local_2d8,__dest,uVar11,9,lVar23 + 0x18);
        if (((cVar6 == '\0') && (!bVar4)) &&
           (cVar6 = '\x1d' - *(char *)(lVar23 + 0x18), '\0' < cVar6)) {
          CsrUtf8StrTruncate(__dest,(long)cVar6);
          FUN_0058e874(&local_2d8,__dest,cVar6,8,lVar23 + 0x18);
        }
      }
      CsrPmemFree(__dest);
      break;
    case '\a':
      local_200 = '@';
      local_1ff = 1;
      if (((*pbVar13 >> 1 & 1) == 0) ||
         (cVar6 = FUN_0058e874(&local_2e0,&local_200,2,0x19,lVar15), cVar6 == '\0')) {
        if ((*pbVar14 >> 1 & 1) != 0) {
          FUN_0058e874(&local_2d8,&local_200,2,0x19,lVar23 + 0x18);
        }
      }
      else {
        *pbVar14 = *pbVar14 & 0xfd;
      }
      break;
    case '\b':
      if (((*pbVar13 >> 5 & 1) == 0) ||
         (cVar6 = FUN_0058e874(&local_2e0,pbVar13 + 0x99,4,0x12,lVar15), cVar6 == '\0')) {
        if ((*pbVar14 >> 5 & 1) != 0) {
          FUN_0058e874(&local_2d8,pbVar14 + 0x99,4,0x12,lVar23 + 0x18);
        }
      }
      else {
        *pbVar14 = *pbVar14 & 0xdf;
      }
      break;
    case '\t':
      cVar6 = FUN_0058e874(&local_2e0,local_2d0,local_2e4,0x10,lVar15);
      if (cVar6 == '\0') {
        FUN_0058e874(&local_2d8,local_2c8,local_2e3,0x10,lVar23 + 0x18);
      }
      break;
    case '\n':
      cVar6 = FUN_0058e874(&local_2e0,local_2c0,local_2e2,0x11,lVar15);
      if (cVar6 == '\0') {
        FUN_0058e874(&local_2d8,local_2b8,local_2e1,0x11,lVar23 + 0x18);
      }
      break;
    case '\v':
      if (*(long *)(pbVar13 + 0x88) == 0) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar12 = get_log_level(), 1 < iVar12)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b0.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : adv data uuid128 is null%s",(char *)&local_240,
                  "goc Stack","\n");
          snprintf(&local_200,0x200,"[%s]: [I][%s] : adv data uuid128 is null",(char *)&local_240,
                   "goc Stack");
          printf_file_limit_size(&local_200);
        }
      }
      else {
        uVar10 = 6;
        if ((*pbVar13 & 0x10) == 0) {
          uVar10 = 7;
        }
        FUN_0058e874(&local_2e0,*(long *)(pbVar13 + 0x88),0x10,uVar10,lVar15);
      }
      if (*(long *)(pbVar14 + 0x88) == 0) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar12 = get_log_level(), 1 < iVar12)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(&local_200,0,0x200);
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b0.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : adv scan uuid128 is null%s",(char *)&local_240,
                  "goc Stack","\n");
          snprintf(&local_200,0x200,"[%s]: [I][%s] : adv scan uuid128 is null",(char *)&local_240,
                   "goc Stack");
          printf_file_limit_size(&local_200);
        }
      }
      else {
        uVar10 = 6;
        if ((*pbVar14 & 0x10) == 0) {
          uVar10 = 7;
        }
        FUN_0058e874(&local_2d8,*(long *)(pbVar14 + 0x88),0x10,uVar10,lVar23 + 0x18);
      }
      break;
    case '\f':
      uVar9 = 0;
      if (pbVar13[0x40] == 0) {
LAB_0058fc0c:
        FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x38),uVar9,0x14,lVar15);
        bVar7 = pbVar14[0x40];
        bVar8 = *(byte *)(lVar23 + 0x18);
      }
      else {
        if (*(byte *)(lVar23 + 8) < 0x1d) {
          uVar9 = FUN_0058e7e0(pbVar13[0x40],*(byte *)(lVar23 + 8),2);
          goto LAB_0058fc0c;
        }
        FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x38),0,0x14,lVar15);
        bVar7 = pbVar14[0x40];
        bVar8 = *(byte *)(lVar23 + 0x18);
      }
      uVar9 = 0;
      if (bVar7 != 0) {
        if (0x1c < bVar8) {
          FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x38),0,0x14,lVar23 + 0x18);
          break;
        }
        uVar9 = FUN_0058e7e0(bVar7,bVar8,2);
      }
      FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x38),uVar9,0x14,lVar23 + 0x18);
      break;
    case '\r':
      if (*(long *)(pbVar13 + 0x90) != 0) {
        FUN_0058e874(&local_2e0,*(long *)(pbVar13 + 0x90),0x10,0x15,lVar15);
      }
      if (*(long *)(pbVar14 + 0x90) != 0) {
        FUN_0058e874(&local_2d8,*(long *)(pbVar14 + 0x90),0x10,0x15,lVar23 + 0x18);
      }
      break;
    case '\x0e':
      uVar9 = 0;
      if (pbVar13[0x50] == 0) {
LAB_0058ff74:
        cVar6 = FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x48),uVar9,0x17,lVar15);
      }
      else {
        if (*(byte *)(lVar23 + 8) < 0x1d) {
          uVar9 = FUN_0058e7e0(pbVar13[0x50],*(byte *)(lVar23 + 8),6);
          goto LAB_0058ff74;
        }
        cVar6 = FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x48),0,0x17,lVar15);
      }
      if (cVar6 != '\0') {
        uVar9 = 0;
        if (pbVar14[0x50] != 0) {
          if (0x1c < *(byte *)(lVar23 + 0x18)) {
            FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x48),0,0x17,lVar23 + 0x18);
            break;
          }
          uVar9 = FUN_0058e7e0(pbVar14[0x50],*(byte *)(lVar23 + 0x18),6);
        }
        FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x48),uVar9,0x17,lVar23 + 0x18);
      }
      break;
    case '\x0f':
      goto switchD_0058fba0_caseD_f;
    default:
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar12 = get_log_level(), 1 < iVar12)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(&local_200,0,0x200);
        gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2b0.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_2b0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : adflag:0x%x%s",(char *)&local_240,"goc Stack",
                (uint)pbVar13[1],"\n");
        snprintf(&local_200,0x200,"[%s]: [I][%s] : adflag:0x%x",(char *)&local_240,"goc Stack",
                 (uint)pbVar13[1]);
        printf_file_limit_size(&local_200);
      }
      if (pbVar13[1] == 0) {
        FUN_0058e874(&local_2e0,&local_2e5,1,1,lVar15);
      }
      else {
        FUN_0058e874(&local_2e0,pbVar13 + 1,1,1,lVar15);
      }
      if (cVar5 == '\x10') goto LAB_0058f9c0;
    }
    cVar5 = cVar5 + '\x01';
  } while( true );
switchD_0058fba0_caseD_f:
  uVar9 = 0;
  if (pbVar13[0x60] == 0) {
LAB_0058fff0:
    cVar5 = FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x58),uVar9,0x18,lVar15);
  }
  else {
    if (*(byte *)(lVar23 + 8) < 0x1d) {
      uVar9 = FUN_0058e7e0(pbVar13[0x60],*(byte *)(lVar23 + 8),6);
      goto LAB_0058fff0;
    }
    cVar5 = FUN_0058e874(&local_2e0,*(undefined8 *)(pbVar13 + 0x58),0,0x18,lVar15);
  }
  if (cVar5 != '\0') {
    uVar9 = 0;
    if (pbVar14[0x60] != 0) {
      if (0x1c < *(byte *)(lVar23 + 0x18)) {
        FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x58),0,0x18,lVar23 + 0x18);
        goto LAB_0058f9c0;
      }
      uVar9 = FUN_0058e7e0(pbVar14[0x60],*(byte *)(lVar23 + 0x18),6);
    }
    FUN_0058e874(&local_2d8,*(undefined8 *)(pbVar14 + 0x58),uVar9,0x18,lVar23 + 0x18);
  }
LAB_0058f9c0:
  FUN_0058e350(pbVar13);
  FUN_0058e350(pbVar14);
  CsrPmemFree(local_2d0);
  CsrPmemFree(local_2c8);
  CsrPmemFree(local_2c0);
  CsrPmemFree(local_2b8);
  if (*(char *)(lVar23 + 0x18) == '\0') {
    CsrPmemFree(*(undefined8 *)(lVar23 + 0x20));
    *(undefined8 *)(lVar23 + 0x20) = 0;
  }
  if (*(char *)(lVar23 + 8) == '\0') {
    CsrPmemFree(*(undefined8 *)(lVar23 + 0x10));
    *(undefined8 *)(lVar23 + 0x10) = 0;
  }
  CsrPmemFree(pvVar16);
  CsrPmemFree(pvVar17);
  CsrCmnListDeinit(local_2a0);
  return;
}

