// 功能：实现 xmlXPathCastNodeSetToBoolean：设置、写入或发送数据；根据条件分支处理，返回处理结果。
// 名称：xmlXPathCastNodeSetToBoolean
// 地址：0x5e04c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCastNodeSetToBoolean(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = 0, *param_1 != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
