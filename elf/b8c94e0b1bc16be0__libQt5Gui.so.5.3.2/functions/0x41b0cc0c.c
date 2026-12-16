// 功能：实现 getGlyphBearings：查询、读取或获取所需数据；调用 QFontEngine::getGlyphBearings、VectorSignedFixedToFloat，操作全局量 LAB_41b0cc3e、LAB_41b0cc46，根据条件分支处理，读写参数对象字段。
// 名称：getGlyphBearings
// 地址：0x41b0cc0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::getGlyphBearings(unsigned int, float*, float*) */

void __thiscall
QFontEngine::getGlyphBearings(QFontEngine *this,uint param_1,float *param_2,float *param_3)

{
  bool bVar1;
  float fVar2;
  int local_28;
  int local_24;
  int local_20;
  int local_18;

  (**(code **)(*(int *)this + 0x70))(&local_28,this,param_1);
  if ((local_28 == 6400000) || (local_24 == 6400000)) {
    if (param_2 != (float *)0x0) {
      fVar2 = 0.0;
      bVar1 = false;
      goto LAB_41b0cc3e;
    }
    if (param_3 == (float *)0x0) {
      return;
    }
LAB_41b0cc46:
    fVar2 = 0.0;
  }
  else {
    if (param_2 == (float *)0x0) {
      if (param_3 == (float *)0x0) {
        return;
      }
    }
    else {
      bVar1 = true;
      fVar2 = (float)VectorSignedFixedToFloat(local_28,0x20,6);
LAB_41b0cc3e:
      *param_2 = fVar2;
      if (param_3 == (float *)0x0) {
        return;
      }
      if (!bVar1) goto LAB_41b0cc46;
    }
    fVar2 = (float)VectorSignedFixedToFloat((local_18 - local_28) - local_20,0x20,6);
  }
  *param_3 = fVar2;
  return;
}
