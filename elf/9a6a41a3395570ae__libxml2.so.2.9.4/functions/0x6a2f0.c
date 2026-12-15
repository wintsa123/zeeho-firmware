// 功能：实现 xmlXPathNodeSetAdd：设置、写入或发送数据；调用 FUN_00067c64，根据条件分支处理，返回处理结果。
// 名称：xmlXPathNodeSetAdd
// 地址：0x6a2f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNodeSetAdd(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00067c64();
  return uVar1;
}
