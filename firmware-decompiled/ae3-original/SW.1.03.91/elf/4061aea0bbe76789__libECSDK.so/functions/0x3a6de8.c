// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_wday_or_month
// address: 0x3a6de8
// body: available
// range: 0x3a6de8-0x3a716b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_wday_or_month(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_wday_or_month
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          int *param_6,long param_7,ulong param_8,long param_9,uint *param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ctype *pcVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  ulong auStack_480 [128];
  long *local_20;
  undefined8 local_18;
  long *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  local_8 = (uint)param_3;
  uStack_4 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_4;
  local_18 = param_5;
  local_10 = param_2;
  pcVar7 = use_facet<std::ctype<char>>((locale *)(param_9 + 0xd0));
  lVar1 = -(param_8 * 8 + 0x1e & 0xfffffffffffffff0);
  cVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if (cVar3 == '\0') {
    lVar17 = param_8 * 2;
    cVar3 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10);
    if (lVar17 == 0) goto LAB_003a6e58;
    lVar15 = 0;
    uVar13 = 0;
    do {
      while ((**(char **)(param_7 + lVar15 * 8) != cVar3 &&
             (cVar4 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7), cVar3 != cVar4))) {
        lVar15 = lVar15 + 1;
        if (lVar15 == lVar17) goto LAB_003a70c4;
      }
      *(int *)((long)auStack_480 + uVar13 * 4 + lVar1 + 0x400) = (int)lVar15;
      lVar15 = lVar15 + 1;
      uVar13 = uVar13 + 1;
    } while (lVar15 != lVar17);
LAB_003a70c4:
    if (uVar13 == 0) goto LAB_003a6e58;
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10);
    uVar16 = 0;
    lVar17 = -(uVar13 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar14 = (ulong *)((long)auStack_480 + lVar17 + lVar1 + 0x400);
    do {
      sVar9 = strlen(*(char **)(param_7 +
                               (long)*(int *)((long)auStack_480 + uVar16 * 4 + lVar1 + 0x400) * 8));
      *(size_t *)((long)auStack_480 + uVar16 * 8 + lVar17 + lVar1 + 0x400) = sVar9;
      uVar16 = uVar16 + 1;
    } while (uVar13 != uVar16);
    uVar16 = 1;
  }
  else {
LAB_003a6e58:
    uVar16 = 0;
    puVar14 = (ulong *)0x0;
    uVar13 = 0;
  }
LAB_003a6e70:
  if (local_10 == (long *)0x0) goto LAB_003a6ff4;
  if (local_8 == 0xffffffff) {
    if ((byte *)local_10[2] < (byte *)local_10[3]) {
      uVar6 = (uint)*(byte *)local_10[2];
    }
    else {
      uVar6 = (**(code **)(*local_10 + 0x48))();
      if (uVar6 == 0xffffffff) {
        local_10 = (long *)0x0;
        goto LAB_003a6ff4;
      }
    }
    local_8 = uVar6;
    if (local_20 == (long *)0x0) goto LAB_003a6f04;
  }
  else if (local_20 == (long *)0x0) goto LAB_003a6f18;
  if ((int)local_18 == -1) {
    iVar18 = 0;
    do {
      if ((byte *)local_20[2] < (byte *)local_20[3]) {
        uVar6 = (uint)*(byte *)local_20[2];
LAB_003a6ef4:
        local_18 = CONCAT44(local_18._4_4_,uVar6);
        iVar5 = 0;
      }
      else {
        uVar6 = (**(code **)(*local_20 + 0x48))();
        if (uVar6 != 0xffffffff) goto LAB_003a6ef4;
        iVar5 = 1;
        local_20 = (long *)0x0;
      }
      if (iVar18 == iVar5) break;
LAB_003a6f04:
      do {
        if (local_10 == (long *)0x0) {
LAB_003a7164:
          uVar11 = 0xff;
        }
        else if (local_8 == 0xffffffff) {
          if ((byte *)local_10[2] < (byte *)local_10[3]) {
            uVar6 = (uint)*(byte *)local_10[2];
          }
          else {
            uVar6 = (**(code **)(*local_10 + 0x48))();
            if (uVar6 == 0xffffffff) {
              local_10 = (long *)0x0;
              goto LAB_003a7164;
            }
          }
          uVar11 = uVar6 & 0xff;
          local_8 = uVar6;
        }
        else {
LAB_003a6f18:
          uVar11 = local_8 & 0xff;
        }
        if (uVar13 == 0) goto LAB_003a6ea8;
        uVar8 = 0;
        uVar12 = 0;
        do {
          while (puVar14[uVar8] <= uVar16) {
            uVar12 = uVar12 + 1;
LAB_003a6f34:
            uVar8 = uVar8 + 1;
            if (uVar13 <= uVar8) goto LAB_003a6f7c;
          }
          if (*(byte *)(*(long *)(param_7 +
                                 (long)*(int *)((long)auStack_480 + uVar8 * 4 + lVar1 + 0x400) * 8)
                       + uVar16) == uVar11) goto LAB_003a6f34;
          uVar13 = uVar13 - 1;
          uVar10 = puVar14[uVar13];
          *(undefined4 *)((long)auStack_480 + uVar8 * 4 + lVar1 + 0x400) =
               *(undefined4 *)((long)auStack_480 + uVar13 * 4 + lVar1 + 0x400);
          puVar14[uVar8] = uVar10;
        } while (uVar8 < uVar13);
LAB_003a6f7c:
        if (uVar12 == uVar13) goto LAB_003a6e94;
        if (local_10 != (long *)0x0) {
          if ((ulong)local_10[2] < (ulong)local_10[3]) {
            local_10[2] = local_10[2] + 1;
          }
          else {
            (**(code **)(*local_10 + 0x50))();
          }
          uVar16 = uVar16 + 1;
          local_8 = 0xffffffff;
          goto LAB_003a6e70;
        }
        uVar16 = uVar16 + 1;
LAB_003a6ff4:
        if (local_20 == (long *)0x0) goto LAB_003a6e94;
        iVar18 = 1;
      } while ((int)local_18 != -1);
    } while( true );
  }
LAB_003a6e94:
  if (uVar13 == 1) {
    uVar13 = *puVar14;
joined_r0x003a702c:
    if (uVar13 == uVar16) {
LAB_003a7030:
      iVar5 = *(int *)((long)auStack_480 + lVar1 + 0x400);
      iVar18 = iVar5 - (int)param_8;
      if ((ulong)(long)iVar5 < param_8) {
        iVar18 = iVar5;
      }
      *param_6 = iVar18;
      goto LAB_003a6ebc;
    }
  }
  else if (uVar13 == 2) {
    if (*puVar14 != uVar16) {
      uVar13 = puVar14[1];
      goto joined_r0x003a702c;
    }
    goto LAB_003a7030;
  }
LAB_003a6ea8:
  *param_10 = *param_10 | 4;
LAB_003a6ebc:
  auVar2._8_4_ = local_8;
  auVar2._0_8_ = local_10;
  auVar2._12_4_ = uStack_4;
  return auVar2;
}

