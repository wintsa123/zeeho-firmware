// 功能：实现 downloadThread：处理相关业务逻辑；调用 CarbitECSDK::NetworkLicense::downloadThread、ecLog、Json::Value::Value、memset、sprintf，使用字符串 "ERROR"，并访问全局量 LAB_00133182，根据条件分支处理。
// 名称：downloadThread
// 地址：0x1330a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkLicense::downloadThread(void*) */

void CarbitECSDK::NetworkLicense::downloadThread(void *param_1)

{
  size_t sVar1;
  int iVar2;
  Value *pVVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  Value aVStack_9e8 [24];
  uint *local_9d0;
  size_t local_9cc;
  uint local_9c8 [4];
  uint *local_9b8;
  size_t local_9b4;
  uint local_9b0 [4];
  char *local_9a0 [2];
  char acStack_998 [16];
  undefined1 *local_988;
  undefined4 local_984;
  undefined1 local_980 [16];
  undefined1 *local_970;
  undefined4 local_96c;
  undefined1 local_968 [16];
  int local_958;
  char acStack_928 [256];
  char acStack_828 [1024];
  char acStack_428 [1028];

  if (param_1 == (void *)0x0) {
    ecLog(1,4,"ERROR","NetworkLicense]:downloadThread param is null");
    return;
  }
  ecLog(1,1,"DEBUG",
        "[NetworkLicense]:downloadThread start: checkId = %d, channel = %s, queryType = %d",
        *(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 0x38),
        *(undefined4 *)((int)param_1 + 4));
  Json::Value::Value(aVStack_9e8,0);
  local_9cc = 0;
  local_9c8[0] = local_9c8[0] & 0xffffff00;
  local_9d0 = local_9c8;
  memset(acStack_828,0,0x400);
  memset(acStack_928,0,0x100);
  memset(acStack_428,0,0x400);
  sprintf(acStack_928,"%s.%s",*(char **)((int)param_1 + 0x38),*(char **)((int)param_1 + 0x20));
  sVar1 = strlen(acStack_928);
  encodeURL(acStack_928,sVar1);
  sprintf(acStack_828,"cmd=downloadcert&sn=%s&hardware_id=%s&password=%s&version=%s&client_set=%s",
          *(char **)((int)param_1 + 8),acStack_928,*(char **)((int)param_1 + 0x50),
          *(char **)((int)param_1 + 0x68),*(char **)((int)param_1 + 0x80));
  iVar2 = decodeHttpRequest(*(undefined4 *)((int)param_1 + 4),(int)param_1 + 0x38,acStack_828,
                            acStack_428,0x400);
  if (iVar2 == 0) {
    lVar7 = -100;
    iVar2 = 0;
    goto LAB_00133182;
  }
  ecLog(1,1,"DEBUG","[NetworkLicense]:downloadThread decodeHttpRequest response =%s ",acStack_428);
  local_988 = local_980;
  local_970 = local_968;
  local_984 = 0;
  local_980[0] = 0;
  local_96c = 0;
  local_968[0] = 0;
  ECSDK_MARKUP::CMarkup::x_InitMarkup((CMarkup *)&local_988);
  ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_988,(char *)0x0);
  iVar2 = ECSDK_MARKUP::CMarkup::SetDoc((CMarkup *)&local_988,acStack_428);
  if (((iVar2 == 0) ||
      (iVar2 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,&DAT_002b2720), iVar2 == 0)) ||
     (iVar2 = ECSDK_MARKUP::CMarkup::IntoElem((CMarkup *)&local_988), iVar2 == 0)) {
    lVar7 = -100;
    iVar2 = 0;
  }
  else {
    iVar2 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"setInfo");
    if (iVar2 != 0) {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)&local_9b8);
      puVar4 = local_9d0;
      if (local_9b8 == local_9b0) {
        if (local_9b4 != 0) {
          if (local_9b4 == 1) {
            *(char *)local_9d0 = (char)local_9b0[0];
          }
          else {
            memcpy(local_9d0,local_9b0,local_9b4);
          }
        }
        local_9cc = local_9b4;
        *(undefined1 *)((int)local_9d0 + local_9b4) = 0;
      }
      else {
        if (local_9d0 != local_9c8) {
          local_9d0 = local_9b8;
          local_9cc = local_9b4;
          uVar6 = local_9c8[0];
          local_9c8[0] = local_9b0[0];
          if (puVar4 != (uint *)0x0) {
            local_9b8 = puVar4;
            local_9b0[0] = uVar6;
            goto LAB_001333b0;
          }
        }
        local_9c8[0] = local_9b0[0];
        local_9cc = local_9b4;
        local_9d0 = local_9b8;
        local_9b8 = local_9b0;
      }
LAB_001333b0:
      local_9b4 = 0;
      *(undefined1 *)local_9b8 = 0;
      if (local_9b8 != local_9b0) {
        operator_delete(local_9b8);
      }
    }
    ECSDK_MARKUP::CMarkup::x_SetPos((CMarkup *)&local_988,local_958,0,0);
    iVar2 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"state");
    lVar7 = 0;
    if (iVar2 != 0) {
      ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)local_9a0);
      lVar7 = strtol(local_9a0[0],(char **)0x0,10);
      if (local_9a0[0] != acStack_998) {
        operator_delete(local_9a0[0]);
      }
      if (lVar7 == 1) {
        iVar5 = ECSDK_MARKUP::CMarkup::FindElem((CMarkup *)&local_988,"data");
        if (iVar5 != 0) {
          pVVar3 = (Value *)Json::Value::operator[](aVStack_9e8,"license");
          ECSDK_MARKUP::CMarkup::x_GetData_abi_cxx11_((int)local_9a0);
          Json::Value::Value((Value *)&local_9b8,local_9a0[0]);
          Json::Value::operator=(pVVar3,(Value *)&local_9b8);
          Json::Value::~Value((Value *)&local_9b8);
          if (local_9a0[0] != acStack_998) {
            operator_delete(local_9a0[0]);
          }
          iVar2 = iVar5;
        }
      }
      else {
        iVar2 = 0;
      }
    }
  }
  ECSDK_MARKUP::CMarkup::~CMarkup((CMarkup *)&local_988);
LAB_00133182:
  pVVar3 = (Value *)Json::Value::operator[](aVStack_9e8,"isOk");
  Json::Value::Value((Value *)local_9a0,SUB41(iVar2,0));
  Json::Value::operator=(pVVar3,(Value *)local_9a0);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_9e8,"errCode");
  Json::Value::Value((Value *)&local_988,lVar7);
  Json::Value::operator=(pVVar3,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  Json::Value::~Value((Value *)local_9a0);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_9e8,"isLocalNetWork");
  Json::Value::Value((Value *)&local_988,true);
  Json::Value::operator=(pVVar3,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_9e8,"client_set");
  Json::Value::Value((Value *)&local_988,(string *)&local_9d0);
  Json::Value::operator=(pVVar3,(Value *)&local_988);
  Json::Value::~Value((Value *)&local_988);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_988);
  postLicenseResult(param_1,*(undefined4 *)((int)param_1 + 4),(int)param_1 + 0x38,0x10,local_988,
                    local_984);
  ecLog(1,2,"INFO",
        "[NetworkLicense]:downloadThread end: checkId = %d, queryType = %d, channel = %s, isOk=%d,errorCode=%d "
        ,*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),
        *(undefined4 *)((int)param_1 + 0x38),iVar2,lVar7);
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
