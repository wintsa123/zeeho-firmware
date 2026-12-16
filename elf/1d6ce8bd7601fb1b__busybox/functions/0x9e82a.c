// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ba0、FUN_00017500、CARRY4、FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e82a
// 地址：0x9e82a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009e82a(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_00015ba0(*param_1,(int)*param_1 >> 0x1f,0,param_2 + 0x20,param_2 + 0x24,0,param_2 + 0x28,
               param_4);
  uVar4 = *param_1;
  uVar1 = *(uint *)(param_2 + 0x24);
  iVar2 = FUN_00017500(uVar1 + uVar4,
                       ((int)uVar1 >> 0x1f) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4),
                       param_2);
  if (iVar2 < 0) {
    param_2 = 0;
    puVar3 = (undefined4 *)FUN_000986b4();
    *puVar3 = 0x4b;
  }
  return param_2;
}
