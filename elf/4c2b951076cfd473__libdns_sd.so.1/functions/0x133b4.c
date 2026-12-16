// 功能：实现 put_string：设置、写入或发送数据；调用 strcpy、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：put_string
// 地址：0x133b4
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 put_string(char *param_1,int *param_2)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  strcpy((char *)*param_2,param_1);
  sVar1 = strlen(param_1);
  *param_2 = *param_2 + sVar1 + 1;
  return 0;
}
