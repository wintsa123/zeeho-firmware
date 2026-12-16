// 功能：ECCallback：处理 ECQuerySoundEffectsInfo 事件。
// 名称：onECQuerySoundEffectsInfo
// 地址：0x476b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECQuerySoundEffectsInfo(char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECQuerySoundEffectsInfo(ECCallback *this,char **param_1,uint *param_2)

{
  undefined1 *puVar1;
  size_t __n;
  int iVar2;
  Value *pVVar3;
  char *__dest;
  code *pcVar4;
  string *psVar5;
  ECMutex *this_00;
  void *pvVar6;
  string *psVar7;
  void *pvVar8;
  string *psVar9;
  string *psVar10;
  string *psVar11;
  string *local_dc;
  string *psStack_d8;
  undefined4 local_d4;
  Value aVStack_d0 [24];
  Value aVStack_b8 [24];
  Value aVStack_a0 [24];
  Value aVStack_88 [24];
  Value aVStack_70 [24];
  undefined1 *local_58;
  size_t local_54;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySoundEffectsInfo begin");
  local_dc = (string *)0x0;
  psStack_d8 = (string *)0x0;
  local_d4 = 0;
  Json::Value::Value(aVStack_d0,0);
  Json::Value::Value(aVStack_b8,0);
  local_54 = 0;
  local_50[0] = 0;
  local_58 = local_50;
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar2 + 0xe0);
  ECMutex::shareLock(this_00);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar2 + 0xdc) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQuerySoundEffectsInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar4 = *(code **)(**(int **)(iVar2 + 0xdc) + 0x30);
    if (pcVar4 != IECToolKitListener::onECQuerySoundEffectsInfo) {
      (*pcVar4)(*(int **)(iVar2 + 0xdc),&local_dc);
    }
    ECMutex::shareUnlock(this_00);
  }
  psVar9 = psStack_d8;
  if (local_dc != psStack_d8) {
    psVar11 = local_dc + 0x1c;
    do {
      Json::Value::Value(aVStack_a0,0);
      Json::Value::Value(aVStack_88,0);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"index");
      Json::Value::Value((Value *)local_40,*(uint *)(psVar11 + -0x1c));
      Json::Value::operator=(pVVar3,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"typeTitle");
      Json::Value::Value((Value *)local_40,psVar11 + -0x18);
      Json::Value::operator=(pVVar3,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"format");
      Json::Value::Value((Value *)local_40,psVar11);
      Json::Value::operator=(pVVar3,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"maxSize");
      Json::Value::Value((Value *)local_40,*(uint *)(psVar11 + 0x18));
      Json::Value::operator=(pVVar3,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"maxTime");
      Json::Value::Value((Value *)local_40,*(uint *)(psVar11 + 0x1c));
      Json::Value::operator=(pVVar3,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"selectIndex");
      Json::Value::Value((Value *)local_40,*(uint *)(psVar11 + 0x20));
      Json::Value::operator=(pVVar3,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      psVar10 = *(string **)(psVar11 + 0x28);
      if (psVar10 != *(string **)(psVar11 + 0x24)) {
        psVar7 = *(string **)(psVar11 + 0x24) + 4;
        do {
          Json::Value::Value(aVStack_70,0);
          pVVar3 = (Value *)Json::Value::operator[](aVStack_70,"index");
          Json::Value::Value((Value *)local_40,*(uint *)(psVar7 + -4));
          Json::Value::operator=(pVVar3,(Value *)local_40);
          Json::Value::~Value((Value *)local_40);
          pVVar3 = (Value *)Json::Value::operator[](aVStack_70,"name");
          Json::Value::Value((Value *)local_40,psVar7);
          Json::Value::operator=(pVVar3,(Value *)local_40);
          Json::Value::~Value((Value *)local_40);
          pVVar3 = (Value *)Json::Value::operator[](aVStack_70,"exist");
          Json::Value::Value((Value *)local_40,(bool)psVar7[0x18]);
          Json::Value::operator=(pVVar3,(Value *)local_40);
          Json::Value::~Value((Value *)local_40);
          pVVar3 = (Value *)Json::Value::operator[](aVStack_70,"isModifiable");
          Json::Value::Value((Value *)local_40,(bool)psVar7[0x19]);
          Json::Value::operator=(pVVar3,(Value *)local_40);
          Json::Value::~Value((Value *)local_40);
          Json::Value::append(aVStack_88,aVStack_70);
          Json::Value::~Value(aVStack_70);
          psVar5 = psVar7 + 0x1c;
          psVar7 = psVar7 + 0x20;
        } while (psVar10 != psVar5);
      }
      pVVar3 = (Value *)Json::Value::operator[](aVStack_a0,"content");
      Json::Value::operator=(pVVar3,aVStack_88);
      Json::Value::append(aVStack_b8,aVStack_a0);
      Json::Value::~Value(aVStack_88);
      Json::Value::~Value(aVStack_a0);
      psVar10 = psVar11 + 0x30;
      psVar11 = psVar11 + 0x4c;
    } while (psVar9 != psVar10);
  }
  pVVar3 = (Value *)Json::Value::operator[](aVStack_d0,"list");
  Json::Value::operator=(pVVar3,aVStack_b8);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_58,(string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  __n = local_54;
  *param_2 = local_54;
  __dest = malloc(local_54);
  puVar1 = local_58;
  *param_1 = __dest;
  memcpy(__dest,local_58,__n);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySoundEffectsInfo = %s end",puVar1);
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  Json::Value::~Value(aVStack_b8);
  Json::Value::~Value(aVStack_d0);
  psVar9 = psStack_d8;
  psVar11 = local_dc;
  if (local_dc != psStack_d8) {
    do {
      pvVar6 = *(void **)(psVar11 + 0x40);
      pvVar8 = *(void **)(psVar11 + 0x44);
      if (pvVar6 != pvVar8) {
        do {
          if (*(void **)((int)pvVar6 + 4) != (void *)((int)pvVar6 + 0xc)) {
            operator_delete(*(void **)((int)pvVar6 + 4));
          }
          pvVar6 = (void *)((int)pvVar6 + 0x20);
        } while (pvVar8 != pvVar6);
        pvVar8 = *(void **)(psVar11 + 0x40);
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      if (*(string **)(psVar11 + 0x1c) != psVar11 + 0x24) {
        operator_delete(*(string **)(psVar11 + 0x1c));
      }
      if (*(string **)(psVar11 + 4) != psVar11 + 0xc) {
        operator_delete(*(string **)(psVar11 + 4));
      }
      psVar11 = psVar11 + 0x4c;
    } while (psVar9 != psVar11);
    psVar9 = local_dc;
  }
  if (psVar9 != (string *)0x0) {
    operator_delete(psVar9);
  }
  return;
}
