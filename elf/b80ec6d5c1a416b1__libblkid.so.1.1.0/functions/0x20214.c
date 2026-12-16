// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_partition_get_table、strcmp，使用字符串 "dos"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020214
// 地址：0x20214
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020214(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)blkid_partition_get_table();
  if ((puVar1 == (undefined4 *)0x0) || ((char *)*puVar1 == (char *)0x0)) {
    return 0xffffffff;
  }
  if (puVar1[5] == 0) {
    iVar2 = strcmp((char *)*puVar1,"dos");
    if (iVar2 != 0) {
      return 0x50;
    }
    if (*(int *)(param_1 + 0x48) < 5) {
      if (*(uint *)(param_1 + 0x10) == 0xf || (*(uint *)(param_1 + 0x10) & 0xffffff7f) == 5) {
        uVar3 = 0x45;
      }
      else {
        uVar3 = 0x50;
      }
      return uVar3;
    }
  }
  return 0x4c;
}
