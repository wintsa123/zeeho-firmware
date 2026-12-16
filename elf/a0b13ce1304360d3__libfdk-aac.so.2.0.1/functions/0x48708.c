// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005044c、FUN_00048f70、FUN_000484cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048708
// 地址：0x48708
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048708(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if (param_4 != 0 && param_3 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 << 0x1f < 0) {
      iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),9,param_4,param_1 + 0x14,param_4);
      if (iVar1 != 0) {
        return 0xffffd8f0;
      }
      iVar1 = FUN_0005044c(*(undefined4 *)(param_1 + 0x10),10,param_3,param_1 + 0x14);
      if (iVar1 != 0) {
        return 0xffffd8f0;
      }
      iVar1 = *(int *)(param_1 + 4);
    }
    if ((iVar1 << 0x1e < 0) &&
       (iVar1 = FUN_00048f70(*(undefined4 *)(param_1 + 0xc),param_2,param_3), iVar1 != 0)) {
      return 0xffffd8f0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_000484cc(param_1);
  }
  return 0;
}
