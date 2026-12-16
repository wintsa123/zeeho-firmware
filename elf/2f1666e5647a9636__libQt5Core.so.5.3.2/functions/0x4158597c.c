// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41585700、QListData::append、FUN_41581be6、FUN_41581b86、FUN_41585954，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4158597c
// 地址：0x4158597c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QListData * FUN_4158597c(QListData *param_1,QListData *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41585700(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_41585700(param_1);
    if (iVar1 == 0) {
      if (**(uint **)param_1 < 2) {
        uVar2 = QListData::append(param_1,param_2);
      }
      else {
        uVar2 = FUN_41581be6(param_1,0x7fffffff,
                             *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8));
      }
      FUN_41581b86(param_1,uVar2,*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4,
                   *(int *)param_2 + 0x10 + *(int *)(*(int *)param_2 + 8) * 4);
    }
    else {
      FUN_41585954(param_1,param_2);
    }
  }
  return param_1;
}
