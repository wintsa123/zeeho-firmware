// 功能：SetupRearFilter：读取 MethodDispStr。
// 名称：getMethodDispStr
// 地址：0x917bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::getMethodDispStr(AudioControl::AudioFilterMethod) */

undefined4 * SetupRearFilter::getMethodDispStr(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QString *this;
  undefined4 *local_18;
  undefined4 local_14;
  int iStack_10;

  this = (QString *)&local_18;
  *param_1 = &QArrayData::shared_null;
  local_18 = param_1;
  local_14 = param_2;
  iStack_10 = param_3;
  if (param_3 == 0) {
    tr((char *)this,"Linkwitz",0);
    puVar1 = (undefined4 *)*param_1;
    *param_1 = local_18;
    local_18 = puVar1;
  }
  else {
    if (param_3 != 1) {
      return param_1;
    }
    tr((char *)&local_14,"Butterworth",0);
    uVar2 = *param_1;
    *param_1 = local_14;
    this = (QString *)&local_14;
    local_14 = uVar2;
  }
  QString::~QString(this);
  return param_1;
}
