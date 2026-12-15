// 功能：功能未能确认；可见对 mmi::system::defaultSystemManager、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_00668dc8
// address: 0x668dc8
// body: available
// range: 0x668dc8-0x66ab1b inclusive
// range: 0x66ab2c-0x66ac1f inclusive
// range: 0x66ac60-0x66ac67 inclusive
// range: 0x66ac74-0x66ac9f inclusive
// range: 0x66ad2c-0x66ad4b inclusive
// range: 0x66ad8c-0x66ae73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x66ac14 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00669fe8) */
/* WARNING: Removing unreachable block (ram,0x00669ff8) */
/* WARNING: Removing unreachable block (ram,0x0066a018) */
/* WARNING: Removing unreachable block (ram,0x0066a028) */

void FUN_00668dc8(SystemInfoPage *param_1)

{
  SystemInfoPage *pSVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  bool bVar3;
  long *plVar4;
  char *pcVar5;
  string *psVar6;
  char cVar7;
  int iVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  string *unaff_x25;
  code *pcVar12;
  QString *unaff_x28;
  QString *local_230;
  QString *local_210;
  string **local_1f0;
  string *local_1e8;
  string *local_1e0;
  undefined8 local_1c8;
  QArrayData *local_1c0;
  QArrayData *local_1b8;
  QArrayData *local_1b0;
  QArrayData *local_1a8;
  QArrayData *local_1a0;
  QArrayData *local_198;
  QArrayData *local_190;
  QArrayData *local_188;
  QArrayData *local_180;
  QArrayData *local_178;
  long *local_170;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_168;
  long *local_160;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_158;
  QArrayData *local_150 [2];
  char *local_140;
  int iStack_138;
  char acStack_130 [16];
  char *local_120;
  int iStack_118;
  char acStack_110 [16];
  char *local_100;
  int iStack_f8;
  char acStack_f0 [16];
  string *local_e0;
  ulong local_d8;
  undefined8 local_d0 [2];
  string *local_c0;
  ulong local_b8;
  undefined8 local_b0 [2];
  string *local_a0;
  ulong local_98;
  undefined8 local_90 [2];
  string *local_80;
  ulong local_78;
  undefined8 local_70 [2];
  string *local_60;
  ulong local_58;
  undefined8 local_50 [2];
  QArrayData *local_40 [2];
  QArrayData aQStack_30 [16];
  string *local_20;
  size_t local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40[0] = *(QArrayData **)(param_1 + 0x60);
  *(undefined8 **)(param_1 + 0x60) = &QListData::shared_null;
  local_20 = (string *)&QListData::shared_null;
  FUN_005bfc08((QVariant *)local_40);
  FUN_005bfc08((QVariant *)&local_20);
  local_140 = acStack_130;
  FUN_00663220(&local_140,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00668e48 to 00668e4b has its CatchHandler @ 0066afcc */
  mmi::system::defaultSystemManager();
                    /* try { // try from 00668e60 to 00668eab has its CatchHandler @ 0066afc4 */
  iVar8 = (**(code **)(*local_170 + 0x30))(local_170,&local_140);
  pSVar1 = param_1 + 0x60;
  if (iVar8 == 0) {
    _mmi_vlog(3,"SystemInfoPage",0x135,"getIMEI success: %s",local_140);
  }
  else {
                    /* try { // try from 006690f8 to 006690fb has its CatchHandler @ 0066afc4 */
    _mmi_vlog(3,"SystemInfoPage",0x137,"getIMEI failed: %s",local_140);
  }
  local_120 = acStack_110;
  FUN_00663220(&local_120,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00668ec0 to 00668f03 has its CatchHandler @ 0066accc */
  iVar8 = (**(code **)(*local_170 + 0x28))(local_170,&local_120);
  if (iVar8 == 0) {
    _mmi_vlog(3,"SystemInfoPage",0x13b,"getvinNumber success: %s",local_120);
  }
  else {
                    /* try { // try from 006690d8 to 006690db has its CatchHandler @ 0066accc */
    _mmi_vlog(3,"SystemInfoPage",0x13d,"getvinNumber failed: %s",local_120);
  }
  local_100 = acStack_f0;
  FUN_00663220(&local_100,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00668f18 to 00668f5b has its CatchHandler @ 0066acc4 */
  iVar8 = (**(code **)(*local_170 + 0x20))(local_170,&local_100);
  if (iVar8 == 0) {
    _mmi_vlog(3,"SystemInfoPage",0x141,"getuuid success: %s",local_100);
  }
  else {
                    /* try { // try from 00669114 to 00669117 has its CatchHandler @ 0066acc4 */
    _mmi_vlog(3,"SystemInfoPage",0x143,"getuuid failed: %s",local_100);
  }
  local_e0 = (string *)local_d0;
  FUN_00663220((string *)&local_e0,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00668f70 to 00668fd3 has its CatchHandler @ 0066acbc */
  iVar8 = (**(code **)*local_170)(local_170,(string *)&local_e0);
  if (iVar8 == 0) {
    _mmi_vlog(3,"SystemInfoPage",0x147,"getVehicleInfo success: %s",local_100);
    if (local_d8 < 4) {
LAB_00668fa0:
      iVar8 = std::__cxx11::string::compare((string *)&local_e0,"UNKNOWN");
      if (iVar8 == 0) {
LAB_0066a434:
                    /* try { // try from 0066a448 to 0066a44b has its CatchHandler @ 0066acbc */
        std::__cxx11::string::_M_replace((string *)&local_e0,0,local_d8,&DAT_006e5830,0x12);
      }
      goto LAB_00668fb4;
    }
    local_20 = (string *)&local_10;
                    /* try { // try from 0066a304 to 0066a35b has its CatchHandler @ 0066acbc */
    FUN_00663220((QVariant *)&local_20,local_e0,local_e0 + 3);
    iVar8 = std::__cxx11::string::compare((string *)&local_20,"SW.");
    if (iVar8 != 0) {
      if (local_20 != (string *)&local_10) {
        operator_delete(local_20);
      }
      goto LAB_00668fa0;
    }
    if (local_20 != (string *)&local_10) {
      operator_delete(local_20);
    }
    if (2 < local_d8) {
      local_40[0] = aQStack_30;
      FUN_00663220((QVariant *)local_40,local_e0 + 3,local_e0 + local_d8);
                    /* try { // try from 0066a374 to 0066a377 has its CatchHandler @ 0066ade4 */
      puVar10 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"V",1);
      uVar11 = local_d0[0];
      psVar6 = local_e0;
      local_20 = (string *)&local_10;
      if ((string *)*puVar10 == (string *)(puVar10 + 2)) {
        local_10 = puVar10[2];
        uStack_8 = puVar10[3];
      }
      else {
        local_10 = puVar10[2];
        local_20 = (string *)*puVar10;
      }
      local_d8 = puVar10[1];
      *puVar10 = (string *)(puVar10 + 2);
      puVar10[1] = 0;
      *(undefined1 *)(puVar10 + 2) = 0;
      if (local_20 == (string *)&local_10) {
        if (local_d8 != 0) {
          local_18 = local_d8;
          if (local_d8 == 1) {
            *local_e0 = local_10._0_1_;
            local_d8 = local_18;
          }
          else {
            memcpy(local_e0,local_20,local_d8);
            local_d8 = local_18;
          }
        }
        local_e0[local_d8] = (string)0x0;
      }
      else {
        if (local_e0 != (string *)local_d0) {
          local_e0 = local_20;
          local_d0[0] = local_10;
          if (psVar6 != (string *)0x0) {
            local_20 = psVar6;
            local_10 = uVar11;
            goto LAB_0066a3f0;
          }
        }
        local_d0[0] = local_10;
        local_e0 = local_20;
        local_20 = (string *)&local_10;
      }
LAB_0066a3f0:
      local_18 = 0;
      *local_20 = (string)0x0;
      if (local_20 != (string *)&local_10) {
        operator_delete(local_20);
      }
      if (local_40[0] == aQStack_30) goto LAB_00668fa0;
      operator_delete(local_40[0]);
      iVar8 = std::__cxx11::string::compare((string *)&local_e0,"UNKNOWN");
      if (iVar8 != 0) goto LAB_00668fb4;
      goto LAB_0066a434;
    }
                    /* try { // try from 0066ae1c to 0066ae1f has its CatchHandler @ 0066acbc */
    uVar11 = std::__throw_out_of_range_fmt
                       ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                        "basic_string::substr",3,local_d8);
                    /* catch() { ... } // from try @ 0066a230 with catch @ 0066ae20 */
    if (local_40[0] != aQStack_30) {
      operator_delete(local_40[0]);
    }
  }
  else {
                    /* try { // try from 006690bc to 006690bf has its CatchHandler @ 0066acbc */
    _mmi_vlog(3,"SystemInfoPage",0x14f,"getVehicleInfo failed: %s",local_100);
LAB_00668fb4:
    local_1f0 = &local_c0;
    local_c0 = (string *)local_b0;
    FUN_00663220(local_1f0,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00668fe8 to 00669033 has its CatchHandler @ 0066acb4 */
    iVar8 = (**(code **)(*local_170 + 8))(local_170,local_1f0);
    if ((iVar8 == 0) &&
       (_mmi_vlog(6,"SystemInfoPage",0x153,"software success: %s",local_c0), 3 < local_b8)) {
      local_20 = (string *)&local_10;
                    /* try { // try from 0066a464 to 0066a4bb has its CatchHandler @ 0066acb4 */
      FUN_00663220((QVariant *)&local_20,local_c0,local_c0 + 3);
      iVar8 = std::__cxx11::string::compare((string *)&local_20,"SW.");
      if (iVar8 != 0) {
        if (local_20 != (string *)&local_10) {
          operator_delete(local_20);
        }
        goto LAB_00669018;
      }
      if (local_20 != (string *)&local_10) {
        operator_delete(local_20);
      }
      if (2 < local_b8) {
        local_40[0] = aQStack_30;
        FUN_00663220((QVariant *)local_40,local_c0 + 3,local_c0 + local_b8);
                    /* try { // try from 0066a4d4 to 0066a4d7 has its CatchHandler @ 0066ad6c */
        puVar10 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"V",1);
        uVar11 = local_b0[0];
        psVar6 = local_c0;
        local_20 = (string *)&local_10;
        if ((string *)*puVar10 == (string *)(puVar10 + 2)) {
          local_10 = puVar10[2];
          uStack_8 = puVar10[3];
        }
        else {
          local_10 = puVar10[2];
          local_20 = (string *)*puVar10;
        }
        local_b8 = puVar10[1];
        *puVar10 = (string *)(puVar10 + 2);
        puVar10[1] = 0;
        *(undefined1 *)(puVar10 + 2) = 0;
        if (local_20 == (string *)&local_10) {
          if (local_b8 != 0) {
            local_18 = local_b8;
            if (local_b8 == 1) {
              *local_c0 = local_10._0_1_;
              local_b8 = local_18;
            }
            else {
              memcpy(local_c0,local_20,local_b8);
              local_b8 = local_18;
            }
          }
          local_c0[local_b8] = (string)0x0;
        }
        else {
          if (local_c0 != (string *)local_b0) {
            local_c0 = local_20;
            local_b0[0] = local_10;
            if (psVar6 != (string *)0x0) {
              local_20 = psVar6;
              local_10 = uVar11;
              goto LAB_0066a550;
            }
          }
          local_b0[0] = local_10;
          local_c0 = local_20;
          local_20 = (string *)&local_10;
        }
LAB_0066a550:
        local_18 = 0;
        *local_20 = (string)0x0;
        if (local_20 != (string *)&local_10) {
          operator_delete(local_20);
        }
        if (local_40[0] != aQStack_30) {
          operator_delete(local_40[0]);
        }
        goto LAB_00669018;
      }
                    /* try { // try from 0066ada4 to 0066ada7 has its CatchHandler @ 0066acb4 */
      uVar11 = std::__throw_out_of_range_fmt
                         ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                          "basic_string::substr",3,local_b8);
                    /* catch() { ... } // from try @ 0066a0cc with catch @ 0066ada8 */
      if (local_40[0] != aQStack_30) {
        operator_delete(local_40[0]);
      }
    }
    else {
LAB_00669018:
      unaff_x25 = (string *)&local_a0;
      local_a0 = (string *)local_90;
      FUN_00663220(unaff_x25,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00669048 to 006690a3 has its CatchHandler @ 0066acac */
      iVar8 = (**(code **)(*local_170 + 0x38))(local_170,unaff_x25);
      if (iVar8 != 0) {
                    /* try { // try from 00669130 to 00669153 has its CatchHandler @ 0066acac */
        _mmi_vlog(3,"SystemInfoPage",0x164,"getVehicleInfo bmsVersion failed: %s",local_a0);
LAB_00669134:
        local_1e0 = (string *)&local_80;
        local_80 = (string *)local_70;
        FUN_00663220(local_1e0,&DAT_006e5830,&DAT_006e5842);
                    /* try { // try from 00669168 to 006691cb has its CatchHandler @ 0066b030 */
        iVar8 = (**(code **)(*local_170 + 0x40))(local_170,local_1e0);
        if (iVar8 == 0) {
          _mmi_vlog(3,"SystemInfoPage",0x169,"getVehicleInfo mcuVersion success: %s",local_80);
          if (local_78 < 4) {
LAB_00669198:
            iVar8 = std::__cxx11::string::compare(local_1e0,"UNKNOWN");
          }
          else {
            local_20 = (string *)&local_10;
                    /* try { // try from 0066a05c to 0066a0b3 has its CatchHandler @ 0066b030 */
            FUN_00663220((QVariant *)&local_20,local_80,local_80 + 3);
            iVar8 = std::__cxx11::string::compare((string *)&local_20,"SW.");
            if (iVar8 != 0) {
              if (local_20 != (string *)&local_10) {
                operator_delete(local_20);
              }
              goto LAB_00669198;
            }
            if (local_20 != (string *)&local_10) {
              operator_delete(local_20);
            }
            if (local_78 < 3) {
                    /* try { // try from 0066ade0 to 0066ade3 has its CatchHandler @ 0066b030 */
              uVar11 = std::__throw_out_of_range_fmt
                                 ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                  "basic_string::substr",3,local_78);
                    /* catch() { ... } // from try @ 0066a374 with catch @ 0066ade4 */
              if (local_40[0] != aQStack_30) {
                operator_delete(local_40[0]);
              }
              goto LAB_0066aba0;
            }
            local_40[0] = aQStack_30;
            FUN_00663220((QVariant *)local_40,local_80 + 3,local_80 + local_78);
                    /* try { // try from 0066a0cc to 0066a0cf has its CatchHandler @ 0066ada8 */
            puVar10 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"V",1);
            uVar11 = local_70[0];
            psVar6 = local_80;
            local_20 = (string *)&local_10;
            if ((string *)*puVar10 == (string *)(puVar10 + 2)) {
              local_10 = puVar10[2];
              uStack_8 = puVar10[3];
            }
            else {
              local_10 = puVar10[2];
              local_20 = (string *)*puVar10;
            }
            local_78 = puVar10[1];
            *puVar10 = (string *)(puVar10 + 2);
            puVar10[1] = 0;
            *(undefined1 *)(puVar10 + 2) = 0;
            if (local_20 == (string *)&local_10) {
              if (local_78 != 0) {
                local_18 = local_78;
                if (local_78 == 1) {
                  *local_80 = local_10._0_1_;
                  local_78 = local_18;
                }
                else {
                  memcpy(local_80,local_20,local_78);
                  local_78 = local_18;
                }
              }
              local_80[local_78] = (string)0x0;
            }
            else {
              if (local_80 != (string *)local_70) {
                local_80 = local_20;
                local_70[0] = local_10;
                if (psVar6 != (string *)0x0) {
                  local_20 = psVar6;
                  local_10 = uVar11;
                  goto LAB_0066a14c;
                }
              }
              local_70[0] = local_10;
              local_80 = local_20;
              local_20 = (string *)&local_10;
            }
LAB_0066a14c:
            local_18 = 0;
            *local_20 = (string)0x0;
            if (local_20 != (string *)&local_10) {
              operator_delete(local_20);
            }
            if (local_40[0] == aQStack_30) goto LAB_00669198;
            operator_delete(local_40[0]);
            iVar8 = std::__cxx11::string::compare(local_1e0,"UNKNOWN");
          }
          if (iVar8 == 0) {
                    /* try { // try from 0066a1a4 to 0066a1a7 has its CatchHandler @ 0066b030 */
            std::__cxx11::string::_M_replace(local_1e0,0,local_78,&DAT_006e5830,0x12);
          }
        }
        else {
                    /* try { // try from 00669d38 to 00669d3b has its CatchHandler @ 0066b030 */
          _mmi_vlog(3,"SystemInfoPage",0x171,"getVehicleInfo mcuVersion failed: %s",local_80);
        }
        local_1e8 = (string *)&local_60;
        local_60 = (string *)local_50;
        FUN_00663220(local_1e8,&DAT_006e5830,&DAT_006e5842);
        plVar4 = local_170;
        local_20 = (string *)&local_10;
        pcVar12 = *(code **)(*local_170 + 0x78);
                    /* try { // try from 006691f8 to 006691fb has its CatchHandler @ 0066afd8 */
        FUN_00663220((QVariant *)&local_20,"dotversion","");
                    /* try { // try from 00669208 to 0066920b has its CatchHandler @ 0066b010 */
        iVar8 = (*pcVar12)(plVar4,(QVariant *)&local_20,local_1e8);
        if (local_20 != (string *)&local_10) {
          operator_delete(local_20);
        }
        if (iVar8 == 0) {
                    /* try { // try from 00669240 to 0066927b has its CatchHandler @ 0066afd8 */
          _mmi_vlog(3,"SystemInfoPage",0x176,"get dotVersion success: %s",local_60);
          if (3 < local_58) {
            local_20 = (string *)&local_10;
            FUN_00663220((QVariant *)&local_20,local_60,local_60 + 3);
            iVar8 = std::__cxx11::string::compare((string *)&local_20,"SW.");
            if (iVar8 == 0) {
              if (local_20 != (string *)&local_10) {
                operator_delete(local_20);
              }
              if (local_58 < 3) {
                    /* try { // try from 0066ad44 to 0066ad47 has its CatchHandler @ 0066afd8 */
                uVar11 = std::__throw_out_of_range_fmt
                                   ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                    "basic_string::substr",3,local_58);
                QString::~QString((QString *)0x0);
                    /* catch() { ... } // from try @ 0066a86c with catch @ 0066ad48 */
                goto LAB_0066ab34;
              }
              local_40[0] = aQStack_30;
              FUN_00663220((QVariant *)local_40,local_60 + 3,local_60 + local_58);
                    /* try { // try from 0066a758 to 0066a75b has its CatchHandler @ 0066ad4c */
              puVar10 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"V",1)
              ;
              uVar11 = local_50[0];
              psVar6 = local_60;
              local_20 = (string *)&local_10;
              if ((string *)*puVar10 == (string *)(puVar10 + 2)) {
                local_10 = puVar10[2];
                uStack_8 = puVar10[3];
              }
              else {
                local_10 = puVar10[2];
                local_20 = (string *)*puVar10;
              }
              local_58 = puVar10[1];
              *puVar10 = (string *)(puVar10 + 2);
              puVar10[1] = 0;
              *(undefined1 *)(puVar10 + 2) = 0;
              if (local_20 == (string *)&local_10) {
                if (local_58 != 0) {
                  local_18 = local_58;
                  if (local_58 == 1) {
                    *local_60 = local_10._0_1_;
                    local_58 = local_18;
                  }
                  else {
                    memcpy(local_60,local_20,local_58);
                    local_58 = local_18;
                  }
                }
                local_60[local_58] = (string)0x0;
              }
              else {
                if (local_60 != (string *)local_50) {
                  local_60 = local_20;
                  local_50[0] = local_10;
                  if (psVar6 != (string *)0x0) {
                    local_20 = psVar6;
                    local_10 = uVar11;
                    goto LAB_0066a7d8;
                  }
                }
                local_50[0] = local_10;
                local_60 = local_20;
                local_20 = (string *)&local_10;
              }
LAB_0066a7d8:
              local_18 = 0;
              *local_20 = (string)0x0;
              if (local_20 != (string *)&local_10) {
                operator_delete(local_20);
              }
              if (local_40[0] != aQStack_30) {
                operator_delete(local_40[0]);
              }
            }
            else if (local_20 != (string *)&local_10) {
              operator_delete(local_20);
            }
          }
          iVar8 = std::__cxx11::string::compare(local_1e8,"UNKNOWN");
          if (iVar8 == 0) {
                    /* try { // try from 0066a6cc to 0066a73f has its CatchHandler @ 0066afd8 */
            std::__cxx11::string::_M_replace(local_1e8,0,local_58,&DAT_006e5830,0x12);
          }
        }
        else {
                    /* try { // try from 00669d1c to 00669d1f has its CatchHandler @ 0066afd8 */
          _mmi_vlog(3,"SystemInfoPage",0x17e,"get dotVersion failed: %s",local_60);
        }
        (**(code **)(*local_170 + 0x48))(&local_160,local_170);
                    /* try { // try from 00669288 to 0066928b has its CatchHandler @ 0066b028 */
        local_1b8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ad0,9);
        pcVar5 = local_120;
        if (local_120 != (char *)0x0 && iStack_118 == -1) {
          sVar9 = strlen(local_120);
          iStack_118 = (int)sVar9;
        }
                    /* try { // try from 006692bc to 006692bf has its CatchHandler @ 0066acd4 */
        QString::fromUtf8_helper(pcVar5,iStack_118);
        if (*(int *)(local_198 + 4) == 0) {
                    /* try { // try from 006692d4 to 006692d7 has its CatchHandler @ 0066ace4 */
          local_1c0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
        }
        else {
          local_1c0 = local_198;
          if (1 < *(int *)local_198 + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_198,0x10);
              if (bVar3) {
                *(int *)local_198 = *(int *)local_198 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        if (*(int *)local_198 == 0) {
LAB_00669c48:
          QArrayData::deallocate(local_198,2,8);
        }
        else if (*(int *)local_198 != -1) {
          do {
            iVar8 = *(int *)local_198;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_198,0x10);
            if (bVar3) {
              *(int *)local_198 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669c48;
        }
                    /* try { // try from 00669324 to 00669327 has its CatchHandler @ 0066ae84 */
        FUN_006651b0((QMap *)&local_1b0,param_1);
                    /* try { // try from 00669334 to 00669337 has its CatchHandler @ 0066ae74 */
        QVariant::QVariant((QVariant *)local_150,(QMap *)&local_1b0);
                    /* try { // try from 00669340 to 00669353 has its CatchHandler @ 0066ae7c */
        FUN_005c0028(pSVar1,(QVariant *)local_150);
        local_1a0 = (QArrayData *)QString::fromAscii_helper("VCDM",4);
        psVar6 = local_c0;
        iVar8 = (int)local_b8;
        if (local_c0 != (string *)0x0 && iVar8 == -1) {
          sVar9 = strlen((char *)local_c0);
          iVar8 = (int)sVar9;
        }
                    /* try { // try from 00669380 to 00669383 has its CatchHandler @ 0066ac68 */
        QString::fromUtf8_helper((char *)psVar6,iVar8);
        if (*(int *)(local_190 + 4) == 0) {
                    /* try { // try from 00669398 to 0066939b has its CatchHandler @ 0066ae5c */
          local_1a8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
        }
        else {
          local_1a8 = local_190;
          if (1 < *(int *)local_190 + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_190,0x10);
              if (bVar3) {
                *(int *)local_190 = *(int *)local_190 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        if (*(int *)local_190 == 0) {
LAB_00669c30:
          QArrayData::deallocate(local_190,2,8);
        }
        else if (*(int *)local_190 != -1) {
          do {
            iVar8 = *(int *)local_190;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_190,0x10);
            if (bVar3) {
              *(int *)local_190 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669c30;
        }
                    /* try { // try from 006693e4 to 006693e7 has its CatchHandler @ 0066ae8c */
        FUN_006651b0((QMap *)&local_198,param_1,&local_1a0);
                    /* try { // try from 006693f0 to 006693f3 has its CatchHandler @ 0066af8c */
        QVariant::QVariant((QVariant *)local_40,(QMap *)&local_198);
                    /* try { // try from 006693fc to 0066940f has its CatchHandler @ 0066af94 */
        FUN_005c0028(pSVar1,(QVariant *)local_40);
        local_180 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ac0,0xf);
        psVar6 = local_80;
        iVar8 = (int)local_78;
        if (local_80 != (string *)0x0 && iVar8 == -1) {
          sVar9 = strlen((char *)local_80);
          iVar8 = (int)sVar9;
        }
                    /* try { // try from 00669444 to 00669447 has its CatchHandler @ 0066af9c */
        QString::fromUtf8_helper((char *)psVar6,iVar8);
        if (*(int *)(local_188 + 4) == 0) {
                    /* try { // try from 0066945c to 0066945f has its CatchHandler @ 0066afac */
          local_190 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
        }
        else {
          local_190 = local_188;
          if (1 < *(int *)local_188 + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_188,0x10);
              if (bVar3) {
                *(int *)local_188 = *(int *)local_188 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        if (*(int *)local_188 == 0) {
LAB_00669c18:
          QArrayData::deallocate(local_188,2,8);
        }
        else if (*(int *)local_188 != -1) {
          do {
            iVar8 = *(int *)local_188;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_188,0x10);
            if (bVar3) {
              *(int *)local_188 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669c18;
        }
                    /* try { // try from 006694a8 to 006694ab has its CatchHandler @ 0066af84 */
        FUN_006651b0((QMap *)&local_178,param_1,&local_180,(QMap *)&local_190);
                    /* try { // try from 006694b4 to 006694b7 has its CatchHandler @ 0066af2c */
        QVariant::QVariant((QVariant *)&local_20,(QMap *)&local_178);
                    /* try { // try from 006694c0 to 006694c3 has its CatchHandler @ 0066af5c */
        FUN_005c0028(pSVar1,(QVariant *)&local_20);
        QVariant::~QVariant((QVariant *)&local_20);
        FUN_005c06d8((QMap *)&local_178);
        if (*(int *)local_190 == 0) {
LAB_00669c00:
          QArrayData::deallocate(local_190,2,8);
        }
        else if (*(int *)local_190 != -1) {
          do {
            iVar8 = *(int *)local_190;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_190,0x10);
            if (bVar3) {
              *(int *)local_190 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669c00;
        }
        if (*(int *)local_180 == 0) {
LAB_00669be8:
          QArrayData::deallocate(local_180,2,8);
        }
        else if (*(int *)local_180 != -1) {
          do {
            iVar8 = *(int *)local_180;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_180,0x10);
            if (bVar3) {
              *(int *)local_180 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669be8;
        }
        QVariant::~QVariant((QVariant *)local_40);
        FUN_005c06d8((QMap *)&local_198);
        if (*(int *)local_1a8 == 0) {
LAB_00669bd0:
          QArrayData::deallocate(local_1a8,2,8);
        }
        else if (*(int *)local_1a8 != -1) {
          do {
            iVar8 = *(int *)local_1a8;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1a8,0x10);
            if (bVar3) {
              *(int *)local_1a8 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669bd0;
        }
        if (*(int *)local_1a0 == 0) {
LAB_00669bb8:
          QArrayData::deallocate(local_1a0,2,8);
        }
        else if (*(int *)local_1a0 != -1) {
          do {
            iVar8 = *(int *)local_1a0;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1a0,0x10);
            if (bVar3) {
              *(int *)local_1a0 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669bb8;
        }
        QVariant::~QVariant((QVariant *)local_150);
        FUN_005c06d8((QMap *)&local_1b0);
        if (*(int *)local_1c0 == 0) {
LAB_00669b88:
          QArrayData::deallocate(local_1c0,2,8);
          iVar8 = *(int *)local_1b8;
          if (iVar8 != 0) goto LAB_006695c8;
LAB_00669ba0:
          QArrayData::deallocate(local_1b8,2,8);
        }
        else {
          if (*(int *)local_1c0 != -1) {
            do {
              iVar8 = *(int *)local_1c0;
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_1c0,0x10);
              if (bVar3) {
                *(int *)local_1c0 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 + -1 == 0) goto LAB_00669b88;
          }
          iVar8 = *(int *)local_1b8;
          if (iVar8 == 0) goto LAB_00669ba0;
LAB_006695c8:
          if (iVar8 != -1) {
            do {
              iVar8 = *(int *)local_1b8;
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_1b8,0x10);
              if (bVar3) {
                *(int *)local_1b8 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 + -1 == 0) goto LAB_00669ba0;
          }
        }
        if (local_160 != (long *)0x0) {
                    /* try { // try from 006695f4 to 00669617 has its CatchHandler @ 0066b028 */
          iVar8 = (**(code **)*local_160)();
          if (iVar8 == 0) {
                    /* try { // try from 00669ecc to 00669ecf has its CatchHandler @ 0066b028 */
            local_150[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ab0,0xf);
            psVar6 = local_a0;
            iVar8 = (int)local_98;
            if (local_a0 != (string *)0x0 && iVar8 == -1) {
              sVar9 = strlen((char *)local_a0);
              iVar8 = (int)sVar9;
            }
                    /* try { // try from 00669f00 to 00669f03 has its CatchHandler @ 0066afd4 */
            QString::fromUtf8_helper((char *)psVar6,iVar8);
            if (*(int *)(local_180 + 4) == 0) {
                    /* try { // try from 0066a58c to 0066a58f has its CatchHandler @ 0066ac50 */
              local_178 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
              iVar8 = *(int *)local_180;
              if (iVar8 != 0) goto LAB_00669f2c;
LAB_0066a5a0:
              QArrayData::deallocate(local_180,2,8);
            }
            else {
              local_178 = local_180;
              if (1 < *(int *)local_180 + 1U) {
                do {
                  cVar7 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(local_180,0x10);
                  if (bVar3) {
                    *(int *)local_180 = *(int *)local_180 + 1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
              }
              iVar8 = *(int *)local_180;
              if (iVar8 == 0) goto LAB_0066a5a0;
LAB_00669f2c:
              if (iVar8 != -1) {
                do {
                  iVar8 = *(int *)local_180;
                  cVar7 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(local_180,0x10);
                  if (bVar3) {
                    *(int *)local_180 = iVar8 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar8 + -1 == 0) goto LAB_0066a5a0;
              }
            }
                    /* try { // try from 00669f58 to 00669f5b has its CatchHandler @ 0066ad18 */
            FUN_006651b0((QVariant *)local_40,param_1,(QVariant *)local_150,(QMap *)&local_178);
                    /* try { // try from 00669f64 to 00669f67 has its CatchHandler @ 0066ad20 */
            QVariant::QVariant((QVariant *)&local_20,(QMap *)local_40);
                    /* try { // try from 00669f70 to 00669f73 has its CatchHandler @ 0066ad1c */
            FUN_005c0028(pSVar1,(QVariant *)&local_20);
            QVariant::~QVariant((QVariant *)&local_20);
            FUN_005c06d8((QVariant *)local_40);
            if (*(int *)local_178 == 0) {
LAB_0066a840:
              QArrayData::deallocate(local_178,2,8);
            }
            else if (*(int *)local_178 != -1) {
              do {
                iVar8 = *(int *)local_178;
                cVar7 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(local_178,0x10);
                if (bVar3) {
                  *(int *)local_178 = iVar8 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar8 + -1 == 0) goto LAB_0066a840;
            }
            if (*(int *)local_150[0] == 0) {
LAB_00669fd8:
              QArrayData::deallocate(local_150[0],2,8);
            }
            else if (*(int *)local_150[0] != -1) {
              do {
                iVar8 = *(int *)local_150[0];
                cVar7 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(local_150[0],0x10);
                if (bVar3) {
                  *(int *)local_150[0] = iVar8 + -1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              if (iVar8 + -1 == 0) goto LAB_00669fd8;
            }
          }
          else if (iVar8 - 1U < 2) {
                    /* try { // try from 0066a85c to 0066a85f has its CatchHandler @ 0066b028 */
            local_150[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ae8,0xf);
                    /* try { // try from 0066a86c to 0066a86f has its CatchHandler @ 0066ad48 */
            FUN_00663378((QMap *)&local_178,unaff_x25);
                    /* try { // try from 0066a880 to 0066a883 has its CatchHandler @ 0066aca4 */
            FUN_006651b0((QVariant *)local_40,param_1,(QVariant *)local_150,(QMap *)&local_178);
                    /* try { // try from 0066a88c to 0066a88f has its CatchHandler @ 0066aca0 */
            QVariant::QVariant((QVariant *)&local_20,(QMap *)local_40);
                    /* try { // try from 0066a898 to 0066a89b has its CatchHandler @ 0066ac4c */
            FUN_005c0028(pSVar1,(QVariant *)&local_20);
            QVariant::~QVariant((QVariant *)&local_20);
            FUN_005c06d8((QVariant *)local_40);
            QString::~QString((QString *)&local_178);
            QString::~QString((QString *)local_150);
          }
        }
        local_1b0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6af8,0xc);
        psVar6 = local_e0;
        iVar8 = (int)local_d8;
        if (local_e0 != (string *)0x0 && iVar8 == -1) {
          sVar9 = strlen((char *)local_e0);
          iVar8 = (int)sVar9;
        }
                    /* try { // try from 00669648 to 0066964b has its CatchHandler @ 0066ad24 */
        QString::fromUtf8_helper((char *)psVar6,iVar8);
        if (*(int *)(local_150[0] + 4) == 0) {
                    /* try { // try from 00669660 to 00669663 has its CatchHandler @ 0066acfc */
          local_1b8 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
        }
        else {
          local_1b8 = local_150[0];
          if (1 < *(int *)local_150[0] + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_150[0],0x10);
              if (bVar3) {
                *(int *)local_150[0] = *(int *)local_150[0] + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        if (*(int *)local_150[0] == 0) {
LAB_00669b70:
          QArrayData::deallocate(local_150[0],2,8);
        }
        else if (*(int *)local_150[0] != -1) {
          do {
            iVar8 = *(int *)local_150[0];
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_150[0],0x10);
            if (bVar3) {
              *(int *)local_150[0] = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669b70;
        }
                    /* try { // try from 0066969c to 0066969f has its CatchHandler @ 0066af1c */
        FUN_006651b0((QMap *)&local_1a8,param_1,(QMap *)&local_1b0,&local_1b8);
                    /* try { // try from 006696a8 to 006696ab has its CatchHandler @ 0066af24 */
        QVariant::QVariant((QVariant *)local_150,(QMap *)&local_1a8);
                    /* try { // try from 006696b4 to 006696c7 has its CatchHandler @ 0066afe0 */
        FUN_005c0028(pSVar1,(QVariant *)local_150);
        local_198 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b08,10);
        pcVar5 = local_100;
        if (local_100 != (char *)0x0 && iStack_f8 == -1) {
          sVar9 = strlen(local_100);
          iStack_f8 = (int)sVar9;
        }
                    /* try { // try from 006696f8 to 006696fb has its CatchHandler @ 0066afe8 */
        QString::fromUtf8_helper(pcVar5,iStack_f8);
        if (*(int *)(local_40[0] + 4) == 0) {
                    /* try { // try from 00669710 to 00669713 has its CatchHandler @ 0066aff0 */
          local_1a0 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
        }
        else {
          local_1a0 = local_40[0];
          if (1 < *(int *)local_40[0] + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
              if (bVar3) {
                *(int *)local_40[0] = *(int *)local_40[0] + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        if (*(int *)local_40[0] == 0) {
LAB_00669b58:
          QArrayData::deallocate(local_40[0],2,8);
        }
        else if (*(int *)local_40[0] != -1) {
          do {
            iVar8 = *(int *)local_40[0];
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_40[0],0x10);
            if (bVar3) {
              *(int *)local_40[0] = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669b58;
        }
                    /* try { // try from 00669750 to 00669753 has its CatchHandler @ 0066ae9c */
        FUN_006651b0((QMap *)&local_190,param_1,(QMap *)&local_198,&local_1a0);
                    /* try { // try from 0066975c to 0066975f has its CatchHandler @ 0066aecc */
        QVariant::QVariant((QVariant *)local_40,(QMap *)&local_190);
                    /* try { // try from 00669768 to 0066977b has its CatchHandler @ 0066aedc */
        FUN_005c0028(pSVar1,(QVariant *)local_40);
        local_180 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b18,10);
        pcVar5 = local_140;
        if (local_140 != (char *)0x0 && iStack_138 == -1) {
          sVar9 = strlen(local_140);
          iStack_138 = (int)sVar9;
        }
                    /* try { // try from 006697ac to 006697af has its CatchHandler @ 0066aeec */
        QString::fromUtf8_helper(pcVar5,iStack_138);
        if (*(int *)(local_178 + 4) == 0) {
                    /* try { // try from 006697c4 to 006697c7 has its CatchHandler @ 0066b000 */
          local_188 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
        }
        else {
          local_188 = local_178;
          if (1 < *(int *)local_178 + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_178,0x10);
              if (bVar3) {
                *(int *)local_178 = *(int *)local_178 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        if (*(int *)local_178 == 0) {
LAB_00669b40:
          QArrayData::deallocate(local_178,2,8);
        }
        else if (*(int *)local_178 != -1) {
          do {
            iVar8 = *(int *)local_178;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_178,0x10);
            if (bVar3) {
              *(int *)local_178 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669b40;
        }
                    /* try { // try from 00669804 to 00669807 has its CatchHandler @ 0066aefc */
        FUN_006651b0((QMap *)&local_178,param_1,&local_180,&local_188);
                    /* try { // try from 00669810 to 00669813 has its CatchHandler @ 0066af0c */
        QVariant::QVariant((QVariant *)&local_20,(QMap *)&local_178);
                    /* try { // try from 0066981c to 0066981f has its CatchHandler @ 0066af70 */
        FUN_005c0028(pSVar1,(QVariant *)&local_20);
        QVariant::~QVariant((QVariant *)&local_20);
        FUN_005c06d8((QMap *)&local_178);
        if (*(int *)local_188 == 0) {
LAB_00669b28:
          QArrayData::deallocate(local_188,2,8);
        }
        else if (*(int *)local_188 != -1) {
          do {
            iVar8 = *(int *)local_188;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_188,0x10);
            if (bVar3) {
              *(int *)local_188 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669b28;
        }
        if (*(int *)local_180 == 0) {
LAB_00669b10:
          QArrayData::deallocate(local_180,2,8);
        }
        else if (*(int *)local_180 != -1) {
          do {
            iVar8 = *(int *)local_180;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_180,0x10);
            if (bVar3) {
              *(int *)local_180 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669b10;
        }
        QVariant::~QVariant((QVariant *)local_40);
        FUN_005c06d8((QMap *)&local_190);
        if (*(int *)local_1a0 == 0) {
LAB_00669af8:
          QArrayData::deallocate(local_1a0,2,8);
        }
        else if (*(int *)local_1a0 != -1) {
          do {
            iVar8 = *(int *)local_1a0;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1a0,0x10);
            if (bVar3) {
              *(int *)local_1a0 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669af8;
        }
        if (*(int *)local_198 == 0) {
LAB_00669ae0:
          QArrayData::deallocate(local_198,2,8);
        }
        else if (*(int *)local_198 != -1) {
          do {
            iVar8 = *(int *)local_198;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_198,0x10);
            if (bVar3) {
              *(int *)local_198 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669ae0;
        }
        QVariant::~QVariant((QVariant *)local_150);
        FUN_005c06d8((QMap *)&local_1a8);
        if (*(int *)local_1b8 == 0) {
LAB_00669ac8:
          QArrayData::deallocate(local_1b8,2,8);
        }
        else if (*(int *)local_1b8 != -1) {
          do {
            iVar8 = *(int *)local_1b8;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1b8,0x10);
            if (bVar3) {
              *(int *)local_1b8 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669ac8;
        }
        if (*(int *)local_1b0 == 0) {
LAB_00669ab0:
          QArrayData::deallocate(local_1b0,2,8);
        }
        else if (*(int *)local_1b0 != -1) {
          do {
            iVar8 = *(int *)local_1b0;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_1b0,0x10);
            if (bVar3) {
              *(int *)local_1b0 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_00669ab0;
        }
                    /* try { // try from 00669954 to 00669967 has its CatchHandler @ 0066b028 */
        if ((local_160 == (long *)0x0) ||
           (cVar7 = (**(code **)(*local_160 + 0x68))(local_160,0xb), cVar7 == '\0'))
        goto LAB_00669960;
                    /* try { // try from 00669da4 to 00669da7 has its CatchHandler @ 0066b028 */
        local_150[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e3ef0,9);
        psVar6 = local_60;
        iVar8 = (int)local_58;
        if (local_60 != (string *)0x0 && iVar8 == -1) {
          sVar9 = strlen((char *)local_60);
          iVar8 = (int)sVar9;
        }
                    /* try { // try from 00669dd8 to 00669ddb has its CatchHandler @ 0066ac60 */
        QString::fromUtf8_helper((char *)psVar6,iVar8);
        psVar6 = local_20;
        if (*(int *)(local_20 + 4) == 0) {
                    /* try { // try from 0066a5b8 to 0066a5bb has its CatchHandler @ 0066ab1c */
          local_178 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
          iVar8 = *(int *)local_20;
          if (iVar8 != 0) goto LAB_00669e04;
LAB_0066a5cc:
          QArrayData::deallocate((QArrayData *)local_20,2,8);
        }
        else {
          local_178 = (QArrayData *)local_20;
          if (1 < *(int *)local_20 + 1U) {
            do {
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(psVar6,0x10);
              if (bVar3) {
                *(int *)psVar6 = *(int *)psVar6 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
          iVar8 = *(int *)local_20;
          if (iVar8 == 0) goto LAB_0066a5cc;
LAB_00669e04:
          if (iVar8 != -1) {
            do {
              iVar8 = *(int *)local_20;
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
              if (bVar3) {
                *(int *)local_20 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 + -1 == 0) goto LAB_0066a5cc;
          }
        }
                    /* try { // try from 00669e30 to 00669e33 has its CatchHandler @ 0066ad14 */
        FUN_006651b0((QVariant *)local_40,param_1,(QVariant *)local_150,(QMap *)&local_178);
                    /* try { // try from 00669e3c to 00669e3f has its CatchHandler @ 0066ac44 */
        QVariant::QVariant((QVariant *)&local_20,(QMap *)local_40);
                    /* try { // try from 00669e48 to 00669e4b has its CatchHandler @ 0066ac20 */
        FUN_005c0028(pSVar1,(QVariant *)&local_20);
        QVariant::~QVariant((QVariant *)&local_20);
        FUN_005c06d8((QVariant *)local_40);
        if (*(int *)local_178 == 0) {
LAB_0066a828:
          QArrayData::deallocate(local_178,2,8);
        }
        else if (*(int *)local_178 != -1) {
          do {
            iVar8 = *(int *)local_178;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_178,0x10);
            if (bVar3) {
              *(int *)local_178 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 == 0) goto LAB_0066a828;
        }
        if (*(int *)local_150[0] != 0) {
          if (*(int *)local_150[0] == -1) goto LAB_00669960;
          do {
            iVar8 = *(int *)local_150[0];
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_150[0],0x10);
            if (bVar3) {
              *(int *)local_150[0] = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 + -1 != 0) goto LAB_00669960;
        }
        QArrayData::deallocate(local_150[0],2,8);
LAB_00669960:
        SystemInfoPage::systemInfoUpdated(param_1);
        if (local_158 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var2 = local_158 + 8;
          do {
            iVar8 = *(int *)p_Var2;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
            if (bVar3) {
              *(int *)p_Var2 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 == 1) {
            (**(code **)(*(long *)local_158 + 0x10))(local_158);
            p_Var2 = local_158 + 0xc;
            do {
              iVar8 = *(int *)p_Var2;
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
              if (bVar3) {
                *(int *)p_Var2 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 == 1) {
              (**(code **)(*(long *)local_158 + 0x18))(local_158);
            }
          }
        }
        if (local_60 != (string *)local_50) {
          operator_delete(local_60);
        }
        if (local_80 != (string *)local_70) {
          operator_delete(local_80);
        }
        if (local_a0 != (string *)local_90) {
          operator_delete(local_a0);
        }
        if (local_c0 != (string *)local_b0) {
          operator_delete(local_c0);
        }
        if (local_e0 != (string *)local_d0) {
          operator_delete(local_e0);
        }
        if (local_100 != acStack_f0) {
          operator_delete(local_100);
        }
        if (local_120 != acStack_110) {
          operator_delete(local_120);
        }
        if (local_168 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          p_Var2 = local_168 + 8;
          do {
            iVar8 = *(int *)p_Var2;
            cVar7 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
            if (bVar3) {
              *(int *)p_Var2 = iVar8 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar8 == 1) {
            (**(code **)(*(long *)local_168 + 0x10))(local_168);
            p_Var2 = local_168 + 0xc;
            do {
              iVar8 = *(int *)p_Var2;
              cVar7 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
              if (bVar3) {
                *(int *)p_Var2 = iVar8 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar8 == 1) {
              (**(code **)(*(long *)local_168 + 0x18))(local_168);
            }
          }
        }
        if (local_140 != acStack_130) {
          operator_delete(local_140);
        }
        return;
      }
      _mmi_vlog(3,"SystemInfoPage",0x15c,"getVehicleInfo bmsVersion success: %s",local_a0);
      if (local_98 < 4) {
LAB_00669078:
        iVar8 = std::__cxx11::string::compare(unaff_x25,"UNKNOWN");
joined_r0x00669088:
        if (iVar8 == 0) {
          std::__cxx11::string::_M_replace(unaff_x25,0,local_98,&DAT_006e5830,0x12);
        }
        goto LAB_00669134;
      }
      local_20 = (string *)&local_10;
                    /* try { // try from 0066a1c0 to 0066a217 has its CatchHandler @ 0066acac */
      FUN_00663220((QVariant *)&local_20,local_a0,local_a0 + 3);
      iVar8 = std::__cxx11::string::compare((string *)&local_20,"SW.");
      if (iVar8 != 0) {
        if (local_20 == (string *)&local_10) goto LAB_00669078;
        operator_delete(local_20);
        iVar8 = std::__cxx11::string::compare(unaff_x25,"UNKNOWN");
        goto joined_r0x00669088;
      }
      if (local_20 != (string *)&local_10) {
        operator_delete(local_20);
      }
      if (2 < local_98) {
        local_40[0] = aQStack_30;
        FUN_00663220((QVariant *)local_40,local_a0 + 3,local_a0 + local_98);
                    /* try { // try from 0066a230 to 0066a233 has its CatchHandler @ 0066ae20 */
        puVar10 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"V",1);
        uVar11 = local_90[0];
        psVar6 = local_a0;
        local_20 = (string *)&local_10;
        if ((string *)*puVar10 == (string *)(puVar10 + 2)) {
          local_10 = puVar10[2];
          uStack_8 = puVar10[3];
        }
        else {
          local_10 = puVar10[2];
          local_20 = (string *)*puVar10;
        }
        local_98 = puVar10[1];
        *puVar10 = (string *)(puVar10 + 2);
        puVar10[1] = 0;
        *(undefined1 *)(puVar10 + 2) = 0;
        if (local_20 == (string *)&local_10) {
          if (local_98 != 0) {
            local_18 = local_98;
            if (local_98 == 1) {
              *local_a0 = local_10._0_1_;
              local_98 = local_18;
            }
            else {
              memcpy(local_a0,local_20,local_98);
              local_98 = local_18;
            }
          }
          local_a0[local_98] = (string)0x0;
        }
        else {
          if (local_a0 != (string *)local_90) {
            local_a0 = local_20;
            local_90[0] = local_10;
            if (psVar6 != (string *)0x0) {
              local_20 = psVar6;
              local_10 = uVar11;
              goto LAB_0066a2a8;
            }
          }
          local_90[0] = local_10;
          local_a0 = local_20;
          local_20 = (string *)&local_10;
        }
LAB_0066a2a8:
        local_18 = 0;
        *local_20 = (string)0x0;
        if (local_20 != (string *)&local_10) {
          operator_delete(local_20);
        }
        if (local_40[0] == aQStack_30) goto LAB_00669078;
        operator_delete(local_40[0]);
        iVar8 = std::__cxx11::string::compare(unaff_x25,"UNKNOWN");
        goto joined_r0x00669088;
      }
                    /* try { // try from 0066ae58 to 0066ae5b has its CatchHandler @ 0066acac */
      uVar11 = std::__throw_out_of_range_fmt
                         ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                          "basic_string::substr",3,local_98);
                    /* catch() { ... } // from try @ 00669398 with catch @ 0066ae5c */
      QString::~QString(unaff_x28);
      QString::~QString((QString *)&local_1a0);
      QVariant::~QVariant((QVariant *)0x6e5000);
      FUN_005c06d8(local_1c8);
      QString::~QString(local_230);
      QString::~QString(local_210);
LAB_0066ab34:
      if (local_158 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_158);
      }
      if (local_60 != local_1e8 + 0x10) {
        operator_delete(local_60);
      }
    }
    if (local_80 != local_1e0 + 0x10) {
      operator_delete(local_80);
    }
  }
  if (local_a0 != unaff_x25 + 0x10) {
    operator_delete(local_a0);
  }
  if (local_c0 != (string *)(local_1f0 + 2)) {
    operator_delete(local_c0);
  }
LAB_0066aba0:
  if (local_e0 != (string *)local_d0) {
    operator_delete(local_e0);
  }
  if (local_100 != acStack_f0) {
    operator_delete(local_100);
  }
  if (local_120 != acStack_110) {
    operator_delete(local_120);
  }
  if (local_168 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_168);
  }
  if (local_140 != acStack_130) {
    operator_delete(local_140);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar11);
}

