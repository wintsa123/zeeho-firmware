// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41b1db32、QTextFormat::QTextFormat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1db9e
// 地址：0x41b1db9e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b1db9e(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextFormat *pQVar5;
  QTextFormat *this;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = FUN_41b1db32(*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41b1db32(*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar3 = *(int *)(iVar4 + 4);
      iVar2 = *(int *)(iVar4 + 0xc);
      this = (QTextFormat *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (pQVar5 = (QTextFormat *)(iVar4 + iVar2);
          pQVar5 != (QTextFormat *)(iVar4 + iVar2 + iVar3 * 8); pQVar5 = pQVar5 + 8) {
        QTextFormat::QTextFormat(this,pQVar5);
        this = this + 8;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
