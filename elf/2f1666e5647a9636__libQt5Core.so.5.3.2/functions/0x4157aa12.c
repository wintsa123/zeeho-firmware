// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 readdir64_r、QByteArray::QByteArray、ExclusiveAccess、hasExclusiveAccess、QByteArray::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157aa12
// 地址：0x4157aa12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4157aa12(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  QArrayData *pQVar4;
  undefined4 uVar5;
  QByteArray aQStack_30 [4];
  int *local_2c;
  QArrayData *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;

  if ((DIR *)param_1[1] != (DIR *)0x0) {
    iVar2 = readdir64_r((DIR *)param_1[1],(dirent64 *)param_1[3],(dirent64 **)(param_1 + 2));
    param_1[4] = iVar2;
    if (iVar2 == 0) {
      if (param_1[2] != 0) {
        QByteArray::QByteArray(aQStack_30,(char *)(param_1[2] + 0x13),-1);
        local_2c = (int *)*param_1;
        if (1 < *local_2c + 1U) {
          do {
            ExclusiveAccess(local_2c);
            bVar1 = (bool)hasExclusiveAccess(local_2c);
          } while (!bVar1);
          *local_2c = *local_2c + 1;
        }
        QByteArray::append((QByteArray *)&local_2c,aQStack_30);
        FUN_415735c4(&local_28,(QByteArray *)&local_2c,0);
        pQVar4 = (QArrayData *)*param_2;
        *param_2 = local_28;
        uVar5 = param_2[1];
        param_2[1] = local_24;
        *(undefined2 *)(param_2 + 3) = local_1c;
        param_2[2] = local_20;
        local_28 = pQVar4;
        local_24 = uVar5;
        FUN_414d7bbc(&local_24);
        iVar2 = FUN_414d5546(local_28);
        if (iVar2 == 0) {
          QArrayData::deallocate(local_28,2,4);
        }
        FUN_414d7bbc((QByteArray *)&local_2c);
        FUN_414d7bbc(aQStack_30);
        FUN_41573b8c(param_3,param_1[2]);
        return 1;
      }
      piVar3 = __errno_location();
      param_1[4] = *piVar3;
    }
  }
  return 0;
}
