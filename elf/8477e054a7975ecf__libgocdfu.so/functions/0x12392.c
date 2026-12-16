// 功能：实现 UpgradeHostIFDataSendSync：设置、写入或发送数据；调用 printf、malloc、memset、UpgradeHostIFClientSendData、free，使用字符串 " SHORT_MSG_SIZE:%ld "，根据条件分支处理，返回处理结果。
// 名称：UpgradeHostIFDataSendSync
// 地址：0x12392
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 UpgradeHostIFDataSendSync(undefined4 param_1)

{
  undefined1 *__s;
  undefined4 uVar1;

  printf("\n SHORT_MSG_SIZE:%ld\n",3);
  printf("\n sizeof(UPGRADE_HOST_SYNC_REQ_T):%ld\n",4);
  __s = malloc(7);
  if (__s == (undefined1 *)0x0) {
    return 0xfffffff5;
  }
  memset(__s,0,7);
  __s[6] = (char)param_1;
  *__s = 0x13;
  __s[1] = 0;
  __s[2] = 4;
  __s[3] = (char)((uint)param_1 >> 0x18);
  __s[4] = (char)((uint)param_1 >> 0x10);
  __s[5] = (char)((uint)param_1 >> 8);
  uVar1 = UpgradeHostIFClientSendData(__s,7);
  free(__s);
  return uVar1;
}
