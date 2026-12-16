// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRect::intersects、VectorSignedToFloat、QImage::width、QImage::height、QPainter::drawImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c204
// 地址：0x1c204
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001c204(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint in_fpscr;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  *(undefined1 *)(param_2 + 0x2c) = 0;
  if ((*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0xc) + -1) &&
     (*(int *)(param_2 + 0x18) == *(int *)(param_2 + 0x10) + -1)) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    (**(code **)(**(int **)(param_2 + 8) + 0x30))(&local_38);
    local_48 = local_38 + *(int *)(param_2 + 0xc);
    local_40 = local_38 + *(int *)(param_2 + 0x14);
    local_44 = *(int *)(param_2 + 0x10) + local_34;
    local_3c = local_34 + *(int *)(param_2 + 0x18);
    (**(code **)(**(int **)(param_2 + 8) + 0x30))(&local_38);
    iVar1 = QRect::intersects((QRect *)&local_48);
    if (iVar1 != 0) {
      uVar6 = *(undefined4 *)(param_2 + 0x30);
      iVar1 = *(int *)(param_2 + 0xc);
      *(int *)(param_2 + 0x1c) = iVar1;
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x18);
      local_38 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = VectorSignedToFloat(*(undefined4 *)(param_2 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
      local_30 = VectorSignedToFloat((*(int *)(param_2 + 0x24) - iVar1) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1,
                                     (byte)(in_fpscr >> 0x16) & 3);
      uVar2 = QImage::width();
      uVar3 = QImage::height();
      local_40 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = 0;
      local_44 = 0;
      local_3c = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      QPainter::drawImage(param_3,&local_38,uVar6,(QRect *)&local_48,0);
      *(undefined1 *)(param_2 + 0x2d) = 1;
      iVar1 = *(int *)(param_2 + 0x20);
      iVar4 = *(int *)(param_2 + 0x24);
      iVar5 = *(int *)(param_2 + 0x28);
      *param_1 = *(int *)(param_2 + 0x1c);
      param_1[1] = iVar1;
      param_1[2] = iVar4;
      param_1[3] = iVar5;
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  param_1[2] = -1;
  param_1[3] = -1;
  return param_1;
}
