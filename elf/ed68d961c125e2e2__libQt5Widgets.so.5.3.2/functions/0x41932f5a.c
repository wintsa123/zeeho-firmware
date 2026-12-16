// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41934ff8、FUN_41935ef0、FUN_41932eac，操作全局量 LAB_4193600c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41932f5a
// 地址：0x41932f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932f5a(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_28 [20];

  if ((-1 < param_2) && (iVar1 = *(int *)(param_1 + 0x2c), param_2 < *(int *)(iVar1 + 4))) {
    FUN_41934ff8(auStack_28,iVar1 + param_2 * 0x14 + *(int *)(iVar1 + 0xc));
    FUN_41935ef0(param_1 + 0x1c,auStack_28,&LAB_4193600c_1,param_2,0);
  }
  FUN_41932eac(param_1,param_2);
  return;
}
