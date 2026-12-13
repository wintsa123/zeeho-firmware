// 功能：功能未能确认；可见对 std::string::reserve、std::string::push_back 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
// address: 0x207a28
// body: available
// range: 0x207a28-0x208227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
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
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined1 *puVar11;
  long lVar12;
  byte bVar13;
  uint uVar14;
  undefined8 *puVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  long *local_40;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  local_28 = param_3;
  lVar8 = FUN_00204cf0(auStack_18,param_6 + 0xd0);
  bVar2 = FUN_001deb08((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,&local_40);
  if (bVar2 == 0) {
    uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar6 = uVar6 & 0xff;
    if (*(byte *)(lVar8 + 0x6f) == uVar6) {
      cVar3 = *(char *)(lVar8 + 0x20);
    }
    else {
      cVar3 = *(char *)(lVar8 + 0x20);
      if (*(byte *)(lVar8 + 0x6e) != uVar6) goto LAB_00207f38;
    }
    if (((cVar3 != '\0') && (*(byte *)(lVar8 + 0x49) == uVar6)) ||
       (*(byte *)(lVar8 + 0x48) == uVar6)) {
LAB_00207f38:
      bVar16 = 0;
      iVar18 = 0;
      do {
        if ((cVar3 != '\0') && (*(byte *)(lVar8 + 0x49) == uVar6)) {
          local_8 = &DAT_00293bd0;
          std::string::reserve((string *)&local_8,0x20);
          goto LAB_00207aa8;
        }
        if ((*(byte *)(lVar8 + 0x48) == uVar6) ||
           (uVar14 = (uint)*(byte *)(lVar8 + 0x72), uVar14 != uVar6)) goto joined_r0x00207fe0;
        if (bVar16 == 0) {
          std::string::push_back(param_8,'0');
        }
        iVar18 = iVar18 + 1;
        uVar6 = uVar14;
        if (local_30 == (long *)0x0) {
LAB_00208060:
          if (local_40 == (long *)0x0) {
            cVar3 = *(char *)(lVar8 + 0x20);
            bVar16 = 1;
            bVar2 = 1;
            goto joined_r0x00207fe0;
          }
          iVar17 = 1;
          if ((int)local_38 == -1) goto LAB_00207ff8;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            local_30[2] = local_30[2] + 1;
          }
          else {
            (**(code **)(*local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 == (long *)0x0) goto LAB_00208060;
          }
          if ((byte *)local_30[2] < (byte *)local_30[3]) {
            uVar14 = (uint)*(byte *)local_30[2];
          }
          else {
            uVar14 = (**(code **)(*local_30 + 0x48))();
            if (uVar14 == 0xffffffff) {
              local_30 = (long *)0x0;
              goto LAB_00208060;
            }
          }
          local_28 = CONCAT44(local_28._4_4_,uVar14);
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_00207fc0;
            iVar17 = 0;
LAB_00207ff8:
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar14 = (uint)*(byte *)local_40[2];
LAB_00208008:
              local_38 = CONCAT44(local_38._4_4_,uVar14);
              iVar7 = 0;
            }
            else {
              uVar14 = (**(code **)(*local_40 + 0x48))();
              if (uVar14 != 0xffffffff) goto LAB_00208008;
              iVar7 = 1;
              local_40 = (long *)0x0;
            }
            if (iVar7 == iVar17) goto LAB_00207fc0;
          }
        }
        uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        bVar16 = 1;
        cVar3 = *(char *)(lVar8 + 0x20);
        uVar6 = uVar6 & 0xff;
      } while( true );
    }
    cVar3 = '-';
    if (*(byte *)(lVar8 + 0x6f) == uVar6) {
      cVar3 = '+';
    }
    std::string::push_back(param_8,cVar3);
    uVar9 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    bVar5 = FUN_001deb08(uVar9,&local_40);
    if (bVar5 == 0) {
      uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      cVar3 = *(char *)(lVar8 + 0x20);
      uVar6 = uVar6 & 0xff;
      goto LAB_00207f38;
    }
    cVar3 = *(char *)(lVar8 + 0x20);
    bVar16 = 0;
    iVar18 = 0;
    bVar2 = bVar5;
  }
  else {
    cVar3 = *(char *)(lVar8 + 0x20);
    iVar18 = 0;
    bVar16 = 0;
    uVar6 = 0;
  }
  goto joined_r0x00207fe0;
code_r0x00207b3c:
  cVar3 = '-';
  if (*(byte *)(lVar8 + 0x6e) == uVar6) {
LAB_00207c04:
    std::string::push_back(param_8,cVar3);
LAB_00207b70:
    uVar9 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    cVar3 = FUN_001deb08(uVar9,&local_40);
    if (cVar3 != '\0') goto LAB_00207b88;
    uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar6 = uVar6 & 0xff;
  }
  goto joined_r0x00207ac8;
