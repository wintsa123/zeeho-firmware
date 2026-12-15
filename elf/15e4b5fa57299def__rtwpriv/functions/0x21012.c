// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138，操作全局量 LAB_00021028，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021012
// 地址：0x21012
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00021012(char *param_1,uint *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  cVar1 = *param_1;
  if (cVar1 == 'r') {
    uVar3 = 0;
    uVar5 = 4;
    uVar4 = 0;
  }
  else {
    if (cVar1 == 'w') {
      uVar3 = 0x240;
    }
    else {
      if (cVar1 != 'a') goto LAB_00021028;
      uVar3 = 0x440;
    }
    uVar4 = 1;
    uVar5 = 8;
  }
  if (param_1[1] == 'b') {
    param_1 = param_1 + 2;
  }
  else {
    param_1 = param_1 + 1;
  }
  if (*param_1 == '+') {
    param_1 = param_1 + 1;
    uVar4 = 2;
    uVar5 = 0x10;
  }
  if (*param_1 == 'b') {
    param_1 = param_1 + 1;
  }
  if (*param_1 == 'x') {
    if (uVar4 == 0) {
LAB_00021028:
      puVar2 = (undefined4 *)FUN_00009138();
      *puVar2 = 0x16;
      return 0;
    }
    param_1 = param_1 + 1;
    uVar3 = uVar3 | 0x80;
  }
  if (*param_1 == 'e') {
    uVar3 = uVar3 | 0x80000;
  }
  *param_2 = uVar4 | uVar3;
  return uVar5;
}
