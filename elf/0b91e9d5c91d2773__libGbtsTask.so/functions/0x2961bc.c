// 功能：实现 CsrHciInsertScoHeader：设置、写入或发送数据；读写参数对象字段。
// 名称：CsrHciInsertScoHeader
// 地址：0x2961bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciInsertScoHeader(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  *param_1 = (char)param_2;
  param_1[1] = (char)((uint)param_2 >> 8);
  param_1[2] = param_3;
  return;
}
