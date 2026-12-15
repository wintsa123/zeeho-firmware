// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f3f2、FUN_4187c924，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41935346
// 地址：0x41935346
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41935346(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = FUN_4192f3f2(0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_4187c924(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
    }
  }
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 0xc) + -4 + *(int *)(iVar1 + 4) * 4;
}
