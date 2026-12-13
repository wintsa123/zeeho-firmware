// 功能：ECContext：解析 Str2ConfigEC。
// rea decompile_all
// name: CarbitECSDK::ECContext::parseStr2ConfigEC
// address: 0x23e078
// body: available
// range: 0x23e078-0x23f133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::parseStr2ConfigEC(std::__cxx11::string const&) */

void __thiscall CarbitECSDK::ECContext::parseStr2ConfigEC(ECContext *this,string *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  bool bVar7;
  char cVar8;
  ECContext EVar9;
  undefined4 uVar10;
  uint uVar11;
  Value *pVVar12;
  ECContext *pEVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  uint uVar18;
  ECContext *local_2e0;
  size_t local_2d8;
  undefined8 local_2d0 [2];
  ECContext *local_2c0;
  size_t local_2b8;
  undefined8 local_2b0 [2];
  ECContext *local_2a0;
  size_t local_298;
  undefined8 local_290 [2];
  ECContext *local_280;
  size_t local_278;
  undefined8 local_270 [2];
  ECContext *local_260;
  size_t local_258;
  undefined8 local_250 [2];
  ECContext *local_240;
  size_t local_238;
  undefined8 local_230 [2];
  ECContext *local_220;
  size_t local_218;
  undefined8 local_210 [2];
  ECContext *local_200;
  size_t local_1f8;
  undefined8 local_1f0 [2];
  ECContext *local_1e0;
  size_t local_1d8;
  undefined8 local_1d0 [2];
  ECContext *local_1c0;
  size_t local_1b8;
  undefined8 local_1b0 [2];
  ECContext *local_1a0;
  size_t local_198;
  undefined8 local_190 [2];
  ECContext *local_180;
  size_t local_178;
  undefined8 local_170 [2];
  Value aVStack_160 [40];
  ECContext *local_138;
  size_t local_130;
  undefined8 local_128 [3];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 0023e0b4 to 0023e0b7 has its CatchHandler @ 0023f164 */
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 0023e0c8 to 0023e13b has its CatchHandler @ 0023f15c */
  cVar8 = Json::Reader::parse((Reader *)local_110,param_1,aVStack_160,true);
  if (cVar8 == '\0') goto LAB_0023eaec;
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"channel");
  cVar8 = Json::Value::isInt(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"channel");
    uVar10 = Json::Value::asInt(pVVar12);
    *(undefined4 *)(this + 0x28a8) = uVar10;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"thirdChannel");
  cVar8 = Json::Value::isArray(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"thirdChannel");
    Json::Value::Value((Value *)&local_138,pVVar12);
    uVar18 = 0;
                    /* try { // try from 0023e15c to 0023e177 has its CatchHandler @ 0023f134 */
    while (uVar11 = Json::Value::size((Value *)&local_138), uVar18 < uVar11) {
      pVVar12 = (Value *)Json::Value::operator[]((Value *)&local_138,uVar18);
      cVar8 = Json::Value::isInt(pVVar12);
      if (cVar8 == '\0') {
        uVar18 = uVar18 + 1;
      }
      else {
                    /* try { // try from 0023ec64 to 0023ec6b has its CatchHandler @ 0023f134 */
        pVVar12 = (Value *)Json::Value::operator[]((Value *)&local_138,uVar18);
        uVar10 = Json::Value::asInt(pVVar12);
        puVar2 = *(undefined4 **)(this + 0x28b8);
        local_180 = (ECContext *)CONCAT44(local_180._4_4_,uVar10);
        if (puVar2 == *(undefined4 **)(this + 0x28c0)) {
                    /* try { // try from 0023ef20 to 0023ef23 has its CatchHandler @ 0023f134 */
          std::vector<int,std::allocator<int>>::_M_realloc_insert<int>
                    ((vector<int,std::allocator<int>> *)(this + 0x28b0),puVar2,&local_180);
          uVar18 = uVar18 + 1;
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = uVar10;
          }
          uVar18 = uVar18 + 1;
          *(undefined4 **)(this + 0x28b8) = puVar2 + 1;
        }
      }
    }
    Json::Value::~Value((Value *)&local_138);
  }
                    /* try { // try from 0023e19c to 0023eae3 has its CatchHandler @ 0023f15c */
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"flavor");
  cVar8 = Json::Value::isUInt(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"flavor");
    uVar10 = Json::Value::asUInt(pVVar12);
    *(undefined4 *)(this + 0x28c8) = uVar10;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"phoneAppPackage");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"phoneAppPackage");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x28d0);
    if (local_2e0 == (ECContext *)local_2d0) {
      if (local_2d8 != 0) {
        if (local_2d8 == 1) {
          *pEVar13 = local_2d0[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x28d0);
        }
        else {
          memcpy(pEVar13,local_2e0,local_2d8);
          pEVar13 = *(ECContext **)(this + 0x28d0);
        }
      }
      *(size_t *)(this + 0x28d8) = local_2d8;
      pEVar13[local_2d8] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x28e0) {
        *(ECContext **)(this + 0x28d0) = local_2e0;
        *(size_t *)(this + 0x28d8) = local_2d8;
        *(undefined8 *)(this + 0x28e0) = local_2d0[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x28e0);
        *(ECContext **)(this + 0x28d0) = local_2e0;
        *(size_t *)(this + 0x28d8) = local_2d8;
        *(undefined8 *)(this + 0x28e0) = local_2d0[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_2e0 = pEVar13;
          local_2d0[0] = uVar14;
          goto LAB_0023e238;
        }
      }
      local_2e0 = (ECContext *)local_2d0;
    }
