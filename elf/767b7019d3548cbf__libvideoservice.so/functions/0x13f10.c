// 功能：VideoRenderService：创建 Callee。
// 名称：createCallee
// 地址：0x13f10
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoRenderService::createCallee(char const*, char const*, Notifier*, Parameter*, Parameter**) */

ServerRender *
VideoRenderService::createCallee
          (char *param_1,char *param_2,Notifier *param_3,Parameter *param_4,Parameter **param_5)

{
  int iVar1;
  ServerRender *pSVar2;

  iVar1 = strcmp(param_2,"VideoRender");
  if (iVar1 != 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoRenderService.cpp","createCallee",0x3f,
             "unsupported create class name(%s).\n",param_2);
    return (ServerRender *)0x0;
  }
  iVar1 = Parameter::readInt((int *)param_5);
  if (iVar1 == 0) {
    iVar1 = Parameter::readInt((int *)param_5);
  }
  else {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoRenderService.cpp","createCallee",0x28,
             "readInt error\n");
    iVar1 = Parameter::readInt((int *)param_5);
  }
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoRenderService.cpp","createCallee",0x2a,
             "readInt error\n");
  }
  pSVar2 = operator_new(0x2c);
  video::ServerRender::ServerRender(pSVar2,param_3,param_4,0,0);
  iVar1 = video::VideoRender::initCheck();
  if (iVar1 == 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","VideoRenderService.cpp","createCallee",0x35,
             "create serverRender (%s) failed.\n",param_3);
    (**(code **)(*(int *)pSVar2 + 0x44))(pSVar2);
    return (ServerRender *)0x0;
  }
  return pSVar2 + 0x24;
}
