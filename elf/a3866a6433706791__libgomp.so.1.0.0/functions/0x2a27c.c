// 功能：实现 GOMP_target：处理相关业务逻辑；调用 FUN_0002a118、FUN_00027e50、FUN_00028854、FUN_00029c34、FUN_00027a80，根据条件分支处理，反编译提示：通过 iVar1 + 0x4c 处的函数指针间接调用。
// 名称：GOMP_target
// 地址：0x2a27c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0002a118();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 4) & 5) == 4)) {
    if ((int)(*(uint *)(iVar1 + 4) << 0x1e) < 0) {
      iVar2 = param_2;
    }
    else {
      iVar2 = FUN_00027e50(iVar1,param_2);
    }
    if (iVar2 != 0) {
      iVar3 = FUN_00028854(iVar1,param_4,param_5,0,param_6,param_7,0,1);
      (**(code **)(iVar1 + 0x4c))(*(undefined4 *)(iVar1 + 8),iVar2,*(undefined4 *)(iVar3 + 8),0);
      FUN_00029c34(iVar3,1);
      return;
    }
  }
  FUN_00027a80(param_2,param_5);
  return;
}
