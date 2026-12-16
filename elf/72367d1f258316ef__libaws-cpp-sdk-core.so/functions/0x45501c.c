// 功能：增加 client_connection_args 引用计数并返回该参数对象
// 名称：FUN_0045501c
// 地址：0x45501c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0045501c(int param_1)

{
  int *piVar1;
  uint uVar2;

  if (param_1 != 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 5 < uVar2)) {
      (**(code **)*piVar1)(piVar1,6,0x409,"acquiring client connection args, args=%p",param_1);
    }
    aws_ref_count_acquire(param_1 + 0x80);
  }
  return param_1;
}
