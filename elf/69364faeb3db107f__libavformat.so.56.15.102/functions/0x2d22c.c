// 功能：实现 avio_enum_protocols：处理相关业务逻辑；调用 FUN_0002d138，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avio_enum_protocols
// 地址：0x2d22c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avio_enum_protocols(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)*param_1;
  if (param_2 == 0) {
    do {
      puVar1 = (undefined4 *)FUN_0002d138(puVar1);
      *param_1 = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
    } while (puVar1[3] == 0);
    uVar2 = *puVar1;
  }
  else {
    do {
      puVar1 = (undefined4 *)FUN_0002d138(puVar1);
      *param_1 = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
    } while (puVar1[4] == 0);
    uVar2 = *puVar1;
  }
  return uVar2;
}
