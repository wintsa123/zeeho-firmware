// 功能：实现 UpgradeHostIFDataSendShortMsg：设置、写入或发送数据；调用 malloc、UpgradeHostIFClientSendData、free，根据条件分支处理，读写参数对象字段。
// 名称：UpgradeHostIFDataSendShortMsg
// 地址：0x12364
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4
UpgradeHostIFDataSendShortMsg
          (undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *__ptr;
  undefined4 uVar1;
  undefined4 extraout_r2;

  __ptr = malloc(3);
  if (__ptr == (undefined2 *)0x0) {
    return 0xfffffff5;
  }
  *__ptr = 0;
  *(undefined1 *)(__ptr + 1) = 0;
  *(undefined1 *)__ptr = param_1;
  uVar1 = UpgradeHostIFClientSendData(__ptr,3,extraout_r2,0,param_4);
  free(__ptr);
  return uVar1;
}
