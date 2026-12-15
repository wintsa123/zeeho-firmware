// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _rtw_memset、_rtw_memcpy、FUN_00064c4a、FUN_00064c6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064d52
// 地址：0x64d52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00064d52(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte local_28 [15];
  byte local_19;

  _rtw_memset(param_3,0,0x10);
  _rtw_memcpy(local_28,param_2,0x10);
  pbVar2 = param_1 + 0x10;
  do {
    uVar1 = 7;
    do {
      if ((*param_1 >> (uVar1 & 0xff) & 1) != 0) {
        FUN_00064c4a(param_3,local_28);
      }
      if ((local_19 & 1) == 0) {
        FUN_00064c6c(local_28);
      }
      else {
        FUN_00064c6c(local_28);
        local_28[0] = local_28[0] ^ 0xe1;
      }
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0xffffffff);
    param_1 = param_1 + 1;
  } while (param_1 != pbVar2);
  return;
}
