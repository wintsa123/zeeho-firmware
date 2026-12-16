// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b9cee8
// 地址：0x41b9cee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b9cee8(int *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;

  if ((((param_3 == 0) || (*(int *)(param_3 + 4) != param_1[1])) &&
      ((param_4 == 0 || (param_2[1] != *(int *)(param_4 + 4))))) &&
     ((param_2[1] + -1 <= param_1[3] && (*param_1 == *param_2)))) {
    bVar1 = param_1[2] == param_2[2];
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
