// 功能：ECCallback：处理 ECAiPetAction 事件。
// 名称：onECAiPetAction
// 地址：0x472d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECAiPetAction(char const*, char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECAiPetAction
          (ECCallback *this,char *param_1,char **param_2,uint *param_3)

{
  size_t __n;
  int iVar1;
  Value *pVVar2;
  char *__dest;
  code *pcVar3;
  ECMutex *this_00;
  Value aVStack_1c0 [24];
  undefined1 *local_1a8;
  size_t local_1a4;
  undefined1 local_1a0 [16];
  undefined1 *local_190 [2];
  undefined1 auStack_188 [16];
  undefined1 *local_178 [2];
  undefined1 auStack_170 [16];
  undefined1 *local_160 [2];
  undefined1 auStack_158 [16];
  undefined1 *local_148 [2];
  undefined1 auStack_140 [16];
  undefined4 local_130;
  undefined1 *local_12c [2];
  undefined1 auStack_124 [16];
  undefined4 local_114;
  undefined4 local_110;
  undefined1 *local_10c [2];
  undefined1 auStack_104 [16];
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onECAiPetAction begin");
  local_1a4 = 0;
  local_1a0[0] = 0;
  local_1a8 = local_1a0;
  Json::Value::Value(aVStack_1c0,0);
  Json::Reader::Reader(aRStack_c4);
  memset(&local_110,0,0x4c);
  local_114 = 0xffffffff;
  local_10c[0] = auStack_104;
  FUN_00043104((string *)local_10c,"");
  local_f4[0] = auStack_ec;
  FUN_00043104((string *)local_f4,"");
  local_dc[0] = auStack_d4;
  FUN_00043104((string *)local_dc,"");
  local_130 = 0;
  local_12c[0] = auStack_124;
  FUN_00043104((string *)local_12c,"");
  FUN_00043168((string *)local_148,param_1);
  iVar1 = Json::Reader::parse(aRStack_c4,(string *)local_148,aVStack_1c0,true);
  if (local_148[0] != auStack_140) {
    operator_delete(local_148[0]);
  }
  if (iVar1 != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"action");
    local_114 = Json::Value::asInt(pVVar2);
    pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"index");
    local_110 = Json::Value::asUInt(pVVar2);
    pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"pet");
    iVar1 = Json::Value::isString(pVVar2);
    if (iVar1 != 0) {
      Json::Value::operator[](aVStack_1c0,"pet");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_10c,(string *)local_190);
      if (local_190[0] != auStack_188) {
        operator_delete(local_190[0]);
      }
    }
    pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"petImage");
    iVar1 = Json::Value::isString(pVVar2);
    if (iVar1 != 0) {
      Json::Value::operator[](aVStack_1c0,"petImage");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_f4,(string *)local_178);
      if (local_178[0] != auStack_170) {
        operator_delete(local_178[0]);
      }
    }
    pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"name");
    iVar1 = Json::Value::isString(pVVar2);
    if (iVar1 != 0) {
      Json::Value::operator[](aVStack_1c0,"name");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_dc,(string *)local_160);
      if (local_160[0] != auStack_158) {
        operator_delete(local_160[0]);
      }
    }
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar1 + 0xe0);
  ECMutex::shareLock(this_00);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar1 + 0xdc) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECAiPetAction");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar1 + 0xdc) + 0x54);
    if (pcVar3 != IECToolKitListener::onECAiPetAction) {
      (*pcVar3)(*(int **)(iVar1 + 0xdc),&local_114,&local_130);
    }
    ECMutex::shareUnlock(this_00);
  }
  Json::Value::clear(aVStack_1c0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"state");
  Json::Value::Value((Value *)local_148,local_130._0_1_);
  Json::Value::operator=(pVVar2,(Value *)local_148);
  Json::Value::~Value((Value *)local_148);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_1c0,"msg");
  Json::Value::Value((Value *)local_148,(string *)local_12c);
  Json::Value::operator=(pVVar2,(Value *)local_148);
  Json::Value::~Value((Value *)local_148);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_1a8,(string *)local_148);
  if (local_148[0] != auStack_140) {
    operator_delete(local_148[0]);
  }
  __n = local_1a4;
  *param_3 = local_1a4;
  __dest = malloc(local_1a4);
  *param_2 = __dest;
  memcpy(__dest,local_1a8,__n);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECAiPetAction end");
  if (local_12c[0] != auStack_124) {
    operator_delete(local_12c[0]);
  }
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (local_f4[0] != auStack_ec) {
    operator_delete(local_f4[0]);
  }
  if (local_10c[0] != auStack_104) {
    operator_delete(local_10c[0]);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_1c0);
  if (local_1a8 != local_1a0) {
    operator_delete(local_1a8);
  }
  return;
}
