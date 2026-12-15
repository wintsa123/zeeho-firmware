// 功能：实现 rtw_odm_adaptivity_parm_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0x50ff、0x5100。
// 名称：rtw_odm_adaptivity_parm_set
// 地址：0x60d2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_parm_set(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar1 + 0x50ff) = param_2;
  *(undefined1 *)(iVar1 + 0x5100) = param_3;
  return;
}
