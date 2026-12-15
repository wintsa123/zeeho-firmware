// 功能：实现 canRender：检查条件或比较数据并返回判断结果；调用 QFontEngine::canRender、FUN_41b0f95c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：canRender
// 地址：0x41b0d7de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::canRender(QChar const*, int) const */

undefined4 __thiscall QFontEngine::canRender(QFontEngine *this,QChar *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  QFontEngine *pQVar4;
  QChar *local_1c;
  QChar *local_18;
  QChar *local_14;

  local_14 = param_1 + param_2 * 2;
  pQVar4 = this;
  local_1c = param_1;
  local_18 = param_1;
  do {
    if (local_14 <= local_18) {
      return 1;
    }
    pcVar3 = *(code **)(*(int *)this + 0x28);
    uVar1 = FUN_41b0f95c(&local_1c,0xfffd,local_18,*(int *)this,pQVar4);
    iVar2 = (*pcVar3)(this,uVar1);
  } while (iVar2 != 0);
  return 0;
}
