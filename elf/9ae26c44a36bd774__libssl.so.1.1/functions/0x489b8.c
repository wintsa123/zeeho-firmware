// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048、FUN_0002d4f4、FUN_00025314，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00048a3c，根据条件分支处理。
// 名称：FUN_000489b8
// 地址：0x489b8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000489b8(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
    if (iVar1 != 0) {
      FUN_00042048(param_1,0x32,0x16b,0x67,"ssl/statem/statem_lib.c",0x2c4);
      return 0;
    }
  }
  else if (*param_1 == 0x100) {
    if (iVar1 != 2) goto LAB_00048a3c;
  }
  else if (iVar1 != 0) {
LAB_00048a3c:
    FUN_00042048(param_1,0x32,0x16b,0x67,"ssl/statem/statem_lib.c",0x2bd);
    return 0;
  }
  if (*(int *)(param_1[0x1f] + 0x210) == 0) {
    FUN_00042048(param_1,10,0x16b,0x85,"ssl/statem/statem_lib.c",0x2cd);
    return 0;
  }
  *(undefined4 *)(param_1[0x1f] + 0xdc) = 1;
  iVar1 = FUN_0002d4f4(param_1);
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x50,0x16b,0x44,"ssl/statem/statem_lib.c",0x2d4);
    return 0;
  }
  if ((*(int *)(*(int *)(param_1[1] + 100) + 0x30) << 0x1c < 0) &&
     (FUN_00025314(param_1,1), *param_1 == 0x100)) {
    *(short *)(param_1[0x20] + 0x10c) = *(short *)(param_1[0x20] + 0x10c) + 1;
  }
  return 3;
}
