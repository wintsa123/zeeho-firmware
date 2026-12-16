// 功能：实现 __gnu_ussubusa3：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_ussubusa3
// 地址：0x420d4384
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_ussubusa3(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 < param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 - param_2;
  }
  return iVar1;
}
