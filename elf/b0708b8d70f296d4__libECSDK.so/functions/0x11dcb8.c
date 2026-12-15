// 功能：ECContext：解析 Str2ConfigEC。
// 名称：parseStr2ConfigEC
// 地址：0x11dcb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::parseStr2ConfigEC(std::__cxx11::string const&) */

void __thiscall CarbitECSDK::ECContext::parseStr2ConfigEC(ECContext *this,string *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ECContext EVar5;
  int iVar6;
  Value *pVVar7;
  undefined4 uVar8;
  uint uVar9;
  ECContext *pEVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  ECContext *pEVar14;
  int iVar15;
  bool bVar16;
  Value aVStack_218 [24];
  ECContext *local_200;
  size_t local_1fc;
  undefined4 local_1f8 [4];
  ECContext *local_1e8;
  size_t local_1e4;
  undefined4 local_1e0 [4];
  ECContext *local_1d0;
  size_t local_1cc;
  undefined4 local_1c8 [4];
  ECContext *local_1b8;
  size_t local_1b4;
  undefined4 local_1b0 [4];
  ECContext *local_1a0;
  size_t local_19c;
  undefined4 local_198 [4];
  ECContext *local_188;
  size_t local_184;
  undefined4 local_180 [4];
  ECContext *local_170;
  size_t local_16c;
  undefined4 local_168 [4];
  ECContext *local_158;
  size_t local_154;
  undefined4 local_150 [4];
  ECContext *local_140;
  size_t local_13c;
  undefined4 local_138 [4];
  ECContext *local_128;
  size_t local_124;
  undefined4 local_120 [4];
  ECContext *local_110;
  size_t local_10c;
  undefined4 local_108 [4];
  ECContext *local_f8;
  size_t local_f4;
  undefined4 local_f0 [4];
  ECContext *local_e0;
  size_t local_dc;
  undefined4 local_d8 [5];
  void *local_c4 [5];
  undefined4 *local_b0;
  int local_a0;
  void *local_9c;
  int local_94;
  int local_8c;
  int *local_88;
  int local_84;
  int iStack_80;
  int *local_78;
  undefined1 *local_74;
  undefined1 auStack_6c [36];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  Json::Reader::Reader((Reader *)local_c4);
  Json::Value::Value(aVStack_218,0);
  iVar6 = Json::Reader::parse((Reader *)local_c4,param_1,aVStack_218,true);
  if (iVar6 == 0) goto LAB_0011e55e;
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"channel");
  iVar6 = Json::Value::isInt(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"channel");
    uVar8 = Json::Value::asInt(pVVar7);
    *(undefined4 *)(this + 0x27ec) = uVar8;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"thirdChannel");
  iVar6 = Json::Value::isArray(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"thirdChannel");
    Json::Value::Value((Value *)&local_e0,pVVar7);
    for (uVar13 = 0; uVar9 = Json::Value::size((Value *)&local_e0), uVar13 < uVar9;
        uVar13 = uVar13 + 1) {
      pVVar7 = (Value *)Json::Value::operator[]((Value *)&local_e0,uVar13);
      iVar6 = Json::Value::isInt(pVVar7);
      if (iVar6 != 0) {
        pVVar7 = (Value *)Json::Value::operator[]((Value *)&local_e0,uVar13);
        local_f8 = (ECContext *)Json::Value::asInt(pVVar7);
        puVar11 = *(undefined4 **)(this + 0x27f4);
        if (puVar11 == *(undefined4 **)(this + 0x27f8)) {
          std::vector<int,std::allocator<int>>::_M_realloc_insert<int>
                    ((vector<int,std::allocator<int>> *)(this + 0x27f0),puVar11,&local_f8);
        }
        else {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = local_f8;
          }
          *(undefined4 **)(this + 0x27f4) = puVar11 + 1;
        }
      }
    }
    Json::Value::~Value((Value *)&local_e0);
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"flavor");
  iVar6 = Json::Value::isUInt(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"flavor");
    uVar8 = Json::Value::asUInt(pVVar7);
    *(undefined4 *)(this + 0x27fc) = uVar8;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"phoneAppPackage");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"phoneAppPackage");
    Json::Value::asString_abi_cxx11_();
    pEVar14 = this + 0x2800;
    pEVar10 = *(ECContext **)pEVar14;
    if (local_200 == (ECContext *)local_1f8) {
      if (local_1fc != 0) {
        if (local_1fc == 1) {
          *pEVar10 = local_1f8[0]._0_1_;
          pEVar10 = *(ECContext **)pEVar14;
        }
        else {
          memcpy(pEVar10,(ECContext *)local_1f8,local_1fc);
          pEVar10 = *(ECContext **)pEVar14;
        }
      }
      *(size_t *)(this + 0x2804) = local_1fc;
      pEVar10[local_1fc] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2808) {
        *(ECContext **)pEVar14 = local_200;
        *(size_t *)(this + 0x2804) = local_1fc;
        *(undefined4 *)(this + 0x2808) = local_1f8[0];
      }
      else {
        *(ECContext **)pEVar14 = local_200;
        uVar8 = *(undefined4 *)(this + 0x2808);
        *(size_t *)(this + 0x2804) = local_1fc;
        *(undefined4 *)(this + 0x2808) = local_1f8[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_200 = pEVar10;
          local_1f8[0] = uVar8;
          goto LAB_0011de28;
        }
      }
      local_200 = (ECContext *)local_1f8;
    }
