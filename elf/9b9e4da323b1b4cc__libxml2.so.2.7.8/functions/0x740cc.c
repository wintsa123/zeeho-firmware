// 功能：实现 xmlAutomataSetFinalState：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlAutomataSetFinalState
// 地址：0x740cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlAutomataSetFinalState(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return 0xffffffff;
  }
  *param_2 = 2;
  return 0;
}
