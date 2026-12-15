// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_wday_or_month
// address: 0x3c7030
// body: available
// range: 0x3c7030-0x3c73d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_wday_or_month
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          int *param_6,long param_7,ulong param_8,long param_9,uint *param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  int iVar5;
  ctype *pcVar6;
  ulong uVar7;
  size_t sVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong auStack_480 [128];
  long *local_20;
  undefined8 local_18;
  long *local_10;
  int local_8;
  undefined4 uStack_4;
  
  local_8 = (int)param_3;
  uStack_4 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_4;
  local_18 = param_5;
  local_10 = param_2;
  pcVar6 = use_facet<std::ctype<wchar_t>>((locale *)(param_9 + 0xd0));
  lVar1 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  cVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if (cVar3 == '\0') {
    lVar16 = param_8 * 2;
    iVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10);
    if (lVar16 == 0) goto LAB_003c70a0;
    lVar14 = 0;
    uVar12 = 0;
    do {
      while ((**(int **)(param_7 + lVar14 * 8) != iVar5 &&
             (iVar4 = (**(code **)(*(long *)pcVar6 + 0x30))(pcVar6), iVar5 != iVar4))) {
        lVar14 = lVar14 + 1;
        if (lVar14 == lVar16) goto LAB_003c7360;
      }
      *(int *)((long)auStack_480 + uVar12 * 4 + lVar1 + 0x400) = (int)lVar14;
      lVar14 = lVar14 + 1;
      uVar12 = uVar12 + 1;
    } while (lVar14 != lVar16);
LAB_003c7360:
    if (uVar12 == 0) goto LAB_003c70a0;
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10);
    uVar15 = 0;
    lVar16 = -(uVar12 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar13 = (ulong *)((long)auStack_480 + lVar16 + lVar1 + 0x400);
    do {
      sVar8 = wcslen(*(wchar_t **)
                      (param_7 + (long)*(int *)((long)auStack_480 + uVar15 * 4 + lVar1 + 0x400) * 8)
                    );
      *(size_t *)((long)auStack_480 + uVar15 * 8 + lVar16 + lVar1 + 0x400) = sVar8;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
    uVar15 = 1;
  }
  else {
LAB_003c70a0:
    uVar15 = 0;
    puVar13 = (ulong *)0x0;
    uVar12 = 0;
  }
  lVar16 = uVar15 << 2;
  if (local_10 == (long *)0x0) goto LAB_003c7228;
LAB_003c70c0:
  if (local_8 == -1) {
    if ((int *)local_10[2] < (int *)local_10[3]) {
      iVar5 = *(int *)local_10[2];
    }
    else {
      iVar5 = (**(code **)(*local_10 + 0x48))();
    }
    if (iVar5 == -1) {
      local_10 = (long *)0x0;
      goto LAB_003c7228;
    }
    local_8 = iVar5;
    if (local_20 == (long *)0x0) goto LAB_003c715c;
  }
  else {
    iVar5 = local_8;
    if (local_20 == (long *)0x0) goto LAB_003c7190;
  }
  if ((int)local_18 == -1) {
    piVar9 = (int *)local_20[2];
    iVar5 = 0;
    if ((int *)local_20[3] <= piVar9) goto LAB_003c7248;
LAB_003c7140:
    iVar4 = *piVar9;
    if (iVar4 == -1) goto LAB_003c7260;
LAB_003c714c:
    local_18 = CONCAT44(local_18._4_4_,iVar4);
    iVar4 = 0;
    do {
      if (iVar5 == iVar4) break;
LAB_003c715c:
      do {
        iVar5 = -1;
        if ((local_10 != (long *)0x0) && (iVar5 = local_8, local_8 == -1)) {
          if ((int *)local_10[2] < (int *)local_10[3]) {
            iVar5 = *(int *)local_10[2];
          }
          else {
            iVar5 = (**(code **)(*local_10 + 0x48))();
          }
          if (iVar5 == -1) {
            local_10 = (long *)0x0;
          }
          else {
            local_8 = iVar5;
          }
        }
LAB_003c7190:
        if (uVar12 == 0) goto LAB_003c70f8;
        uVar10 = 0;
        uVar11 = 0;
        do {
          while (puVar13[uVar10] <= uVar15) {
            uVar11 = uVar11 + 1;
LAB_003c71a8:
            uVar10 = uVar10 + 1;
            if (uVar12 <= uVar10) goto LAB_003c71f0;
          }
          if (*(int *)(*(long *)(param_7 +
                                (long)*(int *)((long)auStack_480 + uVar10 * 4 + lVar1 + 0x400) * 8)
                      + lVar16) == iVar5) goto LAB_003c71a8;
          uVar12 = uVar12 - 1;
          uVar7 = puVar13[uVar12];
          *(undefined4 *)((long)auStack_480 + uVar10 * 4 + lVar1 + 0x400) =
               *(undefined4 *)((long)auStack_480 + uVar12 * 4 + lVar1 + 0x400);
          puVar13[uVar10] = uVar7;
        } while (uVar10 < uVar12);
LAB_003c71f0:
        if (uVar11 == uVar12) goto LAB_003c70e0;
        if (local_10 != (long *)0x0) {
          if ((ulong)local_10[2] < (ulong)local_10[3]) {
            local_10[2] = local_10[2] + 4;
          }
          else {
            (**(code **)(*local_10 + 0x50))();
          }
          local_8 = -1;
        }
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + 4;
        if (local_10 != (long *)0x0) goto LAB_003c70c0;
LAB_003c7228:
        if (local_20 == (long *)0x0) goto LAB_003c70e0;
        iVar5 = 1;
      } while ((int)local_18 != -1);
      piVar9 = (int *)local_20[2];
      if (piVar9 < (int *)local_20[3]) goto LAB_003c7140;
LAB_003c7248:
      iVar4 = (**(code **)(*local_20 + 0x48))();
      if (iVar4 != -1) goto LAB_003c714c;
LAB_003c7260:
      iVar4 = 1;
      local_20 = (long *)0x0;
    } while( true );
  }
LAB_003c70e0:
  if (uVar12 == 1) {
    uVar12 = *puVar13;
joined_r0x003c72b8:
    if (uVar12 == uVar15) {
LAB_003c72bc:
      iVar4 = *(int *)((long)auStack_480 + lVar1 + 0x400);
      iVar5 = iVar4 - (int)param_8;
      if ((ulong)(long)iVar4 < param_8) {
        iVar5 = iVar4;
      }
      *param_6 = iVar5;
      goto LAB_003c710c;
    }
  }
  else if (uVar12 == 2) {
    if (*puVar13 != uVar15) {
      uVar12 = puVar13[1];
      goto joined_r0x003c72b8;
    }
    goto LAB_003c72bc;
  }
LAB_003c70f8:
  *param_10 = *param_10 | 4;
LAB_003c710c:
  auVar2._8_4_ = local_8;
  auVar2._0_8_ = local_10;
  auVar2._12_4_ = uStack_4;
  return auVar2;
}