LAB_0023e238:
    *local_2e0 = (ECContext)0x0;
    if (local_2e0 != (ECContext *)local_2d0) {
      operator_delete(local_2e0);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"phoneAppMainActivity");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"phoneAppMainActivity");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x28f0);
    if (local_2c0 == (ECContext *)local_2b0) {
      if (local_2b8 != 0) {
        if (local_2b8 == 1) {
          *pEVar13 = local_2b0[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x28f0);
        }
        else {
          memcpy(pEVar13,local_2c0,local_2b8);
          pEVar13 = *(ECContext **)(this + 0x28f0);
        }
      }
      *(size_t *)(this + 0x28f8) = local_2b8;
      pEVar13[local_2b8] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2900) {
        *(ECContext **)(this + 0x28f0) = local_2c0;
        *(size_t *)(this + 0x28f8) = local_2b8;
        *(undefined8 *)(this + 0x2900) = local_2b0[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2900);
        *(ECContext **)(this + 0x28f0) = local_2c0;
        *(size_t *)(this + 0x28f8) = local_2b8;
        *(undefined8 *)(this + 0x2900) = local_2b0[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_2c0 = pEVar13;
          local_2b0[0] = uVar14;
          goto LAB_0023e2cc;
        }
      }
      local_2c0 = (ECContext *)local_2b0;
    }
LAB_0023e2cc:
    local_2b8 = 0;
    *local_2c0 = (ECContext)0x0;
    if (local_2c0 != (ECContext *)local_2b0) {
      operator_delete(local_2c0);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"carAppPackage");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"carAppPackage");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2910);
    if (local_2a0 == (ECContext *)local_290) {
      if (local_298 != 0) {
        if (local_298 == 1) {
          *pEVar13 = local_290[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2910);
        }
        else {
          memcpy(pEVar13,local_2a0,local_298);
          pEVar13 = *(ECContext **)(this + 0x2910);
        }
      }
      *(size_t *)(this + 0x2918) = local_298;
      pEVar13[local_298] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2920) {
        *(ECContext **)(this + 0x2910) = local_2a0;
        *(size_t *)(this + 0x2918) = local_298;
        *(undefined8 *)(this + 0x2920) = local_290[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2920);
        *(ECContext **)(this + 0x2910) = local_2a0;
        *(size_t *)(this + 0x2918) = local_298;
        *(undefined8 *)(this + 0x2920) = local_290[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_2a0 = pEVar13;
          local_290[0] = uVar14;
          goto LAB_0023e360;
        }
      }
      local_2a0 = (ECContext *)local_290;
    }
