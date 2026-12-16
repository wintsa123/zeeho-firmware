// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c6526、QMetaObject::cast、QListData::append、FUN_415c74f6、FUN_415c9454，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c921c
// 地址：0x415c921c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415c921c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QListData *this;
  undefined4 local_24 [2];

  this = (QListData *)(param_2 + 0x60);
  if (*(char *)(param_2 + 0x5c) != '\0') {
    local_24[0] = *(undefined4 *)(param_2 + 0x60);
    *(undefined1 **)(param_2 + 0x60) = QListData::shared_null;
    FUN_415c6526(local_24);
    puVar3 = (undefined4 *)
             (*(int *)(param_2 + 0xc) + 0x10 + *(int *)(*(int *)(param_2 + 0xc) + 8) * 4);
    while (puVar3 != (undefined4 *)
                     (*(int *)(param_2 + 0xc) + 0x10 + *(int *)(*(int *)(param_2 + 0xc) + 0xc) * 4))
    {
      puVar4 = puVar3 + 1;
      iVar1 = QMetaObject::cast((QMetaObject *)&QAbstractTransition::staticMetaObject,
                                (QObject *)*puVar3);
      puVar3 = puVar4;
      if (iVar1 != 0) {
        if (**(uint **)(param_2 + 0x60) < 2) {
          piVar2 = (int *)QListData::append(this);
          *piVar2 = iVar1;
        }
        else {
          piVar2 = (int *)FUN_415c74f6(this,0x7fffffff,1);
          *piVar2 = iVar1;
        }
      }
    }
    *(undefined1 *)(param_2 + 0x5c) = 0;
  }
  FUN_415c9454(param_1,this);
  return param_1;
}
