// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fc60、FUN_00020a34，使用字符串 "CTRL-EVENT-SSID-REENABLED id=%d ssid="%s""，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ccb84
// 地址：0xccb84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ccb84(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x2d8) != 0) {
      uVar2 = *(undefined4 *)(param_2 + 8);
      uVar1 = FUN_0001fc60(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),param_3,
                           *(int *)(param_2 + 0x2d8),param_1,param_2,param_3);
      FUN_00020a34(param_1,3,"CTRL-EVENT-SSID-REENABLED id=%d ssid=\"%s\"",uVar2,uVar1);
    }
    *(undefined4 *)(param_2 + 0x2d8) = 0;
    *(undefined4 *)(param_2 + 0x2dc) = 0;
    if (param_3 != 0) {
      *(undefined4 *)(param_2 + 0x2d4) = 0;
    }
  }
  return;
}
