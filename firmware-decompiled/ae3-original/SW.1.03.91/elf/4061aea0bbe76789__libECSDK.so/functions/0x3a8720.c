// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
// address: 0x3a8720
// body: available
// range: 0x3a8720-0x3a8f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_float(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,undefined4 *param_7,string *param_8)

{
  long *plVar1;
  undefined8 uVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  istreambuf_iterator<char,std::char_traits<char>> *piVar10;
  void *pvVar11;
  undefined1 *puVar12;
  long lVar13;
  byte bVar14;
  uint uVar15;
  undefined8 *puVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  long *local_40;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  __use_cache<std::__numpunct_cache<char>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  local_28 = param_3;
  lVar9 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_18,(locale *)(param_6 + 0xd0));
  bVar3 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar3 == 0) {
    uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar7 = uVar7 & 0xff;
    if (*(byte *)(lVar9 + 0x6f) == uVar7) {
      cVar4 = *(char *)(lVar9 + 0x20);
    }
    else {
      cVar4 = *(char *)(lVar9 + 0x20);
      if (*(byte *)(lVar9 + 0x6e) != uVar7) goto LAB_003a8c30;
    }
    if (((cVar4 != '\0') && (*(byte *)(lVar9 + 0x49) == uVar7)) ||
       (*(byte *)(lVar9 + 0x48) == uVar7)) {
LAB_003a8c30:
      bVar17 = 0;
      iVar19 = 0;
      do {
        if ((cVar4 != '\0') && (*(byte *)(lVar9 + 0x49) == uVar7)) {
          local_8 = &DAT_00555b90;
          std::string::reserve((string *)&local_8,0x20);
          goto LAB_003a87a0;
        }
        if ((*(byte *)(lVar9 + 0x48) == uVar7) ||
           (uVar15 = (uint)*(byte *)(lVar9 + 0x72), uVar15 != uVar7)) goto joined_r0x003a8cd8;
        if (bVar17 == 0) {
          std::string::push_back(param_8,'0');
        }
        iVar19 = iVar19 + 1;
        uVar7 = uVar15;
        if (local_30 == (long *)0x0) {
LAB_003a8d58:
          if (local_40 == (long *)0x0) {
            cVar4 = *(char *)(lVar9 + 0x20);
            bVar17 = 1;
            bVar3 = 1;
            goto joined_r0x003a8cd8;
          }
          iVar18 = 1;
          if ((int)local_38 == -1) goto LAB_003a8cf0;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            local_30[2] = local_30[2] + 1;
          }
          else {
            (**(code **)(*local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 == (long *)0x0) goto LAB_003a8d58;
          }
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar15 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar15 = (**(code **)(*local_30 + 0x48))();
            if (uVar15 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_003a8d58;
            }
          }
          local_28 = CONCAT44(local_28._4_4_,uVar15);
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_003a8cb8;
            iVar18 = 0;
LAB_003a8cf0:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar15 = (uint)*(byte *)local_40[2];
LAB_003a8d00:
              local_38 = CONCAT44(local_38._4_4_,uVar15);
              iVar8 = 0;
            }
            else {
              uVar15 = (**(code **)(*local_40 + 0x48))();
              if (uVar15 != 0xffffffff) goto LAB_003a8d00;
              iVar8 = 1;
              local_40 = (long *)0x0;
            }
            if (iVar8 == iVar18) goto LAB_003a8cb8;
          }
        }
        uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        bVar17 = 1;
        cVar4 = *(char *)(lVar9 + 0x20);
        uVar7 = uVar7 & 0xff;
      } while( true );
    }
    cVar4 = '-';
    if (*(byte *)(lVar9 + 0x6f) == uVar7) {
      cVar4 = '+';
    }
    std::string::push_back(param_8,cVar4);
    piVar10 = (istreambuf_iterator<char,std::char_traits<char>> *)
              istreambuf_iterator<char,std::char_traits<char>>::operator++
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    bVar6 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      (piVar10,(istreambuf_iterator *)&local_40);
    if (bVar6 == 0) {
      uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      cVar4 = *(char *)(lVar9 + 0x20);
      uVar7 = uVar7 & 0xff;
      goto LAB_003a8c30;
    }
    cVar4 = *(char *)(lVar9 + 0x20);
    bVar17 = 0;
    iVar19 = 0;
    bVar3 = bVar6;
  }
  else {
    cVar4 = *(char *)(lVar9 + 0x20);
    iVar19 = 0;
    bVar17 = 0;
    uVar7 = 0;
  }
  goto joined_r0x003a8cd8;
code_r0x003a8834:
  cVar4 = '-';
  if (*(byte *)(lVar9 + 0x6e) == uVar7) {
LAB_003a88fc:
    std::string::push_back(param_8,cVar4);
LAB_003a8868:
    piVar10 = (istreambuf_iterator<char,std::char_traits<char>> *)
              istreambuf_iterator<char,std::char_traits<char>>::operator++
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      (piVar10,(istreambuf_iterator *)&local_40);
    if (cVar4 != '\0') goto LAB_003a8880;
    uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar7 = uVar7 & 0xff;
  }
  goto joined_r0x003a87c0;
