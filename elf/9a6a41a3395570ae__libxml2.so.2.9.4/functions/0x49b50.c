// 功能：实现 xmlSetListDoc：设置、写入或发送数据；调用 FUN_00049b30，根据条件分支处理，读写参数对象字段。
// 名称：xmlSetListDoc
// 地址：0x49b50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetListDoc(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) {
    return;
  }
  FUN_00049b30();
  return;
}
