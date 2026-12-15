// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156aa40、FUN_414d5462、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41569f88
// 地址：0x41569f88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41569f88(int *param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;

  local_1a = 0;
  local_1c = 0x23;
  local_20 = *(undefined2 *)(param_2 + 10);
  local_24 = QArrayData::shared_null;
  local_1e = *(undefined2 *)(param_2 + 8);
  iVar2 = *param_3;
  iVar2 = FUN_4156aa40(&local_24,iVar2 + *(int *)(iVar2 + 0xc),
                       *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 2 + iVar2,0x2000000,&local_20);
  puVar1 = local_24;
  if (iVar2 == 0) {
    *param_1 = *param_3;
    FUN_414d5462();
  }
  else {
    local_24 = QArrayData::shared_null;
    *param_1 = (int)puVar1;
  }
  FUN_414d7bdc(&local_24);
  return param_1;
}
