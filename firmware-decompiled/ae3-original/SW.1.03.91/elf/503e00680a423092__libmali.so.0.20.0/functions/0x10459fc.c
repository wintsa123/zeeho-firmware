// 功能：功能未能确认；可见对 equal、_M_get 的调用。
// rea decompile_all
// name: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
// address: 0x10459fc
// body: available
// range: 0x10459fc-0x1046457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_float(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined1  [16]
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_float
          (undefined8 param_1,streambuf *param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,undefined4 *param_7,string *param_8)

{
  ulong uVar1;
  bool bVar2;
  streambuf *psVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  void *pvVar16;
  char cVar17;
  int iVar18;
  long lVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  undefined1 auVar23 [16];
  long *local_40;
  undefined8 local_38;
  streambuf *local_30;
  undefined8 local_28;
  __use_cache<std::__numpunct_cache<char>> a_Stack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  uVar11 = 0;
  local_40 = param_4;
  local_38 = param_5;
  local_30 = param_2;
  local_28 = param_3;
  lVar12 = __use_cache<std::__numpunct_cache<char>>::operator()
                     (a_Stack_18,(locale *)(param_6 + 0xd0));
  cVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                     (istreambuf_iterator *)&local_40);
  if (cVar7 == '\0') {
    bVar9 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
    uVar10 = (uint)bVar9;
    bVar6 = *(byte *)(lVar12 + 0x6f) != bVar9;
    if ((bVar6) && (*(byte *)(lVar12 + 0x6e) != bVar9)) {
      cVar7 = *(char *)(lVar12 + 0x20);
LAB_01046278:
      iVar22 = 0;
      bVar6 = false;
      do {
        bVar2 = false;
        if ((cVar7 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar10)) goto LAB_01046170;
        if ((*(byte *)(lVar12 + 0x48) == uVar10) ||
           (bVar9 = *(byte *)(lVar12 + 0x72), bVar9 != uVar10)) goto LAB_01045a78;
        if (bVar6) {
          if (local_30 != (streambuf *)0x0) goto LAB_010462bc;
LAB_01046378:
          if (local_40 == (long *)0x0) goto LAB_01046314;
          iVar21 = 1;
LAB_010462fc:
          iVar18 = 0;
          if ((int)local_38 == -1) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar11 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar11 = (**(code **)(*local_40 + 0x48))();
              if (uVar11 == 0xffffffff) {
                local_40 = (long *)0x0;
                iVar18 = 1;
                goto LAB_0104630c;
              }
            }
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            if (iVar21 == 0) goto LAB_01046314;
          }
          else {
LAB_0104630c:
            if (iVar18 == iVar21) goto LAB_01046314;
          }
        }
        else {
          string::push_back(param_8,'0');
          if (local_30 == (streambuf *)0x0) goto LAB_01046378;
LAB_010462bc:
          if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
            (**(code **)(*(long *)local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 != (streambuf *)0x0) {
              pbVar20 = *(byte **)(local_30 + 0x10);
              if (pbVar20 < *(byte **)(local_30 + 0x18)) goto LAB_010462e8;
              goto LAB_010463b0;
            }
            goto LAB_01046378;
          }
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
          pbVar20 = *(byte **)(local_30 + 0x10);
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (pbVar20 < *(byte **)(local_30 + 0x18)) {
LAB_010462e8:
            uVar11 = (uint)*pbVar20;
          }
          else {
LAB_010463b0:
            uVar11 = (**(code **)(*(long *)local_30 + 0x48))();
            if (uVar11 == 0xffffffff) {
              local_30 = (streambuf *)0x0;
              goto LAB_01046378;
            }
          }
          iVar21 = 0;
          local_28 = CONCAT44(local_28._4_4_,uVar11);
          if (local_40 != (long *)0x0) goto LAB_010462fc;
        }
        iVar22 = iVar22 + 1;
        bVar6 = true;
        uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar10 = uVar10 & 0xff;
        cVar7 = *(char *)(lVar12 + 0x20);
      } while( true );
    }
    cVar7 = *(char *)(lVar12 + 0x20);
    uVar11 = (uint)bVar9;
    if ((cVar7 != '\0') && (*(byte *)(lVar12 + 0x49) == uVar11)) {
      cVar7 = '\x01';
      goto LAB_01046278;
    }
    if (*(byte *)(lVar12 + 0x48) == uVar11) goto LAB_01046278;
    cVar7 = '-';
    if (!bVar6) {
      cVar7 = '+';
    }
    string::push_back(param_8,cVar7);
    if (local_30 != (streambuf *)0x0) {
      streambuf::sbumpc(local_30);
      local_28 = CONCAT44(local_28._4_4_,0xffffffff);
    }
    cVar7 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                       (istreambuf_iterator *)&local_40);
    if (cVar7 == '\0') {
      uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar10 = uVar10 & 0xff;
      cVar7 = *(char *)(lVar12 + 0x20);
      goto LAB_01046278;
    }
  }
  cVar7 = *(char *)(lVar12 + 0x20);
  iVar22 = 0;
  bVar6 = false;
  bVar2 = true;
  uVar10 = uVar11;
  goto LAB_01045a78;
