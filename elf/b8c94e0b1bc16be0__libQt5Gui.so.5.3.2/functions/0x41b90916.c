// 功能：实现 moveTo：复制、移动或整理数据；调用 QPainterPath::moveTo、FUN_41b8f290、FUN_41b93282、detach、FUN_41b93302，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：moveTo
// 地址：0x41b90916
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::moveTo(QPointF const&) */

void QPainterPath::moveTo(QPointF *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_r1;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar5 = FUN_41b8f290(*in_r1);
  if (((int)uVar5 != 0) &&
     (iVar1 = FUN_41b8f290(*(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 4)), iVar1 != 0)) {
    FUN_41b93282(param_1);
    detach((QPainterPath *)param_1);
    iVar3 = *(int *)param_1;
    iVar4 = iVar3 + 4;
    *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfe;
    iVar1 = FUN_41b93302(iVar4);
    if (*(int *)(iVar1 + 8) == 0) {
      puVar2 = (undefined4 *)FUN_41b93302(iVar4);
      *puVar2 = *in_r1;
      iVar1 = FUN_41b93302(iVar4);
      *(undefined4 *)(iVar1 + 4) = in_r1[1];
    }
    else {
      local_14 = 0;
      local_1c = *in_r1;
      local_18 = in_r1[1];
      FUN_41b75d2c(iVar4,&local_1c);
    }
    *(int *)(iVar3 + 8) = *(int *)(*(int *)(iVar3 + 4) + 4) + -1;
  }
  return;
}
