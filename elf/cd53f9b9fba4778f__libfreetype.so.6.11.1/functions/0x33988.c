// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033988
// 地址：0x33988
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00033988(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x58);
  puVar3 = param_4;
  if (param_2 != (int *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 300);
    *param_2 = (int)puVar3;
  }
  if (param_3 != (int *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x130);
    *param_3 = (int)puVar3;
  }
  if (iVar4 == 0) {
    uVar2 = 0x10000;
    uVar1 = 0x10000;
  }
  else {
    uVar1 = FT_DivFix((uint)*(ushort *)(iVar4 + 0xc) << 6,*(undefined4 *)(param_1 + 0x130),param_3,
                      puVar3,param_4);
    uVar2 = FT_DivFix((uint)*(ushort *)(iVar4 + 0xe) << 6,*(undefined4 *)(param_1 + 0x130));
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar1;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar2;
  }
  return 0;
}
