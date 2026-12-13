// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
// address: 0x3a6a70
// body: available
// range: 0x3a6a70-0x3a6de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_name(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, int&, char const**, unsigned long,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_name
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          int *param_6,long param_7,long param_8,long param_9,uint *param_10)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ctype *pcVar9;
  ulong uVar10;
  size_t sVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  char *__s;
  int aiStack_290 [128];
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
  pcVar9 = use_facet<std::ctype<char>>((locale *)(param_9 + 0xd0));
  lVar2 = -(param_8 * 4 + 0x1eU & 0xfffffffffffffff0);
  cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                     (istreambuf_iterator *)&local_20);
  if (cVar4 == '\0') {
    cVar4 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10);
    if (param_8 != 0) {
      lVar12 = 0;
      uVar15 = 0;
      do {
        while ((**(char **)(param_7 + lVar12 * 8) != cVar4 &&
               (cVar5 = (**(code **)(*(long *)pcVar9 + 0x10))(pcVar9), cVar4 != cVar5))) {
          lVar12 = lVar12 + 1;
          if (param_8 == lVar12) goto LAB_003a6b74;
        }
        *(int *)((long)aiStack_290 + uVar15 * 4 + lVar2 + 0x200) = (int)lVar12;
        lVar12 = lVar12 + 1;
        uVar15 = uVar15 + 1;
      } while (param_8 != lVar12);
LAB_003a6b74:
      lVar12 = 0;
      if (1 < uVar15) {
LAB_003a6b88:
        uVar14 = 1;
        uVar10 = strlen(*(char **)(param_7 + (long)*(int *)((long)aiStack_290 + lVar2 + 0x200) * 8))
        ;
        do {
          lVar1 = uVar14 * 4;
          uVar14 = uVar14 + 1;
          sVar11 = strlen(*(char **)(param_7 +
                                    (long)*(int *)((long)aiStack_290 + lVar1 + lVar2 + 0x200) * 8));
          if (sVar11 < uVar10) {
            uVar10 = sVar11;
          }
        } while (uVar14 < uVar15);
        if (local_10 == (long *)0x0) {
          if (uVar10 <= lVar12 + 1U) goto LAB_003a6adc;
LAB_003a6d54:
          if (local_20 == (long *)0x0) goto LAB_003a6adc;
          if ((int)local_18 != -1) goto LAB_003a6c40;
          iVar13 = 1;
        }
        else {
          if ((ulong)local_10[2] < (ulong)local_10[3]) {
            local_10[2] = local_10[2] + 1;
          }
          else {
            (**(code **)(*local_10 + 0x50))();
          }
          local_8 = 0xffffffff;
          if (uVar10 <= lVar12 + 1U) goto LAB_003a6adc;
          if (local_10 == (long *)0x0) goto LAB_003a6d54;
          if ((byte *)local_10[2] < (byte *)local_10[3]) {
            uVar8 = (uint)*(byte *)local_10[2];
          }
          else {
            uVar8 = (**(code **)(*local_10 + 0x48))();
            if (uVar8 == 0xffffffff) {
              local_10 = (long *)0x0;
              goto LAB_003a6d54;
            }
          }
          local_8 = uVar8;
          if (local_20 == (long *)0x0) goto LAB_003a6c40;
          if ((int)local_18 != -1) goto LAB_003a6adc;
          iVar13 = 0;
        }
        if ((byte *)local_20[2] < (byte *)local_20[3]) {
          uVar8 = (uint)*(byte *)local_20[2];
LAB_003a6c30:
          local_18 = CONCAT44(local_18._4_4_,uVar8);
          iVar6 = 0;
        }
        else {
          uVar8 = (**(code **)(*local_20 + 0x48))();
          if (uVar8 != 0xffffffff) goto LAB_003a6c30;
          iVar6 = 1;
          local_20 = (long *)0x0;
        }
        if (iVar13 != iVar6) {
LAB_003a6c40:
          lVar12 = lVar12 + 1;
          uVar14 = 0;
          iVar13 = *(int *)((long)aiStack_290 + lVar2 + 0x200);
          do {
            uVar8 = (uint)*(byte *)(*(long *)(param_7 + (long)iVar13 * 8) + lVar12);
            if (local_10 == (long *)0x0) {
              uVar7 = 0xff;
LAB_003a6c54:
              if (uVar8 == uVar7) goto LAB_003a6cb0;
LAB_003a6c5c:
              uVar15 = uVar15 - 1;
              *(undefined4 *)((long)aiStack_290 + uVar14 * 4 + lVar2 + 0x200) =
                   *(undefined4 *)((long)aiStack_290 + uVar15 * 4 + lVar2 + 0x200);
              if (uVar15 <= uVar14) goto LAB_003a6cbc;
            }
            else {
              if (local_8 != 0xffffffff) {
                uVar7 = local_8 & 0xff;
                goto LAB_003a6c54;
              }
              if ((byte *)local_10[2] < (byte *)local_10[3]) {
                uVar7 = (uint)*(byte *)local_10[2];
              }
              else {
                uVar7 = (**(code **)(*local_10 + 0x48))();
                if (uVar7 == 0xffffffff) {
                  uVar7 = 0xff;
                  local_10 = (long *)0x0;
                  goto LAB_003a6c54;
                }
              }
              local_8 = uVar7;
              if (uVar8 != (uVar7 & 0xff)) goto LAB_003a6c5c;
LAB_003a6cb0:
              uVar14 = uVar14 + 1;
              if (uVar15 <= uVar14) goto LAB_003a6cbc;
            }
            iVar13 = *(int *)((long)aiStack_290 + uVar14 * 4 + lVar2 + 0x200);
          } while( true );
        }
        goto LAB_003a6adc;
      }
LAB_003a6cc4:
      if (uVar15 == 1) {
        istreambuf_iterator<char,std::char_traits<char>>::operator++
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10);
        iVar13 = *(int *)((long)aiStack_290 + lVar2 + 0x200);
        uVar15 = lVar12 + 1;
        __s = *(char **)(param_7 + (long)iVar13 * 8);
        sVar11 = strlen(__s);
        if (uVar15 < sVar11) {
          do {
            cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10,
                               (istreambuf_iterator *)&local_20);
            if ((cVar4 != '\0') ||
               (cVar4 = __s[uVar15],
               cVar5 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                                 ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10),
               cVar4 != cVar5)) goto LAB_003a6d34;
            uVar15 = uVar15 + 1;
            istreambuf_iterator<char,std::char_traits<char>>::operator++
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_10);
          } while (uVar15 != sVar11);
        }
        else {
LAB_003a6d34:
          if (sVar11 != uVar15) goto LAB_003a6adc;
        }
        *param_6 = iVar13;
        goto LAB_003a6ae8;
      }
    }
  }
LAB_003a6adc:
  *param_10 = *param_10 | 4;
LAB_003a6ae8:
  auVar3._8_4_ = local_8;
  auVar3._0_8_ = local_10;
  auVar3._12_4_ = uStack_4;
  return auVar3;
LAB_003a6cbc:
  if (uVar15 < 2) goto LAB_003a6cc4;
  goto LAB_003a6b88;
}

