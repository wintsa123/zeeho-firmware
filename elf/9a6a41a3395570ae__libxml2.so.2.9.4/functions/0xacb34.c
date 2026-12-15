// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab894、FUN_000ac700，操作全局量 LAB_000acb42，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000acb34
// 地址：0xacb34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000acb34(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0 || param_2 == (uint *)0x0) {
    return -1;
  }
LAB_000acb42:
  uVar2 = *param_2;
  iVar1 = 0;
  if ((uVar2 & 0xffffffef) == 4) {
    iVar1 = FUN_000ab894(param_2);
    if (((int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x19) < 0) &&
       ((short)param_2[0xc] != -0x19)) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      iVar1 = FUN_000ac700(param_1,param_2);
      return iVar1;
    }
    uVar2 = *param_2;
  }
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x13:
    return 0;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
    uVar2 = param_2[6];
    if (uVar2 != 0) {
      while (iVar1 = FUN_000acb34(param_1,uVar2), iVar1 == 0) {
        uVar2 = *(uint *)(uVar2 + 0x20);
        if (uVar2 == 0) {
          return 0;
        }
      }
    }
  default:
    return iVar1;
  case 0xffffffff:
    break;
  }
  param_2 = (uint *)param_2[6];
  if (param_2 == (uint *)0x0) {
    return -1;
  }
  goto LAB_000acb42;
}
