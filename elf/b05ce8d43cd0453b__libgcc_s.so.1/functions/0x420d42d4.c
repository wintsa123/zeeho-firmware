// 功能：实现 __gnu_usaddusa3：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_usaddusa3
// 地址：0x420d42d4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_usaddusa3(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 + param_2;
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  if (uVar1 < param_1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
