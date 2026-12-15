// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
// address: 0x1069054
// body: available
// range: 0x1069054-0x1069b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_float(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_float
          (undefined8 param_1,wstreambuf *param_2,undefined8 param_3,long *param_4,
          undefined8 param_5,long param_6,undefined4 *param_7,string *param_8)

{
  ulong uVar1;
  bool bVar2;
  wstreambuf *pwVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  wchar_t __c;
  wchar_t wVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  wchar_t *pwVar14;
  undefined8 *puVar15;
  char cVar16;
  long lVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  long *local_40;
  undefined8 local_38;
  wstreambuf *local_30;
  undefined8 local_28;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  wVar9 = L'\0';
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  local_28 = param_3;
  lVar11 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  cVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar7 == '\0') {
    wVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
    bVar6 = wVar9 != *(wchar_t *)(lVar11 + 0xe4);
    if ((bVar6) && (wVar9 != *(wchar_t *)(lVar11 + 0xe0))) {
      cVar7 = *(char *)(lVar11 + 0x20);
      __c = wVar9;
LAB_0106995c:
      iVar21 = 0;
      bVar6 = false;
      do {
        bVar2 = false;
        if ((cVar7 != '\0') && (*(wchar_t *)(lVar11 + 0x4c) == __c)) goto LAB_01069864;
        if ((*(wchar_t *)(lVar11 + 0x48) == __c) ||
           (wVar9 = *(wchar_t *)(lVar11 + 0xf0), wVar9 != __c)) goto LAB_010690d0;
        if (!bVar6) {
          string::push_back(param_8,'0');
        }
        iVar21 = iVar21 + 1;
        if (local_30 == (wstreambuf *)0x0) {
LAB_01069a14:
          if (local_40 == (long *)0x0) goto LAB_01069a00;
          iVar20 = 1;
          iVar19 = 0;
          iVar10 = 1;
          if ((int)local_38 != -1) goto LAB_010699f8;
LAB_01069a30:
          iVar20 = iVar10;
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
            iVar10 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar10 == -1) {
            local_40 = (long *)0x0;
            iVar19 = 1;
            goto LAB_010699f8;
          }
          local_38 = CONCAT44(local_38._4_4_,iVar10);
          if (iVar20 == 0) goto LAB_01069a00;
        }
        else {
          if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
            (**(code **)(*(long *)local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 != (wstreambuf *)0x0) {
              piVar18 = *(int **)(local_30 + 0x10);
              if (piVar18 < *(int **)(local_30 + 0x18)) goto LAB_010699cc;
              goto LAB_01069ab4;
            }
            goto LAB_01069a14;
          }
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
          piVar18 = *(int **)(local_30 + 0x10);
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (piVar18 < *(int **)(local_30 + 0x18)) {
LAB_010699cc:
            iVar10 = *piVar18;
          }
          else {
LAB_01069ab4:
            iVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          }
          if (iVar10 == -1) {
            local_30 = (wstreambuf *)0x0;
            goto LAB_01069a14;
          }
          iVar20 = 0;
          local_28 = CONCAT44(local_28._4_4_,iVar10);
          if (local_40 == (long *)0x0) goto LAB_01069a5c;
          iVar19 = 0;
          iVar10 = iVar20;
          if ((int)local_38 == -1) goto LAB_01069a30;
LAB_010699f8:
          if (iVar19 == iVar20) goto LAB_01069a00;
        }
LAB_01069a5c:
        bVar6 = true;
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        cVar7 = *(char *)(lVar11 + 0x20);
      } while( true );
    }
    cVar7 = *(char *)(lVar11 + 0x20);
    if ((cVar7 != '\0') && (wVar9 == *(wchar_t *)(lVar11 + 0x4c))) {
      cVar7 = '\x01';
      __c = *(wchar_t *)(lVar11 + 0x4c);
      goto LAB_0106995c;
    }
    __c = *(wchar_t *)(lVar11 + 0x48);
    if (wVar9 == *(wchar_t *)(lVar11 + 0x48)) goto LAB_0106995c;
    cVar7 = '-';
    if (!bVar6) {
      cVar7 = '+';
    }
    string::push_back(param_8,cVar7);
    if (local_30 != (wstreambuf *)0x0) {
      wstreambuf::sbumpc(local_30);
      local_28 = CONCAT44(local_28._4_4_,0xffffffff);
    }
    cVar7 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (cVar7 == '\0') {
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar7 = *(char *)(lVar11 + 0x20);
      goto LAB_0106995c;
    }
  }
  cVar7 = *(char *)(lVar11 + 0x20);
  iVar21 = 0;
  bVar6 = false;
  bVar2 = true;
  __c = wVar9;
  goto LAB_010690d0;
