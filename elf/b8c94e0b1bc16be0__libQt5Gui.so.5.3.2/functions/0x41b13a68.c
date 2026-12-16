// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae346c、QString::append、FUN_41ad6ade、FUN_41b172be、VectorUnsignedToFloat，操作全局量 DAT_41bcc369、LAB_41b13ad0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b13a68
// 地址：0x41b13a68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b13a68(int *param_1,int param_2,QString *param_3,int param_4)

{
  QString QVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint in_fpscr;
  undefined4 uVar6;
  int iStack_24;
  QString *pQStack_20;

  piVar2 = param_1;
  iStack_24 = param_2;
  pQStack_20 = param_3;
  QString::operator=(param_3,(QString *)(*param_1 + 4));
  if ((*(int *)(*(int *)param_1[1] + 4) != 0) && (1 < *(int *)(*param_1 + 0xc))) {
    FUN_41ae346c(&iStack_24,&DAT_41bcc369,0xffffffff,*(int *)(*param_1 + 0xc),piVar2);
    QString::append(param_3);
    FUN_41ad6ade(&iStack_24);
    QString::append(param_3);
    FUN_41b172be(param_3,0x5d);
  }
  if (-1 < (int)((uint)*(byte *)(param_1[2] + 4) << 0x1e)) {
    piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    iVar3 = (**(code **)(*piVar2 + 0x3c))();
    if ((iVar3 == 0) &&
       ((-1 < (int)((uint)*(byte *)(param_1[2] + 4) << 0x1f) ||
        (-1 < (int)((uint)*(ushort *)(param_2 + 0x14) << 0x1a))))) {
      uVar6 = VectorUnsignedToFloat((uint)*(ushort *)(param_1[3] + 4),(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_41b13ad0;
    }
  }
  uVar6 = *(undefined4 *)(param_2 + 0x10);
LAB_41b13ad0:
  QVar1 = *(QString *)(param_2 + 0x16);
  puVar4 = (uint *)param_1[2];
  *(undefined4 *)(param_3 + 0x10) = uVar6;
  param_3[0x16] = QVar1;
  *(undefined2 *)(param_3 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  if (param_4 == 0) {
    param_3[0x17] =
         (QString)((byte)param_3[0x17] & 0x80 |
                  (byte)(((uint)(ushort)*puVar4 << 0x16) >> 0x18) & 0x7f);
    param_3[0x18] = (QString)((byte)param_3[0x18] & 0xfc | (byte)*puVar4 & 3);
  }
  uVar5 = *puVar4;
  param_3[0x17] =
       (QString)((byte)param_3[0x17] & 0x7f | (byte)(((*(byte *)*param_1 & 3) >> 1) << 7));
  *(uint *)(param_3 + 0x18) =
       *(uint *)(param_3 + 0x18) & 0xfffec003 | ((uVar5 & 0x3fffff) >> 10) << 2;
  return;
}
