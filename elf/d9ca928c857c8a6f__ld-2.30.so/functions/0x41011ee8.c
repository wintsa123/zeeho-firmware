// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41013978、free、malloc，操作全局量 DAT_41029954，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41011ee8
// 地址：0x41011ee8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41011ee8(undefined4 *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  uint __size;

  __size = param_3 * param_2;
  if ((param_2 != 0 && (param_3 | param_2) >> 0x10 != 0) &&
     (uVar2 = FUN_41013978(__size), uVar2 != param_3)) {
    if ((undefined4 *)*param_1 != param_1 + 2) {
      free((undefined4 *)*param_1);
    }
    *param_1 = param_1 + 2;
    param_1[1] = 0x400;
    DAT_41029954 = 0xc;
    return 0;
  }
  if ((uint)param_1[1] < __size) {
    if ((undefined4 *)*param_1 != param_1 + 2) {
      free((undefined4 *)*param_1);
    }
    pvVar1 = malloc(__size);
    if (pvVar1 == (void *)0x0) {
      *param_1 = param_1 + 2;
      param_1[1] = 0x400;
      return 0;
    }
    *param_1 = pvVar1;
    param_1[1] = __size;
  }
  return 1;
}
