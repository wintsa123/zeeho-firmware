// 功能：SetupRearFilter：读取 TypeDispStr。
// 名称：getTypeDispStr
// 地址：0x91728
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::getTypeDispStr(AudioControl::AudioFilterType) */

undefined4 * SetupRearFilter::getTypeDispStr(undefined4 *param_1,undefined4 param_2,int param_3)

{
  QString *this;
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  *param_1 = &QArrayData::shared_null;
  if (param_3 == 1) {
    this = (QString *)&local_18;
    tr((char *)this,"High Pass",0);
    uVar1 = *param_1;
    *param_1 = local_18;
    local_18 = uVar1;
  }
  else if (param_3 == 2) {
    this = (QString *)local_14;
    tr((char *)this,"Through",0);
    uVar1 = *param_1;
    *param_1 = local_14[0];
    local_14[0] = uVar1;
  }
  else {
    if (param_3 != 0) {
      return param_1;
    }
    tr((char *)&local_1c,"Low Pass",0);
    uVar1 = *param_1;
    this = (QString *)&local_1c;
    *param_1 = local_1c;
    local_1c = uVar1;
  }
  QString::~QString(this);
  return param_1;
}
