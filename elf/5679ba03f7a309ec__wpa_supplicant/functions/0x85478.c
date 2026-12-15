// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008451a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00085478
// 地址：0x85478
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00085478(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0008451a();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1c) < 0) {
      uVar2 = puVar1[6];
      *param_2 = puVar1[7];
    }
    else {
      uVar2 = *puVar1;
      *param_2 = puVar1[1];
    }
  }
  return uVar2;
}