LAB_003a8880:
  lVar13 = *(long *)(local_8 + -0x18);
LAB_003a8888:
  cVar4 = (char)iVar19;
  if (lVar13 != 0) {
    if (bVar3 == 0 && bVar20 == 0) goto LAB_003a8e5c;
    goto LAB_003a8898;
  }
  goto LAB_003a8be4;
LAB_003a8cb8:
  cVar4 = *(char *)(lVar9 + 0x20);
  bVar17 = 1;
  bVar3 = 1;
joined_r0x003a8cd8:
  local_8 = &DAT_00555b90;
  if (cVar4 != '\0') {
    local_8 = &DAT_00555b90;
                    /* try { // try from 003a8ce4 to 003a8ce7 has its CatchHandler @ 003a8f20 */
    std::string::reserve((string *)&local_8,0x20);
  }
LAB_003a87a0:
  bVar6 = *(byte *)(lVar9 + 0x88);
  if (bVar6 == 0) {
    if (bVar3 != 0) goto LAB_003a8bd4;
    bVar20 = 0;
joined_r0x003a87c0:
    if ((uVar7 - 0x30 & 0xff) < 10) {
      std::string::push_back(param_8,(char)uVar7);
      bVar17 = 1;
      goto LAB_003a8868;
    }
    if ((*(byte *)(lVar9 + 0x48) == uVar7) && (bVar3 == 0 && bVar20 == 0)) {
      std::string::push_back(param_8,'.');
      bVar20 = 0;
      bVar3 = 1;
      goto LAB_003a8868;
    }
    if (((*(byte *)(lVar9 + 0x80) != uVar7) && (*(byte *)(lVar9 + 0x86) != uVar7)) ||
       (bVar17 = bVar17 & (bVar20 ^ 1), bVar17 == 0)) goto LAB_003a8880;
                    /* try { // try from 003a8800 to 003a8b97 has its CatchHandler @ 003a8f20 */
    std::string::push_back(param_8,'e');
    piVar10 = (istreambuf_iterator<char,std::char_traits<char>> *)
              istreambuf_iterator<char,std::char_traits<char>>::operator++
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      (piVar10,(istreambuf_iterator *)&local_40);
    if (cVar4 == '\0') {
      uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar7 = uVar7 & 0xff;
      bVar20 = bVar17;
      if (*(byte *)(lVar9 + 0x6f) != uVar7) goto code_r0x003a8834;
      cVar4 = '+';
      goto LAB_003a88fc;
    }
LAB_003a8e78:
    if (*(long *)(local_8 + -0x18) != 0) {
LAB_003a8898:
      puVar16 = (undefined8 *)(local_8 + -0x18);
      goto LAB_003a88a0;
    }
  }
  else {
    if (bVar3 == 0) {
      bVar14 = *(byte *)(lVar9 + 0x20);
      bVar20 = 0;
LAB_003a8958:
      while ((cVar4 = (char)iVar19, bVar14 == 0 || (*(byte *)(lVar9 + 0x49) != uVar7))) {
        if (*(byte *)(lVar9 + 0x48) == uVar7) {
          lVar13 = *(long *)(local_8 + -0x18);
          if (bVar3 != 0 || bVar20 != 0) goto LAB_003a8ec8;
          if (lVar13 != 0) {
            std::string::push_back((string *)&local_8,cVar4);
          }
          std::string::push_back(param_8,'.');
          bVar20 = 0;
          bVar3 = bVar6;
          goto LAB_003a89a0;
        }
        pvVar11 = memchr((void *)(lVar9 + 0x72),uVar7,10);
        if (pvVar11 != (void *)0x0) {
          std::string::push_back(param_8,((char)pvVar11 - (char)(void *)(lVar9 + 0x72)) + '0');
          iVar19 = iVar19 + 1;
          bVar17 = bVar6;
          goto LAB_003a89a0;
        }
        if ((*(byte *)(lVar9 + 0x80) != uVar7) && (*(byte *)(lVar9 + 0x86) != uVar7))
        goto LAB_003a8880;
        bVar17 = bVar17 & (bVar20 ^ 1);
        lVar13 = *(long *)(local_8 + -0x18);
        if (bVar17 == 0) goto LAB_003a8888;
        if (lVar13 != 0 && bVar3 == 0) {
          std::string::push_back((string *)&local_8,cVar4);
        }
        std::string::push_back(param_8,'e');
        piVar10 = (istreambuf_iterator<char,std::char_traits<char>> *)
                  istreambuf_iterator<char,std::char_traits<char>>::operator++
                            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        cVar4 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          (piVar10,(istreambuf_iterator *)&local_40);
        if (cVar4 != '\0') goto LAB_003a8e78;
        uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar7 = uVar7 & 0xff;
        bVar14 = *(byte *)(lVar9 + 0x20);
        bVar20 = bVar17;
        if ((*(byte *)(lVar9 + 0x6f) == uVar7) || (*(byte *)(lVar9 + 0x6e) == uVar7)) {
          if ((bVar14 == 0) || (*(byte *)(lVar9 + 0x49) != uVar7)) {
            if (*(byte *)(lVar9 + 0x48) != uVar7) {
              cVar4 = '-';
              if (*(byte *)(lVar9 + 0x6f) == uVar7) {
                cVar4 = '+';
              }
              std::string::push_back(param_8,cVar4);
              goto LAB_003a89a0;
            }
            goto LAB_003a8b24;
          }
          bVar17 = bVar14;
          bVar20 = bVar14;
        }
        else {
LAB_003a8b24:
        }
      }
      if (bVar3 != 0 || bVar20 != 0) {
        lVar13 = *(long *)(local_8 + -0x18);
LAB_003a8ec8:
        puVar16 = (undefined8 *)(local_8 + -0x18);
        plVar1 = local_30;
        uVar2 = local_28;
        if (lVar13 == 0) goto joined_r0x003a88d0;
        goto LAB_003a88a0;
      }
      if (iVar19 == 0) {
        puVar12 = *(undefined1 **)param_8;
        iVar19 = 0;
        if (*(int *)(puVar12 + -8) < 1) {
          if (puVar12 != &DAT_00555b90) {
            *(undefined8 *)(puVar12 + -0x18) = 0;
            *(undefined4 *)(puVar12 + -8) = 0;
            *puVar12 = 0;
          }
        }
        else {
          if ((undefined8 *)(puVar12 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_0039fc88(puVar12 + -0x18,auStack_10);
          }
          *(undefined1 **)param_8 = &DAT_00555b90;
        }
        goto LAB_003a8bd4;
      }
      std::string::push_back((string *)&local_8,cVar4);
      bVar20 = 0;
      iVar19 = 0;
      bVar3 = 0;
LAB_003a89a0:
      if (local_30 == (long *)0x0) {
LAB_003a8b70:
        if (local_40 == (long *)0x0) goto LAB_003a8880;
        bVar14 = bVar6;
        if ((int)local_38 == -1) goto LAB_003a89f0;
      }
      else {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (local_30 == (long *)0x0) goto LAB_003a8b70;
        }
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar7 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar7 = (**(code **)(*local_30 + 0x48))();
          if (uVar7 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_003a8b70;
          }
        }
        local_28 = CONCAT44(local_28._4_4_,uVar7);
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_003a8880;
          bVar14 = 0;
LAB_003a89f0:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar7 = (uint)*(byte *)local_40[2];
LAB_003a8a00:
            local_38 = CONCAT44(local_38._4_4_,uVar7);
            bVar5 = 0;
          }
          else {
                    /* try { // try from 003a8d7c to 003a8d9f has its CatchHandler @ 003a8f20 */
            uVar7 = (**(code **)(*local_40 + 0x48))();
            if (uVar7 != 0xffffffff) goto LAB_003a8a00;
            local_40 = (long *)0x0;
            bVar5 = bVar6;
          }
          if (bVar14 == bVar5) goto LAB_003a8880;
        }
      }
      uVar7 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar7 = uVar7 & 0xff;
      bVar14 = *(byte *)(lVar9 + 0x20);
      goto LAB_003a8958;
    }
