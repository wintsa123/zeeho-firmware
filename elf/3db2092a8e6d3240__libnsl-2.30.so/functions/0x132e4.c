// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncpy、__libc_clntudp_bufcreate，读写参数对象字段。
// 名称：FUN_000132e4
// 地址：0x132e4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000132e4(char *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  *(undefined2 *)(param_2 + 0x48) = 2;
  *(undefined2 *)(param_2 + 0x4a) = *(undefined2 *)(param_3 + 8);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_3 + 4);
  strncpy((char *)(param_2 + 4),param_1,0x40);
  *(undefined1 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0xffffffff;
  uVar1 = __libc_clntudp_bufcreate
                    (param_2 + 0x48,0x186a4,2,5,0,param_2 + 0x58,0x2260,0x2260,0x80000);
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  return;
}
