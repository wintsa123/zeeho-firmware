// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027c84、FUN_0002b7e8、FUN_00027a64、FUN_00019fd8，使用字符串 "Pointer target of array section wasn\'t mappe…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027d50
// 地址：0x27d50
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027d50(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_3c;
  int local_38;
  int local_30 [4];

  iVar2 = *(int *)(param_1 + 0x1c);
  if (param_2 == 0) {
    local_3c = param_2;
    local_30[0] = param_2;
    FUN_00027c84(iVar2,*(int *)(param_1 + 8) + param_3,local_30,4,param_5);
    return;
  }
  iVar3 = iVar2 + 0x54;
  local_3c = param_2 + param_4;
  local_38 = local_3c + 1;
  piVar1 = (int *)FUN_0002b7e8(iVar3,&local_3c);
  local_38 = local_38 + -1;
  if (piVar1 == (int *)0x0) {
    local_3c = local_3c + -1;
    piVar1 = (int *)FUN_0002b7e8(iVar3,&local_3c);
    local_3c = local_3c + 1;
    if ((piVar1 == (int *)0x0) &&
       (piVar1 = (int *)FUN_0002b7e8(iVar3,&local_3c), piVar1 == (int *)0x0)) {
      FUN_00027a64(iVar2 + 0x58);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("Pointer target of array section wasn\'t mapped");
    }
  }
  local_3c = local_3c - *piVar1;
  local_30[0] = (piVar1[3] - param_4) + local_3c + *(int *)(piVar1[2] + 8);
  FUN_00027c84(iVar2,*(int *)(param_1 + 8) + param_3,local_30,4,param_5);
  return;
}