LAB_0011de28:
    local_1fc = 0;
    *local_200 = (ECContext)0x0;
    if (local_200 != (ECContext *)local_1f8) {
      operator_delete(local_200);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"phoneAppMainActivity");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"phoneAppMainActivity");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2818);
    if (local_1e8 == (ECContext *)local_1e0) {
      if (local_1e4 != 0) {
        if (local_1e4 == 1) {
          *pEVar10 = local_1e0[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2818);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_1e0,local_1e4);
          pEVar10 = *(ECContext **)(this + 0x2818);
        }
      }
      *(size_t *)(this + 0x281c) = local_1e4;
      pEVar10[local_1e4] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2820) {
        *(ECContext **)(this + 0x2818) = local_1e8;
        *(size_t *)(this + 0x281c) = local_1e4;
        *(undefined4 *)(this + 0x2820) = local_1e0[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2820);
        *(ECContext **)(this + 0x2818) = local_1e8;
        *(size_t *)(this + 0x281c) = local_1e4;
        *(undefined4 *)(this + 0x2820) = local_1e0[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_1e8 = pEVar10;
          local_1e0[0] = uVar8;
          goto LAB_0011dea8;
        }
      }
      local_1e8 = (ECContext *)local_1e0;
    }
LAB_0011dea8:
    local_1e4 = 0;
    *local_1e8 = (ECContext)0x0;
    if (local_1e8 != (ECContext *)local_1e0) {
      operator_delete(local_1e8);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"carAppPackage");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"carAppPackage");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2830);
    if (local_1d0 == (ECContext *)local_1c8) {
      if (local_1cc != 0) {
        if (local_1cc == 1) {
          *pEVar10 = local_1c8[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2830);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_1c8,local_1cc);
          pEVar10 = *(ECContext **)(this + 0x2830);
        }
      }
      *(size_t *)(this + 0x2834) = local_1cc;
      pEVar10[local_1cc] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2838) {
        *(ECContext **)(this + 0x2830) = local_1d0;
        *(size_t *)(this + 0x2834) = local_1cc;
        *(undefined4 *)(this + 0x2838) = local_1c8[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2838);
        *(ECContext **)(this + 0x2830) = local_1d0;
        *(size_t *)(this + 0x2834) = local_1cc;
        *(undefined4 *)(this + 0x2838) = local_1c8[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_1d0 = pEVar10;
          local_1c8[0] = uVar8;
          goto LAB_0011df28;
        }
      }
      local_1d0 = (ECContext *)local_1c8;
    }
