// 功能：实现 btcoex_chr_send：设置、写入或发送数据；调用 FUN_0001b100、write、__errno_location，使用字符串 "btcoex_chr_send tx_msg:%s"，根据条件分支处理，包含循环遍历。
// 名称：btcoex_chr_send
// 地址：0x1c7b0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

uint btcoex_chr_send(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;

  FUN_0001b100("btcoex_chr_send tx_msg:%s",param_1,param_3,param_4,param_4);
  do {
    uVar2 = write(rtk_prof._192_4_,param_1,param_2);
    if (uVar2 != 0xffffffff) {
      return uVar2 | (int)uVar2 >> 0x1f;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0xffffffff;
}
