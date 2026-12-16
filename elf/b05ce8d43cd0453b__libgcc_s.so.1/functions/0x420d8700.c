// 功能：实现 __gnu_satfractunsdiusq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_satfractunsdiusq
// 地址：0x420d8700
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractunsdiusq(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
