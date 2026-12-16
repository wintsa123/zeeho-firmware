// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrdup、__xmlRaiseError，操作全局量 LAB_00063c8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063c5c
// 地址：0x63c5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00063c5c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (int *)0x0) {
    iVar1 = param_1[3];
    param_1[2] = param_2;
    if (iVar1 != 0) {
      iVar4 = param_1[1];
      *(undefined4 *)(iVar1 + 0x88) = 0xd;
      *(int *)(iVar1 + 0x8c) = param_2;
      *(undefined4 *)(iVar1 + 0x94) = 2;
      uVar2 = xmlStrdup(iVar4);
      iVar4 = *param_1;
      *(undefined4 *)(iVar1 + 0xa0) = uVar2;
      iVar1 = param_1[3];
      iVar3 = param_1[1];
      uVar2 = *(undefined4 *)(iVar1 + 0xbc);
      iVar4 = iVar4 - iVar3;
      *(int *)(iVar1 + 0xac) = iVar4;
      *(undefined4 *)(iVar1 + 0xb8) = uVar2;
      if (*(code **)(iVar1 + 0x84) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00063ce6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x84))(*(undefined4 *)(iVar1 + 0x80),iVar1 + 0x88);
        return;
      }
      goto LAB_00063c8c;
    }
  }
  iVar4 = 0;
  iVar3 = 0;
  uVar2 = 0;
LAB_00063c8c:
  __xmlRaiseError(0,0,0,0,uVar2,0xd,param_2,2,0,0,param_4,iVar3,0,iVar4,0,param_3,param_4);
  return;
}
