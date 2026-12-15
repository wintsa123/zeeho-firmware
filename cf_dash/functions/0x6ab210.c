// 功能：功能未能确认；记录 DashboardPage 日志“getIMEI success but value is empty”。
// rea decompile_all
// name: FUN_006ab210
// address: 0x6ab210
// body: available
// range: 0x6ab210-0x6ab9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006ab434) */
/* WARNING: Removing unreachable block (ram,0x006ab444) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_006ab210(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  ostream *poVar7;
  ulong *puVar8;
  size_t sVar9;
  long lVar10;
  long *local_248;
  long *local_240;
  undefined1 *local_238;
  long local_230;
  undefined1 auStack_228 [16];
  undefined1 *local_218;
  long local_210;
  undefined1 auStack_208 [16];
  undefined1 *local_1f8;
  long local_1f0;
  undefined1 auStack_1e8 [16];
  ulong *local_1d8;
  size_t local_1d0;
  ulong local_1c8 [2];
  ulong *local_1b8;
  size_t local_1b0;
  ulong local_1a8 [2];
  ulong *local_198;
  size_t local_190;
  ulong local_188 [2];
  code *local_178;
  code *local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  ulong local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  code *local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  mmi::system::defaultSystemManager();
  local_238 = auStack_228;
                    /* try { // try from 006ab258 to 006ab25b has its CatchHandler @ 006abaec */
  FUN_006a7b88(&local_238,"");
  local_218 = auStack_208;
                    /* try { // try from 006ab278 to 006ab27b has its CatchHandler @ 006abadc */
  FUN_006a7b88(&local_218,"");
  local_1f8 = auStack_1e8;
                    /* try { // try from 006ab298 to 006ab29b has its CatchHandler @ 006abaf8 */
  FUN_006a7b88(&local_1f8,"");
                    /* try { // try from 006ab2b0 to 006ab50f has its CatchHandler @ 006abae4 */
  iVar6 = (**(code **)(*local_248 + 0x30))(local_248,&local_238);
  if (iVar6 == 0) {
    _mmi_vlog(6,"DashboardPage",0x1f9,"getIMEI success: %s",local_238);
    if (local_230 == 0) {
      _mmi_vlog(3,"DashboardPage",0x1fb,"getIMEI success but value is empty");
    }
    else {
      iVar6 = (**(code **)(*local_248 + 0x28))(local_248,&local_218);
      if (iVar6 == 0) {
        _mmi_vlog(6,"DashboardPage",0x204,"getVIN success: %s",local_218);
        if (local_210 == 0) {
          _mmi_vlog(3,"DashboardPage",0x206,"getVIN success but value is empty");
        }
        else {
          iVar6 = (**(code **)(*local_248 + 0x20))(local_248,&local_1f8);
          if (iVar6 == 0) {
            _mmi_vlog(6,"DashboardPage",0x20f,"getUUID success: %s",local_1f8);
            if (local_1f0 != 0) {
              std::ios_base::ios_base((ios_base *)local_108);
              local_28 = 0;
              local_27 = 0;
              local_178 = (code *)_reallocData;
              lVar10 = *(long *)(_reallocData + -0x18);
              local_108[0] = QVariant::canConvert;
              local_30 = 0;
              local_20 = 0;
              uStack_18 = 0;
              local_10 = 0;
              uStack_8 = 0;
              *(undefined8 *)((ostream *)&local_178 + lVar10) = ___Result_base;
                    /* try { // try from 006ab570 to 006ab573 has its CatchHandler @ 006abad4 */
              std::ios::init((streambuf *)((ostream *)&local_178 + lVar10));
              local_168 = 0;
              uStack_160 = 0;
              local_178 = open;
              local_170 = std::__throw_logic_error;
              local_158 = 0;
              uStack_150 = 0;
              local_148 = 0;
              uStack_140 = 0;
              local_108[0] = std::_Hash_bytes;
              std::locale::locale(alStack_138);
              local_128 = local_118;
              local_130 = 0x10;
              uStack_120 = 0;
              local_170 = QMetaObject::className;
              local_118[0] = 0;
                    /* try { // try from 006ab5d8 to 006ab5db has its CatchHandler @ 006aba98 */
              std::ios::init((streambuf *)local_108);
                    /* try { // try from 006ab5ec to 006ab617 has its CatchHandler @ 006aba90 */
              std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"{",1);
              std::__ostream_insert<char,std::char_traits<char>>
                        ((ostream *)&local_178,"\"vin\":\"",7);
              FUN_006aacb8((string *)&local_1d8,param_2,&local_218);
                    /* try { // try from 006ab620 to 006ab65f has its CatchHandler @ 006aba88 */
              poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                 ((ostream *)&local_178,(char *)local_1d8,local_1d0);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\",",2);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\"imei\":\"",8);
              FUN_006aacb8(&local_1b8,param_2,&local_238);
                    /* try { // try from 006ab668 to 006ab6ab has its CatchHandler @ 006aba60 */
              poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                 (poVar7,(char *)local_1b8,local_1b0);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\",",2);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\"dashUuid\":\"",0xc);
              FUN_006aacb8(&local_198,param_2,&local_1f8);
                    /* try { // try from 006ab6b4 to 006ab6df has its CatchHandler @ 006ab9a8 */
              poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                 (poVar7,(char *)local_198,local_190);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\"",1);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,"}",1);
              if (local_198 != local_188) {
                operator_delete(local_198);
              }
              if (local_1b8 != local_1a8) {
                operator_delete(local_1b8);
              }
              if (local_1d8 != local_1c8) {
                operator_delete(local_1d8);
              }
              local_1d8 = local_1c8;
              local_1d0 = 0;
              local_1c8[0] = local_1c8[0] & 0xffffffffffffff00;
              if (local_148 == 0) {
                std::__cxx11::string::_M_assign((string *)&local_1d8,(string *)&local_128);
              }
              else if (local_158 < local_148) {
                local_198 = local_188;
                    /* try { // try from 006ab74c to 006ab74f has its CatchHandler @ 006aba84 */
                FUN_006a7b88(&local_198,uStack_150,local_148);
                uVar5 = local_1c8[0];
                puVar8 = local_1d8;
                if (local_198 == local_188) {
                  if (local_190 != 0) {
                    if (local_190 == 1) {
                      *(undefined1 *)local_1d8 = (undefined1)local_188[0];
                    }
                    else {
                      memcpy(local_1d8,local_198,local_190);
                    }
                  }
                  *(undefined1 *)((long)local_1d8 + local_190) = 0;
                  local_1d0 = local_190;
                }
                else {
                  if (local_1d8 != local_1c8) {
                    local_1d8 = local_198;
                    local_1d0 = local_190;
                    local_1c8[0] = local_188[0];
                    if (puVar8 != (ulong *)0x0) {
                      local_198 = puVar8;
                      local_188[0] = uVar5;
                      goto LAB_006ab78c;
                    }
                  }
                  local_1c8[0] = local_188[0];
                  local_1d0 = local_190;
                  local_1d8 = local_198;
                  local_198 = local_188;
                }
LAB_006ab78c:
                local_190 = 0;
                *(undefined1 *)local_198 = 0;
                puVar8 = local_198;
                if (local_198 != local_188) {
LAB_006ab7a4:
                  operator_delete(puVar8);
                }
              }
              else {
                local_1b8 = local_1a8;
                    /* try { // try from 006ab89c to 006ab903 has its CatchHandler @ 006aba84 */
                FUN_006a7b88(&local_1b8,uStack_150);
                uVar5 = local_1c8[0];
                puVar8 = local_1d8;
                if (local_1b8 == local_1a8) {
                  if (local_1b0 != 0) {
                    if (local_1b0 == 1) {
                      *(undefined1 *)local_1d8 = (undefined1)local_1a8[0];
                    }
                    else {
                      memcpy(local_1d8,local_1b8,local_1b0);
                    }
                  }
                  *(undefined1 *)((long)local_1d8 + local_1b0) = 0;
                  local_1d0 = local_1b0;
                }
                else {
                  if (local_1d8 != local_1c8) {
                    local_1d8 = local_1b8;
                    local_1d0 = local_1b0;
                    local_1c8[0] = local_1a8[0];
                    if (puVar8 != (ulong *)0x0) {
                      local_1b8 = puVar8;
                      local_1a8[0] = uVar5;
                      goto LAB_006ab8dc;
                    }
                  }
                  local_1c8[0] = local_1a8[0];
                  local_1d0 = local_1b0;
                  local_1d8 = local_1b8;
                  local_1b8 = local_1a8;
                }
LAB_006ab8dc:
                local_1b0 = 0;
                *(undefined1 *)local_1b8 = 0;
                puVar8 = local_1b8;
                if (local_1b8 != local_1a8) goto LAB_006ab7a4;
              }
                    /* try { // try from 006ab7c0 to 006ab7ef has its CatchHandler @ 006aba68 */
              _mmi_vlog(6,"DashboardPage",0x21d,"QRcode context: %s",local_1d8);
              puVar8 = local_1d8;
              iVar6 = (int)local_1d0;
              if (local_1d8 != (ulong *)0x0 && iVar6 == -1) {
                sVar9 = strlen((char *)local_1d8);
                iVar6 = (int)sVar9;
              }
              QString::fromUtf8_helper((char *)puVar8,iVar6);
              if (local_1d8 != local_1c8) {
                operator_delete(local_1d8);
              }
              local_178 = open;
              local_170 = QMetaObject::className;
              local_108[0] = std::_Hash_bytes;
              if (local_128 != local_118) {
                operator_delete(local_128);
              }
              local_170 = std::__throw_logic_error;
              std::locale::~locale(alStack_138);
              local_178 = (code *)_reallocData;
              *(undefined8 *)((ostream *)&local_178 + *(long *)(_reallocData + -0x18)) =
                   ___Result_base;
              local_108[0] = QVariant::canConvert;
              std::ios_base::~ios_base((ios_base *)local_108);
              goto LAB_006ab2e0;
            }
            _mmi_vlog(3,"DashboardPage",0x211,"getUUID success but value is empty");
          }
          else {
            _mmi_vlog(3,"DashboardPage",0x20c,"getUUID failed");
          }
        }
      }
      else {
        _mmi_vlog(3,"DashboardPage",0x201,"getVIN failed");
      }
    }
  }
  else {
    _mmi_vlog(3,"DashboardPage",0x1f6,"getIMEI failed");
  }
  *param_1 = &QArrayData::shared_null;
LAB_006ab2e0:
  if (local_1f8 != auStack_1e8) {
    operator_delete(local_1f8);
  }
  if (local_218 != auStack_208) {
    operator_delete(local_218);
  }
  if (local_238 != auStack_228) {
    operator_delete(local_238);
  }
  if (local_240 != (long *)0x0) {
    plVar1 = local_240 + 1;
    do {
      lVar10 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*local_240 + 0x10))(local_240);
      piVar2 = (int *)((long)local_240 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*local_240 + 0x18))(local_240);
      }
    }
  }
  return param_1;
}

