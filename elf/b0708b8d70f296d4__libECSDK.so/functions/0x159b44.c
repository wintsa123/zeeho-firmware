// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_snprintf，使用字符串 "%d-%d-%d-%d %#s"，读写参数对象字段。
// 名称：FUN_00159b44
// 地址：0x159b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159b44(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  uVar1 = mDNS_snprintf(param_2 + 1,0x3e,"%d-%d-%d-%d %#s",*(undefined1 *)(param_1 + 0x288c),
                        *(undefined1 *)(param_1 + 0x288d),*(undefined1 *)(param_1 + 0x288e),
                        *(undefined1 *)(param_1 + 0x288f),param_1 + 0x18d4);
  *param_2 = uVar1;
  return;
}
