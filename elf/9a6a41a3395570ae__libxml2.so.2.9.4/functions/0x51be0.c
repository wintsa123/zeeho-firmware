// 功能：实现 xmlOutputBufferWrite：设置、写入或发送数据；调用 FUN_00050ef4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlOutputBufferWrite
// 地址：0x51be0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlOutputBufferWrite(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    return 0xffffffff;
  }
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = FUN_00050ef4();
  return uVar1;
}
