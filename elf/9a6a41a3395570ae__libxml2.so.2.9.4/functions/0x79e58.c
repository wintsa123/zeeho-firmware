// 功能：实现 xmlNanoFTPGetResponse：查询、读取或获取所需数据；调用 FUN_0007987c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNanoFTPGetResponse
// 地址：0x79e58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGetResponse(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x9c) == -1)) {
    return 0xffffffff;
  }
  uVar1 = FUN_0007987c();
  return uVar1;
}