LAB_003a8bd4:
    cVar4 = (char)iVar19;
    if (*(long *)(local_8 + -0x18) != 0) {
LAB_003a8e5c:
                    /* try { // try from 003a8e68 to 003a8ebb has its CatchHandler @ 003a8f20 */
      std::string::push_back((string *)&local_8,cVar4);
      puVar16 = (undefined8 *)(local_8 + -0x18);
LAB_003a88a0:
      cVar4 = __verify_grouping(*(char **)(lVar9 + 0x10),*(ulong *)(lVar9 + 0x18),(string *)&local_8
                               );
      plVar1 = local_30;
      uVar2 = local_28;
      if (cVar4 == '\0') {
        *param_7 = 4;
      }
      goto joined_r0x003a88d0;
    }
  }
LAB_003a8be4:
  puVar16 = (undefined8 *)(local_8 + -0x18);
  plVar1 = local_30;
  uVar2 = local_28;
joined_r0x003a88d0:
  if (puVar16 != &std::string::_Rep::_S_empty_rep_storage) {
    local_30 = plVar1;
    local_28 = uVar2;
    FUN_0039fc88(puVar16,auStack_10);
  }
  auVar21._8_8_ = uVar2;
  auVar21._0_8_ = plVar1;
  return auVar21;
}

