// 功能：实现 UpgradeHostIFDataSendAction：设置、写入或发送数据；调用 malloc、UpgradeHostIFClientSendData、free，根据条件分支处理，返回处理结果。
// 名称：UpgradeHostIFDataSendAction
// 地址：0x124dc
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 UpgradeHostIFDataSendAction(undefined1 param_1,undefined1 param_2)

{
  undefined1 *__ptr;
  undefined4 uVar1;

  __ptr = malloc(4);
  if (__ptr == (undefined1 *)0x0) {
    return 0xfffffff5;
  }
  __ptr[1] = 0;
  __ptr[2] = 1;
  *__ptr = param_1;
  __ptr[3] = param_2;
  uVar1 = UpgradeHostIFClientSendData(__ptr,4);
  free(__ptr);
  return uVar1;
}
