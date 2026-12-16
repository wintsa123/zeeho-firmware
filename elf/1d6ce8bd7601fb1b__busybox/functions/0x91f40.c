// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d95e、FUN_0008603c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091f40
// 地址：0x91f40
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091f40(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  char *local_1c;

  if (*param_1 == 1) {
    local_1c = param_2;
    uVar1 = FUN_0009d95e(param_1[2],&local_1c,10,param_4,param_1);
    if (((char *)param_1[2] == local_1c) || (*local_1c != '\0')) {
      return 0;
    }
    FUN_0008603c();
    *(undefined8 *)(param_1 + 2) = uVar1;
    *param_1 = 0;
  }
  return 1;
}
