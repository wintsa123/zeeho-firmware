// 功能：功能未能确认；可见对 std::string::push_back、std::string::reserve 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
// address: 0x22b2f8
// body: available
// range: 0x22b2f8-0x22badf inclusive
// range: 0x22bb0c-0x22bb1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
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
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  wchar_t wVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  wchar_t *pwVar11;
  undefined1 *puVar12;
  long lVar13;
  int *piVar14;
  byte bVar15;
  undefined8 *puVar16;
  byte bVar17;
  bool bVar18;
  int iVar19;
  byte bVar20;
  undefined1 auVar21 [16];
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
  lVar9 = FUN_00228740(auStack_18,param_6 + 0xd0);
  bVar3 = FUN_001e7ce8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,&local_40
                      );
  if (bVar3 == 0) {
    wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    if (*(wchar_t *)(lVar9 + 0xe4) == wVar7) {
      cVar4 = *(char *)(lVar9 + 0x20);
    }
    else {
      cVar4 = *(char *)(lVar9 + 0x20);
      if (*(wchar_t *)(lVar9 + 0xe0) != wVar7) goto LAB_0022b870;
    }
    if (((cVar4 != '\0') && (*(wchar_t *)(lVar9 + 0x4c) == wVar7)) ||
       (*(wchar_t *)(lVar9 + 0x48) == wVar7)) {
LAB_0022b870:
      bVar17 = 0;
      iVar19 = 0;
      do {
        if ((cVar4 != '\0') && (*(wchar_t *)(lVar9 + 0x4c) == wVar7)) goto LAB_0022b838;
        if ((*(wchar_t *)(lVar9 + 0x48) == wVar7) ||
           (wVar1 = *(wchar_t *)(lVar9 + 0xf0), wVar1 != wVar7)) {
          goto LAB_0022b360;
        }
        if (bVar17 == 0) {
          std::string::push_back(param_8,'0');
        }
        iVar19 = iVar19 + 1;
        wVar7 = wVar1;
        if (local_30 == (long *)0x0) {
LAB_0022b92c:
          if (local_40 == (long *)0x0) {
            cVar4 = *(char *)(lVar9 + 0x20);
            bVar17 = 1;
            bVar3 = 1;
            goto LAB_0022b360;
          }
          bVar18 = true;
          if ((int)local_38 == -1) goto LAB_0022b96c;
        }
        else {
          if ((ulong)local_30[2] < (ulong)local_30[3]) {
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            local_30[2] = local_30[2] + 4;
          }
          else {
            (**(code **)(*local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 == (long *)0x0) goto LAB_0022b92c;
          }
          if ((int *)local_30[2] < (int *)local_30[3]) {
            iVar8 = *(int *)local_30[2];
          }
          else {
            iVar8 = (**(code **)(*local_30 + 0x48))();
          }
          if (iVar8 == -1) {
            local_30 = (long *)0x0;
            goto LAB_0022b92c;
          }
          local_28 = CONCAT44(local_28._4_4_,iVar8);
          if (local_40 != (long *)0x0) {
            if ((int)local_38 != -1) goto LAB_0022b900;
            bVar18 = false;
LAB_0022b96c:
            if ((int *)local_40[2] < (int *)local_40[3]) {
              iVar8 = *(int *)local_40[2];
            }
            else {
              iVar8 = (**(code **)(*local_40 + 0x48))();
            }
            if (iVar8 == -1) {
              local_40 = (long *)0x0;
            }
            else {
              local_38 = CONCAT44(local_38._4_4_,iVar8);
            }
            if (bVar18 == (iVar8 == -1)) goto LAB_0022b900;
          }
        }
        wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar17 = 1;
        cVar4 = *(char *)(lVar9 + 0x20);
      } while( true );
    }
    cVar4 = '-';
    if (*(wchar_t *)(lVar9 + 0xe4) == wVar7) {
      cVar4 = '+';
    }
    std::string::push_back(param_8,cVar4);
    uVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar6 = FUN_001e7ce8(uVar10,&local_40);
    if (bVar6 == 0) {
      wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar4 = *(char *)(lVar9 + 0x20);
      goto LAB_0022b870;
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
    wVar7 = L'\0';
  }
  goto LAB_0022b360;
code_r0x0022b408:
  cVar4 = '-';
  if (*(wchar_t *)(lVar9 + 0xe0) == wVar7) {
LAB_0022b4cc:
    std::string::push_back(param_8,cVar4);
LAB_0022b438:
    uVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    cVar4 = FUN_001e7ce8(uVar10,&local_40);
    if (cVar4 != '\0') goto LAB_0022b450;
    wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
  }
  goto joined_r0x0022b394;
LAB_0022ba70:
  if (*(long *)(local_8 + -0x18) == 0) goto LAB_0022b7fc;
  goto LAB_0022b468;
LAB_0022b900:
  bVar17 = 1;
  cVar4 = *(char *)(lVar9 + 0x20);
  bVar3 = 1;
LAB_0022b360:
  local_8 = &DAT_00293bd0;
  if (cVar4 != '\0') {
LAB_0022b838:
    local_8 = &DAT_00293bd0;
    std::string::reserve((string *)&local_8,0x20);
  }
  bVar6 = *(byte *)(lVar9 + 0x148);
  if (bVar6 == 0) {
    if (bVar3 == 0) {
      bVar20 = 0;
joined_r0x0022b394:
      if ((uint)(wVar7 + L'\xffffffd0') < 10) {
        std::string::push_back(param_8,(char)wVar7);
        bVar17 = 1;
        goto LAB_0022b438;
      }
      if ((*(wchar_t *)(lVar9 + 0x48) == wVar7) && (bVar3 == 0 && bVar20 == 0)) {
        std::string::push_back(param_8,'.');
        bVar20 = 0;
        bVar3 = 1;
        goto LAB_0022b438;
      }
      if (((*(wchar_t *)(lVar9 + 0x128) == wVar7) || (*(wchar_t *)(lVar9 + 0x140) == wVar7)) &&
         (bVar17 = bVar17 & (bVar20 ^ 1), bVar17 != 0)) {
                    /* try { // try from 0022b3d4 to 0022b843 has its CatchHandler @ 0022bae0 */
        std::string::push_back(param_8,'e');
        uVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        cVar4 = FUN_001e7ce8(uVar10,&local_40);
        if (cVar4 == '\0') {
          wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
          bVar20 = bVar17;
          if (*(wchar_t *)(lVar9 + 0xe4) != wVar7) goto code_r0x0022b408;
          cVar4 = '+';
          goto LAB_0022b4cc;
        }
        goto LAB_0022ba70;
      }
      goto LAB_0022b450;
    }
LAB_0022b7ec:
    cVar4 = (char)iVar19;
    if (*(long *)(local_8 + -0x18) == 0) {
LAB_0022b7fc:
      puVar16 = (undefined8 *)(local_8 + -0x18);
      plVar2 = local_30;
      uVar10 = local_28;
      goto joined_r0x0022b4a0;
    }
LAB_0022ba54:
                    /* try { // try from 0022ba60 to 0022ba63 has its CatchHandler @ 0022bae0 */
    std::string::push_back((string *)&local_8,cVar4);
    puVar16 = (undefined8 *)(local_8 + -0x18);
  }
  else {
    if (bVar3 != 0) goto LAB_0022b7ec;
    bVar15 = *(byte *)(lVar9 + 0x20);
    bVar20 = 0;
LAB_0022b528:
    cVar4 = (char)iVar19;
    if ((bVar15 != 0) && (*(wchar_t *)(lVar9 + 0x4c) == wVar7)) {
      if (bVar3 != 0 || bVar20 != 0) {
        lVar13 = *(long *)(local_8 + -0x18);
LAB_0022ba98:
        puVar16 = (undefined8 *)(local_8 + -0x18);
        plVar2 = local_30;
        uVar10 = local_28;
        if (lVar13 == 0) goto joined_r0x0022b4a0;
        goto LAB_0022b470;
      }
      if (iVar19 == 0) {
        puVar12 = *(undefined1 **)param_8;
        iVar19 = 0;
        if (*(int *)(puVar12 + -8) < 1) {
          if (puVar12 != &DAT_00293bd0) {
            *(undefined8 *)(puVar12 + -0x18) = 0;
            *(undefined4 *)(puVar12 + -8) = 0;
            *puVar12 = 0;
          }
        }
        else {
          if ((undefined8 *)(puVar12 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00223060(puVar12 + -0x18,auStack_10);
          }
          *(undefined1 **)param_8 = &DAT_00293bd0;
        }
        goto LAB_0022b7ec;
      }
      std::string::push_back((string *)&local_8,cVar4);
      bVar20 = 0;
      iVar19 = 0;
      bVar3 = 0;
LAB_0022b574:
      if (local_30 == (long *)0x0) {
LAB_0022b62c:
        if (local_40 == (long *)0x0) goto LAB_0022b450;
        if ((int)local_38 == -1) {
          piVar14 = (int *)local_40[2];
          bVar15 = bVar6;
          if (piVar14 < (int *)local_40[3]) goto LAB_0022b5d8;
LAB_0022b64c:
          iVar8 = (**(code **)(*local_40 + 0x48))();
          if (iVar8 != -1) goto LAB_0022b5e4;
LAB_0022b660:
          local_40 = (long *)0x0;
          bVar5 = bVar6;
LAB_0022b5ec:
          if (bVar15 == bVar5) goto LAB_0022b450;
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
          if (local_30 == (long *)0x0) goto LAB_0022b62c;
        }
        if ((int *)local_30[2] < (int *)local_30[3]) {
          iVar8 = *(int *)local_30[2];
        }
        else {
                    /* try { // try from 0022b9bc to 0022b9bf has its CatchHandler @ 0022bae0 */
          iVar8 = (**(code **)(*local_30 + 0x48))();
        }
        if (iVar8 == -1) {
          local_30 = (long *)0x0;
          goto LAB_0022b62c;
        }
        local_28 = CONCAT44(local_28._4_4_,iVar8);
        if (local_40 != (long *)0x0) {
          if ((int)local_38 == -1) {
            piVar14 = (int *)local_40[2];
            bVar15 = 0;
            if ((int *)local_40[3] <= piVar14) goto LAB_0022b64c;
LAB_0022b5d8:
            iVar8 = *piVar14;
            if (iVar8 == -1) goto LAB_0022b660;
LAB_0022b5e4:
            local_38 = CONCAT44(local_38._4_4_,iVar8);
            bVar5 = 0;
            goto LAB_0022b5ec;
          }
          goto LAB_0022b450;
        }
      }
      wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      bVar15 = *(byte *)(lVar9 + 0x20);
      goto LAB_0022b528;
    }
    if (*(wchar_t *)(lVar9 + 0x48) == wVar7) {
      lVar13 = *(long *)(local_8 + -0x18);
      if (bVar3 != 0 || bVar20 != 0) goto LAB_0022ba98;
      if (lVar13 != 0) {
        std::string::push_back((string *)&local_8,cVar4);
      }
      std::string::push_back(param_8,'.');
      bVar20 = 0;
      bVar3 = bVar6;
      goto LAB_0022b574;
    }
    pwVar11 = wmemchr((wchar_t *)(lVar9 + 0xf0),wVar7,10);
    if (pwVar11 != (wchar_t *)0x0) {
      std::string::push_back(param_8,(char)((long)pwVar11 - (lVar9 + 0xf0) >> 2) + '0');
      iVar19 = iVar19 + 1;
      bVar17 = bVar6;
      goto LAB_0022b574;
    }
    if ((*(wchar_t *)(lVar9 + 0x128) == wVar7) || (*(wchar_t *)(lVar9 + 0x140) == wVar7)) {
      bVar17 = bVar17 & (bVar20 ^ 1);
      lVar13 = *(long *)(local_8 + -0x18);
      if (bVar17 == 0) goto LAB_0022b458;
      if (lVar13 != 0 && bVar3 == 0) {
        std::string::push_back((string *)&local_8,cVar4);
      }
      std::string::push_back(param_8,'e');
      uVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar4 = FUN_001e7ce8(uVar10,&local_40);
      if (cVar4 != '\0') goto LAB_0022ba70;
      wVar7 = FUN_001e7dc8((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      bVar15 = *(byte *)(lVar9 + 0x20);
      bVar20 = bVar17;
      if ((*(wchar_t *)(lVar9 + 0xe4) == wVar7) || (*(wchar_t *)(lVar9 + 0xe0) == wVar7)) {
        if ((bVar15 != 0) && (*(wchar_t *)(lVar9 + 0x4c) == wVar7)) {
          bVar17 = bVar15;
          bVar20 = bVar15;
          goto LAB_0022b528;
        }
        if (*(wchar_t *)(lVar9 + 0x48) != wVar7) {
          cVar4 = '-';
          if (*(wchar_t *)(lVar9 + 0xe4) == wVar7) {
            cVar4 = '+';
          }
          std::string::push_back(param_8,cVar4);
          goto LAB_0022b574;
        }
      }
      goto LAB_0022b528;
    }
LAB_0022b450:
    lVar13 = *(long *)(local_8 + -0x18);
LAB_0022b458:
    cVar4 = (char)iVar19;
    if (lVar13 == 0) goto LAB_0022b7fc;
    if (!(bVar3 != 0 || bVar20 != 0)) goto LAB_0022ba54;
LAB_0022b468:
    puVar16 = (undefined8 *)(local_8 + -0x18);
  }
LAB_0022b470:
  cVar4 = __verify_grouping(*(char **)(lVar9 + 0x10),*(ulong *)(lVar9 + 0x18),(string *)&local_8);
  plVar2 = local_30;
  uVar10 = local_28;
  if (cVar4 == '\0') {
    *param_7 = 4;
  }
joined_r0x0022b4a0:
  if (puVar16 != &std::string::_Rep::_S_empty_rep_storage) {
    local_30 = plVar2;
    local_28 = uVar10;
    FUN_00223060(puVar16,auStack_10);
  }
  auVar21._8_8_ = uVar10;
  auVar21._0_8_ = plVar2;
  return auVar21;
}

