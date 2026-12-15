// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187f7d6、FUN_4187f7ea、FUN_418e70b8，操作全局量 DAT_419adc32，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191345c
// 地址：0x4191345c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4191345c(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  QTextStream QVar1;
  QTextStream *this;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  this = (QTextStream *)*param_2;
  iVar5 = 0;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(this,'(');
  FUN_4187f7d6(param_2);
  while( true ) {
    iVar3 = *(int *)(*param_3 + 8);
    iVar4 = *(int *)(*param_3 + 0xc) - iVar3;
    if (iVar4 <= iVar5) break;
    if (iVar5 != 0) {
      FUN_4187f7ea(param_2,&DAT_419adc32,iVar3,iVar4,param_4);
    }
    piVar2 = (int *)FUN_418e70b8(param_3,iVar5);
    iVar5 = iVar5 + 1;
    QTextStream::operator<<((QTextStream *)*param_2,*piVar2);
    FUN_4187f7d6(param_2);
  }
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_4187f7d6(param_2);
  *(QTextStream *)(*param_2 + 0x14) = QVar1;
  piVar2 = (int *)FUN_4187f7d6(param_2);
  iVar3 = *piVar2;
  iVar5 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar5 + 1;
  return param_1;
}
