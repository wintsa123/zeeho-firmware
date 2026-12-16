// 功能：ECCallback：处理 ECSoundEffectsAction 事件。
// 名称：onECSoundEffectsAction
// 地址：0x46430
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECSoundEffectsAction(char const*, char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECSoundEffectsAction
          (ECCallback *this,char *param_1,char **param_2,uint *param_3)

{
  size_t sVar1;
  int iVar2;
  Value *pVVar3;
  char *pcVar4;
  code *pcVar5;
  ECMutex *this_00;
  Value aVStack_198 [24];
  undefined1 *local_180;
  size_t local_17c;
  undefined1 local_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_148 [16];
  undefined1 *local_138 [2];
  undefined1 auStack_130 [20];
  undefined4 local_11c;
  undefined1 *local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSoundEffectsAction begin");
  local_17c = 0;
  local_178[0] = 0;
  local_180 = local_178;
  Json::Value::Value(aVStack_198,0);
  Json::Reader::Reader(aRStack_c4);
  memset(&local_fc,0,0x38);
  local_100 = 0xffffffff;
  local_f4[0] = auStack_ec;
  FUN_00043104((string *)local_f4,"");
  local_dc[0] = auStack_d4;
  FUN_00043104((string *)local_dc,"");
  local_11c = 0;
  local_118[0] = auStack_110;
  FUN_00043104((string *)local_118,"");
  pcVar4 = (char *)0xffffffff;
  local_138[0] = auStack_130;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    pcVar4 = param_1 + sVar1;
  }
  FUN_00043104((string *)local_138,param_1,pcVar4);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_138,aVStack_198,true);
  if (local_138[0] != auStack_130) {
    operator_delete(local_138[0]);
  }
  if (iVar2 != 0) {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"action");
    local_100 = Json::Value::asInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"typeIndex");
    local_fc = Json::Value::asUInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"contentIndex");
    local_f8 = Json::Value::asUInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"soundEffects");
    iVar2 = Json::Value::isString(pVVar3);
    if (iVar2 != 0) {
      Json::Value::operator[](aVStack_198,"soundEffects");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_f4,(string *)local_168);
      if (local_168[0] != auStack_160) {
        operator_delete(local_168[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"name");
    iVar2 = Json::Value::isString(pVVar3);
    if (iVar2 != 0) {
      Json::Value::operator[](aVStack_198,"name");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_dc,(string *)local_150);
      if (local_150[0] != auStack_148) {
        operator_delete(local_150[0]);
      }
    }
  }
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar2 + 0xe0);
  ECMutex::shareLock(this_00);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar2 + 0xdc) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECSoundEffectsAction");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar5 = *(code **)(**(int **)(iVar2 + 0xdc) + 0x34);
    if (pcVar5 != IECToolKitListener::onECSoundEffectsAction) {
      (*pcVar5)(*(int **)(iVar2 + 0xdc),&local_100,&local_11c);
    }
    ECMutex::shareUnlock(this_00);
  }
  Json::Value::clear(aVStack_198);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"state");
  Json::Value::Value((Value *)local_138,local_11c._0_1_);
  Json::Value::operator=(pVVar3,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_198,"msg");
  Json::Value::Value((Value *)local_138,(string *)local_118);
  Json::Value::operator=(pVVar3,(Value *)local_138);
  Json::Value::~Value((Value *)local_138);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_180,(string *)local_138);
  if (local_138[0] != auStack_130) {
    operator_delete(local_138[0]);
  }
  sVar1 = local_17c;
  *param_3 = local_17c;
  pcVar4 = malloc(local_17c);
  *param_2 = pcVar4;
  memcpy(pcVar4,local_180,sVar1);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSoundEffectsAction end");
  if (local_118[0] != auStack_110) {
    operator_delete(local_118[0]);
  }
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (local_f4[0] != auStack_ec) {
    operator_delete(local_f4[0]);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_198);
  if (local_180 != local_178) {
    operator_delete(local_180);
  }
  return;
}