LAB_0011df28:
    local_1cc = 0;
    *local_1d0 = (ECContext)0x0;
    if (local_1d0 != (ECContext *)local_1c8) {
      operator_delete(local_1d0);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"carAppSignature");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"carAppSignature");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2848);
    if (local_1b8 == (ECContext *)local_1b0) {
      if (local_1b4 != 0) {
        if (local_1b4 == 1) {
          *pEVar10 = local_1b0[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2848);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_1b0,local_1b4);
          pEVar10 = *(ECContext **)(this + 0x2848);
        }
      }
      *(size_t *)(this + 0x284c) = local_1b4;
      pEVar10[local_1b4] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2850) {
        *(ECContext **)(this + 0x2848) = local_1b8;
        *(size_t *)(this + 0x284c) = local_1b4;
        *(undefined4 *)(this + 0x2850) = local_1b0[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2850);
        *(ECContext **)(this + 0x2848) = local_1b8;
        *(size_t *)(this + 0x284c) = local_1b4;
        *(undefined4 *)(this + 0x2850) = local_1b0[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_1b8 = pEVar10;
          local_1b0[0] = uVar8;
          goto LAB_0011dfa8;
        }
      }
      local_1b8 = (ECContext *)local_1b0;
    }
LAB_0011dfa8:
    local_1b4 = 0;
    *local_1b8 = (ECContext)0x0;
    if (local_1b8 != (ECContext *)local_1b0) {
      operator_delete(local_1b8);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"carAppAnotherSignature");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"carAppAnotherSignature");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2860);
    if (local_1a0 == (ECContext *)local_198) {
      if (local_19c != 0) {
        if (local_19c == 1) {
          *pEVar10 = local_198[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2860);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_198,local_19c);
          pEVar10 = *(ECContext **)(this + 0x2860);
        }
      }
      *(size_t *)(this + 0x2864) = local_19c;
      pEVar10[local_19c] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2868) {
        *(ECContext **)(this + 0x2860) = local_1a0;
        *(size_t *)(this + 0x2864) = local_19c;
        *(undefined4 *)(this + 0x2868) = local_198[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2868);
        *(ECContext **)(this + 0x2860) = local_1a0;
        *(size_t *)(this + 0x2864) = local_19c;
        *(undefined4 *)(this + 0x2868) = local_198[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_1a0 = pEVar10;
          local_198[0] = uVar8;
          goto LAB_0011e028;
        }
      }
      local_1a0 = (ECContext *)local_198;
    }
LAB_0011e028:
    local_19c = 0;
    *local_1a0 = (ECContext)0x0;
    if (local_1a0 != (ECContext *)local_198) {
      operator_delete(local_1a0);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"aoaManufacturer");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"aoaManufacturer");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2878);
    if (local_188 == (ECContext *)local_180) {
      if (local_184 != 0) {
        if (local_184 == 1) {
          *pEVar10 = local_180[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2878);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_180,local_184);
          pEVar10 = *(ECContext **)(this + 0x2878);
        }
      }
      *(size_t *)(this + 0x287c) = local_184;
      pEVar10[local_184] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2880) {
        *(ECContext **)(this + 0x2878) = local_188;
        *(size_t *)(this + 0x287c) = local_184;
        *(undefined4 *)pEVar10 = local_180[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2880);
        *(ECContext **)(this + 0x2878) = local_188;
        *(size_t *)(this + 0x287c) = local_184;
        *(undefined4 *)(this + 0x2880) = local_180[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_188 = pEVar10;
          local_180[0] = uVar8;
          goto LAB_0011e0a6;
        }
      }
      local_188 = (ECContext *)local_180;
    }
LAB_0011e0a6:
    local_184 = 0;
    *local_188 = (ECContext)0x0;
    if (local_188 != (ECContext *)local_180) {
      operator_delete(local_188);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"aoaModel");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"aoaModel");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2890);
    if (local_170 == (ECContext *)local_168) {
      if (local_16c != 0) {
        if (local_16c == 1) {
          *pEVar10 = local_168[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2890);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_168,local_16c);
          pEVar10 = *(ECContext **)(this + 0x2890);
        }
      }
      *(size_t *)(this + 0x2894) = local_16c;
      pEVar10[local_16c] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2898) {
        *(ECContext **)(this + 0x2890) = local_170;
        *(size_t *)(this + 0x2894) = local_16c;
        *(undefined4 *)(this + 0x2898) = local_168[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2898);
        *(ECContext **)(this + 0x2890) = local_170;
        *(size_t *)(this + 0x2894) = local_16c;
        *(undefined4 *)(this + 0x2898) = local_168[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_170 = pEVar10;
          local_168[0] = uVar8;
          goto LAB_0011e126;
        }
      }
      local_170 = (ECContext *)local_168;
    }
