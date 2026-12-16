// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013d60、FUN_00013c1c，操作全局量 DAT_0006414c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013f04
// 地址：0x13f04
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013f04(int param_1,int param_2)

{
  int iVar1;

  *(undefined1 *)(param_2 + 4) = 2;
  *(undefined1 *)(param_2 + 0x86) = 0;
  *(char *)(param_2 + 0x85) = *(char *)(param_2 + 0x85) + '\x01';
  if ((*(char *)(param_2 + 0x87) == '\x04') &&
     (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_2 + 0xc0))) {
    FUN_00013d60();
    return;
  }
  *(undefined1 *)(param_2 + 0x87) = 4;
  iVar1 = DAT_0006414c;
  *(int *)(param_2 + 0xbc) = DAT_0006414c;
  *(int *)(param_2 + 0xc0) = iVar1 * 9 + *(int *)(param_1 + 0x234);
  FUN_00013c1c(param_1,param_2);
  return;
}
