// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041cf24
// address: 0x41cf24
// body: available
// range: 0x41cf24-0x41d373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41d308 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041cf24(long *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *__dest;
  void *__dest_00;
  uint uVar6;
  void *pvVar7;
  char *pcVar8;
  undefined1 *puVar9;
  long lVar10;
  size_t sVar11;
  size_t __n;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 uVar15;
  undefined8 *local_38;
  undefined8 local_30;
  ulong local_28;
  undefined1 auStack_20 [32];
  
  uVar15 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  lVar10 = param_1[1];
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITNEGOTIATING",
               (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
               *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
               *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 10;
  lVar5 = *param_1;
  iVar4 = *(int *)(lVar5 + 0x68);
  uVar12 = *(int *)((long)param_1 + 0x3c) + 1;
  *(uint *)((long)param_1 + 0x3c) = uVar12;
  if (((iVar4 != 0) && (1 < uVar12)) || (*(uint *)(lVar5 + 100) < uVar12)) {
    return;
  }
  local_30 = 0;
  FUN_0041b468(lVar5,*(undefined4 *)(lVar10 + 0x1c),&local_30);
  lVar5 = *param_1;
  pcVar8 = *(char **)(lVar5 + 0x160);
  iVar4 = (int)*(undefined8 *)(lVar5 + 0x168);
  if ((((int)param_1[0x5c] == 1) && ((*(uint *)(lVar5 + 0x40) >> 1 & 1) != 0)) &&
     (((int)((byte)pcVar8[1] + 2) < iVar4 && (*pcVar8 == '0')))) {
    pcVar8 = pcVar8 + (ulong)(byte)pcVar8[1] + 2;
    if (*pcVar8 == '6') {
      pcVar8 = pcVar8 + (ulong)(byte)pcVar8[1] + 2;
    }
    iVar4 = (byte)pcVar8[1] + 2;
  }
  FUN_0041b8d8(lVar5,param_1 + 2,0,"sending 3/4 msg of 4-Way Handshake");
  if ((int)param_1[0x5c] == 2) {
    lVar5 = (long)*(int *)(lVar10 + 0x18);
    if ((*(int *)(*param_1 + 0x144) == 0) && ((int)param_1[0x5d] != 0x8000)) {
      uVar12 = *(int *)(lVar10 + 0x1c) - 1;
      puVar9 = (undefined1 *)
               (lVar10 + (-(ulong)(uVar12 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar12 << 5) + 0x6c
               );
    }
    else {
      iVar3 = FUN_0045c8ac(auStack_20,lVar5);
      if (iVar3 < 0) {
        return;
      }
      puVar9 = auStack_20;
    }
    uVar13 = *(undefined4 *)(lVar10 + 0x1c);
    uVar14 = 1;
    uVar12 = 1;
    local_38 = &local_30;
  }
  else {
    bVar1 = (*(byte *)(param_1 + 0x58) >> 5 & 1) != 0;
    if (bVar1) {
      FUN_0041b8d8(*param_1,param_1 + 2,0,
                   "STA used Secure bit in WPA msg 2/4 - set Secure for 3/4 as workaround");
    }
    uVar12 = (uint)bVar1;
    uVar13 = 0;
    uVar14 = 0;
    lVar5 = 0;
    puVar9 = (undefined1 *)0x0;
    local_38 = (undefined8 *)0x0;
  }
  if ((*(byte *)(param_1 + 0x58) >> 4 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0042cd58(*(undefined4 *)(*param_1 + 0x90));
    iVar3 = iVar3 + 0xe;
  }
  sVar11 = (size_t)(iVar4 + iVar3);
  if (puVar9 != (undefined1 *)0x0) {
    sVar11 = sVar11 + lVar5 + 8;
  }
  uVar6 = *(uint *)(param_1 + 0x5d);
  if ((uVar6 & 0x1300860) != 0) {
    sVar11 = sVar11 + 0x13e;
  }
  __dest = malloc(sVar11);
  if (__dest == (void *)0x0) {
    return;
  }
  __n = (size_t)iVar4;
  memcpy(__dest,pcVar8,__n);
  if ((uVar6 & 0x1300860) == 0) {
LAB_0041d110:
    lVar10 = (long)__dest + __n;
    if (puVar9 != (undefined1 *)0x0) {
      local_28 = CONCAT71((int7)(local_28 >> 8),(char)uVar13) & 0xffffffffffff0003;
      lVar10 = FUN_00420278(lVar10,0xfac01,&local_28,2,puVar9,lVar5);
    }
    __dest_00 = (void *)FUN_0041b490(param_1,lVar10);
    pvVar7 = __dest_00;
    if ((*(uint *)(param_1 + 0x5d) & 0x1300860) != 0) {
      pvVar7 = (void *)param_1[0x74];
      lVar10 = *param_1;
      lVar5 = (long)__dest + (sVar11 - (long)__dest_00);
      if ((pvVar7 == (void *)0x0) ||
         (sVar11 = (ulong)*(byte *)((long)pvVar7 + 1) + 2, lVar5 < (long)sVar11)) {
        uVar15 = 0;
        iVar4 = FUN_0043b8ac(lVar10 + 0x40,(*(uint *)(param_1 + 0x5d) & 0x12a0000) != 0,
                             lVar10 + 0xc2,*(undefined8 *)(lVar10 + 0xf8),0,0,__dest_00,lVar5,0,0);
        if (iVar4 < 0) {
          pcVar8 = "FT: Failed to insert FTIE into EAPOL-Key Key Data";
          goto LAB_0041d2e0;
        }
      }
      else {
        memcpy(__dest_00,pvVar7,sVar11);
        iVar4 = *(byte *)(param_1[0x74] + 1) + 2;
      }
      lVar5 = (long)iVar4;
      *(undefined2 *)((long)__dest_00 + lVar5) = 0x538;
      *(undefined1 *)((long)__dest_00 + lVar5 + 2) = 1;
      pvVar7 = (void *)((long)__dest_00 + lVar5 + 0xe);
      uVar2 = *(undefined4 *)(lVar10 + 0x120);
      *(char *)((long)__dest_00 + lVar5 + 3) = (char)uVar2;
      *(undefined2 *)((long)__dest_00 + lVar5 + 7) = 0x538;
      *(char *)((long)__dest_00 + lVar5 + 6) = (char)((uint)uVar2 >> 0x18);
      *(char *)((long)__dest_00 + lVar5 + 5) = (char)((uint)uVar2 >> 0x10);
      *(char *)((long)__dest_00 + lVar5 + 4) = (char)((uint)uVar2 >> 8);
      *(undefined1 *)((long)__dest_00 + lVar5 + 9) = 2;
      uVar2 = *(undefined4 *)(lVar10 + 0x108);
      *(char *)((long)__dest_00 + lVar5 + 10) = (char)uVar2;
      *(char *)((long)__dest_00 + lVar5 + 0xd) = (char)((uint)uVar2 >> 0x18);
      *(char *)((long)__dest_00 + lVar5 + 0xc) = (char)((uint)uVar2 >> 0x10);
      *(char *)((long)__dest_00 + lVar5 + 0xb) = (char)((uint)uVar2 >> 8);
    }
    lVar5 = *param_1;
    iVar4 = FUN_0042ba48((int)param_1[0x5d],*(undefined4 *)((long)param_1 + 0x104));
    uVar6 = 0;
    if (iVar4 != 0) {
      uVar6 = 0x100;
    }
    FUN_0041ca1c(lVar5,param_1,uVar12 << 9 | 200 | uVar6,local_38,(long)param_1 + 0x5c,__dest,
                 (long)pvVar7 - (long)__dest,uVar13,CONCAT44(uVar15,uVar14));
  }
  else {
    local_28 = __n;
    iVar4 = FUN_0042cb18(__dest,&local_28,param_1 + 0x69);
    if (-1 < iVar4) {
      __n = local_28;
      goto LAB_0041d110;
    }
    pcVar8 = "FT: Failed to insert PMKR1Name into RSN IE in EAPOL-Key data";
LAB_0041d2e0:
    FUN_00427ff0(5,pcVar8);
  }
  free(__dest);
  return;
}

