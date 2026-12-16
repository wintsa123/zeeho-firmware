// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bd18、FUN_000204c8，使用字符串 "WPS: %s: Deauth sta=%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008be0c
// 地址：0x8be0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008be0c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if ((*(uint *)(param_2 + 0x20) & 0x1000) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0008bd18(param_1,param_2,2);
    FUN_000204c8(2,"WPS: %s: Deauth sta=%02x:%02x:%02x:%02x:%02x:%02x","ap_sta_wps_cancel",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
    uVar1 = 1;
  }
  return uVar1;
}
