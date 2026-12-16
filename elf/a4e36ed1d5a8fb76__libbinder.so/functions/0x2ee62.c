// 功能：实现 moveIndent：复制、移动或整理数据；调用 android::BufferedTextOutput::moveIndent、Mutex::lock、getBuffer、Mutex::Autolock::~Autolock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：moveIndent
// 地址：0x2ee62
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::moveIndent(int) */

void __thiscall android::BufferedTextOutput::moveIndent(BufferedTextOutput *this,int param_1)

{
  int iVar1;
  int iVar2;
  Mutex *local_14;

  local_14 = (Mutex *)(this + 0x10);
  Mutex::lock(local_14);
  iVar1 = getBuffer();
  iVar2 = param_1 + *(int *)(iVar1 + 0x1c);
  if (iVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  else {
    *(int *)(iVar1 + 0x1c) = iVar2;
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
