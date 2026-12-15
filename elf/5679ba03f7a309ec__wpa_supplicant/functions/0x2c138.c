// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8a6、FUN_000204c8，使用字符串 "DPP: Invalid URI mac"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c138
// 地址：0x2c138
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c138(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    iVar1 = FUN_0001f8a6(param_2,param_1 + 0x14,param_3,param_4,param_1,param_2,param_3,param_4);
    if (iVar1 < 0) {
      FUN_000204c8(2,"DPP: Invalid URI mac");
      uVar2 = 0xffffffff;
    }
    else {
      FUN_000204c8(2,"DPP: URI mac: %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)(param_1 + 0x14),
                   *(undefined1 *)(param_1 + 0x15),*(undefined1 *)(param_1 + 0x16),
                   *(undefined1 *)(param_1 + 0x17),*(undefined1 *)(param_1 + 0x18),
                   *(undefined1 *)(param_1 + 0x19));
      uVar2 = 0;
    }
  }
  return uVar2;
}
