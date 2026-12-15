// 功能：实现 configSEParam：处理相关业务逻辑；调用 CarbitECSDK::ECSDKImp::configSEParam、ecLog、pthread_mutex_lock、std::__throw_system_error、Json::Reader::Reader，使用字符串 "DEBUG"，并访问全局量 LAB_0011c188，根据条件分支处理。
// 名称：configSEParam
// 地址：0xf2070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::configSEParam(char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::configSEParam(ECSDKImp *this,char *param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;
  int *piVar3;
  int *piVar4;
  int iVar5;
  Value *pVVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  Value aVStack_110 [24];
  Value aVStack_f8 [24];
  undefined4 *puStack_e0;
  size_t sStack_dc;
  undefined4 auStack_d8 [5];
  void *apvStack_c4 [5];
  undefined4 *puStack_b0;
  int iStack_a0;
  void *pvStack_9c;
  int iStack_94;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int iStack_80;
  int *piStack_78;
  undefined1 *puStack_74;
  undefined1 auStack_6c [36];
  undefined1 *puStack_48;
  undefined1 auStack_40 [40];

  ecLog(1,1,"DEBUG","[ECSDKImp]configSEParam: key=%s, vlaue=%s");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  __mutex = Singleton<CarbitECSDK::ECContext>::sInstance;
  iVar5 = pthread_mutex_lock(Singleton<CarbitECSDK::ECContext>::sInstance);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  Json::Reader::Reader((Reader *)apvStack_c4);
  Json::Value::Value(aVStack_110,0);
  iVar5 = Json::Reader::parse((Reader *)apvStack_c4,(string *)((int)__mutex + 0x2a20),aVStack_110,
                              true);
  if (iVar5 == 0) {
    pVVar6 = (Value *)Json::Value::operator[](aVStack_110,param_1);
    Json::Value::Value((Value *)&puStack_e0,param_2);
    Json::Value::operator=(pVVar6,(Value *)&puStack_e0);
    Json::Value::~Value((Value *)&puStack_e0);
  }
  else {
    Json::Value::operator[](aVStack_110,param_1);
    Json::Value::asString_abi_cxx11_();
    iVar5 = std::__cxx11::string::compare((string *)&puStack_e0,param_2);
    if ((iVar5 != 0) || (sStack_dc == 0)) {
      pVVar6 = (Value *)Json::Value::operator[](aVStack_110,param_1);
      Json::Value::Value(aVStack_f8,param_2);
      Json::Value::operator=(pVVar6,aVStack_f8);
      Json::Value::~Value(aVStack_f8);
    }
    if (puStack_e0 != auStack_d8) {
      operator_delete(puStack_e0);
    }
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_e0);
  puVar7 = *(undefined4 **)((int)__mutex + 0x2a20);
  if (puStack_e0 == auStack_d8) {
    if (sStack_dc != 0) {
      if (sStack_dc == 1) {
        *(undefined1 *)puVar7 = (undefined1)auStack_d8[0];
        puVar7 = *(undefined4 **)((int)__mutex + 0x2a20);
      }
      else {
        memcpy(puVar7,auStack_d8,sStack_dc);
        puVar7 = *(undefined4 **)((int)__mutex + 0x2a20);
      }
    }
    *(size_t *)((int)__mutex + 0x2a24) = sStack_dc;
    *(undefined1 *)((int)puVar7 + sStack_dc) = 0;
  }
  else {
    if (puVar7 == (undefined4 *)((int)__mutex + 0x2a28)) {
      *(undefined4 **)((int)__mutex + 0x2a20) = puStack_e0;
      *(size_t *)((int)__mutex + 0x2a24) = sStack_dc;
      *(undefined4 *)((int)__mutex + 0x2a28) = auStack_d8[0];
    }
    else {
      uVar8 = *(undefined4 *)((int)__mutex + 0x2a28);
      *(undefined4 **)((int)__mutex + 0x2a20) = puStack_e0;
      *(size_t *)((int)__mutex + 0x2a24) = sStack_dc;
      *(undefined4 *)((int)__mutex + 0x2a28) = auStack_d8[0];
      if (puVar7 != (undefined4 *)0x0) {
        puStack_e0 = puVar7;
        auStack_d8[0] = uVar8;
        goto LAB_0011c188;
      }
    }
    puStack_e0 = auStack_d8;
  }
LAB_0011c188:
  sStack_dc = 0;
  *(undefined1 *)puStack_e0 = 0;
  if (puStack_e0 != auStack_d8) {
    operator_delete(puStack_e0);
  }
  Json::Value::~Value(aVStack_110);
  if (puStack_48 != auStack_40) {
    operator_delete(puStack_48);
  }
  piVar1 = piStack_88;
  piVar2 = piStack_78;
  piVar9 = piStack_88;
  piVar3 = piStack_78;
  piVar4 = piStack_88;
  if (puStack_74 != auStack_6c) {
    operator_delete(puStack_74);
    piVar1 = piStack_88;
    piVar2 = piStack_78;
    piVar9 = piStack_88;
    piVar3 = piStack_78;
    piVar4 = piStack_88;
  }
  while( true ) {
    piStack_88 = piVar4;
    piStack_78 = piVar3;
    piVar3 = piStack_78;
    piVar4 = piStack_88;
    piVar9 = piVar9 + 1;
    if (piStack_78 <= piVar9) break;
    iVar5 = *piVar9;
    iVar10 = iVar5 + 0x1e0;
    piStack_88 = piVar1;
    piStack_78 = piVar2;
    do {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
      iVar5 = iVar5 + 0x28;
      piVar1 = piStack_88;
      piVar2 = piStack_78;
    } while (iVar10 != iVar5);
  }
  bVar11 = piStack_88 == piStack_78;
  piStack_88 = piVar1;
  piStack_78 = piVar2;
  iVar5 = iStack_94;
  if (bVar11) {
    for (; iVar5 != iStack_84; iVar5 = iVar5 + 0x28) {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
    }
  }
  else {
    for (; iVar10 = iStack_80, iVar5 != iStack_8c; iVar5 = iVar5 + 0x28) {
      if (*(void **)(iVar5 + 0xc) != (void *)(iVar5 + 0x14)) {
        operator_delete(*(void **)(iVar5 + 0xc));
      }
    }
    for (; iStack_84 != iVar10; iVar10 = iVar10 + 0x28) {
      if (*(void **)(iVar10 + 0xc) != (void *)(iVar10 + 0x14)) {
        operator_delete(*(void **)(iVar10 + 0xc));
      }
    }
  }
  if (pvStack_9c != (void *)0x0) {
    if (piStack_88 < piStack_78 + 1) {
      do {
        piVar9 = piStack_88 + 1;
        operator_delete((void *)*piStack_88);
        piStack_88 = piVar9;
      } while (piVar9 < piStack_78 + 1);
    }
    operator_delete(pvStack_9c);
  }
  if (apvStack_c4[0] != (void *)0x0) {
    if (puStack_b0 < (undefined4 *)(iStack_a0 + 4)) {
      do {
        puVar7 = puStack_b0 + 1;
        operator_delete((void *)*puStack_b0);
        puStack_b0 = puVar7;
      } while (puVar7 < (undefined4 *)(iStack_a0 + 4));
    }
    operator_delete(apvStack_c4[0]);
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}
