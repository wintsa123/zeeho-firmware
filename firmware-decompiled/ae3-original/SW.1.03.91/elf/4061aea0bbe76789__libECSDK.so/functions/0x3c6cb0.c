// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
// address: 0x3c6cb0
// body: available
// range: 0x3c6cb0-0x3c702f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_name(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, wchar_t const**, unsigned
   long, std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_name
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          int *param_6,long param_7,long param_8,long param_9,uint *param_10)

{
  long lVar1;
  wchar_t wVar2;
  long lVar3;
  undefined1 auVar4 [16];
  char cVar5;
  int iVar6;
  wchar_t wVar7;
  int iVar8;
  ctype *pcVar9;
  ulong uVar10;
  size_t sVar11;
  bool bVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  wchar_t *__s;
  ulong uVar16;
  int aiStack_290 [128];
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
  pcVar9 = use_facet<std::ctype<wchar_t>>((locale *)(param_9 + 0xd0));
  lVar3 = -(param_8 * 4 + 0x1eU & 0xfffffffffffffff0);
  cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if ((cVar5 == '\0') &&
     (iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10),
     param_8 != 0)) {
    lVar13 = 0;
    uVar15 = 0;
    do {
      while ((**(int **)(param_7 + lVar13 * 8) == iVar6 ||
             (iVar8 = (**(code **)(*(long *)pcVar9 + 0x30))(pcVar9), iVar6 == iVar8))) {
        *(int *)((long)aiStack_290 + uVar15 * 4 + lVar3 + 0x200) = (int)lVar13;
        lVar13 = lVar13 + 1;
        uVar15 = uVar15 + 1;
        if (param_8 == lVar13) goto LAB_003c6dbc;
      }
      lVar13 = lVar13 + 1;
    } while (param_8 != lVar13);
LAB_003c6dbc:
    uVar16 = 0;
    if (1 < uVar15) {
LAB_003c6dd0:
      lVar13 = (long)*(int *)((long)aiStack_290 + lVar3 + 0x200);
      uVar14 = 1;
      uVar10 = wcslen(*(wchar_t **)(param_7 + lVar13 * 8));
      do {
        lVar1 = uVar14 * 4;
        uVar14 = uVar14 + 1;
        sVar11 = wcslen(*(wchar_t **)
                         (param_7 + (long)*(int *)((long)aiStack_290 + lVar1 + lVar3 + 0x200) * 8));
        if (sVar11 < uVar10) {
          uVar10 = sVar11;
        }
      } while (uVar14 < uVar15);
      if (local_10 == (long *)0x0) {
        if (uVar10 <= uVar16 + 1) goto LAB_003c6d1c;
LAB_003c6fb8:
        if (local_20 == (long *)0x0) goto LAB_003c6d1c;
        if ((int)local_18 == -1) {
          bVar12 = true;
          goto LAB_003c6e70;
        }
      }
      else {
        if ((ulong)local_10[2] < (ulong)local_10[3]) {
          local_10[2] = local_10[2] + 4;
        }
        else {
          (**(code **)(*local_10 + 0x50))();
        }
        local_8 = -1;
        if (uVar10 <= uVar16 + 1) goto LAB_003c6d1c;
        if (local_10 == (long *)0x0) goto LAB_003c6fb8;
        if ((int *)local_10[2] < (int *)local_10[3]) {
          iVar6 = *(int *)local_10[2];
        }
        else {
          iVar6 = (**(code **)(*local_10 + 0x48))();
        }
        if (iVar6 == -1) {
          local_10 = (long *)0x0;
          goto LAB_003c6fb8;
        }
        local_8 = iVar6;
        if (local_20 == (long *)0x0) goto LAB_003c6e9c;
        if ((int)local_18 != -1) goto LAB_003c6d1c;
        bVar12 = false;
LAB_003c6e70:
        if ((int *)local_20[2] < (int *)local_20[3]) {
          iVar6 = *(int *)local_20[2];
        }
        else {
          iVar6 = (**(code **)(*local_20 + 0x48))();
        }
        if (iVar6 == -1) {
          local_20 = (long *)0x0;
        }
        else {
          local_18 = CONCAT44(local_18._4_4_,iVar6);
        }
        if (bVar12 == (iVar6 == -1)) goto LAB_003c6d1c;
      }
      lVar13 = (long)*(int *)((long)aiStack_290 + lVar3 + 0x200);
LAB_003c6e9c:
      uVar16 = uVar16 + 1;
      uVar14 = 0;
      do {
        iVar6 = *(int *)(*(long *)(param_7 + lVar13 * 8) + uVar16 * 4);
        if (local_10 == (long *)0x0) {
          iVar8 = -1;
        }
        else {
          iVar8 = local_8;
          if (local_8 == -1) {
            if ((int *)local_10[2] < (int *)local_10[3]) {
              iVar8 = *(int *)local_10[2];
            }
            else {
              iVar8 = (**(code **)(*local_10 + 0x48))(local_10);
            }
            if (iVar8 == -1) {
              local_10 = (long *)0x0;
            }
            else {
              local_8 = iVar8;
            }
          }
        }
        if (iVar6 == iVar8) {
          uVar14 = uVar14 + 1;
          if (uVar15 <= uVar14) goto LAB_003c6ef0;
        }
        else {
          uVar15 = uVar15 - 1;
          *(undefined4 *)((long)aiStack_290 + uVar14 * 4 + lVar3 + 0x200) =
               *(undefined4 *)((long)aiStack_290 + uVar15 * 4 + lVar3 + 0x200);
          if (uVar15 <= uVar14) goto LAB_003c6ef0;
        }
        lVar13 = (long)*(int *)((long)aiStack_290 + uVar14 * 4 + lVar3 + 0x200);
      } while( true );
    }
LAB_003c6ef8:
    if (uVar15 == 1) {
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10);
      iVar6 = *(int *)((long)aiStack_290 + lVar3 + 0x200);
      __s = *(wchar_t **)(param_7 + (long)iVar6 * 8);
      sVar11 = wcslen(__s);
      while (((uVar16 = uVar16 + 1, uVar16 < sVar11 &&
              (cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                                 ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                                  &local_10,(istreambuf_iterator *)&local_20), cVar5 == '\0')) &&
             (wVar2 = __s[uVar16],
             wVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10)
             , wVar2 == wVar7))) {
        istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                  ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_10);
      }
      if (sVar11 == uVar16) {
        *param_6 = iVar6;
        goto LAB_003c6d30;
      }
    }
  }
LAB_003c6d1c:
  *param_10 = *param_10 | 4;
LAB_003c6d30:
  auVar4._8_4_ = local_8;
  auVar4._0_8_ = local_10;
  auVar4._12_4_ = uStack_4;
  return auVar4;
LAB_003c6ef0:
  if (uVar15 < 2) goto LAB_003c6ef8;
  goto LAB_003c6dd0;
}