LAB_010697b4:
  if (*(long *)(local_8 + -0x18) != 0) goto LAB_0106949c;
  puVar15 = (undefined8 *)(local_8 + -0x18);
  if (puVar15 == &string::_Rep::_S_empty_rep_storage) goto LAB_010694d4;
  goto LAB_010697d4;
LAB_01069b34:
  string::_M_mutate(param_8,0,*(ulong *)(*(long *)param_8 + -0x18),0);
  bVar2 = false;
LAB_01069480:
  puVar13 = local_8;
  if (*(long *)(local_8 + -0x18) != 0) {
    if ((bVar5 ^ 1U) <= bVar2) goto LAB_0106949c;
    goto LAB_01069930;
  }
  goto LAB_010694c0;
LAB_01069a00:
  bVar6 = true;
  cVar7 = *(char *)(lVar11 + 0x20);
  bVar2 = true;
  __c = wVar9;
LAB_010690d0:
  local_8 = &DAT_0140e830;
  if (cVar7 != '\0') {
LAB_01069864:
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar7 = *(char *)(lVar11 + 0x148);
  if (cVar7 == '\0') {
    if (!bVar2) {
      bVar2 = false;
      bVar5 = false;
LAB_01069104:
      uVar22 = __c + L'\xffffffd0';
      if (9 < uVar22) goto LAB_010691e8;
LAB_01069110:
      lVar12 = *(long *)param_8;
      lVar17 = *(long *)(lVar12 + -0x18);
      uVar1 = lVar17 + 1;
      if ((*(ulong *)(lVar12 + -0x10) < uVar1) || (0 < *(int *)(lVar12 + -8))) {
                    /* try { // try from 0106913c to 0106986f has its CatchHandler @ 01069b5c */
        string::reserve(param_8,uVar1);
        lVar12 = *(long *)param_8;
        lVar17 = *(long *)(lVar12 + -0x18);
      }
      *(char *)(lVar12 + lVar17) = (char)uVar22 + '0';
      bVar6 = true;
      puVar13 = *(undefined1 **)param_8;
      if (puVar13 != &DAT_0140e830) {
        *(undefined4 *)(puVar13 + -8) = 0;
        *(ulong *)(puVar13 + -0x18) = uVar1;
        puVar13[uVar1] = 0;
      }
LAB_01069168:
      if (local_30 == (wstreambuf *)0x0) goto LAB_01069318;
LAB_01069170:
      if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
        local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
      }
      else {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        if (local_30 == (wstreambuf *)0x0) goto LAB_01069318;
      }
      if (*(int **)(local_30 + 0x10) < *(int **)(local_30 + 0x18)) {
        iVar10 = **(int **)(local_30 + 0x10);
      }
      else {
        iVar10 = (**(code **)(*(long *)local_30 + 0x48))();
      }
      if (iVar10 == -1) {
        local_30 = (wstreambuf *)0x0;
        goto LAB_01069318;
      }
      iVar19 = 0;
      local_28 = CONCAT44(local_28._4_4_,iVar10);
      if (local_40 == (long *)0x0) goto LAB_010691d0;
      do {
        iVar10 = 0;
        if ((int)local_38 == -1) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
                    /* try { // try from 01069908 to 0106993f has its CatchHandler @ 01069b5c */
            iVar10 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar10 == -1) {
            local_40 = (long *)0x0;
            iVar10 = 1;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar10);
            iVar10 = 0;
          }
        }
        if (iVar10 == iVar19) goto LAB_01069480;
LAB_010691d0:
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        uVar22 = __c + L'\xffffffd0';
        if (uVar22 < 10) goto LAB_01069110;
