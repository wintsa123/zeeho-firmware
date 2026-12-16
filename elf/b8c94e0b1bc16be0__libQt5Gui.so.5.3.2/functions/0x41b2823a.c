// 功能：实现 markContentsDirty：处理相关业务逻辑；调用 QTextDocument::markContentsDirty、FUN_41b2d870，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：markContentsDirty
// 地址：0x41b2823a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::markContentsDirty(int, int) */

void QTextDocument::markContentsDirty(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_41b2d870(iVar2);
  if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xf8) << 0x1e)) &&
     (piVar1 = *(int **)(iVar2 + 0x94), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x48))
              (piVar1,*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
               *(undefined4 *)(iVar2 + 0x74));
    *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
  }
  return;
}
