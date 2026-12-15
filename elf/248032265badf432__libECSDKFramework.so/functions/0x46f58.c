// 功能：ECCallback：处理 ECSmallScreenWindowAction 事件。
// 名称：onECSmallScreenWindowAction
// 地址：0x46f58
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECSmallScreenWindowAction(char const*, char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECSmallScreenWindowAction
          (ECCallback *this,char *param_1,char **param_2,uint *param_3)

{
  size_t sVar1;
  int iVar2;
  Value *pVVar3;
  char *pcVar4;
  code *pcVar5;
  ECMutex *this_00;
  Value aVStack_190 [24];
  undefined1 *local_178;
  size_t local_174;
  undefined1 local_170 [16];
  undefined1 *local_160 [2];
  undefined1 auStack_158 [16];
  undefined1 *local_148 [2];
  undefined1 auStack_140 [16];
  undefined1 *local_130 [2];
  undefined1 auStack_128 [16];
  undefined4 local_118;
  undefined1 *local_114 [2];
  undefined1 auStack_10c [16];
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  Reader aRStack_c4 [160];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSmallScreenWindowAction begin");
  local_174 = 0;
  local_170[0] = 0;
  local_178 = local_170;
  Json::Value::Value(aVStack_190,0);
  Json::Reader::Reader(aRStack_c4);
  memset(&local_f8,0,0x34);
  local_fc = 0xffffffff;
  local_f4[0] = auStack_ec;
  FUN_00043104((string *)local_f4,"");
  local_dc[0] = auStack_d4;
  FUN_00043104((string *)local_dc,"");
  local_118 = 0;
  local_114[0] = auStack_10c;
  FUN_00043104((string *)local_114,"");
  pcVar4 = (char *)0xffffffff;
  local_130[0] = auStack_128;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    pcVar4 = param_1 + sVar1;
  }
  FUN_00043104((string *)local_130,param_1,pcVar4);
  iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_130,aVStack_190,true);
  if (local_130[0] != auStack_128) {
    operator_delete(local_130[0]);
  }
  if (iVar2 != 0) {
    pVVar3 = (Value *)Json::Value::operator[](aVStack_190,"action");
    local_fc = Json::Value::asInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_190,"index");
    local_f8 = Json::Value::asUInt(pVVar3);
    pVVar3 = (Value *)Json::Value::operator[](aVStack_190,"windowImage");
    iVar2 = Json::Value::isString(pVVar3);
    if (iVar2 != 0) {
      Json::Value::operator[](aVStack_190,"windowImage");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_f4,(string *)local_160);
      if (local_160[0] != auStack_158) {
        operator_delete(local_160[0]);
      }
    }
    pVVar3 = (Value *)Json::Value::operator[](aVStack_190,"name");
    iVar2 = Json::Value::isString(pVVar3);
    if (iVar2 != 0) {
      Json::Value::operator[](aVStack_190,"name");
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)local_dc,(string *)local_148);
      if (local_148[0] != auStack_140) {
        operator_delete(local_148[0]);
      }
    }
  }
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar2 + 0xe0);
  ECMutex::shareLock(this_00);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar2 + 0xdc) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECSmallScreenWindowAction");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar5 = *(code **)(**(int **)(iVar2 + 0xdc) + 0x4c);
    if (pcVar5 != IECToolKitListener::onECSmallScreenWindowAction) {
      (*pcVar5)(*(int **)(iVar2 + 0xdc),&local_fc,&local_118);
    }
    ECMutex::shareUnlock(this_00);
  }
  Json::Value::clear(aVStack_190);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_190,"state");
  Json::Value::Value((Value *)local_130,local_118._0_1_);
  Json::Value::operator=(pVVar3,(Value *)local_130);
  Json::Value::~Value((Value *)local_130);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_190,"msg");
  Json::Value::Value((Value *)local_130,(string *)local_114);
  Json::Value::operator=(pVVar3,(Value *)local_130);
  Json::Value::~Value((Value *)local_130);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_178,(string *)local_130);
  if (local_130[0] != auStack_128) {
    operator_delete(local_130[0]);
  }
  sVar1 = local_174;
  *param_3 = local_174;
  pcVar4 = malloc(local_174);
  *param_2 = pcVar4;
  memcpy(pcVar4,local_178,sVar1);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECSmallScreenWindowAction end");
  if (local_114[0] != auStack_10c) {
    operator_delete(local_114[0]);
  }
  if (local_dc[0] != auStack_d4) {
    operator_delete(local_dc[0]);
  }
  if (local_f4[0] != auStack_ec) {
    operator_delete(local_f4[0]);
  }
  Json::Reader::~Reader(aRStack_c4);
  Json::Value::~Value(aVStack_190);
  if (local_178 != local_170) {
    operator_delete(local_178);
  }
  return;
}
