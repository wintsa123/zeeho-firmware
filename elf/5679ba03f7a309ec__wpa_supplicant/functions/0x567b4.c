// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、free，使用字符串 "Delete ASP adv_id=0x%x"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000567b4
// 地址：0x567b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000567b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;

  if (param_1 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x5f8);
    puVar2 = (undefined4 *)(param_1 + 0x5f8);
    while (__ptr = puVar1, __ptr != (undefined4 *)0x0) {
      if (__ptr[2] == param_2) {
        FUN_00054846(param_1,"Delete ASP adv_id=0x%x",param_2,__ptr[2],param_4);
        *puVar2 = *__ptr;
        free(__ptr);
        return 0;
      }
      puVar2 = __ptr;
      puVar1 = (undefined4 *)*__ptr;
    }
  }
  return 0xffffffff;
}
