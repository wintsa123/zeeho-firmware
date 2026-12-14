// 功能：实现 thrd_join：处理相关业务逻辑；调用 FUN_420f6c1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thrd_join
// 地址：0x420ff9a8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 thrd_join(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = FUN_420f6c1c(param_1,&local_c,0,1);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_c;
  }
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}
