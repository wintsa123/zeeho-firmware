// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e29cc、FUN_414f55f2、FUN_414f557e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415ae544
// 地址：0x415ae544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415ae544(int *param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  QTextStream *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar1 = *(undefined1 *)(*param_2 + 0x14);
  iVar6 = 0;
  *(undefined1 *)(*param_2 + 0x14) = 0;
  FUN_414e29cc(param_2,0x28);
  while( true ) {
    if (*(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8) <= iVar6) break;
    if (iVar6 != 0) {
      FUN_414f55f2(param_2,", ");
    }
    iVar4 = *param_3;
    iVar5 = *(int *)(iVar4 + 8) + iVar6;
    iVar6 = iVar6 + 1;
    pQVar2 = (QTextStream *)QTextStream::operator<<((QTextStream *)*param_2,'\"');
    pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QByteArray *)(iVar4 + 0x10 + iVar5 * 4))
    ;
    QTextStream::operator<<(pQVar2,'\"');
    FUN_414f557e(param_2);
  }
  FUN_414e29cc(param_2,0x29);
  *(undefined1 *)(*param_2 + 0x14) = uVar1;
  piVar3 = (int *)FUN_414f557e(param_2);
  iVar4 = *piVar3;
  iVar6 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar6 + 1;
  return param_1;
}