LAB_010691e8:
        if ((*(wchar_t *)(lVar11 + 0x48) == __c) && (bVar2 < (bVar5 ^ 1U))) {
          string::push_back(param_8,'.');
          bVar2 = true;
          goto LAB_01069168;
        }
        if (((*(wchar_t *)(lVar11 + 0x128) != __c) && (*(wchar_t *)(lVar11 + 0x140) != __c)) ||
           (bVar6 <= bVar5)) goto LAB_01069480;
        lVar12 = *(long *)param_8;
        lVar17 = *(long *)(lVar12 + -0x18);
        uVar1 = lVar17 + 1;
        if ((*(ulong *)(lVar12 + -0x10) < uVar1) || (0 < *(int *)(lVar12 + -8))) {
          string::reserve(param_8,uVar1);
          lVar12 = *(long *)param_8;
          lVar17 = *(long *)(lVar12 + -0x18);
        }
        *(undefined1 *)(lVar12 + lVar17) = 0x65;
        puVar13 = *(undefined1 **)param_8;
        if (puVar13 != &DAT_0140e830) {
          *(undefined4 *)(puVar13 + -8) = 0;
          *(ulong *)(puVar13 + -0x18) = uVar1;
          puVar13[uVar1] = 0;
        }
        if (local_30 == (wstreambuf *)0x0) {
LAB_01069680:
          if (local_40 == (long *)0x0) goto LAB_010697b4;
          iVar19 = 1;
joined_r0x01069698:
          iVar10 = 0;
          if ((int)local_38 == -1) {
            if ((int *)local_40[2] < (int *)local_40[3]) {
              iVar10 = *(int *)local_40[2];
            }
            else {
              iVar10 = (**(code **)(*local_40 + 0x48))();
            }
            if (iVar10 == -1) {
              local_40 = (long *)0x0;
              iVar10 = 1;
            }
            else {
              local_38 = CONCAT44(local_38._4_4_,iVar10);
              iVar10 = 0;
            }
          }
          if (iVar10 == iVar19) goto LAB_010697b4;
        }
        else {
          if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
          }
          else {
            (**(code **)(*(long *)local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 == (wstreambuf *)0x0) goto LAB_01069680;
          }
          if (*(int **)(local_30 + 0x10) < *(int **)(local_30 + 0x18)) {
            iVar10 = **(int **)(local_30 + 0x10);
          }
          else {
            iVar10 = (**(code **)(*(long *)local_30 + 0x48))();
          }
          if (iVar10 == -1) {
            local_30 = (wstreambuf *)0x0;
            goto LAB_01069680;
          }
          iVar19 = 0;
          local_28 = CONCAT44(local_28._4_4_,iVar10);
          if (local_40 != (long *)0x0) {
            goto joined_r0x01069698;
          }
        }
        __c = L'\xffffffff';
        if (local_30 != (wstreambuf *)0x0) {
          __c = (wchar_t)local_28;
          if ((wchar_t)local_28 == L'\xffffffff') {
            if (*(wchar_t **)(local_30 + 0x10) < *(wchar_t **)(local_30 + 0x18)) {
              __c = **(wchar_t **)(local_30 + 0x10);
            }
            else {
              __c = (**(code **)(*(long *)local_30 + 0x48))();
            }
            if (__c == L'\xffffffff') {
              local_30 = (wstreambuf *)0x0;
            }
            else {
              local_28 = CONCAT44(local_28._4_4_,__c);
            }
          }
        }
        if (*(wchar_t *)(lVar11 + 0xe4) == __c) {
          cVar7 = '+';
        }
        else {
          bVar5 = true;
          cVar7 = '-';
          if (*(wchar_t *)(lVar11 + 0xe0) != __c) goto LAB_01069104;
        }
        string::push_back(param_8,cVar7);
        bVar5 = true;
        if (local_30 != (wstreambuf *)0x0) goto LAB_01069170;
