// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041c508
// address: 0x41c508
// body: available
// range: 0x41c508-0x41ca1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c508(long param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,
                 undefined8 *param_5,void *param_6,size_t param_7,int param_8,int param_9,
                 uint param_10)

{
  long lVar1;
  undefined1 *__dest;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined2 uVar7;
  int iVar8;
  ulong uVar9;
  undefined1 *__ptr;
  undefined1 *__dest_00;
  undefined1 uVar10;
  code *pcVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar13 = param_3 & 0xffffffff;
  uVar9 = FUN_0042ba48(*(undefined4 *)(param_2 + 0x5d),*(undefined4 *)((long)param_2 + 0x104));
  uVar9 = uVar9 & 0xffffffff;
  if ((param_10 == 0) && (iVar8 = FUN_0042bab4(*(undefined4 *)(param_2 + 0x5d)), iVar8 == 0)) {
    iVar8 = FUN_0042baf0(*(undefined4 *)(param_2 + 0x5d));
    if (iVar8 == 0) {
      param_10 = (*(int *)((long)param_2 + 0x2e4) != 8) + 1;
    }
    else {
      param_10 = 3;
    }
  }
  FUN_00427ff0(2,
               "WPA: Send EAPOL(version=%d secure=%d mic=%d ack=%d install=%d pairwise=%d kde_len=%lu keyidx=%d encr=%d)"
               ,param_10,uVar13 >> 9 & 1,uVar13 >> 8 & 1,uVar13 >> 7 & 1,uVar13 >> 6 & 1,
               uVar13 >> 3 & 1,param_7,param_8,param_9);
  uVar14 = (uint)param_7;
  if (((param_10 == 2) || (iVar8 = thunk_FUN_0042baf0(*(undefined4 *)(param_2 + 0x5d)), iVar8 != 0))
     || (iVar8 = 0, param_10 == 3)) {
    if (param_9 == 0) {
      iVar8 = 0;
    }
    else {
      uVar12 = uVar14 & 7;
      if (-1 < (int)-uVar14) {
        uVar12 = -(-uVar14 & 7);
      }
      iVar8 = 0;
      if (uVar12 != 0) {
        iVar8 = 8 - uVar12;
      }
      uVar14 = iVar8 + 8 + uVar14;
    }
  }
  lVar1 = (long)(int)uVar14 + uVar9 + 0x53;
  lVar2 = lVar1 + 0x10;
  if (uVar9 != 0 || param_9 == 0) {
    lVar2 = lVar1;
  }
  __ptr = (undefined1 *)FUN_00429770(lVar2);
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  uVar12 = param_10 | (uint)param_3;
  *__ptr = (char)*(undefined4 *)(param_1 + 0x74);
  __ptr[1] = 3;
  uVar5 = (int)lVar2 - 4;
  *(ushort *)(__ptr + 2) = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff00ff) << 8);
  __dest = __ptr + uVar9 + 0x53;
  bVar6 = *(int *)(param_2 + 0x5c) == 2;
  uVar10 = 0xfe;
  if (bVar6) {
    uVar10 = 2;
  }
  __ptr[4] = uVar10;
  if (param_9 == 0) {
    if (!bVar6) goto LAB_0041c804;
  }
  else if (bVar6) {
    uVar12 = uVar12 | 0x1000;
  }
  else {
LAB_0041c804:
    uVar12 = uVar12 | param_8 << 4;
  }
  __ptr[5] = (char)(uVar12 >> 8);
  __ptr[6] = (char)uVar12;
  if ((param_3 & 8) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    uVar4 = *(undefined4 *)((long)param_2 + 0x2e4);
  }
  if ((*(int *)(param_2 + 0x5c) == 2) && ((param_3 & 8) == 0)) {
    *(undefined2 *)(__ptr + 7) = 0;
  }
  else {
    uVar7 = FUN_0042cd58(uVar4);
    __ptr[7] = (char)((ushort)uVar7 >> 8);
    __ptr[8] = (char)uVar7;
  }
  *(undefined4 *)(param_2 + 0x4d) = *(undefined4 *)((long)param_2 + 0x25c);
  param_2[0x4c] = *(undefined8 *)((long)param_2 + 0x254);
  *(undefined4 *)((long)param_2 + 0x25c) = *(undefined4 *)(param_2 + 0x4a);
  *(undefined8 *)((long)param_2 + 0x254) = param_2[0x49];
  *(undefined4 *)(param_2 + 0x4a) = *(undefined4 *)((long)param_2 + 0x244);
  param_2[0x49] = *(undefined8 *)((long)param_2 + 0x23c);
  FUN_00426d00((long)param_2 + 0x23c,8);
  *(undefined8 *)(__ptr + 9) = *(undefined8 *)((long)param_2 + 0x23c);
  FUN_00428090(2,"WPA: Replay Counter",__ptr + 9,8);
  *(undefined4 *)((long)param_2 + 0x244) = 1;
  if (param_5 != (undefined8 *)0x0) {
    uVar3 = param_5[1];
    *(undefined8 *)(__ptr + 0x11) = *param_5;
    *(undefined8 *)(__ptr + 0x19) = uVar3;
    uVar3 = param_5[3];
    *(undefined8 *)(__ptr + 0x21) = param_5[2];
    *(undefined8 *)(__ptr + 0x29) = uVar3;
  }
  if (param_4 != (undefined8 *)0x0) {
    *(undefined8 *)(__ptr + 0x41) = *param_4;
  }
  if (param_9 != 0 || param_6 == (void *)0x0) {
    if (param_9 == 0 || param_6 == (void *)0x0) goto LAB_0041c788;
    __dest_00 = (undefined1 *)FUN_00429770((long)(int)uVar14);
    if (__dest_00 != (undefined1 *)0x0) {
      memcpy(__dest_00,param_6,param_7);
      if (iVar8 != 0) {
        __dest_00[param_7] = 0xdd;
      }
      FUN_004280bc(2,"Plaintext EAPOL-Key Key Data",__dest_00,(long)(int)uVar14);
      if (((param_10 == 2) ||
          (iVar8 = thunk_FUN_0042baf0(*(undefined4 *)(param_2 + 0x5d)), iVar8 != 0)) ||
         (param_10 == 3)) {
        FUN_00427ff0(2,"WPA: Encrypt Key Data using AES-WRAP (KEK length %u)",
                     *(undefined4 *)(param_2 + 0x40));
        iVar8 = FUN_0045a5fc(param_2 + 0x27,param_2[0x40],(int)(uVar14 - 8) / 8,__dest_00,__dest);
        if (iVar8 == 0) goto LAB_0041c98c;
      }
      else if (param_2[0x40] == 0x10) {
        FUN_00427ff0(2,"WPA: Encrypt Key Data using RC4");
        uVar3 = *(undefined8 *)(param_2[1] + 0x40);
        *(undefined8 *)(__ptr + 0x31) = *(undefined8 *)(param_2[1] + 0x38);
        *(undefined8 *)(__ptr + 0x39) = uVar3;
        FUN_00426d00(param_2[1] + 0x28,0x20);
        local_20 = *(undefined8 *)(__ptr + 0x31);
        uStack_18 = *(undefined8 *)(__ptr + 0x39);
        memcpy(auStack_10,param_2 + 0x27,param_2[0x40]);
        memcpy(__dest,__dest_00,(long)(int)uVar14);
        FUN_0045a0a4(&local_20,0x20,0x100,__dest,(long)(int)uVar14);
LAB_0041c98c:
        __ptr[uVar9 + 0x51] = (char)(uVar14 >> 8);
        __ptr[uVar9 + 0x52] = (char)uVar14;
        free(__dest_00);
        goto LAB_0041c788;
      }
      free(__ptr);
      goto LAB_0041c8d4;
    }
  }
  else {
    memcpy(__dest,param_6,param_7);
    __ptr[uVar9 + 0x51] = (char)(param_7 >> 8);
    __ptr[uVar9 + 0x52] = (char)param_7;
LAB_0041c788:
    if ((uVar12 >> 8 & 1) == 0) {
LAB_0041c9d4:
      FUN_0041a7e0(*param_2,param_2 + 2,7,1);
      pcVar11 = *(code **)(*(long *)(param_1 + 0x150) + 0x50);
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(*(undefined8 *)(param_1 + 0x158),param_2 + 2,__ptr,lVar2,
                   *(undefined4 *)((long)param_2 + 0x22c));
      }
    }
    else if ((*(int *)(param_2 + 0x45) == 0) || (uVar9 == 0)) {
      FUN_0041b8d8(param_1,param_2 + 2,0,"PTK not valid when sending EAPOL-Key frame");
    }
    else {
      iVar8 = FUN_0042bb28(param_2 + 0x23,param_2[0x3f],*(undefined4 *)(param_2 + 0x5d),param_10,
                           __ptr,lVar2,__ptr + 0x51);
      if (-1 < iVar8) goto LAB_0041c9d4;
    }
  }
  __dest_00 = __ptr;
LAB_0041c8d4:
  free(__dest_00);
  return;
}

