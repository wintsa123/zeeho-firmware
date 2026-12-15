// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_new_plist_data、free、node_create，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012788
// 地址：0x12788
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012788(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  double *__ptr;
  uint uVar2;
  uint uVar3;

  __ptr = (double *)plist_new_plist_data();
  uVar2 = 1 << (param_2 & 0xff) & 0xff;
  if (uVar2 == 4) {
    uVar2 = *(uint *)*param_1;
    *__ptr = (double)(float)(uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                             (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18);
  }
  else {
    if (uVar2 != 8) {
      free(__ptr);
      return 0;
    }
    uVar2 = *(uint *)*param_1;
    uVar3 = ((uint *)*param_1)[1];
    *(uint *)__ptr =
         uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
    *(uint *)((int)__ptr + 4) =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  }
  *(uint *)(__ptr + 2) = 2;
  *(uint *)(__ptr + 1) = 8;
  *(uint *)((int)__ptr + 0xc) = 0;
  uVar1 = node_create(0,__ptr,8,param_4);
  return uVar1;
}
