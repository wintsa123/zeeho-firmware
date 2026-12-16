// 功能：实现 __system_property_read：查询、读取或获取所需数据；调用 __futex_wait、memcpy、__bionic_memory_barrier、strcpy，操作全局量 DAT_421982dc，根据条件分支处理，包含循环遍历。
// 名称：__system_property_read
// 地址：0x42185a40
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint __system_property_read(uint *param_1,char *param_2,void *param_3,undefined4 param_4)

{
  uint uVar1;

  if (DAT_421982dc == '\0') {
    do {
      while( true ) {
        uVar1 = *param_1;
        if (-1 < (int)(uVar1 << 0x1f)) break;
        __futex_wait(param_1,uVar1,0,uVar1 << 0x1f,param_4);
      }
      memcpy(param_3,param_1 + 1,(uVar1 >> 0x18) + 1);
      __bionic_memory_barrier();
    } while (uVar1 != *param_1);
    if (param_2 != (char *)0x0) {
      strcpy(param_2,(char *)(param_1 + 0x21));
    }
    return uVar1 >> 0x18;
  }
  do {
    while( true ) {
      uVar1 = param_1[0x10];
      if (-1 < (int)(uVar1 << 0x1f)) break;
      __futex_wait(param_1 + 0x10,uVar1,0,uVar1 << 0x1f,param_4);
    }
    memcpy(param_3,param_1 + 0x11,(uVar1 >> 0x18) + 1);
  } while (param_1[0x10] != uVar1);
  if (param_2 != (char *)0x0) {
    strcpy(param_2,(char *)param_1);
  }
  return uVar1 >> 0x18;
}
