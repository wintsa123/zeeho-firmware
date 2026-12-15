// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083b34、FUN_00084452、FUN_00084506、FUN_0008423c、FUN_00084322，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000845c4
// 地址：0x845c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000845c4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_14 = 0;
  local_18 = 0;
  *param_1 = 0;
  *param_2 = 0;
  local_c = FUN_00083b34(&local_14,param_3,param_5);
  switch(local_c) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    if (local_14 == 0) {
      return 1;
    }
  default:
switchD_00084600_caseD_3:
    if ((local_14 != 0) && (local_c = FUN_00084452(local_14), 0 < local_c)) {
      if (local_c == 2) {
        FUN_00084506(local_14);
        if (*param_2 == 0) {
          return 1;
        }
        return 0xfffffffe;
      }
      local_c = FUN_0008423c(local_14,&local_18);
      if ((local_c != 0) && (iVar1 = FUN_00084322(local_14,param_4,local_18), iVar1 != 0)) {
        if (local_c == 2) {
          FUN_000400e2(local_18);
        }
        if (local_14 != 0) {
          *param_1 = local_14;
        }
        if (*param_2 != 0) {
          local_10 = FUN_00084792(local_14);
          iVar1 = FUN_00040112(local_10);
          if (iVar1 < 1) {
            return 0xfffffffe;
          }
        }
        return 1;
      }
    }
    FUN_00084506(local_14);
    uVar2 = 0;
    break;
  case 2:
    uVar2 = 1;
    break;
  case 5:
    *param_2 = 1;
    goto switchD_00084600_caseD_3;
  case 6:
    *param_2 = 1;
    uVar2 = 0xfffffffe;
    break;
  case -1:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
