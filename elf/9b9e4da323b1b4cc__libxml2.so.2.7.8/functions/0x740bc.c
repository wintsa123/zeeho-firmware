// 功能：实现 xmlAutomataSetFlags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlAutomataSetFlags
// 地址：0x740bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlAutomataSetFlags(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | param_2;
  }
  return;
}
