// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033bd0、FUN_00032538、FUN_0003247e，使用字符串 "setting session timeout to %d seconds"，读写参数对象字段。
// 名称：FUN_00027e78
// 地址：0x27e78
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027e78(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00033bd0(param_1,param_2 + 8,1,1,"setting session timeout to %d seconds",param_3,param_3);
  FUN_00032538(0x28fc1,param_1,param_2);
  FUN_0003247e(param_3,0,0x28fc1,param_1,param_2);
  return;
}
