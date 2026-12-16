// 功能：实现 alignLine：处理相关业务逻辑；调用 QTextEngine::alignLine、justify、isRightToLeft，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：alignLine
// 地址：0x41b1d04c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::alignLine(QScriptLine const&) */

int __thiscall QTextEngine::alignLine(QTextEngine *this,QScriptLine *param_1)

{
  int iVar1;
  uint uVar2;

  justify(this,param_1);
  if ((-1 < (int)((uint)(byte)param_1[0x2b] << 0x1b)) && (*(int *)(param_1 + 0x14) != 0x1fffffc0)) {
    uVar2 = (uint)(byte)this[0x30];
    if (((int)(uVar2 << 0x1c) < 0) && (iVar1 = isRightToLeft(this), iVar1 != 0)) {
      uVar2 = 2;
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      return (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c)) / 2;
    }
  }
  return 0;
}
