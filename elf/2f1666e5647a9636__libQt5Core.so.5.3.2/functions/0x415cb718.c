// 功能：实现 iconName：处理相关业务逻辑；调用 QMimeType::iconName、FUN_415ca3f8、FUN_415ca486、name、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：iconName
// 地址：0x415cb718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::iconName() const */

void QMimeType::iconName(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int *in_r1;
  int iVar2;
  int iVar3;
  int *local_1c;

  local_1c = in_r1;
  FUN_415ca3f8();
  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x2c))(piVar1,*in_r1);
  iVar2 = *in_r1;
  if (*(int *)(*(int *)(iVar2 + 0x10) + 4) == 0) {
    name();
    piVar1 = *(int **)(iVar2 + 0x10);
    *(int **)(iVar2 + 0x10) = local_1c;
    local_1c = piVar1;
    FUN_414d7bdc(&local_1c);
    iVar2 = QString::indexOf((QString *)(*in_r1 + 0x10),0x2f,0,1);
    if (iVar2 != -1) {
      iVar3 = *in_r1;
      if (iVar2 < *(int *)(*(int *)(iVar3 + 0x10) + 4)) {
        FUN_414e76fe();
      }
      else {
        QString::expand((QString *)(iVar3 + 0x10),iVar2);
      }
      *(undefined2 *)(*(int *)(iVar3 + 0x10) + iVar2 * 2 + *(int *)(*(int *)(iVar3 + 0x10) + 0xc)) =
           0x2d;
    }
  }
  *in_r0 = *(undefined4 *)(*in_r1 + 0x10);
  FUN_414d5462();
  return;
}
