// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fc60、FUN_00054846、memcpy，使用字符串 "New SSID postfix: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005795c
// 地址：0x5795c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005795c(int *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0001fc60(param_2,param_3);
  FUN_00054846(param_1,"New SSID postfix: %s",uVar1);
  if (param_2 == (void *)0x0) {
    *(undefined4 *)(*param_1 + 0x8a0) = 0;
  }
  else {
    if (0x17 < param_3) {
      return 0xffffffff;
    }
    memcpy((void *)(*param_1 + 0x888),param_2,param_3);
    *(uint *)(*param_1 + 0x8a0) = param_3;
  }
  return 0;
}
