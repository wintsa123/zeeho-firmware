// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x925c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<float>::append(float const&) */

void __thiscall QList<float>::append(QList<float> *this,float *param_1)

{
  float *pfVar1;
  float fVar2;

  if (**(uint **)this < 2) {
    fVar2 = *param_1;
    pfVar1 = (float *)QListData::append();
    *pfVar1 = fVar2;
  }
  else {
    pfVar1 = (float *)detach_helper_grow(this,0x7fffffff,1);
    *pfVar1 = *param_1;
  }
  return;
}
