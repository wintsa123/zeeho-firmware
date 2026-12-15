// 功能：实现 __fbufsize：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__fbufsize
// 地址：0x41dbea2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fbufsize(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6c) < 1) {
    iVar1 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 0x1c) - *(int *)(*(int *)(param_1 + 0x5c) + 0x18) >>
            2;
  }
  return iVar1;
}
