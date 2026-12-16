// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8、FUN_000a8b30、FUN_0003dcd8、FUN_0003f8b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003f8e4
// 地址：0x3f8e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f8e4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;

  local_14 = 0;
  if (param_1 == (int *)0x0) {
    uVar3 = 0x20;
  }
  else {
    local_14 = FUN_000a8ab8(1,0x1e0);
    if (local_14 != 0) {
      FUN_000a8b30(local_14,0x1e0);
      iVar2 = local_14;
      iVar1 = FUN_000a8ab8(param_2 << 0xb,2);
      *(int *)(iVar2 + 0x4c) = iVar1;
      if (iVar1 != 0) {
        FUN_000a8b30(*(undefined4 *)(local_14 + 0x4c),param_2 << 0xc);
        *(int *)(local_14 + 0x1d4) = param_2;
        iVar2 = FUN_0003dcd8(local_14 + 4);
        if (iVar2 == 0) {
          *(undefined4 *)(local_14 + 0x48) = 0;
          *param_1 = local_14;
          return 0;
        }
      }
    }
    uVar3 = 0x21;
  }
  FUN_0003f8b8(&local_14);
  return uVar3;
}
