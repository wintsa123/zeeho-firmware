// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 video::SPVideoUiRender::create、LogPrint、name、operator_new、ClientUiRender::ClientUiRender，使用字符串 "<2>[-lvideo][%s %s %s %d] WRN:"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x14804
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::SPVideoUiRender::create(char const*, video::SPVideoUiRender::UiRenderStreamHeader_s*) */

ClientUiRender * video::SPVideoUiRender::create(char *param_1,UiRenderStreamHeader_s *param_2)

{
  ClientUiRender *this;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar2 = 3;
  uVar4 = 0;
  uVar3 = 0;
  LogPrint("<2>[-lvideo][%s %s %s %d] WRN: ","","SPVideoUiRender.cpp","create",10,
           "\n\nVIDEO_UI_RENDER_VERSION:%x.%x.%x\n\n",3,0,0);
  if (param_2 == (UiRenderStreamHeader_s *)0x0 || param_1 == (char *)0x0) {
    LogPrint("<3>[-lvideo][%s %s %s %d] ERR: ","","SPVideoUiRender.cpp","create",0x11,
             "invalid name(0x%x) or header.\n",param_1,uVar3,uVar4);
    return (ClientUiRender *)0x0;
  }
  LogPrint("<1>[-lvideo][%s %s %s %d] INF: ","","SPVideoUiRender.cpp","create",0x14,".\n",uVar2,
           uVar3,uVar4);
  this = operator_new(0x20);
  ClientUiRender::ClientUiRender(this,param_1,param_2);
  iVar1 = ClientUiRender::initCheck(this);
  if (iVar1 == 0) {
    LogPrint("<3>[-lvideo][%s %s %s %d] ERR: ","","SPVideoUiRender.cpp","create",0x21,
             "create uirender(%s) fail.\n",param_1);
    (**(code **)(*(int *)this + 0x10))(this);
    return (ClientUiRender *)0x0;
  }
  return this;
}
