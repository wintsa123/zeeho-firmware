// 功能：实现 geometry：处理相关业务逻辑；调用 QWindow::geometry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：geometry
// 地址：0x41ae4e00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::geometry() const */

void QWindow::geometry(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(in_r1 + 4);
  if (*(int **)(iVar3 + 0x4c) == (int *)0x0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x68);
    uVar2 = *(undefined4 *)(iVar3 + 0x6c);
    uVar4 = *(undefined4 *)(iVar3 + 0x70);
    *in_r0 = *(undefined4 *)(iVar3 + 100);
    in_r0[1] = uVar1;
    in_r0[2] = uVar2;
    in_r0[3] = uVar4;
  }
  else {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 0x10))();
  }
  return;
}
