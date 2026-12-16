// 功能：ECCallback：处理 ECQueryWallPaperInfo 事件。
// 名称：onECQueryWallPaperInfo
// 地址：0x441f8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECQueryWallPaperInfo(char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECQueryWallPaperInfo(ECCallback *this,char **param_1,uint *param_2)

{
  size_t __n;
  int iVar1;
  Value *pVVar2;
  char *__dest;
  code *pcVar3;
  string *psVar4;
  ECMutex *this_00;
  string *psVar5;
  string *psVar6;
  Value aVStack_d0 [24];
  Value aVStack_b8 [24];
  Value aVStack_a0 [24];
  undefined1 *local_88;
  size_t local_84;
  undefined1 local_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [20];
  undefined1 *local_54;
  undefined4 local_50;
  undefined1 local_4c [16];
  uint local_3c;
  uint local_38;
  string *local_34;
  string *psStack_30;
  undefined4 local_2c;

  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQueryWallPaperInfo begin");
  local_50 = 0;
  local_4c[0] = 0;
  local_34 = (string *)0x0;
  psStack_30 = (string *)0x0;
  local_2c = 0;
  local_54 = local_4c;
  Json::Value::Value(aVStack_d0,0);
  Json::Value::Value(aVStack_b8,0);
  local_84 = 0;
  local_80[0] = 0;
  local_88 = local_80;
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar1 + 0xe0);
  ECMutex::shareLock(this_00);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar1 + 0xdc) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQueryWallPaperInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar1 + 0xdc) + 0x38);
    if (pcVar3 != IECToolKitListener::onECQueryWallPaperInfo) {
      (*pcVar3)(*(int **)(iVar1 + 0xdc),&local_54);
    }
    ECMutex::shareUnlock(this_00);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_d0,"instImage");
  Json::Value::Value((Value *)local_70,(string *)&local_54);
  Json::Value::operator=(pVVar2,(Value *)local_70);
  Json::Value::~Value((Value *)local_70);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_d0,"selectIndex");
  Json::Value::Value((Value *)local_70,local_38);
  Json::Value::operator=(pVVar2,(Value *)local_70);
  Json::Value::~Value((Value *)local_70);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_d0,"maxSize");
  Json::Value::Value((Value *)local_70,local_3c);
  Json::Value::operator=(pVVar2,(Value *)local_70);
  Json::Value::~Value((Value *)local_70);
  psVar6 = psStack_30;
  if (psStack_30 != local_34) {
    psVar5 = local_34 + 4;
    do {
      Json::Value::Value(aVStack_a0,0);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"index");
      Json::Value::Value((Value *)local_70,*(uint *)(psVar5 + -4));
      Json::Value::operator=(pVVar2,(Value *)local_70);
      Json::Value::~Value((Value *)local_70);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"name");
      Json::Value::Value((Value *)local_70,psVar5);
      Json::Value::operator=(pVVar2,(Value *)local_70);
      Json::Value::~Value((Value *)local_70);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"exist");
      Json::Value::Value((Value *)local_70,(bool)psVar5[0x18]);
      Json::Value::operator=(pVVar2,(Value *)local_70);
      Json::Value::~Value((Value *)local_70);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"isModifiable");
      Json::Value::Value((Value *)local_70,(bool)psVar5[0x19]);
      Json::Value::operator=(pVVar2,(Value *)local_70);
      Json::Value::~Value((Value *)local_70);
      if (psVar5[0x18] != (string)0x0) {
        pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"preview");
        Json::Value::Value((Value *)local_70,psVar5 + 0x1c);
        Json::Value::operator=(pVVar2,(Value *)local_70);
        Json::Value::~Value((Value *)local_70);
      }
      Json::Value::append(aVStack_b8,aVStack_a0);
      Json::Value::~Value(aVStack_a0);
      psVar4 = psVar5 + 0x34;
      psVar5 = psVar5 + 0x38;
    } while (psVar6 != psVar4);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_d0,"list");
  Json::Value::operator=(pVVar2,aVStack_b8);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_88,(string *)local_70);
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  __n = local_84;
  *param_2 = local_84;
  __dest = malloc(local_84);
  *param_1 = __dest;
  memcpy(__dest,local_88,__n);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQueryWallPaperInfo end");
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  Json::Value::~Value(aVStack_b8);
  Json::Value::~Value(aVStack_d0);
  psVar6 = psStack_30;
  psVar5 = local_34;
  if (local_34 != psStack_30) {
    do {
      if (*(string **)(psVar5 + 0x20) != psVar5 + 0x28) {
        operator_delete(*(string **)(psVar5 + 0x20));
      }
      if (*(string **)(psVar5 + 4) != psVar5 + 0xc) {
        operator_delete(*(string **)(psVar5 + 4));
      }
      psVar5 = psVar5 + 0x38;
    } while (psVar6 != psVar5);
    psVar6 = local_34;
  }
  if (psVar6 != (string *)0x0) {
    operator_delete(psVar6);
  }
  if (local_54 != local_4c) {
    operator_delete(local_54);
  }
  return;
}
