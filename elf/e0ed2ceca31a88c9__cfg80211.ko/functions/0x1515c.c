// 功能：实现 regulatory_set_wiphy_regd：设置、写入或发送数据；调用 FUN_000150bc、queue_work_on，操作全局量 DAT_0003531c，根据条件分支处理，返回处理结果。
// 名称：regulatory_set_wiphy_regd
// 地址：0x1515c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int regulatory_set_wiphy_regd(void)

{
  int iVar1;

  iVar1 = FUN_000150bc();
  if (iVar1 == 0) {
    queue_work_on(1,system_wq,&DAT_0003531c);
  }
  return iVar1;
}
