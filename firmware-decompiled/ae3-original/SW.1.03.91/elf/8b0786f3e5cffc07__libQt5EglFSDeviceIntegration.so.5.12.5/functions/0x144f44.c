// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00144f44
// address: 0x144f44
// body: available
// range: 0x144f44-0x145473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00144f44(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                undefined8 *param_5)

{
  undefined1 uVar2;
  undefined1 uVar1;
  undefined1 uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  void *__s1;
  undefined8 uVar13;
  char *pcVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int local_5c;
  uint local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  uVar13 = *param_1;
  iVar5 = FUN_00140bac();
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_0014398c(param_1,param_2,local_20,uStack_18,0x504f5354,1,&local_10,&local_8);
  lVar19 = local_10;
  if (iVar5 == 0) {
    local_24 = 1;
    uVar6 = 1;
    if (param_4 + 1U < 2) {
      uVar10 = *param_1;
      lVar16 = 0;
      uVar15 = 0;
      while (lVar16 < local_8) {
        local_24 = FUN_0014071c(param_2,*(undefined8 *)(lVar19 + lVar16 * 8));
        if ((local_24 != 0) || (uVar9 = FUN_00140f20(param_2,&local_24), local_24 != 0))
        goto LAB_0014506c;
        if ((0xffffff < uVar9) || (lVar16 = lVar16 + 1, 0xffffff - uVar9 < uVar15 + 6)) {
          local_24 = 9;
          goto LAB_0014506c;
        }
        uVar15 = uVar15 + uVar9 + 6;
      }
      uVar9 = uVar15 + 2;
      if (uVar9 < 6) {
        local_24 = 10;
      }
      else {
        puVar11 = (undefined4 *)FUN_00141510(uVar10,uVar9,&local_24);
        if (local_24 == 0) {
          *(undefined2 *)(puVar11 + 1) = 0;
          *puVar11 = 0x180;
          lVar16 = 0;
          lVar20 = 2;
          uVar17 = 6;
          lVar18 = 0;
          local_5c = 1;
          while( true ) {
            uVar1 = (undefined1)((ulong)lVar18 >> 8);
            uVar2 = (undefined1)((ulong)lVar18 >> 0x10);
            uVar3 = (undefined1)((ulong)lVar18 >> 0x18);
            if (local_8 <= lVar16) break;
            local_24 = FUN_0014071c(param_2,*(undefined8 *)(lVar19 + lVar16 * 8));
            if ((local_24 != 0) || (uVar12 = FUN_00140f20(param_2,&local_24), local_24 != 0))
            goto LAB_00145158;
            if (0x7fffffff < uVar12) {
              local_24 = 9;
              goto LAB_00145150;
            }
            uVar6 = FUN_00140b0c(param_2,&local_24);
            if (local_24 != 0) goto LAB_00145158;
            local_24 = 10;
            iVar5 = (int)(uVar6 & 0xffff) >> 8;
            if (iVar5 != 0) {
              lVar4 = uVar12 - 2;
              if (uVar12 < 2 || lVar4 == 0) {
                lVar4 = 0;
              }
              if (iVar5 == local_5c) {
                uVar12 = uVar17;
                lVar18 = lVar18 + lVar4;
              }
              else {
                if (uVar9 < lVar20 + 3U) goto LAB_00145158;
                *(char *)((long)puVar11 + lVar20) = (char)lVar18;
                *(undefined1 *)((long)puVar11 + lVar20 + 1) = uVar1;
                *(undefined1 *)((long)puVar11 + lVar20 + 2) = uVar2;
                *(undefined1 *)((long)puVar11 + lVar20 + 3U) = uVar3;
                if (iVar5 == 5) break;
                uVar12 = uVar17 + 6;
                if (uVar9 < uVar12) goto LAB_00145150;
                lVar20 = uVar17 + 2;
                *(undefined1 *)((long)puVar11 + uVar17) = 0x80;
                *(char *)((long)puVar11 + uVar17 + 1) = (char)((uVar6 & 0xffff) >> 8);
                *(undefined1 *)((long)puVar11 + lVar20) = 0;
                *(undefined1 *)((long)puVar11 + uVar17 + 3) = 0;
                *(undefined1 *)((long)puVar11 + uVar17 + 4) = 0;
                *(undefined1 *)((long)puVar11 + uVar17 + 5) = 0;
                lVar18 = lVar4;
              }
              if ((uVar15 < uVar12) || (uVar17 = lVar4 + uVar12, uVar15 < uVar17))
              goto LAB_00145150;
              iVar7 = FUN_001408d0(param_2,(long)puVar11 + uVar12);
              if (iVar7 != 0) goto LAB_00145158;
              local_24 = 0;
              local_5c = iVar5;
            }
            lVar16 = lVar16 + 1;
          }
          local_24 = 10;
          if (uVar9 < uVar17 + 2) {
LAB_00145158:
            local_24 = 1;
          }
          else {
            *(undefined1 *)((long)puVar11 + uVar17) = 0x80;
            *(undefined1 *)((long)puVar11 + uVar17 + 1) = 3;
            if (lVar20 + 3U <= uVar9) {
              *(char *)((long)puVar11 + lVar20) = (char)lVar18;
              *(undefined1 *)((long)puVar11 + lVar20 + 1) = uVar1;
              *(undefined1 *)((long)puVar11 + lVar20 + 2) = uVar2;
              *(undefined1 *)((long)puVar11 + lVar20 + 3U) = uVar3;
              uVar6 = FUN_00144b8c(param_1,puVar11,uVar17 + 2,0,"type1",param_5);
              goto LAB_00144fe0;
            }
LAB_00145150:
            if (local_24 != 0) goto LAB_00145158;
          }
          FUN_001418d0(uVar10,puVar11);
        }
      }
LAB_0014506c:
      uVar6 = local_24;
    }
LAB_00144fe0:
    FUN_001418d0(uVar13,local_10);
    if (uVar6 != 0) {
      return uVar6;
    }
    plVar8 = (long *)*param_5;
    local_8 = 1;
    goto LAB_00144ff8;
  }
  iVar5 = FUN_0014398c(param_1,param_2,local_20,uStack_18,0x73666e74,0,&local_10,&local_8);
  if (iVar5 != 0) {
    return iVar5;
  }
  lVar19 = 0;
  if (local_8 != 0) {
    lVar19 = param_4 / local_8;
  }
  uVar15 = param_4 - lVar19 * local_8;
  if ((long)uVar15 < 0) {
    uVar15 = ~uVar15;
  }
  if (local_8 <= (long)uVar15) {
LAB_00145324:
    uVar6 = 1;
    goto LAB_00145328;
  }
  uVar10 = *param_1;
  lVar19 = *(long *)(local_10 + uVar15 * 8);
  local_24 = FUN_0014071c(param_2,lVar19);
  if (local_24 == 0) {
    uVar9 = FUN_00140f20(param_2,&local_24);
    if (local_24 != 0) goto LAB_00145404;
    if ((long)uVar9 < 1) goto LAB_00145324;
    if (uVar9 < 0x1000000) {
      local_24 = FUN_00144ca0(param_1,param_2,uVar15,param_5);
      if ((local_24 != 0) && (local_24 = FUN_0014071c(param_2,lVar19 + 4), local_24 == 0)) {
        __s1 = (void *)FUN_00141510(uVar10,uVar9,&local_24);
        uVar6 = local_24;
        if (local_24 != 0) goto LAB_00145328;
        local_24 = FUN_001408d0(param_2,__s1,uVar9);
        if (local_24 == 0) {
          if ((long)uVar9 < 5) {
            pcVar14 = "truetype";
          }
          else {
            iVar5 = memcmp(__s1,&DAT_001b56e6,4);
            pcVar14 = "truetype";
            if (iVar5 == 0) {
              pcVar14 = "cff";
            }
          }
          local_24 = FUN_00144b8c(param_1,__s1,uVar9,0,pcVar14,param_5);
        }
        else {
          FUN_001418d0(uVar10,__s1);
        }
      }
      goto LAB_00145404;
    }
    uVar6 = 9;
  }
  else {
LAB_00145404:
    uVar6 = local_24;
  }
LAB_00145328:
  FUN_001418d0(uVar13,local_10);
  if (uVar6 != 0) {
    return uVar6;
  }
  plVar8 = (long *)*param_5;
LAB_00144ff8:
  *plVar8 = local_8;
  return 0;
}