LAB_01046214:
  if (*(long *)(local_8 + -0x18) != 0) goto LAB_01045b90;
  puVar15 = (undefined8 *)(local_8 + -0x18);
  if (puVar15 == &string::_Rep::_S_empty_rep_storage) goto LAB_01045bcc;
  goto LAB_01046238;
LAB_01046314:
  iVar22 = iVar22 + 1;
  bVar6 = true;
  cVar7 = *(char *)(lVar12 + 0x20);
  bVar2 = true;
  uVar10 = (uint)bVar9;
LAB_01045a78:
  local_8 = &DAT_0140e830;
  if (cVar7 != '\0') {
LAB_01046170:
    local_8 = &DAT_0140e830;
    string::reserve((string *)&local_8,0x20);
  }
  cVar7 = *(char *)(lVar12 + 0x88);
  if (cVar7 == '\0') {
    if (!bVar2) {
      bVar5 = false;
      bVar2 = false;
LAB_01045aa4:
      uVar11 = uVar10 - 0x30;
      if (9 < (uVar11 & 0xff)) goto LAB_01045c3c;
LAB_01045ab4:
      lVar13 = *(long *)param_8;
      lVar19 = *(long *)(lVar13 + -0x18);
      uVar1 = lVar19 + 1;
      if ((*(ulong *)(lVar13 + -0x10) < uVar1) || (0 < *(int *)(lVar13 + -8))) {
                    /* try { // try from 01045ae0 to 0104617b has its CatchHandler @ 01046458 */
        string::reserve(param_8,uVar1);
        lVar13 = *(long *)param_8;
        lVar19 = *(long *)(lVar13 + -0x18);
      }
      *(char *)(lVar13 + lVar19) = (char)uVar11 + '0';
      bVar6 = true;
      puVar14 = *(undefined1 **)param_8;
      if (puVar14 != &DAT_0140e830) {
        *(undefined4 *)(puVar14 + -8) = 0;
        *(ulong *)(puVar14 + -0x18) = uVar1;
        puVar14[uVar1] = 0;
      }
LAB_01045b10:
      if (local_30 == (streambuf *)0x0) goto LAB_01045d24;
LAB_01045b18:
      if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        pbVar20 = *(byte **)(local_30 + 0x10);
        if (*(byte **)(local_30 + 0x18) <= pbVar20) goto LAB_01045dc8;
      }
      else {
        (**(code **)(*(long *)local_30 + 0x50))();
        local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        if (local_30 == (streambuf *)0x0) goto LAB_01045d24;
        pbVar20 = *(byte **)(local_30 + 0x10);
        if (*(byte **)(local_30 + 0x18) <= pbVar20) {
LAB_01045dc8:
          uVar11 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01045d24;
          }
          goto LAB_01045b4c;
        }
      }
      uVar11 = (uint)*pbVar20;
