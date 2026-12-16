// 功能：实现 xmlHashCopy：复制、移动或整理数据；调用 xmlHashCreate、xmlHashAddEntry3，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlHashCopy
// 地址：0x4fb90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlHashCopy(int *param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  if ((param_2 == (code *)0x0 || param_1 == (int *)0x0) ||
     (iVar1 = xmlHashCreate(param_1[1]), iVar1 == 0)) {
    return 0;
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar3 = param_1[1];
    iVar7 = 0;
    if (0 < iVar3) {
      do {
        piVar5 = (int *)(iVar7 * 0x18 + iVar4);
        if (piVar5[5] == 0) {
          if (iVar3 <= iVar7 + 1) break;
        }
        else {
          do {
            piVar6 = (int *)*piVar5;
            iVar8 = piVar5[1];
            iVar3 = piVar5[2];
            iVar4 = piVar5[3];
            uVar2 = (*param_2)(piVar5[4],iVar8);
            xmlHashAddEntry3(iVar1,iVar8,iVar3,iVar4,uVar2);
            piVar5 = piVar6;
          } while (piVar6 != (int *)0x0);
          iVar3 = param_1[1];
          if (iVar3 <= iVar7 + 1) break;
        }
        iVar7 = iVar7 + 1;
        iVar4 = *param_1;
      } while( true );
    }
  }
  *(int *)(iVar1 + 8) = param_1[2];
  return iVar1;
}
