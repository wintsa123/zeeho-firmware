// 功能：实现 rtw_is_wps_ie：检查条件或比较数据并返回判断结果；调用 _rtw_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_is_wps_ie
// 地址：0x2421e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_wps_ie(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = 0x4f25000;
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else if (*param_1 == -0x23) {
    iVar2 = _rtw_memcmp(param_1 + 2,local_14);
    if (iVar2 == 1) {
      *param_2 = (byte)param_1[1] + 2;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
