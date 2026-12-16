// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat64、FUN_00030bac、FUN_000314f4、FUN_00031c08、FUN_00030ca0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00033448
// 地址：0x33448
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00033448(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  stat64 *__stat_buf;
  stat64 sStack_98;

  if (param_2 == (char *)0x0) {
    iVar2 = -0x16;
  }
  else {
    __stat_buf = &sStack_98;
    iVar1 = __xstat64(3,param_2,__stat_buf);
    iVar2 = FUN_00030bac(param_1,2);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        __stat_buf = (stat64 *)0x0;
      }
      do {
        iVar2 = FUN_000314f4(param_1);
        if (iVar2 != 0) break;
        iVar1 = FUN_00031c08(param_1,__stat_buf,param_2);
      } while (iVar1 == 0);
      FUN_00030ca0(param_1);
    }
  }
  return iVar2;
}
