// 功能：实现 rtw_readtssi_cmdrsp_callback：处理相关业务逻辑；调用 _rtw_mfree，根据条件分支处理，读写参数对象字段。
// 名称：rtw_readtssi_cmdrsp_callback
// 地址：0x10dae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_readtssi_cmdrsp_callback(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;

  _rtw_mfree(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),param_3,param_4,param_4);
  _rtw_mfree(param_2,0x28);
  uVar2 = (uint)*(byte *)(param_1 + 0x2a9d);
  bVar3 = uVar2 == 1;
  uVar1 = extraout_r2;
  if (bVar3) {
    uVar2 = 0x3008;
    uVar1 = 1;
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + uVar2) = uVar1;
  }
  return;
}
