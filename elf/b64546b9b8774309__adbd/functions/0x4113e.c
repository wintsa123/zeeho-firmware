// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021760、FUN_0002b000、FUN_0002a054、FUN_000425f6、FUN_0003d1ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004113e
// 地址：0x4113e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004113e(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x20) != 0)) &&
     (iVar1 = FUN_00021760(param_1,2), iVar1 == 0)) {
    (**(code **)(*param_1 + 0x20))(param_1);
  }
  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) &&
     ((param_1[3] != 0 && (iVar1 = FUN_00021760(param_1,4), iVar1 == 0)))) {
    FUN_0002b000(param_1[3],*(undefined4 *)(*param_1 + 0x44));
    FUN_0002a054(param_1[3]);
  }
  if (param_1[4] != 0) {
    FUN_000425f6(param_1[4]);
  }
  if (param_1[1] != 0) {
    FUN_0003d1ec(param_1[1]);
  }
  memset(param_1,0,0x18);
  return 1;
}
