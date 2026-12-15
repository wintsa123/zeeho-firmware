// 功能：QFileInfo：比较两个值是否相等。
// 名称：operator==
// 地址：0x41557658
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::TEMPNAMEPLACEHOLDERVALUE(QFileInfo const&) const */

bool __thiscall QFileInfo::operator==(QFileInfo *this,QFileInfo *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  QFileInfo *pQStack_28;
  QFileInfo *apQStack_24 [2];

  iVar4 = *(int *)this;
  if (iVar4 == *(int *)param_1) {
LAB_41557668:
    bVar3 = true;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x73) << 0x19)) &&
       (-1 < (int)((uint)*(byte *)(*(int *)param_1 + 0x73) << 0x19))) {
      pQStack_28 = this;
      apQStack_24[0] = param_1;
      FUN_41573670(&pQStack_28,iVar4 + 4);
      FUN_41573670((QString *)apQStack_24,*(int *)param_1 + 4);
      iVar1 = ::operator==((QString *)&pQStack_28,(QString *)apQStack_24);
      FUN_414d7bdc((QString *)apQStack_24);
      FUN_414d7bdc(&pQStack_28);
      if (iVar1 != 0) goto LAB_41557668;
      if (*(int **)(iVar4 + 0x40) == (int *)0x0) {
        if (*(int *)(*(int *)param_1 + 0x40) == 0) {
          uVar5 = 1;
LAB_415576c6:
          canonicalFilePath();
          canonicalFilePath();
          iVar4 = QString::compare((QString *)&pQStack_28,(QString *)apQStack_24,uVar5);
          FUN_414d7bdc((QString *)apQStack_24);
          FUN_414d7bdc(&pQStack_28);
          return iVar4 == 0;
        }
      }
      else if (*(int *)(*(int *)param_1 + 0x40) != 0) {
        iVar1 = (**(code **)(**(int **)(iVar4 + 0x40) + 0x48))();
        iVar2 = (**(code **)(**(int **)(*(int *)param_1 + 0x40) + 0x48))();
        if (iVar1 == iVar2) {
          uVar5 = (**(code **)(**(int **)(iVar4 + 0x40) + 0x48))();
          goto LAB_415576c6;
        }
      }
    }
    bVar3 = false;
  }
  return bVar3;
}
