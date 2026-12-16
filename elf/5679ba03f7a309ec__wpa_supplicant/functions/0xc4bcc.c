// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "Driver does not support configured VHT capabi…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000c4bcc
// 地址：0xc4bcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c4bcc(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;

  bVar1 = (param_2 & param_3 & ~param_1) == 0;
  if (!bVar1) {
    FUN_000204c8(5,"Driver does not support configured VHT capability [%s]",param_4,param_4,param_4)
    ;
  }
  return bVar1;
}
