// 功能：实现 __gnu_fractdqqi：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：__gnu_fractdqqi
// 地址：0x420d4870
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractdqqi(uint param_1,int param_2)

{
  char cVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
  }
  return (int)(char)(cVar1 + (char)(param_2 >> 0x1f));
}
