// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIcon::isNull，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a7dae
// 地址：0x418a7dae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418a7dae(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if (((((((iVar2 != 0) && (*(int *)(param_2 + 0x5c) == *(int *)(iVar2 + 0x5c))) &&
         (*(int *)(iVar2 + 0x60) == *(int *)(param_2 + 0x60))) &&
        ((*(int *)(iVar2 + 0x68) == *(int *)(param_2 + 0x68) &&
         (*(int *)(iVar2 + 100) == *(int *)(param_2 + 100))))) &&
       (((*(int *)(iVar2 + 0x6c) == *(int *)(param_2 + 0x6c) &&
         ((*(int *)(param_2 + 8) == *(int *)(iVar2 + 8) &&
          (*(int *)(param_2 + 0x10) == *(int *)(iVar2 + 0x10))))) &&
        (*(int *)(param_2 + 0x18) == *(int *)(iVar2 + 0x18))))) &&
      ((((*(int *)(param_2 + 0x14) == *(int *)(iVar2 + 0x14) &&
         (*(int *)(param_2 + 0x1c) == *(int *)(iVar2 + 0x1c))) &&
        (iVar2 = operator==((QString *)(param_2 + 0x78),(QString *)(iVar2 + 0x78)), iVar2 != 0)) &&
       (((iVar2 = *(int *)(param_1 + 0x78), *(int *)(param_2 + 0xc) == *(int *)(iVar2 + 0xc) &&
         (*(int *)(param_2 + 0x30) == *(int *)(iVar2 + 0x30))) &&
        ((*(int *)(param_2 + 0x34) == *(int *)(iVar2 + 0x34) &&
         ((*(int *)(param_2 + 0x3c) == *(int *)(iVar2 + 0x3c) &&
          (*(int *)(param_2 + 0x40) == *(int *)(iVar2 + 0x40))))))))))) &&
     ((*(int *)(param_2 + 0x44) == *(int *)(iVar2 + 0x44) &&
      (*(int *)(param_2 + 0x54) == *(int *)(iVar2 + 0x54))))) {
    iVar2 = QIcon::isNull();
    iVar1 = QIcon::isNull();
    if ((iVar2 == iVar1) &&
       (iVar2 = QFont::operator==((QFont *)(param_2 + 0x48),
                                  (QFont *)(*(int *)(param_1 + 0x78) + 0x48)), iVar2 != 0)) {
      return *(int *)(*(int *)(param_1 + 0x78) + 0x7c) == *(int *)(param_2 + 0x7c);
    }
  }
  return false;
}
