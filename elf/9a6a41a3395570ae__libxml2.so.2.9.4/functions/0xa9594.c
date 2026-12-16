// 功能：实现 xmlTextReaderMoveToAttributeNo：复制、移动或整理数据；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderMoveToAttributeNo
// 地址：0xa9594
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderMoveToAttributeNo(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0x40);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar3 = *(int **)(iVar5 + 0x30);
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    iVar1 = 0;
    if (piVar3 != (int *)0x0) {
      iVar1 = param_2;
    }
    if ((piVar3 == (int *)0x0 || param_2 == 0) || iVar1 < 0) {
      iVar4 = 0;
    }
    else {
      do {
        piVar3 = (int *)*piVar3;
        iVar4 = iVar4 + 1;
        bVar6 = piVar3 != (int *)0x0;
        iVar1 = 0;
        if (bVar6) {
          iVar1 = param_2 - iVar4;
        }
      } while ((bVar6 && param_2 != iVar4) && iVar1 < 0 == (bVar6 && SBORROW4(param_2,iVar4)));
    }
    if (piVar3 != (int *)0x0) {
      *(int **)(param_1 + 0x44) = piVar3;
      return 1;
    }
    uVar2 = 0;
    iVar5 = *(int *)(iVar5 + 0x2c);
    if (iVar5 != 0) {
      if (iVar4 < param_2) {
        do {
          iVar5 = *(int *)(iVar5 + 0x18);
          iVar4 = iVar4 + 1;
          if (iVar5 == 0) {
            return 0;
          }
        } while (param_2 != iVar4);
      }
      *(int *)(param_1 + 0x44) = iVar5;
      uVar2 = 1;
    }
  }
  return uVar2;
}
