// 功能：实现 event：处理相关业务逻辑；调用 QFileSystemModel::event、FUN_41921c36、FUN_419202ce、FUN_4186e0ca、QObject::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x4191f5c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::event(QEvent*) */

undefined4 QFileSystemModel::event(QEvent *param_1)

{
  undefined4 uVar1;
  int in_r1;
  int iVar2;
  undefined4 *local_14 [2];

  if (*(short *)(in_r1 + 8) == 0x59) {
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = FUN_41921c36(iVar2 + 0x5c);
    local_14[0] = &QArrayData::shared_null;
    FUN_419202ce(iVar2 + 0xc4,uVar1,local_14,&QArrayData::shared_null,param_1);
    FUN_4186e0ca(local_14);
    uVar1 = 1;
  }
  else {
    uVar1 = QObject::event(param_1);
  }
  return uVar1;
}
