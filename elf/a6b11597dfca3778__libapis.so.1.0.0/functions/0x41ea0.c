// 功能：AudioControl：读取 SubGain。
// 名称：getSubGain
// 地址：0x41ea0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getSubGain(AudioControl::SubMode) */

QList<int> * AudioControl::getSubGain(QList<int> *param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int local_1c;
  int iStack_18;

  *(undefined4 **)param_1 = &QListData::shared_null;
  if (param_3 < 2) {
    iVar2 = 0;
    pfVar1 = (float *)(&DAT_000612a0 + param_3 * 0x24);
    iStack_18 = param_3;
    do {
      fVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      local_1c = (int)fVar3;
      QList<int>::append(param_1,&local_1c);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return param_1;
}
