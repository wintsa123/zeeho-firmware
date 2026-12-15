// 功能：读取 QFontMetrics 的宽度。
// 名称：width
// 地址：0x41b1274a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::width(QString const&, int, int) const */

int __thiscall QFontMetrics::width(QFontMetrics *this,QString *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int aiStack_28d8 [2];
  uint uStack_28d0;
  uint local_28cc;
  undefined1 *local_28c8;
  undefined1 auStack_28c0 [68];
  byte local_287c;
  undefined1 *local_24c0;
  undefined1 *local_24bc;
  undefined1 *local_24b8;
  undefined1 *local_24b4;
  undefined1 *local_24b0;
  int local_24ac;

  iVar1 = QString::indexOf(param_1,0x9c,0,1);
  if (iVar1 == -1) {
    if (param_2 < 0) {
      param_2 = *(int *)(*(int *)param_1 + 4);
    }
  }
  else {
    if ((-1 < param_2) && (param_2 <= iVar1)) {
      iVar1 = param_2;
    }
    param_2 = iVar1;
  }
  iVar1 = 0;
  if (param_2 != 0) {
    if ((param_3 & 0x100000U) == 0) {
      QFont::QFont((QFont *)aiStack_28d8,*(QFontPrivate **)this);
      QStackTextEngine::QStackTextEngine
                ((QStackTextEngine *)&uStack_28d0,param_1,(QFont *)aiStack_28d8);
      QFont::~QFont((QFont *)aiStack_28d8);
      local_287c = local_287c | 1;
      iVar1 = QTextEngine::width((QTextEngine *)&uStack_28d0,0,param_2);
      iVar1 = iVar1 + 0x20 >> 6;
      FUN_41b137ec((QStackTextEngine *)&uStack_28d0);
    }
    else {
      uVar4 = ((uint)(param_2 * 0x15) >> 2) + 1;
      aiStack_28d8[0] = param_2;
      local_28cc = uVar4;
      if (uVar4 < 0x101) {
        local_28c8 = auStack_28c0;
        uStack_28d0 = 0x100;
      }
      else {
        local_28c8 = malloc(uVar4 * 4);
        uStack_28d0 = uVar4;
      }
      local_24bc = local_28c8 + param_2 * 8;
      local_24c0 = local_28c8;
      local_24b8 = local_28c8 + param_2 * 0xc;
      local_24b4 = local_28c8 + param_2 * 0x10;
      local_24b0 = local_28c8 + param_2 * 0x14;
      local_24ac = param_2;
      memset(local_28c8,0,uVar4 * 4);
      piVar2 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
      iVar3 = 0;
      (**(code **)(*piVar2 + 0x2c))
                (piVar2,*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc),param_2,&local_24c0,
                 (QFont *)aiStack_28d8,0);
      for (iVar1 = 0; iVar1 < aiStack_28d8[0]; iVar1 = iVar1 + 1) {
        iVar3 = iVar3 + *(int *)(local_24b8 + iVar1 * 4);
      }
      iVar1 = iVar3 + 0x20 >> 6;
      if (local_28c8 != auStack_28c0) {
        free(local_28c8);
      }
    }
  }
  return iVar1;
}
