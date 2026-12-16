// 功能：实现 XML_SetBase：设置、写入或发送数据；调用 FUN_00013b30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：XML_SetBase
// 地址：0x1799c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

bool XML_SetBase(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    return true;
  }
  iVar1 = FUN_00013b30(*(int *)(param_1 + 0x164) + 0x50);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x168) = iVar1;
  }
  return iVar1 != 0;
}
