// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b000、FUN_0002a054、FUN_0003d1ec、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041bf0
// 地址：0x41bf0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041bf0(int *param_1)

{
  int iVar1;

  if (*param_1 != 0) {
    if ((*(int *)(*param_1 + 0x1c) != 0) &&
       (iVar1 = (**(code **)(*param_1 + 0x1c))(param_1), iVar1 == 0)) {
      return 0;
    }
    if (param_1[0x18] != 0) {
      FUN_0002b000(param_1[0x18],*(undefined4 *)(*param_1 + 0x20));
    }
  }
  if (param_1[0x18] != 0) {
    FUN_0002a054(param_1[0x18]);
  }
  if (param_1[1] != 0) {
    FUN_0003d1ec(param_1[1]);
  }
  memset(param_1,0,0x8c);
  return 1;
}