LAB_00207b88:
  lVar12 = *(long *)(local_8 + -0x18);
LAB_00207b90:
  cVar3 = (char)iVar18;
  if (lVar12 != 0) {
    if (bVar2 == 0 && bVar19 == 0) goto LAB_00208164;
    goto LAB_00207ba0;
  }
  goto LAB_00207eec;
LAB_00207fc0:
  cVar3 = *(char *)(lVar8 + 0x20);
  bVar16 = 1;
  bVar2 = 1;
joined_r0x00207fe0:
  local_8 = &DAT_00293bd0;
  if (cVar3 != '\0') {
    local_8 = &DAT_00293bd0;
                    /* try { // try from 00207fec to 00207fef has its CatchHandler @ 00208228 */
    std::string::reserve((string *)&local_8,0x20);
  }
LAB_00207aa8:
  bVar5 = *(byte *)(lVar8 + 0x88);
  if (bVar5 == 0) {
    if (bVar2 != 0) goto LAB_00207edc;
    bVar19 = 0;
joined_r0x00207ac8:
    if ((uVar6 - 0x30 & 0xff) < 10) {
      std::string::push_back(param_8,(char)uVar6);
      bVar16 = 1;
      goto LAB_00207b70;
    }
    if ((*(byte *)(lVar8 + 0x48) == uVar6) && (bVar2 == 0 && bVar19 == 0)) {
      std::string::push_back(param_8,'.');
      bVar19 = 0;
      bVar2 = 1;
      goto LAB_00207b70;
    }
    if (((*(byte *)(lVar8 + 0x80) != uVar6) && (*(byte *)(lVar8 + 0x86) != uVar6)) ||
       (bVar16 = bVar16 & (bVar19 ^ 1), bVar16 == 0)) goto LAB_00207b88;
                    /* try { // try from 00207b08 to 00207e9f has its CatchHandler @ 00208228 */
    std::string::push_back(param_8,'e');
    uVar9 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    cVar3 = FUN_001deb08(uVar9,&local_40);
    if (cVar3 == '\0') {
      uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar6 = uVar6 & 0xff;
      bVar19 = bVar16;
      if (*(byte *)(lVar8 + 0x6f) != uVar6) goto code_r0x00207b3c;
      cVar3 = '+';
      goto LAB_00207c04;
    }
LAB_00208180:
    if (*(long *)(local_8 + -0x18) != 0) {
LAB_00207ba0:
      puVar15 = (undefined8 *)(local_8 + -0x18);
      goto LAB_00207ba8;
    }
  }
  else {
    if (bVar2 == 0) {
      bVar13 = *(byte *)(lVar8 + 0x20);
      bVar19 = 0;
LAB_00207c60:
      while ((cVar3 = (char)iVar18, bVar13 == 0 || (*(byte *)(lVar8 + 0x49) != uVar6))) {
        if (*(byte *)(lVar8 + 0x48) == uVar6) {
          lVar12 = *(long *)(local_8 + -0x18);
          if (bVar2 != 0 || bVar19 != 0) goto LAB_002081d0;
          if (lVar12 != 0) {
            std::string::push_back((string *)&local_8,cVar3);
          }
          std::string::push_back(param_8,'.');
          bVar19 = 0;
          bVar2 = bVar5;
          goto LAB_00207ca8;
        }
        pvVar10 = memchr((void *)(lVar8 + 0x72),uVar6,10);
        if (pvVar10 != (void *)0x0) {
          std::string::push_back(param_8,((char)pvVar10 - (char)(void *)(lVar8 + 0x72)) + '0');
          iVar18 = iVar18 + 1;
          bVar16 = bVar5;
          goto LAB_00207ca8;
        }
        if ((*(byte *)(lVar8 + 0x80) != uVar6) && (*(byte *)(lVar8 + 0x86) != uVar6))
        goto LAB_00207b88;
        bVar16 = bVar16 & (bVar19 ^ 1);
        lVar12 = *(long *)(local_8 + -0x18);
        if (bVar16 == 0) goto LAB_00207b90;
        if (lVar12 != 0 && bVar2 == 0) {
          std::string::push_back((string *)&local_8,cVar3);
        }
        std::string::push_back(param_8,'e');
        uVar9 = istreambuf_iterator<char,std::char_traits<char>>::operator++
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        cVar3 = FUN_001deb08(uVar9,&local_40);
        if (cVar3 != '\0') goto LAB_00208180;
        uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar6 = uVar6 & 0xff;
        bVar13 = *(byte *)(lVar8 + 0x20);
        bVar19 = bVar16;
        if ((*(byte *)(lVar8 + 0x6f) == uVar6) || (*(byte *)(lVar8 + 0x6e) == uVar6)) {
          if ((bVar13 == 0) || (*(byte *)(lVar8 + 0x49) != uVar6)) {
            if (*(byte *)(lVar8 + 0x48) != uVar6) {
              cVar3 = '-';
              if (*(byte *)(lVar8 + 0x6f) == uVar6) {
                cVar3 = '+';
              }
              std::string::push_back(param_8,cVar3);
              goto LAB_00207ca8;
            }
            goto LAB_00207e2c;
          }
          bVar16 = bVar13;
          bVar19 = bVar13;
        }
        else {
LAB_00207e2c:
        }
      }
      if (bVar2 != 0 || bVar19 != 0) {
        lVar12 = *(long *)(local_8 + -0x18);
LAB_002081d0:
        puVar15 = (undefined8 *)(local_8 + -0x18);
        plVar1 = local_30;
        uVar9 = local_28;
        if (lVar12 == 0) goto joined_r0x00207bd8;
        goto LAB_00207ba8;
      }
      if (iVar18 == 0) {
        puVar11 = *(undefined1 **)param_8;
        iVar18 = 0;
        if (*(int *)(puVar11 + -8) < 1) {
          if (puVar11 != &DAT_00293bd0) {
            *(undefined8 *)(puVar11 + -0x18) = 0;
            *(undefined4 *)(puVar11 + -8) = 0;
            *puVar11 = 0;
          }
        }
        else {
          if ((undefined8 *)(puVar11 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_001ff270(puVar11 + -0x18,auStack_10);
          }
          *(undefined1 **)param_8 = &DAT_00293bd0;
        }
        goto LAB_00207edc;
      }
      std::string::push_back((string *)&local_8,cVar3);
      bVar19 = 0;
      iVar18 = 0;
      bVar2 = 0;
LAB_00207ca8:
      if (local_30 == (long *)0x0) {
LAB_00207e78:
        if (local_40 == (long *)0x0) goto LAB_00207b88;
        bVar13 = bVar5;
        if ((int)local_38 == -1) goto LAB_00207cf8;
      }
      else {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 1;
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (local_30 == (long *)0x0) goto LAB_00207e78;
        }
        if ((byte *)local_30[2] < (byte *)local_30[3]) {
          uVar6 = (uint)*(byte *)local_30[2];
        }
        else {
          uVar6 = (**(code **)(*local_30 + 0x48))();
          if (uVar6 == 0xffffffff) {
            local_30 = (long *)0x0;
            goto LAB_00207e78;
          }
        }
        local_28 = CONCAT44(local_28._4_4_,uVar6);
        if (local_40 != (long *)0x0) {
          if ((int)local_38 != -1) goto LAB_00207b88;
          bVar13 = 0;
LAB_00207cf8:
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar6 = (uint)*(byte *)local_40[2];
LAB_00207d08:
            local_38 = CONCAT44(local_38._4_4_,uVar6);
            bVar4 = 0;
          }
          else {
                    /* try { // try from 00208084 to 002080a7 has its CatchHandler @ 00208228 */
            uVar6 = (**(code **)(*local_40 + 0x48))();
            if (uVar6 != 0xffffffff) goto LAB_00207d08;
            local_40 = (long *)0x0;
            bVar4 = bVar5;
          }
          if (bVar13 == bVar4) goto LAB_00207b88;
        }
      }
      uVar6 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar6 = uVar6 & 0xff;
      bVar13 = *(byte *)(lVar8 + 0x20);
      goto LAB_00207c60;
    }
LAB_00207edc:
    cVar3 = (char)iVar18;
    if (*(long *)(local_8 + -0x18) != 0) {
LAB_00208164:
                    /* try { // try from 00208170 to 002081c3 has its CatchHandler @ 00208228 */
      std::string::push_back((string *)&local_8,cVar3);
      puVar15 = (undefined8 *)(local_8 + -0x18);
LAB_00207ba8:
      cVar3 = __verify_grouping(*(char **)(lVar8 + 0x10),*(ulong *)(lVar8 + 0x18),(string *)&local_8
                               );
      plVar1 = local_30;
      uVar9 = local_28;
      if (cVar3 == '\0') {
        *param_7 = 4;
      }
      goto joined_r0x00207bd8;
    }
  }
LAB_00207eec:
  puVar15 = (undefined8 *)(local_8 + -0x18);
  plVar1 = local_30;
  uVar9 = local_28;
joined_r0x00207bd8:
  if (puVar15 != &std::string::_Rep::_S_empty_rep_storage) {
    local_30 = plVar1;
    local_28 = uVar9;
    FUN_001ff270(puVar15,auStack_10);
  }
  auVar20._8_8_ = uVar9;
  auVar20._0_8_ = plVar1;
  return auVar20;
}

