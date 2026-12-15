// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x204、0x209、0x206，返回处理结果。
// 名称：FUN_0003486c
// 地址：0x3486c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0003486c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1[1] == 0) {
    param_3 = -0x204;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))();
    if (iVar1 < 0) {
      param_3 = iVar1;
      if (0xfe < iVar1 + 0xfffU) {
        param_3 = -0x209;
      }
    }
    else if (iVar1 != param_3) {
      param_3 = -0x206;
    }
  }
  return param_3;
}
