// 功能：功能未能确认；可见对 memcpy、strncasecmp 的调用。
// rea decompile_all
// name: FUN_001e7e68
// address: 0x1e7e68
// body: available
// range: 0x1e7e68-0x1e823b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e7e68(byte *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *__ptr;
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  size_t __n;
  byte *pbVar15;
  long lVar16;
  undefined8 local_8;
  
  lVar4 = tpidr_el0;
  puVar5 = PTR_00246dc8;
  lVar16 = *(long *)(puVar5 + lVar4);
  puVar14 = &local_8;
  local_8 = 0;
  do {
    uVar10 = (ulong)*param_1;
    uVar3 = *(ushort *)(lVar16 + uVar10 * 2);
    while ((uVar3 >> 0xd & 1) == 0) {
      if (((int)uVar10 == 0) || ((int)uVar10 == 0x5b)) {
        return local_8;
      }
      pbVar15 = param_1;
      do {
        pbVar15 = pbVar15 + 1;
        bVar2 = *pbVar15;
        uVar10 = (ulong)bVar2;
        if (bVar2 == 0) break;
      } while (bVar2 != 0x5b && (*(ushort *)(lVar16 + uVar10 * 2) & 0x2000) == 0);
      if (param_1 == pbVar15) {
        return local_8;
      }
      __n = (long)pbVar15 - (long)param_1;
      __ptr = malloc(__n + 0x31);
      if (__ptr == (undefined8 *)0x0) {
        return local_8;
      }
      pvVar11 = memcpy(__ptr + 6,param_1,__n);
      *(undefined1 *)((long)pvVar11 + __n) = 0;
      uVar3 = *(ushort *)(lVar16 + uVar10 * 2);
      *__ptr = 0;
      *(undefined4 *)(__ptr + 1) = 0;
      *(undefined4 *)((long)__ptr + 0xc) = 0;
      *(undefined4 *)(__ptr + 2) = 0;
      *(undefined4 *)((long)__ptr + 0x14) = 1;
      *(undefined4 *)(__ptr + 3) = 1;
      __ptr[4] = 0;
      __ptr[5] = 0;
      param_1 = pbVar15;
      while ((uVar3 >> 0xd & 1) != 0) {
        param_1 = param_1 + 1;
        uVar10 = (ulong)*param_1;
        uVar3 = *(ushort *)(lVar16 + uVar10 * 2);
      }
      if ((int)uVar10 == 0x5b) {
        do {
          param_1 = param_1 + 1;
          bVar2 = *param_1;
          uVar10 = (ulong)bVar2;
          uVar9 = (uint)bVar2;
          if (uVar9 == 0) break;
        } while ((*(ushort *)(lVar16 + uVar10 * 2) >> 0xd & 1) != 0);
        if (bVar2 == 0x21) goto LAB_001e8170;
LAB_001e7fe8:
        if ((uVar9 == 0) ||
           ((*(ushort *)(lVar16 + (ulong)uVar9 * 2) & 0x2000) != 0 || (uVar9 - 0x3d & 0xdf) == 0)) {
LAB_001e81bc:
          free(__ptr);
          return local_8;
        }
        pbVar15 = param_1;
        do {
          pbVar15 = pbVar15 + 1;
          bVar2 = *pbVar15;
          if (bVar2 == 0) break;
        } while ((*(ushort *)(lVar16 + (ulong)bVar2 * 2) & 0x2000) == 0 &&
                 (bVar2 - 0x3d & 0xdf) != 0);
        if ((long)pbVar15 - (long)param_1 == 7) {
          iVar6 = strncasecmp((char *)param_1,"SUCCESS",7);
          if (iVar6 == 0) {
            iVar6 = 1;
          }
          else {
            iVar6 = strncasecmp((char *)param_1,"UNAVAIL",7);
            if (iVar6 != 0) goto LAB_001e81bc;
            iVar6 = -1;
          }
        }
        else {
          if ((long)pbVar15 - (long)param_1 != 8) goto LAB_001e81bc;
          iVar6 = strncasecmp((char *)param_1,"NOTFOUND",8);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = strncasecmp((char *)param_1,"TRYAGAIN",8);
            if (iVar6 != 0) goto LAB_001e81bc;
            iVar6 = -2;
          }
        }
        uVar12 = (ulong)*pbVar15;
        uVar3 = *(ushort *)(lVar16 + uVar12 * 2);
        while ((uVar3 >> 0xd & 1) != 0) {
          pbVar15 = pbVar15 + 1;
          uVar12 = (ulong)*pbVar15;
          uVar3 = *(ushort *)(lVar16 + uVar12 * 2);
        }
        if ((int)uVar12 != 0x3d) goto LAB_001e81bc;
        do {
          pbVar15 = pbVar15 + 1;
          bVar2 = *pbVar15;
        } while ((*(ushort *)(lVar16 + (ulong)bVar2 * 2) >> 0xd & 1) != 0);
        if ((bVar2 == 0) || ((bVar2 - 0x3d & 0xdf) == 0)) goto LAB_001e81bc;
        param_1 = pbVar15;
        do {
          param_1 = param_1 + 1;
          bVar2 = *param_1;
          if (bVar2 == 0) break;
        } while ((*(ushort *)(lVar16 + (ulong)bVar2 * 2) & 0x2000) == 0 &&
                 (bVar2 - 0x3d & 0xdf) != 0);
        lVar13 = (long)param_1 - (long)pbVar15;
        if (lVar13 == 6) {
          iVar7 = strncasecmp((char *)pbVar15,"RETURN",6);
          if (iVar7 != 0) goto LAB_001e81bc;
          uVar8 = 1;
        }
        else if (lVar13 == 8) {
          iVar7 = strncasecmp((char *)pbVar15,"CONTINUE",8);
          if (iVar7 != 0) goto LAB_001e81bc;
          uVar8 = 0;
        }
        else {
          if ((lVar13 != 5) || (iVar7 = strncasecmp((char *)pbVar15,"MERGE",5), iVar7 != 0))
          goto LAB_001e81bc;
          uVar8 = 2;
        }
        if ((int)uVar10 == 0x21) {
          uVar1 = *(undefined4 *)((long)__ptr + (long)iVar6 * 4 + 0x10);
          *(undefined4 *)(__ptr + 1) = uVar8;
          *(undefined4 *)((long)__ptr + 0xc) = uVar8;
          *(undefined4 *)(__ptr + 2) = uVar8;
          *(undefined4 *)((long)__ptr + 0x14) = uVar8;
          *(undefined4 *)((long)__ptr + (long)iVar6 * 4 + 0x10) = uVar1;
        }
        else {
          *(undefined4 *)((long)__ptr + (long)(iVar6 + 2) * 4 + 8) = uVar8;
        }
        uVar10 = (ulong)*param_1;
        uVar3 = *(ushort *)(lVar16 + uVar10 * 2);
        while ((uVar3 >> 0xd & 1) != 0) {
          param_1 = param_1 + 1;
          uVar10 = (ulong)*param_1;
          uVar3 = *(ushort *)(lVar16 + uVar10 * 2);
        }
        if ((int)uVar10 != 0x5d) {
          uVar10 = (ulong)*param_1;
          uVar9 = (uint)*param_1;
          if (uVar9 == 0x21) {
LAB_001e8170:
            uVar9 = (uint)param_1[1];
            param_1 = param_1 + 1;
          }
          goto LAB_001e7fe8;
        }
        param_1 = param_1 + 1;
        lVar16 = *(long *)(puVar5 + lVar4);
      }
      *puVar14 = __ptr;
      uVar10 = (ulong)*param_1;
      puVar14 = __ptr;
      uVar3 = *(ushort *)(lVar16 + uVar10 * 2);
    }
    param_1 = param_1 + 1;
  } while( true );
}

