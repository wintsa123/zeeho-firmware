// 功能：把头字段压缩策略值 0/1/2 映射为 HPACK 头表示类型 1/2/3，其他取值抛出错误 0x22
// 名称：FUN_00444f1c
// 地址：0x444f1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00444f1c(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    *param_2 = 3;
    return 0;
  }
  if (param_1 < 3) {
    if (param_1 == 0) {
      *param_2 = 1;
      return 0;
    }
    if (param_1 == 1) {
      *param_2 = 2;
      return 0;
    }
  }
  uVar1 = FUN_00444914(0x22);
  return uVar1;
}
