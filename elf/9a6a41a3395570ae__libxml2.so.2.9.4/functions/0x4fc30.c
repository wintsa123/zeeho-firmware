// 功能：实现 xmlHashRemoveEntry3：清理、释放相关资源或注销对象；调用 FUN_0004eff8、xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHashRemoveEntry3
// 地址：0x4fc30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlHashRemoveEntry3(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,code *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_1 != (int *)0x0 && param_2 != 0) {
    iVar4 = FUN_0004eff8(param_1[1],param_1[4],param_2,param_3,param_4);
    iVar4 = iVar4 * 0x18;
    iVar7 = *(int *)(*param_1 + iVar4 + 0x14);
    piVar3 = (int *)(*param_1 + iVar4);
    piVar2 = (undefined4 *)0x0;
    while (piVar1 = piVar3, iVar7 != 0) {
      iVar7 = xmlStrEqual(piVar1[1],param_2);
      if (((iVar7 != 0) && (iVar7 = xmlStrEqual(piVar1[2],param_3), iVar7 != 0)) &&
         (iVar7 = xmlStrEqual(piVar1[3],param_4), iVar7 != 0)) {
        if ((param_5 != (code *)0x0) && (piVar1[4] != 0)) {
          (*param_5)(piVar1[4],piVar1[1]);
        }
        iVar7 = param_1[3];
        piVar1[4] = 0;
        if (iVar7 == 0) {
          if (piVar1[1] != 0) {
            (*xmlFree)();
          }
          if (piVar1[2] != 0) {
            (*xmlFree)();
          }
          if (piVar1[3] != 0) {
            (*xmlFree)();
          }
        }
        if (piVar2 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*piVar1;
          if (puVar5 == (undefined4 *)0x0) {
            piVar1[5] = 0;
          }
          else {
            uVar6 = puVar5[1];
            iVar7 = *param_1 + iVar4;
            uVar9 = puVar5[2];
            uVar8 = puVar5[3];
            *(undefined4 *)(*param_1 + iVar4) = *puVar5;
            *(undefined4 *)(iVar7 + 8) = uVar9;
            *(undefined4 *)(iVar7 + 0xc) = uVar8;
            *(undefined4 *)(iVar7 + 4) = uVar6;
            uVar6 = puVar5[5];
            *(undefined4 *)(iVar7 + 0x10) = puVar5[4];
            *(undefined4 *)(iVar7 + 0x14) = uVar6;
            (*xmlFree)();
          }
        }
        else {
          *piVar2 = *piVar1;
          (*xmlFree)(piVar1);
        }
        param_1[2] = param_1[2] + -1;
        return 0;
      }
      iVar7 = *piVar1;
      piVar3 = (int *)iVar7;
      piVar2 = piVar1;
    }
  }
  return 0xffffffff;
}
