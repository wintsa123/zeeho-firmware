// 功能：实现 rtw_halmac_get_oqt_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xcdc、0x128，返回处理结果。
// 名称：rtw_halmac_get_oqt_size
// 地址：0xb7b6a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_get_oqt_size(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_9;

  if (param_2 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1ac))
                    (*(int *)(param_1 + 0xcdc),0x1c,&local_9);
  if (iVar1 == 0) {
    *param_2 = local_9;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
