// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de4a、FUN_0002e2f2、FUN_0002e584、FUN_0002e0ee、FUN_0002fa8e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000954d4
// 地址：0x954d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000954d4(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0;
  *param_3 = 0;
  iVar1 = FUN_0002de4a();
  if (iVar1 != 0) {
    FUN_0002e2f2(iVar1,1);
    iVar2 = FUN_0002e584(param_2,iVar1);
    if (iVar2 < 1) {
      *param_3 = *param_3 | 1;
    }
    FUN_0002e0ee(iVar1,*(undefined4 *)(param_1 + 8));
    FUN_0002fa8e(iVar1,1);
    iVar2 = FUN_0002e584(param_2,iVar1);
    if (-1 < iVar2) {
      *param_3 = *param_3 | 2;
    }
    local_c = 1;
  }
  if (iVar1 != 0) {
    FUN_0002ddd4(iVar1);
  }
  return local_c;
}
