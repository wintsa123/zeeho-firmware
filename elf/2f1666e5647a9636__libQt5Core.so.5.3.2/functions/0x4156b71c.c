// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::reserve、FUN_4156ad8e、QByteArray::prepend、QByteArray::append、FUN_414d7bbc，使用字符串 "0123456789ABCDEF"，并访问全局量 LAB_4156b772，根据条件分支处理。
// 名称：FUN_4156b71c
// 地址：0x4156b71c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b71c(int *param_1,QByteArray *param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_2c [2];

  iVar4 = 0;
  QByteArray::reserve(param_2,*(int *)(*(int *)param_2 + 4) + (*(int *)(*param_1 + 4) * 3) / 2);
  do {
    if (*(int *)(*param_1 + 4) <= iVar4) {
      return;
    }
    uVar1 = FUN_4156ad8e(*param_1,iVar4);
    uVar3 = (uint)uVar1;
    if (uVar3 == 0x2f) {
      cVar2 = '\\';
LAB_4156b772:
      QByteArray::operator+=(param_2,cVar2);
    }
    else {
      if ((((((uVar3 & 0xffffffdf) - 0x41 & 0xffff) < 0x1a) || (uVar3 - 0x30 < 10)) ||
          (uVar3 == 0x5f)) || ((uVar3 - 0x2d & 0xffff) < 2)) {
        cVar2 = (char)uVar1;
        goto LAB_4156b772;
      }
      if (uVar3 < 0x100) {
        QByteArray::operator+=(param_2,'%');
        QByteArray::operator+=(param_2,"0123456789ABCDEF"[uVar1 >> 4]);
        cVar2 = "0123456789ABCDEF"[uVar3 & 0xf];
        goto LAB_4156b772;
      }
      QByteArray::operator+=(param_2,"%U");
      iVar5 = 4;
      local_2c[0] = QArrayData::shared_null;
      do {
        QByteArray::prepend((QByteArray *)local_2c,"0123456789ABCDEF"[uVar3 & 0xf]);
        iVar5 = iVar5 + -1;
        uVar3 = uVar3 >> 4;
      } while (iVar5 != 0);
      QByteArray::append(param_2,(QByteArray *)local_2c);
      FUN_414d7bbc((QByteArray *)local_2c);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