LAB_0011e126:
    local_16c = 0;
    *local_170 = (ECContext)0x0;
    if (local_170 != (ECContext *)local_168) {
      operator_delete(local_170);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"aoaVersion");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"aoaVersion");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x28a8);
    if (local_158 == (ECContext *)local_150) {
      if (local_154 != 0) {
        if (local_154 == 1) {
          *pEVar10 = local_150[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x28a8);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_150,local_154);
          pEVar10 = *(ECContext **)(this + 0x28a8);
        }
      }
      *(size_t *)(this + 0x28ac) = local_154;
      pEVar10[local_154] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x28b0) {
        *(ECContext **)(this + 0x28a8) = local_158;
        *(size_t *)(this + 0x28ac) = local_154;
        *(undefined4 *)(this + 0x28b0) = local_150[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x28b0);
        *(ECContext **)(this + 0x28a8) = local_158;
        *(size_t *)(this + 0x28ac) = local_154;
        *(undefined4 *)(this + 0x28b0) = local_150[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_158 = pEVar10;
          local_150[0] = uVar8;
          goto LAB_0011e1a6;
        }
      }
      local_158 = (ECContext *)local_150;
    }
LAB_0011e1a6:
    local_154 = 0;
    *local_158 = (ECContext)0x0;
    if (local_158 != (ECContext *)local_150) {
      operator_delete(local_158);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"aoaUri");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"aoaUri");
    Json::Value::asString_abi_cxx11_();
    pEVar14 = this + 0x28c0;
    pEVar10 = *(ECContext **)pEVar14;
    if (local_140 == (ECContext *)local_138) {
      if (local_13c != 0) {
        if (local_13c == 1) {
          *pEVar10 = local_138[0]._0_1_;
          pEVar10 = *(ECContext **)pEVar14;
        }
        else {
          memcpy(pEVar10,(ECContext *)local_138,local_13c);
          pEVar10 = *(ECContext **)pEVar14;
        }
      }
      *(size_t *)(this + 0x28c4) = local_13c;
      pEVar10[local_13c] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x28c8) {
        *(ECContext **)pEVar14 = local_140;
        *(size_t *)(this + 0x28c4) = local_13c;
        *(undefined4 *)(this + 0x28c8) = local_138[0];
      }
      else {
        *(ECContext **)pEVar14 = local_140;
        uVar8 = *(undefined4 *)(this + 0x28c8);
        *(size_t *)(this + 0x28c4) = local_13c;
        *(undefined4 *)(this + 0x28c8) = local_138[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_140 = pEVar10;
          local_138[0] = uVar8;
          goto LAB_0011e222;
        }
      }
      local_140 = (ECContext *)local_138;
    }
LAB_0011e222:
    local_13c = 0;
    *local_140 = (ECContext)0x0;
    if (local_140 != (ECContext *)local_138) {
      operator_delete(local_140);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"airplayEthnet");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"airplayEthnet");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x28d8);
    if (local_128 == (ECContext *)local_120) {
      if (local_124 != 0) {
        if (local_124 == 1) {
          *pEVar10 = local_120[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x28d8);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_120,local_124);
          pEVar10 = *(ECContext **)(this + 0x28d8);
        }
      }
      *(size_t *)(this + 0x28dc) = local_124;
      pEVar10[local_124] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x28e0) {
        *(ECContext **)(this + 0x28d8) = local_128;
        *(size_t *)(this + 0x28dc) = local_124;
        *(undefined4 *)(this + 0x28e0) = local_120[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x28e0);
        *(ECContext **)(this + 0x28d8) = local_128;
        *(size_t *)(this + 0x28dc) = local_124;
        *(undefined4 *)(this + 0x28e0) = local_120[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_128 = pEVar10;
          local_120[0] = uVar8;
          goto LAB_0011e2a2;
        }
      }
      local_128 = (ECContext *)local_120;
    }
