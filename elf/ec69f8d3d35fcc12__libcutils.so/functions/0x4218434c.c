// 功能：实现 strcpy8to16：处理相关业务逻辑；调用 FUN_421842a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：strcpy8to16
// 地址：0x4218434c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

ushort * strcpy8to16(ushort *param_1,char *param_2,int *param_3)

{
  uint uVar1;
  ushort *puVar2;
  char *local_24;
  int *piStack_20;

  puVar2 = param_1;
  local_24 = param_2;
  piStack_20 = param_3;
  while (*local_24 != '\0') {
    uVar1 = FUN_421842a8(&local_24);
    if (uVar1 < 0x10000) {
      *puVar2 = (ushort)uVar1;
      puVar2 = puVar2 + 1;
    }
    else if (uVar1 < 0x10fffe) {
      *puVar2 = (ushort)(uVar1 - 0x10000 >> 10) | 0xd800;
      puVar2[1] = (ushort)uVar1 & 0x3ff | 0xdc00;
      puVar2 = puVar2 + 2;
    }
    else {
      *puVar2 = 0xfffd;
      puVar2 = puVar2 + 1;
    }
  }
  *param_3 = (int)puVar2 - (int)param_1 >> 1;
  return param_1;
}
