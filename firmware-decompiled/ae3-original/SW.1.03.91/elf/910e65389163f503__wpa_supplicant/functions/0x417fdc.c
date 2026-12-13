// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00417fdc
// address: 0x417fdc
// body: available
// range: 0x417fdc-0x4183f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00417fdc(long param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined4 param_5)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  void *__ptr;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  void *pvVar16;
  char *pcVar17;
  size_t sVar18;
  long lVar19;
  ulong uVar20;
  char *pcVar21;
  
  iVar10 = memcmp((void *)(param_1 + 0x11b0),&DAT_004c9610,6);
  if (((iVar10 != 0) &&
      (iVar10 = memcmp((void *)(param_1 + 0x11b0),(void *)(param_3 + 0x30),6), iVar10 != 0)) ||
     ((sVar18 = *(size_t *)(param_1 + 0x11a8), sVar18 != 0 &&
      ((sVar18 != *(size_t *)(param_3 + 0x60) ||
       (iVar10 = memcmp((void *)(param_1 + 0x1188),(void *)(param_3 + 0x3c),sVar18), iVar10 != 0))))
     )) {
    return 0;
  }
  lVar1 = *(long *)(param_3 + 0xa8) + *(long *)(param_3 + 0xb0);
  __ptr = malloc(lVar1 + 0x28);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  pcVar17 = (char *)(param_3 + 0xb8);
  uVar2 = *(undefined4 *)(param_3 + 0x68);
  lVar13 = FUN_00493b14(pcVar17,lVar1,0x3d);
  if ((lVar13 == 0) || (*(byte *)(lVar13 + 1) < 0x16)) {
    lVar14 = 0;
    iVar10 = 0;
  }
  else {
    lVar14 = lVar13 + 2;
    bVar4 = *(byte *)(lVar13 + 3) & 3;
    iVar10 = 1;
    if (bVar4 != 1) {
      iVar10 = -(uint)(bVar4 == 3);
    }
  }
  lVar13 = FUN_00493b14(pcVar17,lVar1,0xffffffc0);
  if ((lVar13 == 0) || (*(byte *)(lVar13 + 1) < 5)) {
    lVar19 = 0;
LAB_004181a4:
    cVar8 = '\0';
  }
  else {
    cVar8 = *(char *)(lVar13 + 2);
    lVar19 = lVar13 + 2;
    if ((cVar8 != '\x02') && (cVar8 != '\x03')) {
      if (cVar8 != '\x01') goto LAB_004181a4;
      if (*(byte *)(lVar13 + 4) != 0) {
        iVar7 = (uint)*(byte *)(lVar13 + 4) - (uint)*(byte *)(lVar13 + 3);
        iVar11 = -iVar7;
        if (-1 < iVar7) {
          iVar11 = iVar7;
        }
        cVar8 = (iVar11 != 8) + '\x02';
      }
    }
  }
  iVar10 = FUN_00492ee4(uVar2,iVar10,cVar8,__ptr,(long)__ptr + 1);
  if (iVar10 == 5) {
    pcVar17 = "Cannot determine operating class and channel";
  }
  else {
    cVar8 = FUN_00493ac4(uVar2,lVar14 != 0,lVar19 != 0);
    *(char *)((long)__ptr + 0xc) = cVar8;
    if (cVar8 != '\0') {
      *(undefined2 *)((long)__ptr + 10) = *(undefined2 *)(param_1 + 0x1178);
      uVar2 = *(undefined4 *)(param_3 + 0x78);
      *(undefined8 *)((long)__ptr + 2) = param_4;
      uVar9 = FUN_00415d58(uVar2);
      *(undefined1 *)((long)__ptr + 0xd) = uVar9;
      *(undefined1 *)((long)__ptr + 0xe) = 0xff;
      *(undefined4 *)((long)__ptr + 0x16) = param_5;
      uVar20 = *(ulong *)(param_3 + 0xa8);
      *(undefined4 *)((long)__ptr + 0xf) = *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)((long)__ptr + 0x11) = *(undefined4 *)(param_3 + 0x32);
      *(undefined1 *)((long)__ptr + 0x15) = 0;
      if (uVar20 == 0) {
        uVar20 = *(ulong *)(param_3 + 0xb0);
      }
      uVar3 = *(uint *)(param_1 + 0x11b8);
      if (uVar3 < 3) {
        if ((uVar3 == 0) || (lVar1 + 0xeU < 0xe)) {
          iVar10 = 0;
        }
        else {
          lVar14 = *(long *)(param_1 + 0x11c0);
          lVar13 = (long)__ptr + 0x1a;
          pcVar21 = (char *)((long)__ptr + 0x28);
          *(undefined1 *)((long)__ptr + 0x1a) = 1;
          uVar15 = *(undefined8 *)(param_3 + 0x80);
          *(char *)((long)__ptr + 0x1c) = (char)uVar15;
          iVar10 = ((int)lVar13 - (int)pcVar21) + 0xde;
          *(char *)((long)__ptr + 0x23) = (char)((ulong)uVar15 >> 0x38);
          *(char *)((long)__ptr + 0x22) = (char)((ulong)uVar15 >> 0x30);
          *(char *)((long)__ptr + 0x21) = (char)((ulong)uVar15 >> 0x28);
          *(char *)((long)__ptr + 0x20) = (char)((ulong)uVar15 >> 0x20);
          *(char *)((long)__ptr + 0x1f) = (char)((ulong)uVar15 >> 0x18);
          *(char *)((long)__ptr + 0x1e) = (char)((ulong)uVar15 >> 0x10);
          uVar5 = *(undefined2 *)(param_3 + 0x6c);
          *(char *)((long)__ptr + 0x1d) = (char)((ulong)uVar15 >> 8);
          *(char *)((long)__ptr + 0x24) = (char)uVar5;
          uVar6 = *(undefined2 *)(param_3 + 0x6e);
          *(char *)((long)__ptr + 0x25) = (char)((ushort)uVar5 >> 8);
          *(char *)((long)__ptr + 0x26) = (char)uVar6;
          *(char *)((long)__ptr + 0x27) = (char)((ushort)uVar6 >> 8);
          while (((2 < uVar20 && ((ulong)(byte)pcVar17[1] + 2 <= uVar20)) && (0 < iVar10))) {
            if ((uVar3 == 2) ||
               ((lVar14 != 0 && (iVar11 = FUN_0041757c(lVar14,*pcVar17), iVar11 != 0)))) {
              cVar8 = *pcVar17;
              bVar4 = pcVar17[1];
              sVar18 = (size_t)bVar4;
              if (cVar8 == '0' || cVar8 == '\x05') {
                uVar12 = (uint)bVar4;
                if (4 < bVar4) {
                  uVar12 = 4;
                }
                sVar18 = (size_t)uVar12;
              }
              iVar11 = (int)sVar18 + 2;
              if (((long)((lVar13 + lVar1 + 0xeU) - (long)pcVar21) < (long)iVar11) ||
                 (iVar10 <= (int)sVar18 + 1)) break;
              iVar10 = iVar10 - iVar11;
              *pcVar21 = cVar8;
              pcVar21[1] = (char)sVar18;
              pvVar16 = memcpy(pcVar21 + 2,pcVar17 + 2,sVar18);
              pcVar21 = (char *)((long)pvVar16 + sVar18);
            }
            uVar20 = uVar20 - ((ulong)(byte)pcVar17[1] + 2);
            pcVar17 = pcVar17 + (ulong)(byte)pcVar17[1] + 2;
          }
          uVar20 = (long)pcVar21 - lVar13;
          iVar10 = (int)uVar20;
          *(char *)((long)__ptr + 0x1b) = (char)uVar20 + -2;
          uVar20 = uVar20 & 0xffffffff;
          if (iVar10 < 0) goto LAB_0041816c;
        }
        uVar20 = FUN_00417f28(param_2,*(undefined1 *)(param_1 + 0x1008),0,5,__ptr,
                              (long)iVar10 + 0x1a);
        uVar20 = uVar20 & 0xffffffff;
      }
      else {
        uVar20 = 0xffffffff;
        FUN_004161dc(2,"Beacon Request: Invalid reporting detail: %d",uVar3);
      }
      goto LAB_0041816c;
    }
    pcVar17 = "Cannot determine phy type";
  }
  uVar20 = 0;
  FUN_004161dc(2,pcVar17);
LAB_0041816c:
  free(__ptr);
  return uVar20;
}