LAB_0011e2a2:
    local_124 = 0;
    *local_128 = (ECContext)0x0;
    if (local_128 != (ECContext *)local_120) {
      operator_delete(local_128);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"airplayRoute");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"airplayRoute");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x28f0);
    if (local_110 == (ECContext *)local_108) {
      if (local_10c != 0) {
        if (local_10c == 1) {
          *pEVar10 = local_108[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x28f0);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_108,local_10c);
          pEVar10 = *(ECContext **)(this + 0x28f0);
        }
      }
      *(size_t *)(this + 0x28f4) = local_10c;
      pEVar10[local_10c] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x28f8) {
        *(ECContext **)(this + 0x28f0) = local_110;
        *(size_t *)(this + 0x28f4) = local_10c;
        *(undefined4 *)(this + 0x28f8) = local_108[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x28f8);
        *(ECContext **)(this + 0x28f0) = local_110;
        *(size_t *)(this + 0x28f4) = local_10c;
        *(undefined4 *)(this + 0x28f8) = local_108[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_110 = pEVar10;
          local_108[0] = uVar8;
          goto LAB_0011e31c;
        }
      }
      local_110 = (ECContext *)local_108;
    }
LAB_0011e31c:
    local_10c = 0;
    *local_110 = (ECContext)0x0;
    if (local_110 != (ECContext *)local_108) {
      operator_delete(local_110);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"qnxDriverPath");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"qnxDriverPath");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2908);
    if (local_f8 == (ECContext *)local_f0) {
      if (local_f4 != 0) {
        if (local_f4 == 1) {
          *pEVar10 = local_f0[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2908);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_f0,local_f4);
          pEVar10 = *(ECContext **)(this + 0x2908);
        }
      }
      *(size_t *)(this + 0x290c) = local_f4;
      pEVar10[local_f4] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x2910) {
        *(ECContext **)(this + 0x2908) = local_f8;
        *(size_t *)(this + 0x290c) = local_f4;
        *(undefined4 *)(this + 0x2910) = local_f0[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x2910);
        *(ECContext **)(this + 0x2908) = local_f8;
        *(size_t *)(this + 0x290c) = local_f4;
        *(undefined4 *)(this + 0x2910) = local_f0[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_f8 = pEVar10;
          local_f0[0] = uVar8;
          goto LAB_0011e396;
        }
      }
      local_f8 = (ECContext *)local_f0;
    }
LAB_0011e396:
    local_f4 = 0;
    *local_f8 = (ECContext)0x0;
    if (local_f8 != (ECContext *)local_f0) {
      operator_delete(local_f8);
    }
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"lightningBindApp");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"lightningBindApp");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x2920] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"bonjourMDNSServerPath");
  iVar6 = Json::Value::isString(pVVar7);
  if (iVar6 != 0) {
    Json::Value::operator[](aVStack_218,"bonjourMDNSServerPath");
    Json::Value::asString_abi_cxx11_();
    pEVar10 = *(ECContext **)(this + 0x2924);
    if (local_e0 == (ECContext *)local_d8) {
      if (local_dc != 0) {
        if (local_dc == 1) {
          *pEVar10 = local_d8[0]._0_1_;
          pEVar10 = *(ECContext **)(this + 0x2924);
        }
        else {
          memcpy(pEVar10,(ECContext *)local_d8,local_dc);
          pEVar10 = *(ECContext **)(this + 0x2924);
        }
      }
      *(size_t *)(this + 0x2928) = local_dc;
      pEVar10[local_dc] = (ECContext)0x0;
    }
    else {
      if (pEVar10 == this + 0x292c) {
        *(ECContext **)(this + 0x2924) = local_e0;
        *(size_t *)(this + 0x2928) = local_dc;
        *(undefined4 *)(this + 0x292c) = local_d8[0];
      }
      else {
        uVar8 = *(undefined4 *)(this + 0x292c);
        *(ECContext **)(this + 0x2924) = local_e0;
        *(size_t *)(this + 0x2928) = local_dc;
        *(undefined4 *)(this + 0x292c) = local_d8[0];
        if (pEVar10 != (ECContext *)0x0) {
          local_e0 = pEVar10;
          local_d8[0] = uVar8;
          goto LAB_0011e43a;
        }
      }
      local_e0 = (ECContext *)local_d8;
    }
LAB_0011e43a:
    local_dc = 0;
    *local_e0 = (ECContext)0x0;
    if (local_e0 != (ECContext *)local_d8) {
      operator_delete(local_e0);
    }
    ecBonjourMdnsServerPath = *(undefined4 *)(this + 0x2924);
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"existAdbServerInSystem");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"existAdbServerInSystem");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x293c] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableSockServerAuth");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableSockServerAuth");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x293d] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"useHttps");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"useHttps");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x293e] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableLogEncrypt");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableLogEncrypt");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x293f] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableHdc");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableHdc");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x2940] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"forceFreeBackend");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"forceFreeBackend");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x2941] = EVar5;
  }
  pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableEnc");
  iVar6 = Json::Value::isBool(pVVar7);
  if (iVar6 != 0) {
    pVVar7 = (Value *)Json::Value::operator[](aVStack_218,"enableEnc");
    EVar5 = (ECContext)Json::Value::asBool(pVVar7);
    this[0x2942] = EVar5;
  }
