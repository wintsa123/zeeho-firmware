// 功能：OTAManager：创建 UpdateLogRequest。
// 名称：createUpdateLogRequest
// 地址：0x1391c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::createUpdateLogRequest(CarbitECSDK::OTAManager::OTAFile const&,
   std::__cxx11::string&) */

void __thiscall
CarbitECSDK::OTAManager::createUpdateLogRequest(OTAManager *this,OTAFile *param_1,string *param_2)

{
  int iVar1;
  Value *pVVar2;
  string *psVar3;
  undefined4 uVar4;
  Value aVStack_68 [24];
  Value aVStack_50 [24];
  string *local_38;
  size_t local_34;
  undefined4 local_30 [4];

  Json::Value::Value(aVStack_68,0);
  Json::Value::Value(aVStack_50,0);
  iVar1 = std::__cxx11::string::find((string *)(param_1 + 0x24),"succ",0,4);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_68,"ecId");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar3 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_38,psVar3);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_68,"softwareId");
  Json::Value::Value((Value *)&local_38,(string *)(param_1 + 4));
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_68,"preVersionCode");
  Json::Value::Value((Value *)&local_38,*(int *)(param_1 + 0x1c));
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_68,"proVersionCode");
  Json::Value::Value((Value *)&local_38,*(int *)(param_1 + 0x20));
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_68,"isSuccess");
  Json::Value::Value((Value *)&local_38,(uint)(iVar1 != -1));
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"context");
  pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
  Json::Value::Value((Value *)&local_38,aVStack_68);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  psVar3 = *(string **)param_2;
  if (local_38 == (string *)local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *psVar3 = local_30[0]._0_1_;
        psVar3 = *(string **)param_2;
      }
      else {
        memcpy(psVar3,(string *)local_30,local_34);
        psVar3 = *(string **)param_2;
      }
    }
    *(size_t *)(param_2 + 4) = local_34;
    psVar3[local_34] = (string)0x0;
  }
  else {
    *(string **)param_2 = local_38;
    *(size_t *)(param_2 + 4) = local_34;
    if (psVar3 == param_2 + 8) {
      *(undefined4 *)(param_2 + 8) = local_30[0];
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = local_30[0];
      if (psVar3 != (string *)0x0) {
        local_38 = psVar3;
        local_30[0] = uVar4;
        goto LAB_00139328;
      }
    }
    local_38 = (string *)local_30;
  }
LAB_00139328:
  local_34 = 0;
  *local_38 = (string)0x0;
  if (local_38 != (string *)local_30) {
    operator_delete(local_38);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_68);
  return;
}
