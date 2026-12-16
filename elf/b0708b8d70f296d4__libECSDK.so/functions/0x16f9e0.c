// 功能：实现 ecMap_find_int：查询、读取或获取所需数据；调用 FUN_0016f8f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ecMap_find_int
// 地址：0x16f9e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecMap_find_int(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FUN_0016f8f4(param_1,param_1 + 4,param_2,param_4,param_4);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xc);
  }
  return uVar2;
}
