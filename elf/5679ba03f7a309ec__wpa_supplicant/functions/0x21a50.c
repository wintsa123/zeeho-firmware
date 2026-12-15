// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020ea6、FUN_000218c0、FUN_00021a34，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021a50
// 地址：0x21a50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00021a50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00020ea6(param_1,param_6 + 5,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_000218c0(*param_1,0x27);
    FUN_000218c0(*param_1,param_6 + 3U & 0xff);
    FUN_000218c0(*param_1,param_2);
    FUN_000218c0(*param_1,param_3);
    FUN_000218c0(*param_1,param_4);
    uVar2 = 0;
    if (param_6 != 0) {
      FUN_00021a34(*param_1,param_5,param_6);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
