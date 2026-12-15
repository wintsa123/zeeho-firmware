// 功能：实现 attributes：处理相关业务逻辑；调用 QTextEngine::attributes、itemize、FUN_41b185d8、malloc、FUN_41b1dfc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：attributes
// 地址：0x41b1c070
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::attributes() const */

undefined4 __thiscall QTextEngine::attributes(QTextEngine *this)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_820;
  undefined1 auStack_818 [2056];

  iVar5 = *(int *)(this + 0x5c);
  if ((iVar5 == 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x30) << 0x1b))) {
    itemize(this);
    iVar5 = FUN_41b185d8(*(int *)(this + 0x5c),
                         *(undefined4 *)(*(int *)(*(int *)(this + 0x5c) + 0x34) + 4));
    uVar4 = 0;
    if (iVar5 != 0) {
      iVar5 = *(int *)(**(int **)(this + 0x5c) + 4);
      if (iVar5 < 0x101) {
        local_820 = auStack_818;
        iVar7 = 0x100;
      }
      else {
        local_820 = malloc(iVar5 << 3);
        iVar7 = iVar5;
      }
      iVar6 = 0;
      while( true ) {
        piVar2 = *(int **)(this + 0x5c);
        if (*(int *)(*piVar2 + 4) <= iVar6) break;
        puVar3 = (undefined4 *)FUN_41b1dfc0(piVar2,iVar6);
        iVar1 = iVar6 * 8;
        *(undefined4 *)(local_820 + iVar6 * 8) = *puVar3;
        iVar6 = iVar6 + 1;
        *(uint *)(local_820 + iVar1 + 4) = *(byte *)(puVar3 + 1) & 0x7f;
      }
      iVar6 = piVar2[0xd];
      QUnicodeTools::initCharAttributes
                (iVar6 + *(int *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 4),local_820,iVar5,piVar2[3],
                 0x19,iVar7);
      iVar5 = *(int *)(this + 0x5c);
      uVar4 = *(undefined4 *)(iVar5 + 0xc);
      *(byte *)(iVar5 + 0x30) = *(byte *)(iVar5 + 0x30) | 0x10;
      if (local_820 != auStack_818) {
        free(local_820);
      }
      return uVar4;
    }
  }
  else {
    uVar4 = *(undefined4 *)(iVar5 + 0xc);
  }
  return uVar4;
}
