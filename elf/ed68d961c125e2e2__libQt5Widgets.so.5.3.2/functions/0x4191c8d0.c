// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41920000，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191c8d0
// 地址：0x4191c8d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c8d0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 == -1) {
      iVar1 = FUN_41920000(param_2 + 0xc);
      iVar1 = iVar1 - param_3;
    }
    else {
      if (iVar1 <= param_3) {
        return param_3;
      }
      iVar1 = iVar1 - param_3;
    }
    param_3 = iVar1 + -1;
  }
  return param_3;
}
