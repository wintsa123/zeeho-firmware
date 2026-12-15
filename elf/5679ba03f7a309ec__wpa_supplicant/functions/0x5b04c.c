// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_0005a602、FUN_0005a642、FUN_000204c8，使用字符串 "P2P: * Advertisement ID (%x) %02x:%02x:%02x:%…"，根据条件分支处理。
// 名称：FUN_0005b04c
// 地址：0x5b04c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005b04c(int param_1,undefined4 param_2,undefined1 *param_3)

{
  if ((param_1 != 0) && (param_3 != (undefined1 *)0x0)) {
    FUN_0005a5d0(param_1,0x18);
    FUN_0005a5de(param_1,10);
    FUN_0005a602(param_1,param_2);
    FUN_0005a642(param_1,param_3,6);
    FUN_000204c8(2,"P2P: * Advertisement ID (%x) %02x:%02x:%02x:%02x:%02x:%02x",param_2,*param_3,
                 param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  return;
}
