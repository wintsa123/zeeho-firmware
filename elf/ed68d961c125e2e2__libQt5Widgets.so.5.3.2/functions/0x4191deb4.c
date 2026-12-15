// 功能：实现 index：处理相关业务逻辑；调用 QFileSystemModel::index、FUN_4191c288、FUN_4191c8d0、FUN_41920af4、FUN_4186dff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：index
// 地址：0x4191deb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::index(int, int, QModelIndex const&) const */

int QFileSystemModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int iVar3;
  int *in_stack_00000000;
  int local_24;
  QModelIndex *pQStack_20;

  if ((-1 < (int)param_3) && (-1 < in_r3)) {
    iVar3 = *(int *)(param_2 + 4);
    local_24 = param_2;
    pQStack_20 = param_3;
    iVar1 = (**(code **)(*(int *)param_2 + 0x3c))
                      (param_2,in_stack_00000000,param_3,*(code **)(*(int *)param_2 + 0x3c),param_1)
    ;
    if (((int)param_3 < iVar1) &&
       (iVar1 = (**(code **)(*(int *)param_2 + 0x40))(param_2,in_stack_00000000), in_r3 < iVar1)) {
      if (((*in_stack_00000000 < 0) || (in_stack_00000000[1] < 0)) ||
         (in_stack_00000000[3] != *(int *)(iVar3 + 4))) {
        iVar1 = iVar3 + 0xc4;
      }
      else {
        iVar1 = FUN_4191c288(iVar3,in_stack_00000000);
      }
      iVar3 = FUN_4191c8d0(*(undefined4 *)(iVar3 + 0xa8),iVar1,param_3);
      FUN_41920af4(iVar1 + 0xc);
      local_24 = *(int *)(*(int *)(iVar1 + 0xc) + 0x10 +
                         (iVar3 + *(int *)(*(int *)(iVar1 + 0xc) + 8)) * 4);
      FUN_4186dff2();
      uVar2 = FUN_41920406(iVar1 + 8,&local_24);
      *(QModelIndex **)param_1 = param_3;
      *(int *)(param_1 + 4) = in_r3;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(int *)(param_1 + 0xc) = param_2;
      FUN_4186e0ca(&local_24);
      return param_1;
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
