// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
// address: 0x3c87b0
// body: available
// range: 0x3c87b0-0x3c8f97 inclusive
// range: 0x3c8fc4-0x3c8fd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_float(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,undefined4 *param_7,string *param_8)

{
  wchar_t wVar1;
  long *plVar2;
  undefined8 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  wchar_t wVar8;
  int iVar9;
  long lVar10;
  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *piVar11;
  wchar_t *pwVar12;
  undefined1 *puVar13;
  long lVar14;
  int *piVar15;
  byte bVar16;
  undefined8 *puVar17;
  byte bVar18;
  bool bVar19;
  int iVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  long *local_40;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  local_28 = param_3;
  lVar10 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  bVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (bVar4 == 0) {
    wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    if (*(wchar_t *)(lVar10 + 0xe4) == wVar8) {
      cVar5 = *(char *)(lVar10 + 0x20);
    }
    else {
      cVar5 = *(char *)(lVar10 + 0x20);
      if (*(wchar_t *)(lVar10 + 0xe0) != wVar8) goto LAB_003c8d28;
    }
    if (((cVar5 != '\0') && (*(wchar_t *)(lVar10 + 0x4c) == wVar8)) ||
       (*(wchar_t *)(lVar10 + 0x48) == wVar8)) {
LAB_003c8d28:
      bVar18 = 0;
      iVar20 = 0;
      do {
        if ((cVar5 != '\0') && (*(wchar_t *)(lVar10 + 0x4c) == wVar8)) goto LAB_003c8cf0;
        if ((*(wchar_t *)(lVar10 + 0x48) == wVar8) ||
           (wVar1 = *(wchar_t *)(lVar10 + 0xf0), wVar1 != wVar8)) {
          goto LAB_003c8818;
        }
        if (bVar18 == 0) {
          std::string::push_back(param_8,'0');
        }
        iVar20 = iVar20 + 1;
        wVar8 = wVar1;
        if (local_30 == (long *)0x0) {
LAB_003c8de4:
          if (local_40 == (long *)0x0) {
            cVar5 = *(char *)(lVar10 + 0x20);
            bVar18 = 1;
            bVar4 = 1;
            goto LAB_003c8818;
          }
          bVar19 = true;
          if ((int)local_38 == -1) goto LAB_003c8e24;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            local_30[2] = local_30[2] + 4;
          }
          else {
            (**(code **)(*local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 == (long *)0x0) goto LAB_003c8de4;
          }
          if ((int *)local_30[2] < (int *)local_30[3]) {
            iVar9 = *(int *)local_30[2];
          }
          else {
            iVar9 = (**(code **)(*local_30 + 0x48))();
          }
          if (iVar9 == -1) {
            local_30 = (long *)0x0;
            goto LAB_003c8de4;
          }
          local_28 = CONCAT44(local_28._4_4_,iVar9);
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_003c8db8;
            bVar19 = false;
LAB_003c8e24:
            if ((int *)local_40[2] < (int *)local_40[3]) {
              iVar9 = *(int *)local_40[2];
            }
            else {
              iVar9 = (**(code **)(*local_40 + 0x48))();
            }
            if (iVar9 == -1) {
              local_40 = (long *)0x0;
            }
            else {
              local_38 = CONCAT44(local_38._4_4_,iVar9);
            }
            if (bVar19 == (iVar9 == -1)) goto LAB_003c8db8;
          }
        }
        wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar18 = 1;
        cVar5 = *(char *)(lVar10 + 0x20);
      } while( true );
    }
    cVar5 = '-';
    if (*(wchar_t *)(lVar10 + 0xe4) == wVar8) {
      cVar5 = '+';
    }
    std::string::push_back(param_8,cVar5);
    piVar11 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
              istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      (piVar11,(istreambuf_iterator *)&local_40);
    if (bVar7 == 0) {
      wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar5 = *(char *)(lVar10 + 0x20);
      goto LAB_003c8d28;
    }
    cVar5 = *(char *)(lVar10 + 0x20);
    bVar18 = 0;
    iVar20 = 0;
    bVar4 = bVar7;
  }
  else {
    cVar5 = *(char *)(lVar10 + 0x20);
    iVar20 = 0;
    bVar18 = 0;
    wVar8 = L'\0';
  }
  goto LAB_003c8818;
code_r0x003c88c0:
  cVar5 = '-';
  if (*(wchar_t *)(lVar10 + 0xe0) == wVar8) {
LAB_003c8984:
    std::string::push_back(param_8,cVar5);
LAB_003c88f0:
    piVar11 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
              istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      (piVar11,(istreambuf_iterator *)&local_40);
    if (cVar5 != '\0') goto LAB_003c8908;
    wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
  }
  goto joined_r0x003c884c;
LAB_003c8f28:
  if (*(long *)(local_8 + -0x18) == 0) goto LAB_003c8cb4;
  goto LAB_003c8920;
