// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、__ctype_b_loc、strtoul，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c85c
// 地址：0x3c85c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c85c(char *param_1,char **param_2,ulong *param_3)

{
  char cVar1;
  int *piVar2;
  ushort **ppuVar3;
  ulong uVar4;

  piVar2 = __errno_location();
  *piVar2 = 0;
  if (((param_1 != (char *)0x0) && (cVar1 = *param_1, cVar1 != 0)) &&
     (ppuVar3 = __ctype_b_loc(), (int)((uint)(*ppuVar3)[cVar1] << 0x14) < 0)) {
    uVar4 = strtoul(param_1,param_2,10);
    *param_3 = uVar4;
    if (*piVar2 != 0) {
      return -*piVar2;
    }
    if (*param_2 != param_1) {
      return 0;
    }
  }
  return -0x16;
}
