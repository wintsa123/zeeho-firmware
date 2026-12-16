// 功能：实现 PHY_GetTxPowerTrackingOffset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x53f7、0x7841，返回处理结果。
// 名称：PHY_GetTxPowerTrackingOffset
// 地址：0x9f120
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int PHY_GetTxPowerTrackingOffset(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  if (*(char *)(iVar1 + 0x53f7) == '\0') {
    return 0;
  }
  if ((param_3 < 0x17) && ((0x400814U >> (param_3 & 0xff) & 1) != 0)) {
    return (int)*(char *)(iVar1 + 0x7841);
  }
  return (int)*(char *)(iVar1 + param_2 + 0x7839);
}