LAB_0023e360:
    local_298 = 0;
    *local_2a0 = (ECContext)0x0;
    if (local_2a0 != (ECContext *)local_290) {
      operator_delete(local_2a0);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"carAppSignature");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"carAppSignature");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2930);
    if (local_280 == (ECContext *)local_270) {
      if (local_278 != 0) {
        if (local_278 == 1) {
          *pEVar13 = local_270[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2930);
        }
        else {
          memcpy(pEVar13,local_280,local_278);
          pEVar13 = *(ECContext **)(this + 0x2930);
        }
      }
      *(size_t *)(this + 0x2938) = local_278;
      pEVar13[local_278] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2940) {
        *(ECContext **)(this + 0x2930) = local_280;
        *(size_t *)(this + 0x2938) = local_278;
        *(undefined8 *)(this + 0x2940) = local_270[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2940);
        *(ECContext **)(this + 0x2930) = local_280;
        *(size_t *)(this + 0x2938) = local_278;
        *(undefined8 *)(this + 0x2940) = local_270[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_280 = pEVar13;
          local_270[0] = uVar14;
          goto LAB_0023e3f4;
        }
      }
      local_280 = (ECContext *)local_270;
    }
LAB_0023e3f4:
    local_278 = 0;
    *local_280 = (ECContext)0x0;
    if (local_280 != (ECContext *)local_270) {
      operator_delete(local_280);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"carAppAnotherSignature");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"carAppAnotherSignature");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2950);
    if (local_260 == (ECContext *)local_250) {
      if (local_258 != 0) {
        if (local_258 == 1) {
          *pEVar13 = local_250[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2950);
        }
        else {
          memcpy(pEVar13,local_260,local_258);
          pEVar13 = *(ECContext **)(this + 0x2950);
        }
      }
      *(size_t *)(this + 0x2958) = local_258;
      pEVar13[local_258] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2960) {
        *(ECContext **)(this + 0x2950) = local_260;
        *(size_t *)(this + 0x2958) = local_258;
        *(undefined8 *)(this + 0x2960) = local_250[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2960);
        *(ECContext **)(this + 0x2950) = local_260;
        *(size_t *)(this + 0x2958) = local_258;
        *(undefined8 *)(this + 0x2960) = local_250[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_260 = pEVar13;
          local_250[0] = uVar14;
          goto LAB_0023e488;
        }
      }
      local_260 = (ECContext *)local_250;
    }
LAB_0023e488:
    local_258 = 0;
    *local_260 = (ECContext)0x0;
    if (local_260 != (ECContext *)local_250) {
      operator_delete(local_260);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"aoaManufacturer");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"aoaManufacturer");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2970);
    if (local_240 == (ECContext *)local_230) {
      if (local_238 != 0) {
        if (local_238 == 1) {
          *pEVar13 = local_230[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2970);
        }
        else {
          memcpy(pEVar13,local_240,local_238);
          pEVar13 = *(ECContext **)(this + 0x2970);
        }
      }
      *(size_t *)(this + 0x2978) = local_238;
      pEVar13[local_238] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2980) {
        *(ECContext **)(this + 0x2970) = local_240;
        *(size_t *)(this + 0x2978) = local_238;
        *(undefined8 *)(this + 0x2980) = local_230[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2980);
        *(ECContext **)(this + 0x2970) = local_240;
        *(size_t *)(this + 0x2978) = local_238;
        *(undefined8 *)(this + 0x2980) = local_230[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_240 = pEVar13;
          local_230[0] = uVar14;
          goto LAB_0023e51c;
        }
      }
      local_240 = (ECContext *)local_230;
    }
