// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_tolower_loc、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002bc620
// 地址：0x2bc620
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc620(int param_1,int param_2)

{
  int iVar1;
  __int32_t **pp_Var2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    uVar3 = (uint)(param_2 != 0);
  }
  else if (param_2 == 0) {
    uVar3 = 1;
  }
  else {
    pp_Var2 = __ctype_tolower_loc();
    pbVar5 = (byte *)(param_1 + -1);
    pbVar4 = (byte *)(param_2 + -1);
    do {
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar4 + 1;
      iVar7 = (*pp_Var2)[*pbVar5];
      iVar6 = (*pp_Var2)[*pbVar4];
      if (iVar7 != iVar6) {
        uVar3 = iVar7 - iVar6;
        break;
      }
      uVar3 = 0;
    } while (*pbVar5 != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
