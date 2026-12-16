// 功能：构造 QFontEngineMultiQPA 对象。
// 名称：QFontEngineMultiQPA
// 地址：0x41b5433e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::QFontEngineMultiQPA(QFontEngine*, int, QStringList const&) */

QFontEngineMultiQPA * __thiscall
QFontEngineMultiQPA::QFontEngineMultiQPA
          (QFontEngineMultiQPA *this,QFontEngine *param_1,int param_2,QStringList *param_3)

{
  QFontEngineMulti::QFontEngineMulti
            ((QFontEngineMulti *)this,
             (*(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8)) + 1);
  *(undefined ***)this = &PTR_FUN_41b549ac_1_41bf24d4;
  FUN_41ada9fe(this + 0x8c,param_3);
  *(int *)(this + 0x90) = param_2;
  this[0x94] = (QFontEngineMultiQPA)0x1;
  init(this,param_1);
  return this;
}
