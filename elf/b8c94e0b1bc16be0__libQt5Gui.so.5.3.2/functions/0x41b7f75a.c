// 功能：实现 clipBoundingRect：处理相关业务逻辑；调用 QRasterPaintEngine::clipBoundingRect、FUN_41b7df06，根据条件分支处理，返回处理结果。
// 名称：clipBoundingRect
// 地址：0x41b7f75a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clipBoundingRect() const */

void QRasterPaintEngine::clipBoundingRect(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *puVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = *(int *)(in_r1 + 0x10);
  iVar1 = FUN_41b7df06(iVar6);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)(iVar6 + 0x124);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0x38) << 0x1e)) {
      uVar3 = *(undefined4 *)(iVar1 + 0x1c);
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      iVar6 = *(int *)(iVar1 + 0x20);
      in_r0[2] = *(int *)(iVar1 + 0x18) + -1;
      *in_r0 = uVar4;
      in_r0[1] = uVar3;
      in_r0[3] = iVar6 + -1;
      return;
    }
    puVar2 = (undefined4 *)(iVar1 + 0x24);
  }
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *in_r0 = *puVar2;
  in_r0[1] = uVar3;
  in_r0[2] = uVar4;
  in_r0[3] = uVar5;
  return;
}
