// 功能：实现 UpgradeHostIFClientSendData：设置、写入或发送数据；调用 malloc、memset、memcpy、FUN_00012148、free，返回处理结果。
// 名称：UpgradeHostIFClientSendData
// 地址：0x122d0
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 UpgradeHostIFClientSendData(void *param_1,size_t param_2)

{
  undefined1 *__s;
  undefined4 uVar1;

  __s = malloc(0x42);
  memset(__s,0,0x42);
  *__s = 5;
  __s[1] = (char)param_2;
  memcpy(__s + 2,param_1,param_2);
  uVar1 = FUN_00012148(__s,0x42);
  free(__s);
  return uVar1;
}
