// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGlyphRun::QGlyphRun、QListData::append、FUN_41b22c9a，根据条件分支处理。
// 名称：FUN_41b22d38
// 地址：0x41b22d38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b22d38(undefined4 *param_1,QGlyphRun *param_2,undefined4 param_3)

{
  QGlyphRun *this;
  undefined4 *puVar1;
  QGlyphRun *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (*(uint *)*param_1 < 2) {
    QGlyphRun::QGlyphRun((QGlyphRun *)&local_14,param_2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = local_14;
  }
  else {
    this = (QGlyphRun *)FUN_41b22c9a(param_1,0x7fffffff,1,*(uint *)*param_1,param_1);
    QGlyphRun::QGlyphRun(this,param_2);
  }
  return;
}
