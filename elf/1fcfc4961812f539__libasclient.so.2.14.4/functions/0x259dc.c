// 功能：ClientSourceSetting：读取 OutPutSource。
// 名称：getOutPutSource
// 地址：0x259dc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getOutPutSource(char const*) */

ClientSourceSetting * __thiscall
ClientSourceSetting::getOutPutSource(ClientSourceSetting *this,char *param_1)

{
  uchar *puVar1;
  size_t sVar2;
  int iVar3;
  ClientSourceSetting *__dest;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uchar *local_30;
  uchar *local_2c [5];

  local_30 = (uchar *)0x0;
  local_2c[0] = (uchar *)0x0;
  if ((param_1 == (char *)0x0) || (sVar2 = strlen(param_1), 0x1f < sVar2)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getOutPutSource",0x87,
               "bad source name\n");
    return (ClientSourceSetting *)0x0;
  }
  iVar3 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_30,0x24,local_2c,0x24);
  if (iVar3 != 0) {
    return (ClientSourceSetting *)0x0;
  }
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30[0] = '\x18';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  strcpy((char *)(local_30 + 4),param_1);
  *(undefined4 *)local_2c[0] = uVar4;
  *(undefined4 *)(local_2c[0] + 4) = uVar5;
  *(undefined4 *)(local_2c[0] + 8) = uVar6;
  *(undefined4 *)(local_2c[0] + 0xc) = uVar7;
  *(undefined4 *)(local_2c[0] + 0x10) = uVar4;
  *(undefined4 *)(local_2c[0] + 0x14) = uVar5;
  *(undefined4 *)(local_2c[0] + 0x18) = uVar6;
  *(undefined4 *)(local_2c[0] + 0x1c) = uVar7;
  *(undefined4 *)(local_2c[0] + 0x1c) = uVar4;
  *(undefined4 *)(local_2c[0] + 0x20) = uVar5;
  iVar3 = RemoteCall::call(*(RemoteCall **)(this + 4),local_30,0x24,local_2c[0],0x24,true);
  puVar1 = local_2c[0];
  if (iVar3 == 0) {
    __dest = this + 8;
    *(undefined4 *)__dest = uVar4;
    *(undefined4 *)(this + 0xc) = uVar5;
    *(undefined4 *)(this + 0x10) = uVar6;
    *(undefined4 *)(this + 0x14) = uVar7;
    *(undefined4 *)(this + 0x18) = uVar4;
    *(undefined4 *)(this + 0x1c) = uVar5;
    *(undefined4 *)(this + 0x20) = uVar6;
    *(undefined4 *)(this + 0x24) = uVar7;
    strcpy((char *)__dest,(char *)(local_2c[0] + 4));
    iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_30,puVar1);
  }
  else {
    iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_30,local_2c[0]);
    __dest = (ClientSourceSetting *)0x0;
  }
  if (iVar3 == 0) {
    return __dest;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getOutPutSource",0x9c,
             "rcfree error.\n");
  return __dest;
}
