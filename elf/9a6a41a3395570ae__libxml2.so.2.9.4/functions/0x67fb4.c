// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00067fb4
// 地址：0x67fb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_00067fb4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint in_fpscr;
  double dVar4;

  switch(*param_2) {
  case 1:
  case 9:
    piVar1 = (int *)param_2[1];
    break;
  case 2:
    return param_2[2];
  case 3:
    dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x48),
                                        (byte)(in_fpscr >> 0x16) & 3);
    return (uint)(dVar4 == *(double *)(param_2 + 4));
  case 4:
    if ((char *)param_2[6] == (char *)0x0) {
      return 0;
    }
    return (uint)(*(char *)param_2[6] != '\0');
  default:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar2,"Internal error at %s:%d\n","xpath.c",0x3942);
    return 0;
  case 7:
    piVar1 = (int *)param_2[7];
  }
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  return (uint)(*piVar1 != 0);
}
