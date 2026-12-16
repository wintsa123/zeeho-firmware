// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x180、0x181，返回处理结果。
// 名称：FUN_415d7a7e
// 地址：0x415d7a7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415d7a7e(int param_1)

{
  if (*(char *)(param_1 + 0x180) < '\0') {
    return false;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x180) << 0x1c) < 0) {
    return true;
  }
  return (*(byte *)(param_1 + 0x181) & 7) == 0;
}
