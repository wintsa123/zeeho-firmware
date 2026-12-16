// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、FUN_00032538、FUN_0001f588、FUN_00026b8a，使用字符串 "%s(%p)"，并访问全局量 LAB_0001ff7c_1，读写参数对象字段。
// 名称：FUN_0001f60c
// 地址：0x1f60c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f60c(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000337a0(2,"%s(%p)","hostapd_cleanup_iface",param_1,param_4);
  FUN_00032538(&LAB_0001ff7c_1,param_1,0);
  FUN_00032538(&LAB_0001e47e_1,param_1,0);
  FUN_0001f588(param_1);
  FUN_00026b8a(*(undefined4 *)((int)param_1 + 0xc));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0x28));
  FUN_000337a0(2,"%s: free iface=%p","hostapd_cleanup_iface",param_1);
  free(param_1);
  return;
}
