// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00032538、FUN_0001fd94，使用字符串 "Channel list updated - continue setup"，并访问全局量 LAB_0001ff7c_1，根据条件分支处理。
// 名称：FUN_0001ff48
// 地址：0x1ff48
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001ff48(int param_1,int param_2)

{
  if (((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) && (param_2 == 1)) {
    FUN_000337a0(2,"Channel list updated - continue setup");
    FUN_00032538(&LAB_0001ff7c_1,param_1,0);
    FUN_0001fd94(param_1);
    return;
  }
  return;
}
