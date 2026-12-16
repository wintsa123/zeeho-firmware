// 功能：实现 pause：处理相关业务逻辑；调用 QFunnyPlayerControl::pause、QVariant::QVariant、QFunnyPlayerSession::manageActList、QVariant::~QVariant、setState，返回处理结果。
// 名称：pause
// 地址：0x17468
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::pause() */

void QFunnyPlayerControl::pause(void)

{
  int in_r0;
  undefined4 uVar1;
  QVariant aQStack_20 [16];

  uVar1 = *(undefined4 *)(in_r0 + 0xc);
  QVariant::QVariant(aQStack_20,0);
  QFunnyPlayerSession::manageActList(uVar1,4,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  setState();
  return;
}
