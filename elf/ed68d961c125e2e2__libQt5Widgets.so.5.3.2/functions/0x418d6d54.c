// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_418d6c94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d6d54
// 地址：0x418d6d54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d6d54(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(4,4,0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_418d6c94(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  return *(int *)(*param_1 + 0xc) + *param_1;
}
