// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41596010
// 地址：0x41596010
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41596010(undefined4 *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  iVar1 = 2;
  *param_2 = '\0';
  while( true ) {
    pbVar3 = (byte *)*param_1;
    *param_1 = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
    uVar4 = uVar2 - 0x30;
    if (9 < uVar4) {
      if (uVar2 - 0x61 < 6) {
        uVar4 = uVar2 - 0x57;
      }
      else {
        if (5 < uVar2 - 0x41) {
          return 0;
        }
        uVar4 = uVar2 - 0x37;
      }
    }
    *param_2 = (char)uVar4 + *param_2 * '\x10';
    if (iVar1 == 1) break;
    iVar1 = 1;
  }
  return 1;
}
