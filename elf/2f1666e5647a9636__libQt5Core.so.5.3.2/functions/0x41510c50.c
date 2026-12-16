// 功能：实现 leftJustified：处理相关业务逻辑；调用 QString::leftJustified、left、FUN_414d7bdc、resize、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：leftJustified
// 地址：0x41510c50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::leftJustified(int, QChar, bool) const */

QString * QString::leftJustified
                    (QString *param_1,QString *param_2,int param_3,undefined2 param_4,char param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_24 [2];

  *(undefined1 **)param_1 = QArrayData::shared_null;
  iVar4 = *(int *)(*(int *)param_2 + 4);
  if (param_3 - iVar4 < 1) {
    if (param_5 == '\0') {
      operator=(param_1,param_2);
    }
    else {
      left((int)local_24);
      uVar2 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_24[0];
      local_24[0] = uVar2;
      FUN_414d7bdc(local_24);
    }
  }
  else {
    resize(param_1,param_3);
    if (iVar4 != 0) {
      memcpy((void *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1),
             (void *)(*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)),iVar4 * 2);
    }
    puVar1 = (undefined2 *)(*(int *)(*(int *)param_1 + 0xc) + iVar4 * 2 + *(int *)param_1);
    puVar3 = puVar1 + (param_3 - iVar4);
    for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
      *puVar1 = param_4;
    }
  }
  return param_1;
}
