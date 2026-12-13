// 功能：功能未能确认；可见向文件流写入数据、分配清零的内存的操作。
// rea decompile_all
// name: FUN_00414d80
// address: 0x414d80
// body: available
// range: 0x414d80-0x4150a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414d80(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  size_t param2;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  char *pcVar11;
  ulong *__ptr;
  int param3;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  
  pcVar3 = (char *)*param_1;
  param2 = param_1[1];
  if ((long)param2 < 0x16) {
    fprintf(stderr,"Length is %zd -- too small\n",param2);
    return 0xffffffff;
  }
  pcVar11 = pcVar3 + (param2 - 4);
  pcVar1 = pcVar3 + (param2 - 0x10015);
  if (param2 - 0x10015 == 0 || (long)param2 < 0x10015) {
    pcVar1 = pcVar3;
  }
  do {
    if (pcVar11 < pcVar1) {
LAB_00415020:
      fwrite("EOCD not found, not Zip\n",1,0x18,stderr);
      return 0xffffffff;
    }
    if ((*pcVar11 == 'P') &&
       (((uint)(byte)pcVar11[2] << 0x10 | (uint)(byte)pcVar11[1] << 8 |
        (uint)(byte)pcVar11[3] << 0x18 | 0x50) == 0x6054b50)) {
      if (pcVar1 <= pcVar11) {
        param3 = ((int)pcVar3 + (int)param2) - (int)pcVar11;
        if (param3 < 0x16) {
          fprintf(stderr," Zip EOCD: expected >= %d bytes, found %d\n",0x16,param3);
          return 0xffffffff;
        }
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)(pcVar11 + 4);
        *(undefined2 *)((long)param_1 + 0x12) = *(undefined2 *)(pcVar11 + 6);
        uVar6 = *(ushort *)(pcVar11 + 8);
        *(ushort *)((long)param_1 + 0x14) = uVar6;
        uVar7 = *(ushort *)(pcVar11 + 10);
        *(ushort *)((long)param_1 + 0x16) = uVar7;
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(pcVar11 + 0xc);
        uVar4 = *(uint *)(pcVar11 + 0x10);
        *(uint *)((long)param_1 + 0x1c) = uVar4;
        uVar8 = *(ushort *)(pcVar11 + 0x14);
        *(ushort *)(param_1 + 4) = uVar8;
        if (uVar8 != 0) {
          if (param3 <= (int)(uVar8 + 0x15)) {
            fprintf(stderr,"EOCD(%d) + comment(%d) exceeds len (%d)\n",0x16,(uint)uVar8,param3);
            return 0xffffffff;
          }
          param_1[5] = (ulong)(pcVar11 + 0x16);
        }
        if (((int)param_1[2] != 0) || (uVar7 != uVar6)) {
          fwrite("Archive spanning not supported\n",1,0x1f,stderr);
          return 0xffffffff;
        }
        uVar14 = 0;
        piVar13 = (int *)(pcVar3 + uVar4);
        if (uVar7 == 0) {
          return 0;
        }
        break;
      }
      goto LAB_00415020;
    }
    pcVar11 = pcVar11 + -1;
  } while( true );
LAB_00414eb0:
  __ptr = calloc(0x30,1);
  uVar14 = uVar14 + 1;
  if ((long)(param2 - uVar4) < 0x2e) {
    fwrite("cde entry not large enough\n",1,0x1b,stderr);
LAB_00414f90:
    fwrite("read_central_directory_entry failed\n",1,0x24,stderr);
    free(__ptr);
    return 0xffffffff;
  }
  if (*piVar13 != 0x2014b50) {
    fwrite("Whoops: didn\'t find expected signature\n",1,0x27,stderr);
    goto LAB_00414f90;
  }
  *(undefined2 *)(__ptr + 2) = *(undefined2 *)((long)piVar13 + 10);
  uVar12 = param_1[6];
  *(int *)(__ptr + 3) = piVar13[5];
  *(int *)((long)__ptr + 0x14) = piVar13[6];
  uVar6 = *(ushort *)(piVar13 + 7);
  *__ptr = (ulong)uVar6;
  uVar5 = *(uint *)((long)piVar13 + 0x2a);
  uVar2 = (long)piVar13 + 0x2eU;
  if (uVar6 == 0) {
    uVar2 = 0;
  }
  uVar8 = *(ushort *)((long)piVar13 + 0x1e);
  uVar9 = *(ushort *)(piVar13 + 8);
  __ptr[1] = uVar2;
  uVar10 = *(ushort *)(pcVar3 + (ulong)uVar5 + 0x1c);
  piVar13 = (int *)((long)piVar13 + 0x2eU + (ulong)uVar6 + (ulong)uVar8 + (ulong)uVar9);
  param_1[6] = (ulong)__ptr;
  __ptr[4] = (ulong)(pcVar3 + ((uint)uVar10 + (uint)uVar6 + uVar5 + 0x1e));
  __ptr[5] = uVar12;
  if (uVar14 == uVar7) {
    return 0;
  }
  goto LAB_00414eb0;
}

