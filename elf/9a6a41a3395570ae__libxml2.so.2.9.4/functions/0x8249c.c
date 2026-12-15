// 功能：实现 xmlBufInflate：处理相关业务逻辑；调用 FUN_00081fc8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlBufInflate
// 地址：0x8249c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufInflate(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_00081fc8(param_1,param_2 + *(int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return -(uint)(iVar1 != 0);
}