LAB_0023e51c:
    local_238 = 0;
    *local_240 = (ECContext)0x0;
    if (local_240 != (ECContext *)local_230) {
      operator_delete(local_240);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"aoaModel");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"aoaModel");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2990);
    if (local_220 == (ECContext *)local_210) {
      if (local_218 != 0) {
        if (local_218 == 1) {
          *pEVar13 = local_210[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2990);
        }
        else {
          memcpy(pEVar13,local_220,local_218);
          pEVar13 = *(ECContext **)(this + 0x2990);
        }
      }
      *(size_t *)(this + 0x2998) = local_218;
      pEVar13[local_218] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x29a0) {
        *(ECContext **)(this + 0x2990) = local_220;
        *(size_t *)(this + 0x2998) = local_218;
        *(undefined8 *)(this + 0x29a0) = local_210[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x29a0);
        *(ECContext **)(this + 0x2990) = local_220;
        *(size_t *)(this + 0x2998) = local_218;
        *(undefined8 *)(this + 0x29a0) = local_210[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_220 = pEVar13;
          local_210[0] = uVar14;
          goto LAB_0023e5b0;
        }
      }
      local_220 = (ECContext *)local_210;
    }
LAB_0023e5b0:
    local_218 = 0;
    *local_220 = (ECContext)0x0;
    if (local_220 != (ECContext *)local_210) {
      operator_delete(local_220);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"aoaVersion");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"aoaVersion");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x29b0);
    if (local_200 == (ECContext *)local_1f0) {
      if (local_1f8 != 0) {
        if (local_1f8 == 1) {
          *pEVar13 = local_1f0[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x29b0);
        }
        else {
          memcpy(pEVar13,local_200,local_1f8);
          pEVar13 = *(ECContext **)(this + 0x29b0);
        }
      }
      *(size_t *)(this + 0x29b8) = local_1f8;
      pEVar13[local_1f8] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x29c0) {
        *(ECContext **)(this + 0x29b0) = local_200;
        *(size_t *)(this + 0x29b8) = local_1f8;
        *(undefined8 *)(this + 0x29c0) = local_1f0[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x29c0);
        *(ECContext **)(this + 0x29b0) = local_200;
        *(size_t *)(this + 0x29b8) = local_1f8;
        *(undefined8 *)(this + 0x29c0) = local_1f0[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_200 = pEVar13;
          local_1f0[0] = uVar14;
          goto LAB_0023e644;
        }
      }
      local_200 = (ECContext *)local_1f0;
    }
LAB_0023e644:
    local_1f8 = 0;
    *local_200 = (ECContext)0x0;
    if (local_200 != (ECContext *)local_1f0) {
      operator_delete(local_200);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"aoaUri");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"aoaUri");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x29d0);
    if (local_1e0 == (ECContext *)local_1d0) {
      if (local_1d8 != 0) {
        if (local_1d8 == 1) {
          *pEVar13 = local_1d0[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x29d0);
        }
        else {
          memcpy(pEVar13,local_1e0,local_1d8);
          pEVar13 = *(ECContext **)(this + 0x29d0);
        }
      }
      *(size_t *)(this + 0x29d8) = local_1d8;
      pEVar13[local_1d8] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x29e0) {
        *(ECContext **)(this + 0x29d0) = local_1e0;
        *(size_t *)(this + 0x29d8) = local_1d8;
        *(undefined8 *)(this + 0x29e0) = local_1d0[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x29e0);
        *(ECContext **)(this + 0x29d0) = local_1e0;
        *(size_t *)(this + 0x29d8) = local_1d8;
        *(undefined8 *)(this + 0x29e0) = local_1d0[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_1e0 = pEVar13;
          local_1d0[0] = uVar14;
          goto LAB_0023e6d8;
        }
      }
      local_1e0 = (ECContext *)local_1d0;
    }
