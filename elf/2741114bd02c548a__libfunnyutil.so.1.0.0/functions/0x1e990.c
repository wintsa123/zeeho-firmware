// 功能：实现 fromCharToQstring：处理相关业务逻辑；调用 QFunnyMetaDataSession::fromCharToQstring、strlen、spplfctrl::SPPlatformControl::GetInstance、QString::QString、spplfctrl::SPPlatformControl::ReleaseInstance，使用字符串 "qfunnymetadatasession.cpp"，并访问全局量 LAB_0001ea24，根据条件分支处理。
// 名称：fromCharToQstring
// 地址：0x1e990
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::fromCharToQstring(char const*) */

char * QFunnyMetaDataSession::fromCharToQstring(char *param_1)

{
  size_t sVar1;
  SPPlatformControl *pSVar2;
  QFunnyMetaDataSession *in_r1;
  char *in_r2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_88;
  undefined4 *local_84;
  char local_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  char local_6c [8];
  char *local_64;
  char *local_60;
  char *local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  sVar1 = strlen(in_r2);
  if (sVar1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
    return param_1;
  }
  pSVar2 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  if (pSVar2 == (SPPlatformControl *)0x0) {
    QString::QString((QString *)param_1,(char *)0x0);
    return param_1;
  }
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  uStack_78 = uVar4;
  uStack_74 = uVar5;
  uStack_70 = uVar6;
  (**(code **)(*(int *)pSVar2 + 0x78))(pSVar2,0x68,0x14,local_80);
  QString::QString((QString *)&local_88,local_80);
  spplfctrl::SPPlatformControl::ReleaseInstance(pSVar2);
  FUN_0001e3a8((QString *)&local_84);
  if (*(int *)(local_88 + 4) != 0) {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = 0;
    local_40 = 0;
    local_58 = uVar3;
    uStack_54 = uVar4;
    uStack_50 = uVar5;
    uStack_4c = uVar6;
    uStack_3c = uStack_44;
    detect(in_r1,in_r2,sVar1,(char *)&local_58,0x20);
    if ((local_58 & 0xff) != 0) {
      FUN_0001e3a8(param_1);
      goto LAB_0001ea24;
    }
    local_6c[0] = '\x01';
    local_6c[1] = '\0';
    local_6c[2] = '\0';
    local_6c[3] = '\0';
    local_6c[4] = -0x20;
    local_6c[5] = '\0';
    local_6c[6] = '\0';
    local_6c[7] = '\0';
    local_64 = "qfunnymetadatasession.cpp";
    local_60 = "QString QFunnyMetaDataSession::fromCharToQstring(const char*)";
    local_5c = "default";
    QMessageLogger::debug
              (local_6c,"D/FPMetaSession %s(%d):detect result is null,use system codec",
               "fromCharToQstring");
  }
  *(undefined4 **)param_1 = local_84;
  local_84 = &QArrayData::shared_null;
LAB_0001ea24:
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_88);
  return param_1;
}
