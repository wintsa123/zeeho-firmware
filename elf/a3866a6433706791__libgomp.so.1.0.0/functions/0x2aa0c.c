// 功能：实现 GOMP_target_update：设置、写入或发送数据；调用 FUN_0002a118、FUN_00027ee0，根据条件分支处理。
// 名称：GOMP_target_update
// 地址：0x2aa0c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_0002a118();
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 5) != 4)) {
    return;
  }
  FUN_00027ee0(iVar1,param_3,param_4,param_5);
  return;
}
