// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41541e40
// 地址：0x41541e40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41541e40(int param_1,int param_2,uint param_3,ushort *param_4,undefined2 *param_5)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;

  if ((((param_1 == 0) || (param_4 == (ushort *)0x0)) || (param_5 == (undefined2 *)0x0)) ||
     (*(ushort *)(param_1 + 0x18) <= param_3)) {
    uVar3 = FUN_41549306(0x1a66);
    return uVar3;
  }
  iVar6 = param_3 * 0x18 + *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar6 + 4);
  uVar2 = 0;
  do {
    uVar5 = uVar2;
    iVar4 = iVar1;
    if (*(ushort *)(iVar6 + 0x14) <= uVar5) {
      return 0xffff;
    }
    iVar1 = iVar4 + 0x10;
    uVar2 = uVar5 + 1;
  } while (*(int *)(iVar4 + 0xc) != param_2);
  *param_4 = uVar5;
  *param_5 = *(undefined2 *)(iVar4 + 6);
  return 0;
}
