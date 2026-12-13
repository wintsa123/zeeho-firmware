// 功能：功能未能确认；可见对 DescriptorPool 的调用。
// 名称：FUN_00061750
// 地址：0x61750
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00061750(void)

{
  DescriptorPool *pDVar1;

  if (DAT_000c1354 != (int *)0x0) {
    (**(code **)(*DAT_000c1354 + 4))();
  }
  pDVar1 = DAT_000c1358;
  DAT_000c1354 = (int *)0x0;
  if (DAT_000c1358 != (DescriptorPool *)0x0) {
    google::protobuf::DescriptorPool::~DescriptorPool(DAT_000c1358);
    operator_delete(pDVar1,0x18);
  }
  DAT_000c1358 = (DescriptorPool *)0x0;
  return;
}