LAB_0011e55e:
  Json::Value::~Value(aVStack_218);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  piVar1 = local_88;
  piVar2 = local_78;
  piVar12 = local_88;
  piVar3 = local_78;
  piVar4 = local_88;
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
    piVar1 = local_88;
    piVar2 = local_78;
    piVar12 = local_88;
    piVar3 = local_78;
    piVar4 = local_88;
  }
  while( true ) {
    local_88 = piVar4;
    local_78 = piVar3;
    piVar3 = local_78;
    piVar4 = local_88;
    piVar12 = piVar12 + 1;
    if (local_78 <= piVar12) break;
    iVar6 = *piVar12;
    iVar15 = iVar6 + 0x1e0;
    local_88 = piVar1;
    local_78 = piVar2;
    do {
      if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
        operator_delete(*(void **)(iVar6 + 0xc));
      }
      iVar6 = iVar6 + 0x28;
      piVar1 = local_88;
      piVar2 = local_78;
    } while (iVar15 != iVar6);
  }
  bVar16 = local_88 == local_78;
  local_88 = piVar1;
  local_78 = piVar2;
  iVar6 = local_94;
  if (bVar16) {
    for (; iVar6 != local_84; iVar6 = iVar6 + 0x28) {
      if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
        operator_delete(*(void **)(iVar6 + 0xc));
      }
    }
  }
  else {
    for (; iVar15 = iStack_80, iVar6 != local_8c; iVar6 = iVar6 + 0x28) {
      if (*(void **)(iVar6 + 0xc) != (void *)(iVar6 + 0x14)) {
        operator_delete(*(void **)(iVar6 + 0xc));
      }
    }
    for (; local_84 != iVar15; iVar15 = iVar15 + 0x28) {
      if (*(void **)(iVar15 + 0xc) != (void *)(iVar15 + 0x14)) {
        operator_delete(*(void **)(iVar15 + 0xc));
      }
    }
  }
  if (local_9c != (void *)0x0) {
    if (local_88 < local_78 + 1) {
      do {
        piVar12 = local_88 + 1;
        operator_delete((void *)*local_88);
        local_88 = piVar12;
      } while (piVar12 < local_78 + 1);
    }
    operator_delete(local_9c);
  }
  if (local_c4[0] != (void *)0x0) {
    if (local_b0 < (undefined4 *)(local_a0 + 4)) {
      do {
        puVar11 = local_b0 + 1;
        operator_delete((void *)*local_b0);
        local_b0 = puVar11;
      } while (puVar11 < (undefined4 *)(local_a0 + 4));
    }
    operator_delete(local_c4[0]);
  }
  return;
}
