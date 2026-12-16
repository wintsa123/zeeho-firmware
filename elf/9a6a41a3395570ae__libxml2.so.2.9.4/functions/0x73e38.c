// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、__xmlRaiseError，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00073e38
// 地址：0x73e38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00073e38(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_1 != (int *)0x0) {
    iVar4 = param_1[3];
    param_1[2] = param_2;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x8c) = param_2;
      iVar1 = param_1[1];
      *(undefined4 *)(iVar4 + 0x88) = 0xd;
      *(undefined4 *)(iVar4 + 0x94) = 2;
      uVar2 = xmlStrdup(iVar1);
      iVar3 = param_1[3];
      iVar6 = param_1[1];
      uVar5 = *(undefined4 *)(iVar3 + 0xbc);
      iVar1 = *param_1 - iVar6;
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x84);
      *(undefined4 *)(iVar4 + 0xa0) = uVar2;
      *(undefined4 *)(iVar3 + 0xb8) = uVar5;
      *(int *)(iVar3 + 0xac) = iVar1;
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        __xmlRaiseError(0,0,0,0,uVar5,0xd,param_2,2,0,0,param_4,iVar6,0,iVar1,0,param_3,param_4);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00073e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar3 + 0x80),iVar3 + 0x88);
      return;
    }
  }
  __xmlRaiseError(0,0,0,0,0,0xd,param_2,2,0,0,param_4,0,0,0,0,param_3,param_4);
  return;
}
