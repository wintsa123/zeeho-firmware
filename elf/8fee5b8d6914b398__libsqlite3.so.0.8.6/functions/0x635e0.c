// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_000631b0、FUN_0002cf84、FUN_000274a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000635e0
// 地址：0x635e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000635e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;

  iVar4 = param_1[2];
  if (iVar4 == 0) {
    iVar4 = FUN_0002cfcc();
  }
  iVar1 = FUN_000631b0(param_1,param_2,param_3,param_5);
  if (iVar1 != 0) {
    uVar5 = 0;
    if (*param_2 != 0) {
      uVar5 = (undefined1)(((*(uint *)(*param_1 + 0x18) ^ 0x40000) & 0x7ffff) >> 0x12);
    }
    iVar3 = param_1[0xb];
    uVar6 = *(undefined4 *)(iVar1 + 8);
    param_1[0xb] = iVar3 + 1;
    uVar2 = FUN_0002cf84(iVar4,0x40,param_4,param_6,iVar3 + 1);
    FUN_000274a4(iVar4,uVar2,uVar6,0xffffffee);
    if (0 < *(int *)(iVar4 + 0x88)) {
      *(undefined1 *)(*(int *)(iVar4 + 0x88) * 0x14 + *(int *)(iVar4 + 0x58) + -0x11) = uVar5;
    }
  }
  return;
}
