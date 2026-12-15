// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0004bdbe、FUN_00045482、FUN_00045530，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cb34
// 地址：0x7cb34
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007cb34(int param_1,int *param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_10;
  int local_c;

  uVar4 = *(undefined4 *)(*param_2 + 8);
  local_c = *(int *)(param_1 + 0x60);
  iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
  if (local_c != iVar1 + -1) {
    local_c = local_c + 1;
  }
  uVar2 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_c);
  iVar1 = FUN_0004bdbe(uVar2,param_2[5]);
  if ((iVar1 == 0) && ((*param_4 & 0x20) != 0)) {
    *param_4 = *param_4 | 0x1c;
    *param_3 = uVar2;
  }
  else {
    do {
      local_c = local_c + 1;
      iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
      if (iVar1 <= local_c) {
        if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x1000) == 0) {
          return;
        }
        local_10 = 0;
        while( true ) {
          iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0xc));
          if (iVar1 <= local_10) {
            return;
          }
          uVar2 = FUN_00040136(*(undefined4 *)(param_1 + 0xc),local_10);
          uVar3 = FUN_00045482(uVar2);
          iVar1 = FUN_00045530(uVar3,uVar4);
          if ((iVar1 == 0) && (iVar1 = FUN_0004bdbe(uVar2,param_2[5]), iVar1 == 0)) break;
          local_10 = local_10 + 1;
        }
        *param_3 = uVar2;
        *param_4 = *param_4 | 4;
        return;
      }
      uVar2 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_c);
      uVar3 = FUN_00045482(uVar2);
      iVar1 = FUN_00045530(uVar3,uVar4);
    } while ((iVar1 != 0) || (iVar1 = FUN_0004bdbe(uVar2,param_2[5]), iVar1 != 0));
    *param_4 = *param_4 | 0xc;
    *param_3 = uVar2;
  }
  return;
}
