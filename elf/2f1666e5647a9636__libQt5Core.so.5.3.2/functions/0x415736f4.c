// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573610、FUN_41573a3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415736f4
// 地址：0x415736f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415736f4(int *param_1,undefined4 param_2)

{
  short *psVar1;
  bool bVar2;
  int *local_10;
  undefined4 local_c;

  local_10 = param_1;
  local_c = param_2;
  FUN_41573610();
  bVar2 = false;
  if (*(int *)(*param_1 + 4) != 0) {
    local_c = 0;
    local_10 = param_1;
    psVar1 = (short *)FUN_41573a3c(&local_10);
    bVar2 = *psVar1 == 0x2f;
  }
  return bVar2;
}