LAB_0023e6d8:
    local_1d8 = 0;
    *local_1e0 = (ECContext)0x0;
    if (local_1e0 != (ECContext *)local_1d0) {
      operator_delete(local_1e0);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"airplayEthnet");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"airplayEthnet");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x29f0);
    if (local_1c0 == (ECContext *)local_1b0) {
      if (local_1b8 != 0) {
        if (local_1b8 == 1) {
          *pEVar13 = local_1b0[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x29f0);
        }
        else {
          memcpy(pEVar13,local_1c0,local_1b8);
          pEVar13 = *(ECContext **)(this + 0x29f0);
        }
      }
      *(size_t *)(this + 0x29f8) = local_1b8;
      pEVar13[local_1b8] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2a00) {
        *(ECContext **)(this + 0x29f0) = local_1c0;
        *(size_t *)(this + 0x29f8) = local_1b8;
        *(undefined8 *)(this + 0x2a00) = local_1b0[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2a00);
        *(ECContext **)(this + 0x29f0) = local_1c0;
        *(size_t *)(this + 0x29f8) = local_1b8;
        *(undefined8 *)(this + 0x2a00) = local_1b0[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_1c0 = pEVar13;
          local_1b0[0] = uVar14;
          goto LAB_0023e76c;
        }
      }
      local_1c0 = (ECContext *)local_1b0;
    }
LAB_0023e76c:
    local_1b8 = 0;
    *local_1c0 = (ECContext)0x0;
    if (local_1c0 != (ECContext *)local_1b0) {
      operator_delete(local_1c0);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"airplayRoute");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"airplayRoute");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2a10);
    if (local_1a0 == (ECContext *)local_190) {
      if (local_198 != 0) {
        if (local_198 == 1) {
          *pEVar13 = local_190[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2a10);
        }
        else {
          memcpy(pEVar13,local_1a0,local_198);
          pEVar13 = *(ECContext **)(this + 0x2a10);
        }
      }
      *(size_t *)(this + 0x2a18) = local_198;
      pEVar13[local_198] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2a20) {
        *(ECContext **)(this + 0x2a10) = local_1a0;
        *(size_t *)(this + 0x2a18) = local_198;
        *(undefined8 *)(this + 0x2a20) = local_190[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2a20);
        *(ECContext **)(this + 0x2a10) = local_1a0;
        *(size_t *)(this + 0x2a18) = local_198;
        *(undefined8 *)(this + 0x2a20) = local_190[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_1a0 = pEVar13;
          local_190[0] = uVar14;
          goto LAB_0023e804;
        }
      }
      local_1a0 = (ECContext *)local_190;
    }
LAB_0023e804:
    local_198 = 0;
    *local_1a0 = (ECContext)0x0;
    if (local_1a0 != (ECContext *)local_190) {
      operator_delete(local_1a0);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"qnxDriverPath");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"qnxDriverPath");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2a30);
    if (local_180 == (ECContext *)local_170) {
      if (local_178 != 0) {
        if (local_178 == 1) {
          *pEVar13 = local_170[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2a30);
        }
        else {
          memcpy(pEVar13,local_180,local_178);
          pEVar13 = *(ECContext **)(this + 0x2a30);
        }
      }
      *(size_t *)(this + 0x2a38) = local_178;
      pEVar13[local_178] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2a40) {
        *(ECContext **)(this + 0x2a30) = local_180;
        *(size_t *)(this + 0x2a38) = local_178;
        *(undefined8 *)(this + 0x2a40) = local_170[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2a40);
        *(ECContext **)(this + 0x2a30) = local_180;
        *(size_t *)(this + 0x2a38) = local_178;
        *(undefined8 *)(this + 0x2a40) = local_170[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_180 = pEVar13;
          local_170[0] = uVar14;
          goto LAB_0023e89c;
        }
      }
      local_180 = (ECContext *)local_170;
    }
