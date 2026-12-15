// 功能：实现 __gnu_satfractqiuqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_satfractqiuqq
// 地址：0x420d69ac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractqiuqq(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 < 1) {
    uVar1 = 0;
  }
  return uVar1;
}
