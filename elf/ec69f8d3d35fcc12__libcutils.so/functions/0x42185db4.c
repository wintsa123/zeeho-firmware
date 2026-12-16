// 功能：实现 __system_property_read_compat：查询、读取或获取所需数据；调用 __futex_wait、memcpy、strcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__system_property_read_compat
// 地址：0x42185db4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint __system_property_read_compat(char *param_1,char *param_2,void *param_3,undefined4 param_4)

{
  uint uVar1;

  do {
    while( true ) {
      uVar1 = *(uint *)(param_1 + 0x40);
      if (-1 < (int)(uVar1 << 0x1f)) break;
      __futex_wait(param_1 + 0x40,uVar1,0,uVar1 << 0x1f,param_4);
    }
    memcpy(param_3,param_1 + 0x44,(uVar1 >> 0x18) + 1);
  } while (*(uint *)(param_1 + 0x40) != uVar1);
  if (param_2 != (char *)0x0) {
    strcpy(param_2,param_1);
  }
  return uVar1 >> 0x18;
}
