// 功能：实现 glyphCache：处理相关业务逻辑；调用 QFontEngine::glyphCache、QTransform::type，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：glyphCache
// 地址：0x41b0e084
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::glyphCache(void const*, QFontEngine::GlyphFormat, QTransform const&) const */

int __thiscall
QFontEngine::glyphCache(QFontEngine *this,int param_1,int param_3,QTransform *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(this + 0x70);
  puVar3 = (undefined4 *)*puVar4;
  do {
    if (puVar4 == puVar3) {
      return 0;
    }
    if ((puVar3[2] == param_1) && (iVar2 = puVar3[3], param_3 == *(int *)(iVar2 + 8))) {
      iVar1 = QTransform::type((QTransform *)(iVar2 + 0xc));
      if ((iVar1 < 2) && (iVar1 = QTransform::type(param_4), iVar1 < 2)) {
        return iVar2;
      }
      if ((((*(float *)(iVar2 + 0xc) == *(float *)param_4) &&
           (*(float *)(iVar2 + 0x10) == *(float *)(param_4 + 4))) &&
          (*(float *)(iVar2 + 0x14) == *(float *)(param_4 + 8))) &&
         (*(float *)(iVar2 + 0x18) == *(float *)(param_4 + 0xc))) {
        return iVar2;
      }
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}