LAB_01045b4c:
      iVar21 = 0;
      local_28 = CONCAT44(local_28._4_4_,uVar11);
      if (local_40 == (long *)0x0) goto LAB_01045c20;
      do {
        iVar18 = 0;
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 == 0xffffffff) {
              local_40 = (long *)0x0;
              iVar18 = 1;
              goto LAB_01045b6c;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar11);
          if (iVar21 == 0) goto LAB_01045b74;
        }
        else {
LAB_01045b6c:
          if (iVar18 == iVar21) goto LAB_01045b74;
        }
LAB_01045c20:
        uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
        uVar10 = uVar10 & 0xff;
        uVar11 = uVar10 - 0x30;
        if ((uVar11 & 0xff) < 10) goto LAB_01045ab4;
LAB_01045c3c:
        if ((*(byte *)(lVar12 + 0x48) == uVar10) && (bVar2 < (bVar5 ^ 1U))) {
          string::push_back(param_8,'.');
          bVar2 = true;
          goto LAB_01045b10;
        }
        if (((*(byte *)(lVar12 + 0x80) != uVar10) && (*(byte *)(lVar12 + 0x86) != uVar10)) ||
           (bVar6 <= bVar5)) goto LAB_01045b74;
        string::push_back(param_8,'e');
        if (local_30 == (streambuf *)0x0) {
LAB_01045e04:
          if (local_40 == (long *)0x0) goto LAB_01046214;
          iVar21 = 1;
LAB_01045cc0:
          iVar18 = 0;
          if ((int)local_38 == -1) {
            if ((byte *)local_40[2] < (byte *)local_40[3]) {
              uVar11 = (uint)*(byte *)local_40[2];
            }
            else {
              uVar11 = (**(code **)(*local_40 + 0x48))();
              if (uVar11 == 0xffffffff) {
                local_40 = (long *)0x0;
                iVar18 = 1;
                goto LAB_01045cd0;
              }
            }
            local_38 = CONCAT44(local_38._4_4_,uVar11);
            iVar18 = 0;
          }
LAB_01045cd0:
          if (iVar21 == iVar18) goto LAB_01046214;
        }
        else {
          if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
            *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          }
          else {
            (**(code **)(*(long *)local_30 + 0x50))();
            local_28 = CONCAT44(local_28._4_4_,0xffffffff);
            if (local_30 == (streambuf *)0x0) goto LAB_01045e04;
          }
          if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
            uVar11 = (uint)**(byte **)(local_30 + 0x10);
          }
          else {
            uVar11 = (**(code **)(*(long *)local_30 + 0x48))();
            if (uVar11 == 0xffffffff) {
              local_30 = (streambuf *)0x0;
              goto LAB_01045e04;
            }
          }
          iVar21 = 0;
          local_28 = CONCAT44(local_28._4_4_,uVar11);
          if (local_40 != (long *)0x0) goto LAB_01045cc0;
        }
        if (local_30 == (streambuf *)0x0) {
LAB_01045e2c:
          uVar10 = 0xff;
        }
        else if ((uint)local_28 == 0xffffffff) {
          if (*(byte **)(local_30 + 0x10) < *(byte **)(local_30 + 0x18)) {
            uVar10 = (uint)**(byte **)(local_30 + 0x10);
          }
          else {
            uVar10 = (**(code **)(*(long *)local_30 + 0x48))();
            if (uVar10 == 0xffffffff) {
              local_30 = (streambuf *)0x0;
              goto LAB_01045e2c;
            }
          }
          local_28 = CONCAT44(local_28._4_4_,uVar10);
          uVar10 = uVar10 & 0xff;
        }
        else {
          uVar10 = (uint)local_28 & 0xff;
        }
        if (*(byte *)(lVar12 + 0x6f) == uVar10) {
          cVar7 = '+';
        }
        else {
          bVar5 = true;
          cVar7 = '-';
          if (*(byte *)(lVar12 + 0x6e) != uVar10) goto LAB_01045aa4;
        }
        string::push_back(param_8,cVar7);
        bVar5 = true;
        if (local_30 != (streambuf *)0x0) goto LAB_01045b18;
