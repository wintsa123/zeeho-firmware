// 功能：实现 th_isthai：处理相关业务逻辑；调用 th_istis，根据条件分支处理，返回处理结果。
// 名称：th_isthai
// 地址：0x118a4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

uint th_isthai(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = th_istis();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = param_1 >> 7;
  }
  return uVar2;
}
