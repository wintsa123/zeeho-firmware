// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00454150
// address: 0x454150
// body: available
// range: 0x454150-0x4543a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00454150(long param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *__ptr;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar8 = -1;
  iVar4 = FUN_00458244(param_1,0x8b1f);
  if (iVar4 == 0) {
    __ptr = (undefined8 *)FUN_00408b94(0x1e0);
    __ptr[7] = 0xffffffffffffffff;
    uVar5 = FUN_00408b4c(0x4000);
    __ptr[6] = uVar5;
    lVar8 = 0;
    *(undefined4 *)((long)__ptr + 0xc) = *(undefined4 *)(param_1 + 0x10);
    while( true ) {
      uVar3 = *(int *)((long)__ptr + 0x44) - *(uint *)(__ptr + 8);
      *(uint *)((long)__ptr + 0x44) = uVar3;
      memmove((void *)__ptr[6],(void *)((long)__ptr[6] + (ulong)*(uint *)(__ptr + 8)),(ulong)uVar3);
      *(undefined4 *)(__ptr + 8) = 0;
      iVar4 = FUN_00453490(__ptr,8);
      if (iVar4 == 0) break;
      uVar9 = *(ulong *)(__ptr[6] + (ulong)*(uint *)(__ptr + 8));
      *(uint *)(__ptr + 8) = *(uint *)(__ptr + 8) + 8;
      if (((uint)uVar9 & 0xff) != 8) break;
      uVar3 = (uint)uVar9 >> 8;
      if (((uVar3 & 0xff) >> 2 & 1) != 0) {
        iVar4 = FUN_00453490(__ptr,2);
        if (iVar4 == 0) break;
        uVar2 = *(ushort *)(__ptr[6] + (ulong)*(uint *)(__ptr + 8));
        *(uint *)(__ptr + 8) = *(uint *)(__ptr + 8) + 2;
        iVar4 = FUN_00453490(__ptr,uVar2);
        if (iVar4 == 0) break;
        *(uint *)(__ptr + 8) = *(int *)(__ptr + 8) + (uint)uVar2;
      }
      uVar10 = uVar9;
      if ((uVar3 & 0x18) != 0) {
        while( true ) {
          do {
            iVar4 = FUN_00453490(__ptr,1);
            if (iVar4 == 0) goto LAB_00454308;
            uVar3 = *(uint *)(__ptr + 8);
            *(uint *)(__ptr + 8) = uVar3 + 1;
          } while (*(char *)(__ptr[6] + (ulong)uVar3) != '\0');
          uVar3 = (uint)uVar10 >> 8;
          if ((uVar3 & 0x18) != 0x18) break;
          uVar10 = (ulong)(uVar3 & 0xe7) << 8;
        }
      }
      *(ulong *)(param_1 + 0x48) = uVar9 >> 0x10 & 0xffffffff;
      if (((uint)uVar10 >> 9 & 1) != 0) {
        iVar4 = FUN_00453490(__ptr,2);
        if (iVar4 == 0) break;
        *(int *)(__ptr + 8) = *(int *)(__ptr + 8) + 2;
      }
      lVar6 = FUN_00453de8(__ptr,param_1);
      if (lVar6 < 0) goto LAB_00454314;
      lVar8 = lVar8 + lVar6;
      iVar4 = FUN_00453490(__ptr,8);
      if (iVar4 == 0) break;
      uVar3 = *(uint *)(__ptr + 8);
      uVar1 = *(uint *)(__ptr[6] + (ulong)uVar3);
      *(uint *)(__ptr + 8) = uVar3 + 4;
      if (~*(uint *)(__ptr + 1) != uVar1) {
        pcVar7 = "crc error";
        goto LAB_00454310;
      }
      iVar4 = *(int *)(__ptr[6] + (ulong)(uVar3 + 4));
      *(uint *)(__ptr + 8) = uVar3 + 8;
      if (iVar4 != (int)*__ptr) {
        lVar8 = -1;
        FUN_00408420("incorrect length");
      }
      iVar4 = FUN_00453490(__ptr,2);
      if (iVar4 == 0) goto LAB_00454318;
      uVar3 = *(uint *)(__ptr + 8);
      if ((*(char *)(__ptr[6] + (ulong)uVar3) != '\x1f') ||
         (*(char *)(__ptr[6] + (ulong)(uVar3 + 1)) != -0x75)) goto LAB_00454318;
      *(uint *)(__ptr + 8) = uVar3 + 2;
    }
LAB_00454308:
    pcVar7 = "corrupted data";
LAB_00454310:
    FUN_00408420(pcVar7);
LAB_00454314:
    lVar8 = -1;
LAB_00454318:
    free((void *)__ptr[6]);
    free(__ptr);
  }
  return lVar8;
}

