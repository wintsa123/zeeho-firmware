// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b1212、FUN_000b128c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c310
// 地址：0x7c310
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c310(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  if (param_1 == 1) {
    if (param_3 != 0x10) {
      return 0xffffffff;
    }
    iVar1 = FUN_000b1212(param_2,0x10,param_4,param_5,&local_24);
  }
  else {
    if (param_1 != 2) {
      return 0xffffffff;
    }
    if (param_3 != 0x14) {
      return 0xffffffff;
    }
    iVar1 = FUN_000b128c();
  }
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  *param_6 = local_24;
  param_6[1] = uStack_20;
  param_6[2] = local_1c;
  return 0;
}
