// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202dff4、FUN_420166e0、FUN_4201d4f8、FUN_4201d454、FUN_42016630，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42016b80
// 地址：0x42016b80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42016b80(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if ((0 < *(int *)(param_2 + 4)) && (iVar1 = FUN_4202dff4(param_2,0), iVar1 == 0)) {
    uVar2 = FUN_420166e0(param_1);
    return uVar2;
  }
  FUN_4201d4f8(*(undefined4 *)(param_1 + 0x48));
  iVar1 = FUN_4201d454(*(undefined4 *)(param_1 + 0x44),0,*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_42016630(param_1);
  return (uint)(iVar1 != 0);
}
