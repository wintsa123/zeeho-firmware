// 功能：实现 item：处理相关业务逻辑；调用 QTextList::item，操作全局量 LAB_41b4513a，根据条件分支处理，读写参数对象字段。
// 名称：item
// 地址：0x41b45122
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextList::item(int) const */

void QTextList::item(int param_1)

{
  int in_r1;
  int in_r2;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (-1 < in_r2) {
    iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x48);
    if (in_r2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      puVar3 = *(undefined4 **)(iVar1 + (in_r2 + *(int *)(iVar1 + 8)) * 4 + 0x10);
      uVar2 = puVar3[1];
      *(undefined4 *)param_1 = *puVar3;
      goto LAB_41b4513a;
    }
  }
  uVar2 = 0;
  *(undefined4 *)param_1 = 0;
LAB_41b4513a:
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}
