// 功能：实现 awoken：处理相关业务逻辑；调用 android::Looper::awoken、read、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：awoken
// 地址：0x1ee98
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::awoken() */

void __thiscall android::Looper::awoken(Looper *this)

{
  ssize_t sVar1;
  int *piVar2;
  bool bVar3;
  undefined1 auStack_20 [20];

  do {
    sVar1 = read(*(int *)(this + 0xc),auStack_20,0x10);
    if (sVar1 == -1) {
      piVar2 = __errno_location();
      bVar3 = *piVar2 == 4;
    }
    else {
      bVar3 = sVar1 == 0x10;
    }
  } while (bVar3);
  return;
}
