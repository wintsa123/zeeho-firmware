// 功能：更新 mgntframe_attrib_addr。
// 名称：update_mgntframe_attrib_addr
// 地址：0x2ead8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_mgntframe_attrib_addr(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xd8);
  _rtw_memcpy(param_2 + 0x5d,iVar2 + 0x34,6,param_4,param_4);
  _rtw_memcpy(param_2 + 0x57,iVar2 + 0x3a,6);
  if (*(int *)(param_2 + 0x7c) == 0) {
    uVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x5d);
    *(undefined4 *)(param_2 + 0x7c) = uVar1;
  }
  return;
}
