// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081fce、FUN_00081ef8，使用字符串 "IEEE8021 EAP CAK"。
// 名称：FUN_00082008
// 地址：0x82008
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00082008(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined1 auStack_1c [16];

  FUN_00081fce(param_3,param_4,auStack_1c);
  FUN_00081ef8(param_1,param_2 << 3,"IEEE8021 EAP CAK",auStack_1c,0x60,param_6 << 3,param_5);
  return;
}
