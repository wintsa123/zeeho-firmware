// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032dd8、FUN_000338a0，使用字符串 "DPP-CHIRP-RX id=%d src=%02x:%02x:%02x:%02x:%0…"。
// 名称：FUN_00060124
// 地址：0x60124
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00060124(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_5c [68];

  FUN_00032dd8(auStack_5c,0x41,param_5,0x20);
  FUN_000338a0(param_1,3,"DPP-CHIRP-RX id=%d src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u hash=%s",
               param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_4,
               auStack_5c);
  return;
}
