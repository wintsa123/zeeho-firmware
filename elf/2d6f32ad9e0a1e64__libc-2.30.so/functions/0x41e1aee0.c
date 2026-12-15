// 功能：实现 __inet_aton_exact：处理相关业务逻辑；调用 FUN_41e1adec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__inet_aton_exact
// 地址：0x41e1aee0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __inet_aton_exact(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  char *local_c;

  iVar1 = FUN_41e1adec(param_1,&local_10,&local_c);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *local_c == '\0')) {
    uVar2 = 1;
    *param_2 = local_10;
  }
  return uVar2;
}
