// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c64fa、QMetaObject::cast、QListData::append、FUN_415c66b8、FUN_415c6190，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c90a6
// 地址：0x415c90a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415c90a6(undefined4 param_1,int param_2)

{
  QObject *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  QListData *this;
  undefined4 local_24 [2];

  this = (QListData *)(param_2 + 0x58);
  if (*(char *)(param_2 + 0x54) != '\0') {
    local_24[0] = *(undefined4 *)(param_2 + 0x58);
    *(undefined1 **)(param_2 + 0x58) = QListData::shared_null;
    FUN_415c64fa(local_24);
    puVar4 = (undefined4 *)
             (*(int *)(param_2 + 0xc) + 0x10 + *(int *)(*(int *)(param_2 + 0xc) + 8) * 4);
    while (puVar4 != (undefined4 *)
                     (*(int *)(param_2 + 0xc) + 0x10 + *(int *)(*(int *)(param_2 + 0xc) + 0xc) * 4))
    {
      puVar3 = puVar4 + 1;
      pQVar1 = (QObject *)
               QMetaObject::cast((QMetaObject *)&QAbstractState::staticMetaObject,(QObject *)*puVar4
                                );
      puVar4 = puVar3;
      if (pQVar1 != (QObject *)0x0) {
        iVar2 = QMetaObject::cast((QMetaObject *)&QHistoryState::staticMetaObject,pQVar1);
        if (iVar2 == 0) {
          if (**(uint **)(param_2 + 0x58) < 2) {
            puVar3 = (undefined4 *)QListData::append(this);
            *puVar3 = pQVar1;
          }
          else {
            puVar3 = (undefined4 *)FUN_415c66b8(this,0x7fffffff,1);
            *puVar3 = pQVar1;
          }
        }
      }
    }
    *(undefined1 *)(param_2 + 0x54) = 0;
  }
  FUN_415c6190(param_1,this);
  return param_1;
}
