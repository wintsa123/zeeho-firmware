// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f65、0xffffffef，返回处理结果。
// 名称：FUN_0002b87c
// 地址：0x2b87c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool FUN_0002b87c(int param_1,uint param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 0x2f65) == '\x01') {
    bVar1 = true;
    if ((param_2 & 0xffffffef) != 4) {
      return (param_2 & 0xffffffef) == 7;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
