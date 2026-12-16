// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024108、FUN_00024138、strtof、FUN_00023b80、strtod，使用字符串 "Unsupported real kind during IO"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00092a3c
// 地址：0x92a3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00092a3c(int param_1,double *param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  double dVar5;
  char *local_1c;

  local_1c = (char *)0x0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x9c) + 0x84);
  if (iVar2 - 10U < 3) {
    iVar2 = 2;
  }
  uVar1 = FUN_00024108();
  FUN_00024138(iVar2);
  if (param_4 == 4) {
    fVar4 = strtof(param_3,&local_1c);
    *(float *)param_2 = fVar4;
  }
  else {
    if (param_4 != 8) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"Unsupported real kind during IO");
    }
    dVar5 = strtod(param_3,&local_1c);
    *param_2 = dVar5;
  }
  FUN_00024138(uVar1);
  bVar3 = local_1c == param_3;
  if (bVar3) {
    _gfortran_generate_error(param_1,0x1392,"Error during floating point read");
    FUN_000950b8(param_1,1);
  }
  return bVar3;
}
