// 功能：实现 blkid_dev_iterate_begin：处理相关业务逻辑；调用 __errno_location、malloc，根据条件分支处理，返回处理结果。
// 名称：blkid_dev_iterate_begin
// 地址：0x16d0c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * blkid_dev_iterate_begin(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return (undefined4 *)0x0;
  }
  puVar1 = malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *param_1;
    puVar1[1] = param_1;
    *puVar1 = 0x1a5284c;
    puVar1[4] = uVar3;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return puVar1;
}
