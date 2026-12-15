// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000211b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021184
// 地址：0x21184
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00021184(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  while( true ) {
    if (param_1[1] + 7U >> 3 == uVar2) {
      return 0xffffffff;
    }
    uVar1 = (uint)*(byte *)(*param_1 + uVar2);
    if (uVar1 != 0xff) break;
    uVar2 = uVar2 + 1;
  }
  iVar3 = 0;
  do {
    if (-1 < (int)(uVar1 << 0x1f)) goto LAB_000211b4;
    iVar3 = iVar3 + 1;
    uVar1 = uVar1 >> 1;
  } while (iVar3 != 8);
  iVar3 = -1;
LAB_000211b4:
  uVar2 = uVar2 * 8 + iVar3;
  if ((uint)param_1[1] <= uVar2) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