LAB_0023e89c:
    local_178 = 0;
    *local_180 = (ECContext)0x0;
    if (local_180 != (ECContext *)local_170) {
      operator_delete(local_180);
    }
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"lightningBindApp");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"lightningBindApp");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a50] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"bonjourMDNSServerPath");
  cVar8 = Json::Value::isString(pVVar12);
  if (cVar8 != '\0') {
    Json::Value::operator[](aVStack_160,"bonjourMDNSServerPath");
    Json::Value::asString_abi_cxx11_();
    pEVar13 = *(ECContext **)(this + 0x2a58);
    if (local_138 == (ECContext *)local_128) {
      if (local_130 != 0) {
        if (local_130 == 1) {
          *pEVar13 = local_128[0]._0_1_;
          pEVar13 = *(ECContext **)(this + 0x2a58);
        }
        else {
          memcpy(pEVar13,local_138,local_130);
          pEVar13 = *(ECContext **)(this + 0x2a58);
        }
      }
      *(size_t *)(this + 0x2a60) = local_130;
      pEVar13[local_130] = (ECContext)0x0;
    }
    else {
      if (pEVar13 == this + 0x2a68) {
        *(ECContext **)(this + 0x2a58) = local_138;
        *(size_t *)(this + 0x2a60) = local_130;
        *(undefined8 *)(this + 0x2a68) = local_128[0];
      }
      else {
        uVar14 = *(undefined8 *)(this + 0x2a68);
        *(ECContext **)(this + 0x2a58) = local_138;
        *(size_t *)(this + 0x2a60) = local_130;
        *(undefined8 *)(this + 0x2a68) = local_128[0];
        if (pEVar13 != (ECContext *)0x0) {
          local_138 = pEVar13;
          local_128[0] = uVar14;
          goto LAB_0023e96c;
        }
      }
      local_138 = (ECContext *)local_128;
    }
LAB_0023e96c:
    local_130 = 0;
    *local_138 = (ECContext)0x0;
    if (local_138 != (ECContext *)local_128) {
      operator_delete(local_138);
    }
    ecBonjourMdnsServerPath = *(undefined **)(this + 0x2a58);
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"existAdbServerInSystem");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"existAdbServerInSystem");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a78] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableSockServerAuth");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableSockServerAuth");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a79] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"useHttps");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"useHttps");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a7a] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableLogEncrypt");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableLogEncrypt");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a7b] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableHdc");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableHdc");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a7c] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"forceFreeBackend");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"forceFreeBackend");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a7d] = EVar9;
  }
  pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableEnc");
  cVar8 = Json::Value::isBool(pVVar12);
  if (cVar8 != '\0') {
                    /* try { // try from 0023ec9c to 0023eca3 has its CatchHandler @ 0023f15c */
    pVVar12 = (Value *)Json::Value::operator[](aVStack_160,"enableEnc");
    EVar9 = (ECContext)Json::Value::asBool(pVVar12);
    this[0x2a7e] = EVar9;
  }
LAB_0023eaec:
  Json::Value::~Value(aVStack_160);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar3 = local_98;
  plVar4 = local_78;
  plVar16 = local_98;
  plVar5 = local_78;
  plVar6 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar3 = local_98;
    plVar4 = local_78;
    plVar16 = local_98;
    plVar5 = local_78;
    plVar6 = local_98;
  }
  while( true ) {
    local_98 = plVar6;
    local_78 = plVar5;
    plVar5 = local_78;
    plVar6 = local_98;
    plVar16 = plVar16 + 1;
    if (local_78 <= plVar16) break;
    lVar15 = *plVar16;
    lVar1 = lVar15 + 0x200;
    local_98 = plVar3;
    local_78 = plVar4;
    do {
      if (*(void **)(lVar15 + 0x18) != (void *)(lVar15 + 0x28)) {
        operator_delete(*(void **)(lVar15 + 0x18));
      }
      lVar15 = lVar15 + 0x40;
      plVar3 = local_98;
      plVar4 = local_78;
    } while (lVar1 != lVar15);
  }
  bVar7 = local_98 == local_78;
  lVar1 = local_b0;
  local_98 = plVar3;
  local_78 = plVar4;
  if (bVar7) {
    for (; lVar1 != local_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != local_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; local_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar16 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar16;
      } while (plVar16 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar17 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar17;
      } while (puVar17 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  return;
}

