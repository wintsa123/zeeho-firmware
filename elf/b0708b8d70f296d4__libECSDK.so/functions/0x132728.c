// 功能：NetworkLicense：检查 SNThread。
// 名称：checkSNThread
// 地址：0x132728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkLicense::checkSNThread(void*) */

void CarbitECSDK::NetworkLicense::checkSNThread(void *param_1)

{
  int iVar1;
  Value *pVVar2;
  size_t sVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  int local_9ec;
  Value aVStack_9e8 [24];
  uint *local_9d0;
  size_t local_9cc;
  uint local_9c8 [4];
  char *local_9b8 [2];
  char acStack_9b0 [16];
  uint *local_9a0;
  size_t local_99c;
  uint local_998 [4];
  undefined1 *local_988;
  undefined4 local_984;
  undefined1 local_980 [16];
  undefined1 *local_970;
  undefined4 local_96c;
  undefined1 local_968 [64];
  char acStack_928 [256];
  char acStack_828 [1024];
  char acStack_428 [1028];

  if (param_1 == (void *)0x0) {
    ecLog(1,4,"ERROR","NetworkLicense]:checkSNThread param is null");
    return;
  }
  ecLog(1,1,"DEBUG",
        "[NetworkLicense]:checkSNThread start: checkId = %d, channel = %s, queryType = %d",
        *(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 0x38),
        *(undefined4 *)((int)param_1 + 4));
  Json::Value::Value(aVStack_9e8,0);
  local_9cc = 0;
  local_9c8[0] = local_9c8[0] & 0xffffff00;
  local_9d0 = local_9c8;
  memset(acStack_928,0,0x100);
  memset(acStack_828,0,0x400);
  memset(acStack_428,0,0x400);
  if (*(int *)((int)param_1 + 0x98) == 3) {
    snprintf(acStack_928,0x100,"%s.%s",*(char **)((int)param_1 + 0x38),
             *(char **)((int)param_1 + 0x20));
    sVar3 = strlen(acStack_928);
    encodeURL(acStack_928,sVar3);
    sprintf(acStack_828,"cmd=onlinecheck&hardware_id=%s",acStack_928);
  }
  else {
    sprintf(acStack_828,"cmd=onlinecheck&sn=%s&client_set=%s",*(char **)((int)param_1 + 8),
            *(char **)((int)param_1 + 0x80));
  }
  iVar1 = decodeHttpRequest(*(undefined4 *)((int)param_1 + 4),(int)param_1 + 0x38,acStack_828,
                            acStack_428,0x400);
  if (iVar1 == 0) {
    local_9ec = -100;
    bVar7 = false;
    goto LAB_00132838;
  }
  ecLog(1,1,"DEBUG","[NetworkLicense]:checkSNThread decodeHttpRequest response =%s ",acStack_428);
  local_988 = local_980;
  local_970 = local_968;
  local_984 = 0;
  local_980[0] = 0;
  local_96c = 0;
  local_968[0] = 0;
  ECSDK_MARKUP::CMarkup::x_InitMarkup((CMarkup *)&local_988);
  ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_988,(char *)0x0);
  iVar1 = ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_988,acStack_428);
  if (((iVar1 == 0) ||
      (iVar1 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,&DAT_002b2720), iVar1 == 0)) ||
     (iVar1 = ECSDK_MARKUP::CMarkup::IntoElem((CMarkup *)&local_988), iVar1 == 0)) {
    bVar7 = false;
    local_9ec = -100;
  }
  else {
    iVar1 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"state");
    bVar7 = false;
    if (iVar1 != 0) {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)local_9b8);
      lVar4 = strtol(local_9b8[0],(char **)0x0,10);
      bVar7 = lVar4 == 1;
      if (local_9b8[0] != acStack_9b0) {
        operator_delete(local_9b8[0]);
      }
    }
    iVar1 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"setInfo");
    if (iVar1 == 0) {
      local_9ec = 0;
    }
    else {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)&local_9a0);
      puVar5 = local_9d0;
      if (local_9a0 == local_998) {
        if (local_99c != 0) {
          if (local_99c == 1) {
            *(undefined1 *)local_9d0 = (undefined1)local_998[0];
          }
          else {
            memcpy(local_9d0,local_998,local_99c);
          }
        }
        local_9cc = local_99c;
        *(undefined1 *)((int)local_9d0 + local_99c) = 0;
      }
      else {
        if (local_9d0 != local_9c8) {
          local_9d0 = local_9a0;
          local_9cc = local_99c;
          uVar6 = local_9c8[0];
          local_9c8[0] = local_998[0];
          if (puVar5 != (uint *)0x0) {
            local_9a0 = puVar5;
            local_998[0] = uVar6;
            goto LAB_00132a88;
          }
        }
        local_9c8[0] = local_998[0];
        local_9cc = local_99c;
        local_9d0 = local_9a0;
        local_9a0 = local_998;
      }
LAB_00132a88:
      local_99c = 0;
      *(undefined1 *)local_9a0 = 0;
      if (local_9a0 != local_998) {
        operator_delete(local_9a0);
      }
      local_9ec = 0;
    }
  }
  ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_988);
LAB_00132838:
  pVVar2 = (Value *)Json::Value::operator[](aVStack_9e8,"isOk");
  Json::Value::Value((Value *)&local_9a0,bVar7);
  Json::Value::operator=(pVVar2,(Value *)&local_9a0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_9e8,"errCode");
  Json::Value::Value((Value *)&local_988,local_9ec);
  Json::Value::operator=(pVVar2,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  Json::Value::~Value((Value *)&local_9a0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_9e8,"isLocalNetWork");
  Json::Value::Value((Value *)&local_988,true);
  Json::Value::operator=(pVVar2,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_9e8,"client_set");
  Json::Value::Value((Value *)&local_988,(string *)&local_9d0);
  Json::Value::operator=(pVVar2,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_988);
  postLicenseResult(param_1,*(undefined4 *)((int)param_1 + 4),(int)param_1 + 0x38,0xe,local_988,
                    local_984);
  ecLog(1,2,"INFO",
        "[NetworkLicense]:checkSNThread end: checkId = %d, queryType = %d, channel = %s, isOk=%d,errorCode=%d "
        ,*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),
        *(undefined4 *)((int)param_1 + 0x38),bVar7,local_9ec);
  if (*(void **)((int)param_1 + 0x80) != (void *)((int)param_1 + 0x88)) {
    operator_delete(*(void **)((int)param_1 + 0x80));
  }
  if (*(void **)((int)param_1 + 0x68) != (void *)((int)param_1 + 0x70)) {
    operator_delete(*(void **)((int)param_1 + 0x68));
  }
  if (*(void **)((int)param_1 + 0x50) != (void *)((int)param_1 + 0x58)) {
    operator_delete(*(void **)((int)param_1 + 0x50));
  }
  if (*(void **)((int)param_1 + 0x38) != (void *)((int)param_1 + 0x40)) {
    operator_delete(*(void **)((int)param_1 + 0x38));
  }
  if (*(void **)((int)param_1 + 0x20) != (void *)((int)param_1 + 0x28)) {
    operator_delete(*(void **)((int)param_1 + 0x20));
  }
  if (*(void **)((int)param_1 + 8) != (void *)((int)param_1 + 0x10)) {
    operator_delete(*(void **)((int)param_1 + 8));
  }
  operator_delete(param_1);
  if (local_988 != local_980) {
    operator_delete(local_988);
  }
  if (local_9d0 != local_9c8) {
    operator_delete(local_9d0);
  }
  Json::Value::~Value(aVStack_9e8);
  return;
}