LAB_003c8db8:
  bVar18 = 1;
  cVar5 = *(char *)(lVar10 + 0x20);
  bVar4 = 1;
LAB_003c8818:
  local_8 = &DAT_00555b90;
  if (cVar5 != '\0') {
LAB_003c8cf0:
    local_8 = &DAT_00555b90;
    std::string::reserve((string *)&local_8,0x20);
  }
  bVar7 = *(byte *)(lVar10 + 0x148);
  if (bVar7 == 0) {
    if (bVar4 == 0) {
      bVar21 = 0;
joined_r0x003c884c:
      if ((uint)(wVar8 + L'\xffffffd0') < 10) {
        std::string::push_back(param_8,(char)wVar8);
        bVar18 = 1;
        goto LAB_003c88f0;
      }
      if ((*(wchar_t *)(lVar10 + 0x48) == wVar8) && (bVar4 == 0 && bVar21 == 0)) {
        std::string::push_back(param_8,'.');
        bVar21 = 0;
        bVar4 = 1;
        goto LAB_003c88f0;
      }
      if (((*(wchar_t *)(lVar10 + 0x128) == wVar8) || (*(wchar_t *)(lVar10 + 0x140) == wVar8)) &&
         (bVar18 = bVar18 & (bVar21 ^ 1), bVar18 != 0)) {
                    /* try { // try from 003c888c to 003c8cfb has its CatchHandler @ 003c8f98 */
        std::string::push_back(param_8,'e');
        piVar11 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          (piVar11,(istreambuf_iterator *)&local_40);
        if (cVar5 == '\0') {
          wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          bVar21 = bVar18;
          if (*(wchar_t *)(lVar10 + 0xe4) != wVar8) goto code_r0x003c88c0;
          cVar5 = '+';
          goto LAB_003c8984;
        }
        goto LAB_003c8f28;
      }
      goto LAB_003c8908;
    }
LAB_003c8ca4:
    cVar5 = (char)iVar20;
    if (*(long *)(local_8 + -0x18) == 0) {
LAB_003c8cb4:
      puVar17 = (undefined8 *)(local_8 + -0x18);
      plVar2 = local_30;
      uVar3 = local_28;
      goto joined_r0x003c8958;
    }
LAB_003c8f0c:
                    /* try { // try from 003c8f18 to 003c8f1b has its CatchHandler @ 003c8f98 */
    std::string::push_back((string *)&local_8,cVar5);
    puVar17 = (undefined8 *)(local_8 + -0x18);
  }
  else {
    if (bVar4 != 0) goto LAB_003c8ca4;
    bVar16 = *(byte *)(lVar10 + 0x20);
    bVar21 = 0;
LAB_003c89e0:
    cVar5 = (char)iVar20;
    if ((bVar16 != 0) && (*(wchar_t *)(lVar10 + 0x4c) == wVar8)) {
      if (bVar4 != 0 || bVar21 != 0) {
        lVar14 = *(long *)(local_8 + -0x18);
LAB_003c8f50:
        puVar17 = (undefined8 *)(local_8 + -0x18);
        plVar2 = local_30;
        uVar3 = local_28;
        if (lVar14 == 0) goto joined_r0x003c8958;
        goto LAB_003c8928;
      }
      if (iVar20 == 0) {
        puVar13 = *(undefined1 **)param_8;
        iVar20 = 0;
        if (*(int *)(puVar13 + -8) < 1) {
          if (puVar13 != &DAT_00555b90) {
            *(undefined8 *)(puVar13 + -0x18) = 0;
            *(undefined4 *)(puVar13 + -8) = 0;
            *puVar13 = 0;
          }
        }
        else {
          if ((undefined8 *)(puVar13 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_003c0278(puVar13 + -0x18,auStack_10);
          }
          *(undefined1 **)param_8 = &DAT_00555b90;
        }
        goto LAB_003c8ca4;
      }
      std::string::push_back((string *)&local_8,cVar5);
      bVar21 = 0;
      iVar20 = 0;
      bVar4 = 0;
LAB_003c8a2c:
      if (local_30 == (long *)0x0) {
LAB_003c8ae4:
        if (local_40 == (long *)0x0) goto LAB_003c8908;
        if ((int)local_38 == -1) {
          piVar15 = (int *)local_40[2];
          bVar16 = bVar7;
          if (piVar15 < (int *)local_40[3]) goto LAB_003c8a90;
LAB_003c8b04:
          iVar9 = (**(code **)(*local_40 + 0x48))();
          if (iVar9 != -1) goto LAB_003c8a9c;
LAB_003c8b18:
          local_40 = (long *)0x0;
          bVar6 = bVar7;
LAB_003c8aa4:
          if (bVar16 == bVar6) goto LAB_003c8908;
        }
      }
      else {
        if ((ulong)local_30[2] < (ulong)local_30[3]) {
          local_30[2] = local_30[2] + 4;
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        }
        else {
          (**(code **)(*local_30 + 0x50))();
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (local_30 == (long *)0x0) goto LAB_003c8ae4;
        }
        if ((int *)local_30[2] < (int *)local_30[3]) {
          iVar9 = *(int *)local_30[2];
        }
        else {
                    /* try { // try from 003c8e74 to 003c8e77 has its CatchHandler @ 003c8f98 */
          iVar9 = (**(code **)(*local_30 + 0x48))();
        }
        if (iVar9 == -1) {
          local_30 = (long *)0x0;
          goto LAB_003c8ae4;
        }
        local_28 = CONCAT44(local_28._4_4_,iVar9);
        if (local_40 != (long *)0x0) {
          if ((int)local_38 == -1) {
            piVar15 = (int *)local_40[2];
            bVar16 = 0;
            if ((int *)local_40[3] <= piVar15) goto LAB_003c8b04;
LAB_003c8a90:
            iVar9 = *piVar15;
            if (iVar9 == -1) goto LAB_003c8b18;
LAB_003c8a9c:
            local_38 = CONCAT44(local_38._4_4_,iVar9);
            bVar6 = 0;
            goto LAB_003c8aa4;
          }
          goto LAB_003c8908;
        }
      }
      wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      bVar16 = *(byte *)(lVar10 + 0x20);
      goto LAB_003c89e0;
    }
    if (*(wchar_t *)(lVar10 + 0x48) == wVar8) {
      lVar14 = *(long *)(local_8 + -0x18);
      if (bVar4 != 0 || bVar21 != 0) goto LAB_003c8f50;
      if (lVar14 != 0) {
        std::string::push_back((string *)&local_8,cVar5);
      }
      std::string::push_back(param_8,'.');
      bVar21 = 0;
      bVar4 = bVar7;
      goto LAB_003c8a2c;
    }
    pwVar12 = wmemchr((wchar_t *)(lVar10 + 0xf0),wVar8,10);
    if (pwVar12 != (wchar_t *)0x0) {
      std::string::push_back(param_8,(char)((long)pwVar12 - (lVar10 + 0xf0) >> 2) + '0');
      iVar20 = iVar20 + 1;
      bVar18 = bVar7;
      goto LAB_003c8a2c;
    }
    if ((*(wchar_t *)(lVar10 + 0x128) == wVar8) || (*(wchar_t *)(lVar10 + 0x140) == wVar8)) {
      bVar18 = bVar18 & (bVar21 ^ 1);
      lVar14 = *(long *)(local_8 + -0x18);
      if (bVar18 == 0) goto LAB_003c8910;
      if (lVar14 != 0 && bVar4 == 0) {
        std::string::push_back((string *)&local_8,cVar5);
      }
      std::string::push_back(param_8,'e');
      piVar11 = (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)
                istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        (piVar11,(istreambuf_iterator *)&local_40);
      if (cVar5 != '\0') goto LAB_003c8f28;
      wVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      bVar16 = *(byte *)(lVar10 + 0x20);
      bVar21 = bVar18;
      if ((*(wchar_t *)(lVar10 + 0xe4) == wVar8) || (*(wchar_t *)(lVar10 + 0xe0) == wVar8)) {
        if ((bVar16 != 0) && (*(wchar_t *)(lVar10 + 0x4c) == wVar8)) {
          bVar18 = bVar16;
          bVar21 = bVar16;
          goto LAB_003c89e0;
        }
        if (*(wchar_t *)(lVar10 + 0x48) != wVar8) {
          cVar5 = '-';
          if (*(wchar_t *)(lVar10 + 0xe4) == wVar8) {
            cVar5 = '+';
          }
          std::string::push_back(param_8,cVar5);
          goto LAB_003c8a2c;
        }
      }
      goto LAB_003c89e0;
    }
LAB_003c8908:
    lVar14 = *(long *)(local_8 + -0x18);
LAB_003c8910:
    cVar5 = (char)iVar20;
    if (lVar14 == 0) goto LAB_003c8cb4;
    if (!(bVar4 != 0 || bVar21 != 0)) goto LAB_003c8f0c;
LAB_003c8920:
    puVar17 = (undefined8 *)(local_8 + -0x18);
  }
LAB_003c8928:
  cVar5 = __verify_grouping(*(char **)(lVar10 + 0x10),*(ulong *)(lVar10 + 0x18),(string *)&local_8);
  plVar2 = local_30;
  uVar3 = local_28;
  if (cVar5 == '\0') {
    *param_7 = 4;
  }
joined_r0x003c8958:
  if (puVar17 != &std::string::_Rep::_S_empty_rep_storage) {
    local_30 = plVar2;
    local_28 = uVar3;
    FUN_003c0278(puVar17,auStack_10);
  }
  auVar22._8_8_ = uVar3;
  auVar22._0_8_ = plVar2;
  return auVar22;
}