LAB_01069318:
        if (local_40 == (long *)0x0) goto LAB_01069480;
        iVar19 = 1;
      } while( true );
    }
  }
  else if (!bVar2) {
    cVar8 = *(char *)(lVar11 + 0x20);
    bVar5 = false;
    bVar2 = false;
    do {
      while ((cVar16 = (char)iVar21, cVar8 == '\0' || (__c != *(wchar_t *)(lVar11 + 0x4c)))) {
        if (__c == *(wchar_t *)(lVar11 + 0x48)) {
          if (bVar2 < (bVar5 ^ 1U)) {
            if (*(long *)(local_8 + -0x18) != 0) {
              string::push_back((string *)&local_8,cVar16);
            }
            string::push_back(param_8,'.');
            bVar2 = true;
            goto LAB_01069418;
          }
          goto LAB_010697b4;
        }
        pwVar14 = wmemchr((wchar_t *)(lVar11 + 0xf0),__c,10);
        if (pwVar14 != (wchar_t *)0x0) {
          lVar17 = *(long *)param_8;
          lVar12 = *(long *)(lVar17 + -0x18);
          uVar1 = lVar12 + 1;
          if ((*(ulong *)(lVar17 + -0x10) < uVar1) || (0 < *(int *)(lVar17 + -8))) {
            string::reserve(param_8,uVar1);
            lVar17 = *(long *)param_8;
            lVar12 = *(long *)(lVar17 + -0x18);
          }
          *(char *)(lVar17 + lVar12) = (char)((long)pwVar14 - (lVar11 + 0xf0) >> 2) + '0';
          puVar13 = *(undefined1 **)param_8;
          if (puVar13 != &DAT_0140e830) {
            *(undefined4 *)(puVar13 + -8) = 0;
            *(ulong *)(puVar13 + -0x18) = uVar1;
            puVar13[uVar1] = 0;
          }
          iVar21 = iVar21 + 1;
          bVar6 = true;
          goto LAB_01069418;
        }
        if (((__c != *(wchar_t *)(lVar11 + 0x128)) && (__c != *(wchar_t *)(lVar11 + 0x140))) ||
           (bVar6 <= bVar5)) goto LAB_01069480;
        if ((!bVar2) && (*(long *)(local_8 + -0x18) != 0)) {
          string::push_back((string *)&local_8,cVar16);
        }
        string::push_back(param_8,'e');
        if (local_30 != (wstreambuf *)0x0) {
          if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
            *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
          }
          else {
                    /* try { // try from 01069af4 to 01069b4b has its CatchHandler @ 01069b5c */
            (**(code **)(*(long *)local_30 + 0x50))();
          }
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        }
        cVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30,
                           (istreambuf_iterator *)&local_40);
        if (cVar8 != '\0') goto LAB_010697b4;
        __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
        bVar5 = __c == *(wchar_t *)(lVar11 + 0xe4);
        if ((bVar5) || (__c == *(wchar_t *)(lVar11 + 0xe0))) {
          cVar8 = *(char *)(lVar11 + 0x20);
          if ((cVar8 == '\0') || (__c != *(wchar_t *)(lVar11 + 0x4c))) {
            if (__c != *(wchar_t *)(lVar11 + 0x48)) {
              cVar8 = '-';
              if (bVar5) {
                cVar8 = '+';
              }
              string::push_back(param_8,cVar8);
              bVar5 = true;
              goto LAB_01069418;
            }
            goto LAB_01069660;
          }
          cVar8 = '\x01';
          bVar5 = true;
        }
        else {
          cVar8 = *(char *)(lVar11 + 0x20);
LAB_01069660:
          bVar5 = true;
        }
      }
      if ((bVar5 ^ 1U) <= bVar2) goto LAB_010697b4;
      if (iVar21 == 0) goto LAB_01069b34;
      string::push_back((string *)&local_8,cVar16);
      bVar2 = false;
      iVar21 = 0;
LAB_01069418:
      if (local_30 == (wstreambuf *)0x0) {
LAB_01069530:
        if (local_40 == (long *)0x0) goto LAB_01069480;
        cVar8 = cVar7;
joined_r0x01069548:
        cVar16 = '\0';
        if ((int)local_38 == -1) {
          if ((int *)local_40[2] < (int *)local_40[3]) {
            iVar10 = *(int *)local_40[2];
          }
          else {
            iVar10 = (**(code **)(*local_40 + 0x48))();
          }
          if (iVar10 == -1) {
            local_40 = (long *)0x0;
            cVar16 = cVar7;
          }
          else {
            local_38 = CONCAT44(local_38._4_4_,iVar10);
            cVar16 = '\0';
          }
        }
        if (cVar16 == cVar8) goto LAB_01069480;
      }
      else {
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (local_30 == (wstreambuf *)0x0) goto LAB_01069530;
        }
        if (*(int **)(local_30 + 0x10) < *(int **)(local_30 + 0x18)) {
          iVar10 = **(int **)(local_30 + 0x10);
        }
        else {
          iVar10 = (**(code **)(*(long *)local_30 + 0x48))();
        }
        if (iVar10 == -1) {
          local_30 = (wstreambuf *)0x0;
          goto LAB_01069530;
        }
        cVar8 = '\0';
        local_28 = CONCAT44(local_28._4_4_,iVar10);
        if (local_40 != (long *)0x0) {
          goto joined_r0x01069548;
        }
      }
      __c = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_30);
      cVar8 = *(char *)(lVar11 + 0x20);
    } while( true );
  }
  puVar13 = local_8;
  if (*(long *)(local_8 + -0x18) != 0) {
LAB_01069930:
    string::push_back((string *)&local_8,(char)iVar21);
LAB_0106949c:
    puVar13 = local_8;
    cVar7 = __verify_grouping(*(char **)(lVar11 + 0x10),*(ulong *)(lVar11 + 0x18),(string *)&local_8
                             );
    if (cVar7 == '\0') {
      *param_7 = 4;
    }
  }
LAB_010694c0:
  puVar15 = (undefined8 *)(puVar13 + -0x18);
  if (puVar15 != &string::_Rep::_S_empty_rep_storage) {
LAB_010697d4:
    uVar4 = local_28;
    pwVar3 = local_30;
    FUN_0105e15c(puVar15,auStack_10);
    local_30 = pwVar3;
    local_28 = uVar4;
  }
LAB_010694d4:
  auVar23._8_8_ = local_28;
  auVar23._0_8_ = local_30;
  return auVar23;
}

