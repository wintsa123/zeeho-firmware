// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138、FUN_0000d868、FUN_0000d8a4、FUN_00009040，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002009c
// 地址：0x2009c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002009c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = param_1;
  iVar6 = param_2;
  uVar7 = param_3;
  do {
    while( true ) {
      uVar3 = *(uint *)(param_1 + 0x20);
      if (-1 < (int)(uVar3 << 0x1f)) break;
      puVar1 = (undefined4 *)FUN_00009138();
      uVar4 = *puVar1;
      iVar5 = 0;
      iVar2 = FUN_0000d868(0xf0,param_1 + 0x20,0,uVar3);
      if (iVar2 == -1) {
        *puVar1 = uVar4;
      }
    }
    FUN_0000d8a4(param_3,param_1 + 0x24,(uVar3 >> 0x18) + 1,uVar3 << 0x1f,iVar5,iVar6,uVar7);
  } while (uVar3 != *(uint *)(param_1 + 0x20));
  if (param_2 != 0) {
    FUN_00009040(param_2,param_1);
  }
  return uVar3 >> 0x18;
}
