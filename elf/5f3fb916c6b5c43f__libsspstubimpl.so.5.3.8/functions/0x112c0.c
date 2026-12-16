// 功能：ScreenStreamPlayerStubImpl：设置 PlayerParams。
// 名称：setPlayerParams
// 地址：0x112c0
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* ScreenStreamPlayerStubImpl::setPlayerParams(unsigned int, unsigned int, unsigned int) */

undefined4 __thiscall
ScreenStreamPlayerStubImpl::setPlayerParams
          (ScreenStreamPlayerStubImpl *this,uint param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_18c;
  undefined4 local_188 [6];
  CarPlayAutoTrace aCStack_170 [52];
  undefined4 local_13c;
  undefined1 local_138;
  undefined2 local_136;
  undefined2 local_134;
  undefined4 local_130;
  undefined1 local_12c;
  undefined2 local_12a;

  FUN_00011080((string *)local_188,"./Platform/ScreenStreamPlayerStubImpl.cpp");
  FUN_00011080((string *)&local_13c,"setPlayerParams");
  CarPlayAutoTrace::CarPlayAutoTrace
            (aCStack_170,"ScreenStreamPlayerStubImpl",(string *)local_188,(string *)&local_13c);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  memset((string *)&local_13c,0,0x11c);
  local_136 = (undefined2)param_1;
  local_13c = 5;
  local_134 = (undefined2)param_2;
  local_138 = 0;
  if (param_3 == 0x3c) {
    local_130 = 60000;
  }
  else {
    local_130 = 30000;
  }
  local_12c = 1;
  local_12a = 100;
  puVar1 = (undefined4 *)
           video::SPVideoUiRender::create("CarPlay",(UiRenderStreamHeader_s *)&local_13c);
  *(undefined4 **)(this + 4) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    pcVar3 = "Get SPVideoUiRender Instance fail!";
  }
  else {
    local_188[0] = 0;
    local_18c = 0;
    iVar2 = (**(code **)*puVar1)(puVar1,&local_18c,(string *)local_188);
    uVar4 = 0;
    if (iVar2 == 0) goto LAB_0001135a;
    pcVar3 = "get frame share buffer failed.";
  }
  __android_log_print(6,"ScreenStreamPlayerStubImpl",pcVar3);
  uVar4 = 0xffffffff;
LAB_0001135a:
  CarPlayAutoTrace::~CarPlayAutoTrace(aCStack_170);
  return uVar4;
}
