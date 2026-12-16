// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000948bc、FUN_000929b8、_gfortran_generate_error、FUN_000950b8，使用字符串 "Bad value on logical read"，并访问全局量 LAB_00092bb6，根据条件分支处理。
// 名称：FUN_00092b78
// 地址：0x92b78
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00092b78(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int local_1c;

  local_1c = *(int *)(param_2 + 0x10);
  pbVar1 = (byte *)FUN_000948bc(param_1,&local_1c);
  if (pbVar1 == (byte *)0x0) {
    return;
  }
  bVar3 = *pbVar1;
  if (bVar3 == 0x20) {
    pbVar2 = pbVar1 + local_1c + -1;
    do {
      local_1c = (int)pbVar2 - (int)pbVar1;
      if (pbVar1 == pbVar2) goto LAB_00092bb6;
      pbVar1 = pbVar1 + 1;
      bVar3 = *pbVar1;
    } while (bVar3 == 0x20);
  }
  if (bVar3 == 0x2e) {
    local_1c = local_1c + -1;
    if (local_1c == 0) goto LAB_00092bb6;
    pbVar1 = pbVar1 + 1;
  }
  bVar3 = *pbVar1;
  if (bVar3 == 0x66) {
LAB_00092c0e:
    FUN_000929b8(param_3,pbVar1,0,0,param_4);
    return;
  }
  if (bVar3 < 0x67) {
    if (bVar3 == 0x46) goto LAB_00092c0e;
    if (bVar3 == 0x54) goto LAB_00092be6;
  }
  else if (bVar3 == 0x74) {
LAB_00092be6:
    FUN_000929b8(param_3,pbVar1,1,0,param_4);
    return;
  }
LAB_00092bb6:
  _gfortran_generate_error(param_1,0x1392,"Bad value on logical read");
  FUN_000950b8(param_1,1);
  return;
}
