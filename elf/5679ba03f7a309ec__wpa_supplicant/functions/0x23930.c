// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34，使用字符串 "MSCS: Drop received frame due to dialog token…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023930
// 地址：0x23930
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023930(int param_1,undefined1 *param_2,char *param_3,uint param_4)

{
  short sVar1;

  if (2 < param_4) {
    if (*(char *)(param_1 + 0x1064) != *param_3) {
      FUN_000204c8(3,
                   "MSCS: Drop received frame due to dialog token mismatch: received:%u expected:%u"
                  );
      return;
    }
    sVar1 = *(short *)(param_3 + 1);
    FUN_00020a34(param_1,3,
                 "CTRL-EVENT-MSCS-RESULT bssid=%02x:%02x:%02x:%02x:%02x:%02x status_code=%u",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],sVar1);
    *(bool *)(param_1 + 0x10ac) = sVar1 == 0;
  }
  return;
}
