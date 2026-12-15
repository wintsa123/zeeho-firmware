// 功能：实现 xmlValidateElement：检查条件或比较数据并返回判断结果；调用 xmlValidateOneElement、xmlNodeListGetString、xmlValidateOneAttribute、xmlValidateOneNamespace，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlValidateElement
// 地址：0x5a5e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlValidateElement(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  uVar1 = 0;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 4) - 0x12U < 3) {
      return 1;
    }
    uVar1 = 0;
    if (param_2 != 0) {
      if ((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x30) == 0)) {
        uVar1 = 0;
      }
      else {
        if (*(int *)(param_3 + 4) == 5) {
          return 1;
        }
        uVar1 = xmlValidateOneElement(param_1,param_2,param_3);
        uVar1 = uVar1 & 1;
        if (*(int *)(param_3 + 4) == 1) {
          for (iVar4 = *(int *)(param_3 + 0x2c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
            iVar3 = xmlNodeListGetString(param_2,*(undefined4 *)(iVar4 + 0xc),0);
            uVar2 = xmlValidateOneAttribute(param_1,param_2,param_3,iVar4,iVar3);
            uVar1 = uVar1 & uVar2;
            if (iVar3 != 0) {
              (*xmlFree)(iVar3);
            }
          }
          for (piVar5 = *(int **)(param_3 + 0x30); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            if (*(int *)(param_3 + 0x24) == 0) {
              uVar2 = xmlValidateOneNamespace(param_1,param_2,param_3,0,piVar5,piVar5[2]);
            }
            else {
              uVar2 = xmlValidateOneNamespace
                                (param_1,param_2,param_3,
                                 *(undefined4 *)(*(int *)(param_3 + 0x24) + 0xc),piVar5,piVar5[2]);
            }
            uVar1 = uVar1 & uVar2;
          }
        }
        for (iVar4 = *(int *)(param_3 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
          uVar2 = xmlValidateElement(param_1,param_2,iVar4);
          uVar1 = uVar1 & uVar2;
        }
      }
    }
  }
  return uVar1;
}
