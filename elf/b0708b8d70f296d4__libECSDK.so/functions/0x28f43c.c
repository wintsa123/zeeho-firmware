// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e2a4、FUN_0028f500、FUN_0028f878、FUN_00290c50、FUN_0028efd0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0028f43c
// 地址：0x28f43c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028f43c(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_1c;

  pcVar2 = *(char **)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x2c);
  cVar3 = *pcVar2;
  if (cVar3 == 'E') {
    *(char **)(param_1 + 0xc) = pcVar2 + 1;
    uVar5 = FUN_0028e2a4(param_1,0x2f,0);
    return uVar5;
  }
  piVar4 = &local_1c;
  local_1c = 0;
  do {
    switch(cVar3) {
    case 'I':
    case 'J':
      iVar1 = FUN_0028f500(param_1);
      break;
    default:
      iVar1 = FUN_0028f878(param_1);
      break;
    case 'L':
      iVar1 = FUN_00290c50(param_1);
      break;
    case 'X':
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      *(char **)(param_1 + 0xc) = pcVar2 + 1;
      *(undefined4 *)(param_1 + 0x34) = 1;
      iVar1 = FUN_0028efd0(param_1);
      *(undefined4 *)(param_1 + 0x34) = uVar6;
      if (**(char **)(param_1 + 0xc) != 'E') {
        return 0;
      }
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0028e2a4(param_1,0x2f,iVar1,0);
    *piVar4 = iVar1;
    piVar4 = (int *)(iVar1 + 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = *(char **)(param_1 + 0xc);
    cVar3 = *pcVar2;
  } while (cVar3 != 'E');
  *(char **)(param_1 + 0xc) = pcVar2 + 1;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  return local_1c;
}
