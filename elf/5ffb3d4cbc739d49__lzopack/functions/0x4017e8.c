// 功能：功能未能确认；可见对 memcmp、lzo_adler32 的调用。
// rea decompile_all
// name: FUN_004017e8
// address: 0x4017e8
// body: available
// range: 0x4017e8-0x401ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbc36b9dadbd582bb762c10613b51c33df39146798c58243301b770004d015be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004017e8(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  undefined4 uVar10;
  void *__ptr;
  undefined1 auStack_10 [8];
  ulong local_8;
  
  DAT_004130f8 = 0;
  DAT_00413100 = 0;
  lVar5 = FUN_004015e4(param_1,auStack_10,7,1);
  if ((lVar5 == 7) && (iVar2 = memcmp(auStack_10,&DAT_00401b70,7), iVar2 == 0)) {
    uVar3 = FUN_00401674(param_1);
    FUN_004015e4(param_1,&local_8,1,0);
    bVar1 = (byte)local_8;
    FUN_004015e4(param_1,&local_8,1,0);
    if (bVar1 == 1) {
      uVar6 = FUN_00401674(param_1);
      uVar6 = uVar6 & 0xffffffff;
      if (uVar6 - 0x400 < 0x7ffc01) {
        lVar5 = uVar6 + 0x43 + (uVar6 >> 4);
        iVar2 = lzo_adler32(0,0,0);
        __ptr = (void *)FUN_00401554(lVar5);
        if (__ptr == (void *)0x0) {
          uVar10 = 4;
          printf("%s: out of memory\n",DAT_004130f0);
        }
        else {
LAB_00401968:
          while( true ) {
            uVar7 = FUN_00401674(param_1);
            uVar7 = uVar7 & 0xffffffff;
            if (uVar7 == 0) break;
            uVar8 = FUN_00401674(param_1);
            uVar8 = uVar8 & 0xffffffff;
            if ((uVar6 < uVar8 || uVar6 < uVar7) || (uVar8 == 0 || uVar7 < uVar8)) {
              uVar10 = 5;
              printf("%s: block size error - data corrupted\n",DAT_004130f0);
              goto LAB_00401868;
            }
            pvVar9 = (void *)((long)__ptr + (lVar5 - uVar8));
            FUN_004015e4(param_1,pvVar9,uVar8,0);
            if (uVar7 <= uVar8) goto LAB_00401a64;
            local_8 = uVar7;
            iVar4 = lzo1x_decompress_safe(pvVar9,uVar8,__ptr,&local_8,0);
            uVar8 = local_8;
            if ((iVar4 != 0) || (local_8 != uVar7)) {
              uVar10 = 6;
              printf("%s: compressed data violation\n",DAT_004130f0);
              goto LAB_00401868;
            }
            FUN_0040169c(param_2,__ptr,local_8);
            if ((uVar3 & 1) != 0) {
              pvVar9 = __ptr;
              goto LAB_00401a54;
            }
          }
          uVar10 = 0;
          if (((uVar3 & 1) != 0) && (iVar4 = FUN_00401674(param_1), iVar2 != iVar4)) {
            uVar10 = 7;
            printf("%s: checksum error - data corrupted\n",DAT_004130f0);
          }
        }
      }
      else {
        __ptr = (void *)0x0;
        uVar10 = 3;
        printf("%s: header error - invalid block size %ld\n",DAT_004130f0,uVar6);
      }
    }
    else {
      __ptr = (void *)0x0;
      uVar10 = 2;
      printf("%s: header error - invalid method %d (level %d)\n",DAT_004130f0,(uint)bVar1,
             (uint)(byte)local_8);
    }
  }
  else {
    __ptr = (void *)0x0;
    uVar10 = 1;
    printf("%s: header error - this file is not compressed by lzopack\n",DAT_004130f0);
  }
LAB_00401868:
  free(__ptr);
  return uVar10;
LAB_00401a64:
  FUN_0040169c(param_2,pvVar9,uVar8);
  if ((uVar3 & 1) != 0) {
LAB_00401a54:
    iVar2 = lzo_adler32(iVar2,pvVar9,uVar8);
  }
  goto LAB_00401968;
}

