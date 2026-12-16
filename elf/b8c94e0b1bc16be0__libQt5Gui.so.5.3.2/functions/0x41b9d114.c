// 功能：实现 boundingRect：处理相关业务逻辑；调用 QRegion::boundingRect、isEmpty，根据条件分支处理，返回处理结果。
// 名称：boundingRect
// 地址：0x41b9d114
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::boundingRect() const */

void QRegion::boundingRect(void)

{
  undefined4 *in_r0;
  int iVar1;
  QRegion *in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = isEmpty(in_r1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)in_r1 + 4);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    uVar4 = *(undefined4 *)(iVar1 + 0x14);
    *in_r0 = *(undefined4 *)(iVar1 + 8);
    in_r0[1] = uVar2;
    in_r0[2] = uVar3;
    in_r0[3] = uVar4;
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  return;
}
