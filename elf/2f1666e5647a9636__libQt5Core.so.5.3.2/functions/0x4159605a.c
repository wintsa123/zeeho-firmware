// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41595fca、FUN_41596010，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159605a
// 地址：0x4159605a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4159605a(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 8;
  if (*(char *)*param_1 == '{') {
    *param_1 = (char *)*param_1 + 1;
  }
  *param_2 = 0;
  do {
    pbVar3 = (byte *)*param_1;
    *param_1 = pbVar3 + 1;
    uVar5 = (uint)*pbVar3;
    uVar1 = uVar5 - 0x30;
    if (9 < uVar1) {
      if (uVar5 - 0x61 < 6) {
        uVar1 = uVar5 - 0x57;
      }
      else {
        if (5 < uVar5 - 0x41) {
          return 0;
        }
        uVar1 = uVar5 - 0x37;
      }
    }
    iVar6 = iVar6 + -1;
    *param_2 = uVar1 + *param_2 * 0x10;
  } while (iVar6 != 0);
  *param_1 = pbVar3 + 2;
  if (((((pbVar3[1] == 0x2d) && (iVar6 = FUN_41595fca(param_1,param_3), iVar6 != 0)) &&
       (pcVar4 = (char *)*param_1, *param_1 = pcVar4 + 1, *pcVar4 == '-')) &&
      (((iVar6 = FUN_41595fca(param_1,param_4), iVar6 != 0 &&
        (pcVar4 = (char *)*param_1, *param_1 = pcVar4 + 1, *pcVar4 == '-')) &&
       ((iVar6 = FUN_41596010(param_1,param_5), iVar6 != 0 &&
        ((iVar6 = FUN_41596010(param_1,param_5 + 1), iVar6 != 0 &&
         (pcVar4 = (char *)*param_1, *param_1 = pcVar4 + 1, *pcVar4 == '-')))))))) &&
     ((iVar6 = FUN_41596010(param_1,param_5 + 2), iVar6 != 0 &&
      ((((iVar6 = FUN_41596010(param_1,param_5 + 3), iVar6 != 0 &&
         (iVar6 = FUN_41596010(param_1,param_5 + 4), iVar6 != 0)) &&
        (iVar6 = FUN_41596010(param_1,param_5 + 5), iVar6 != 0)) &&
       (iVar6 = FUN_41596010(param_1,param_5 + 6), iVar6 != 0)))))) {
    uVar2 = FUN_41596010(param_1,param_5 + 7);
    return uVar2;
  }
  return 0;
}
