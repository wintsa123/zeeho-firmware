// 功能：实现 __system_property_set_filename：设置、写入或发送数据；调用 strlen、strcpy，根据条件分支处理，返回处理结果。
// 名称：__system_property_set_filename
// 地址：0x421857e0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 __system_property_set_filename(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_1);
  if (sVar1 < 0x1000) {
    strcpy(s__dev___properties___42197250,param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
