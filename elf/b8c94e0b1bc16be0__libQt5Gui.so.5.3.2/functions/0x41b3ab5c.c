// 功能：实现 doLayout：处理相关业务逻辑；调用 QTextDocumentLayout::doLayout、FUN_41b2e3e4、FUN_41b388b0、FUN_41b367b0、FUN_41b3aa24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：doLayout
// 地址：0x41b3ab5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::doLayout(int, int, int) */

undefined4 __thiscall
QTextDocumentLayout::doLayout(QTextDocumentLayout *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_40;

  iVar4 = *(int *)(this + 4);
  uVar1 = FUN_41b2e3e4(*(undefined4 *)(iVar4 + 0x4c));
  FUN_41b388b0(uVar1,param_1,param_2,param_3);
  local_40 = 0;
  uVar1 = FUN_41b2e3e4(*(undefined4 *)(iVar4 + 0x4c));
  iVar2 = FUN_41b367b0();
  if (*(char *)(iVar2 + 0x4c) != '\0') {
    local_40 = FUN_41b3aa24(iVar4,uVar1,param_1,param_1 + param_3,0);
  }
  iVar2 = FUN_41b367b0(uVar1);
  iVar3 = *(int *)(iVar4 + 0x84);
  *(undefined1 *)(iVar2 + 0x4d) = 0;
  if (iVar3 == -1) {
    layoutFinished(this);
  }
  else if ((int)((uint)*(byte *)(iVar4 + 0x94) << 0x1f) < 0) {
    QBasicTimer::start(iVar4 + 0x90,(QObject *)0x0);
  }
  return local_40;
}
