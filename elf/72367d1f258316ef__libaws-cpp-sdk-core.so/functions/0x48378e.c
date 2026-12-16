// 功能：向 stuffer 写入 n 字节，返回实际写入长度；容量不足时返回错误
// 名称：FUN_0048378e
// 地址：0x48378e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0048378e(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_004836e0(param_1,param_2);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 4;
    if (*param_1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1[5] - param_2) + *param_1;
    }
  }
  return iVar1;
}
