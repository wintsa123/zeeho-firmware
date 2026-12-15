// 功能：实现 rtw_cbuf_pop：处理相关业务逻辑；调用 __aeabi_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_cbuf_pop
// 地址：0x67ffe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_cbuf_pop(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  int iVar2;

  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_1 + iVar1)[3];
    __aeabi_uidivmod(iVar1 + 1,param_1[2],param_3,param_1 + iVar1,param_4);
    param_1[1] = extraout_r1;
  }
  return iVar2;
}