LAB_01045d24:
        if (local_40 == (long *)0x0) goto LAB_01045b74;
        iVar21 = 1;
      } while( true );
    }
LAB_01046244:
    puVar14 = local_8;
    if (*(long *)(local_8 + -0x18) != 0) {
LAB_01046250:
                    /* try { // try from 0104625c to 0104625f has its CatchHandler @ 01046458 */
      string::push_back((string *)&local_8,(char)iVar22);
LAB_01045b90:
      puVar14 = local_8;
      cVar7 = __verify_grouping(*(char **)(lVar12 + 0x10),*(ulong *)(lVar12 + 0x18),
                                (string *)&local_8);
      if (cVar7 == '\0') {
        *param_7 = 4;
      }
    }
  }
  else {
    if (bVar2) goto LAB_01046244;
    cVar8 = *(char *)(lVar12 + 0x20);
    bVar5 = false;
    bVar2 = false;
LAB_01045e64:
    cVar17 = (char)iVar22;
    if (cVar8 == '\0') goto LAB_01045e74;
    while (*(byte *)(lVar12 + 0x49) != uVar10) {
LAB_01045e74:
      if (*(byte *)(lVar12 + 0x48) == uVar10) {
        if ((bVar5 ^ 1U) <= bVar2) goto LAB_01046214;
        if (*(long *)(local_8 + -0x18) != 0) {
          string::push_back((string *)&local_8,cVar17);
        }
        string::push_back(param_8,'.');
        bVar2 = true;
        goto joined_r0x01045f78;
      }
      pvVar16 = memchr((void *)(lVar12 + 0x72),uVar10,10);
      if (pvVar16 != (void *)0x0) {
        string::push_back(param_8,((char)pvVar16 - (char)(void *)(lVar12 + 0x72)) + '0');
        iVar22 = iVar22 + 1;
        bVar6 = true;
        goto joined_r0x01045f78;
      }
      if (((*(byte *)(lVar12 + 0x80) != uVar10) && (*(byte *)(lVar12 + 0x86) != uVar10)) ||
         (bVar6 <= bVar5)) goto LAB_01045b74;
      if ((!bVar2) && (*(long *)(local_8 + -0x18) != 0)) {
        string::push_back((string *)&local_8,cVar17);
      }
      string::push_back(param_8,'e');
      if (local_30 != (streambuf *)0x0) {
        if (*(ulong *)(local_30 + 0x10) < *(ulong *)(local_30 + 0x18)) {
          *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        }
        else {
                    /* try { // try from 01046408 to 01046447 has its CatchHandler @ 01046458 */
          (**(code **)(*(long *)local_30 + 0x50))();
        }
        local_28 = CONCAT44(local_28._4_4_,0xffffffff);
      }
      cVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30,
                         (istreambuf_iterator *)&local_40);
      if (cVar8 != '\0') goto LAB_01046214;
      uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar10 = uVar10 & 0xff;
      bVar5 = *(byte *)(lVar12 + 0x6f) != uVar10;
      if ((bVar5) && (*(byte *)(lVar12 + 0x6e) != uVar10)) {
        cVar8 = *(char *)(lVar12 + 0x20);
        bVar5 = true;
        goto LAB_01045e64;
      }
      cVar8 = *(char *)(lVar12 + 0x20);
      if ((cVar8 == '\0') || (*(byte *)(lVar12 + 0x49) != uVar10)) {
        if (*(byte *)(lVar12 + 0x48) == uVar10) {
          bVar5 = true;
          goto LAB_01045e64;
        }
        cVar8 = '-';
        if (!bVar5) {
          cVar8 = '+';
        }
        string::push_back(param_8,cVar8);
        bVar5 = true;
        goto joined_r0x01045f78;
      }
      bVar5 = true;
    }
    if ((bVar5 ^ 1U) <= bVar2) goto LAB_01046214;
    if (iVar22 != 0) {
      string::push_back((string *)&local_8,cVar17);
      bVar2 = false;
      iVar22 = 0;
joined_r0x01045f78:
      if (local_30 == (streambuf *)0x0) {
LAB_01045f7c:
        cVar8 = cVar7;
        if (local_40 == (long *)0x0) goto LAB_01045b74;
LAB_01045ef4:
        cVar17 = '\0';
        if ((int)local_38 == -1) {
          if ((byte *)local_40[2] < (byte *)local_40[3]) {
            uVar11 = (uint)*(byte *)local_40[2];
          }
          else {
            uVar11 = (**(code **)(*local_40 + 0x48))();
            if (uVar11 == 0xffffffff) {
              local_40 = (long *)0x0;
              cVar17 = cVar7;
              goto LAB_01045f04;
            }
          }
          local_38 = CONCAT44(local_38._4_4_,uVar11);
          cVar17 = '\0';
        }
LAB_01045f04:
        if (cVar8 == cVar17) goto LAB_01045b74;
      }
      else {
        if (*(ulong *)(local_30 + 0x18) <= *(ulong *)(local_30 + 0x10)) {
          (**(code **)(*(long *)local_30 + 0x50))();
          local_28 = CONCAT44(local_28._4_4_,0xffffffff);
          if (local_30 != (streambuf *)0x0) {
            pbVar20 = *(byte **)(local_30 + 0x10);
            if (pbVar20 < *(byte **)(local_30 + 0x18)) goto LAB_01045ee0;
            goto LAB_010460d0;
          }
          goto LAB_01045f7c;
        }
        *(ulong *)(local_30 + 0x10) = *(ulong *)(local_30 + 0x10) + 1;
        pbVar20 = *(byte **)(local_30 + 0x10);
        local_28._4_4_ = (undefined4)((ulong)local_28 >> 0x20);
        local_28 = CONCAT44(local_28._4_4_,0xffffffff);
        if (pbVar20 < *(byte **)(local_30 + 0x18)) {
LAB_01045ee0:
          uVar11 = (uint)*pbVar20;
        }
        else {
LAB_010460d0:
          uVar11 = (**(code **)(*(long *)local_30 + 0x48))();
          if (uVar11 == 0xffffffff) {
            local_30 = (streambuf *)0x0;
            goto LAB_01045f7c;
          }
        }
        local_28 = CONCAT44(local_28._4_4_,uVar11);
        cVar8 = '\0';
        if (local_40 != (long *)0x0) goto LAB_01045ef4;
      }
      uVar10 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_30);
      uVar10 = uVar10 & 0xff;
      cVar8 = *(char *)(lVar12 + 0x20);
      goto LAB_01045e64;
    }
    string::_M_mutate(param_8,0,*(ulong *)(*(long *)param_8 + -0x18),0);
    bVar2 = false;
LAB_01045b74:
    puVar14 = local_8;
    if (*(long *)(local_8 + -0x18) != 0) {
      if (bVar2 < (bVar5 ^ 1U)) goto LAB_01046250;
      goto LAB_01045b90;
    }
  }
  puVar15 = (undefined8 *)(puVar14 + -0x18);
  if (puVar15 != &string::_Rep::_S_empty_rep_storage) {
LAB_01046238:
    uVar4 = local_28;
    psVar3 = local_30;
    FUN_0103a45c(puVar15,auStack_10);
    local_30 = psVar3;
    local_28 = uVar4;
  }
LAB_01045bcc:
  auVar23._8_8_ = local_28;
  auVar23._0_8_ = local_30;
  return auVar23;
}

