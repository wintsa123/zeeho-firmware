// 功能：QByteArray：设置 Num。
// 名称：setNum
// 地址：0x414e3caa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::setNum(long long, int) */

QByteArray * QByteArray::setNum(longlong param_1,int param_2)

{
  QByteArray *this;
  char extraout_r2;
  int extraout_r2_00;
  char cVar1;
  int in_r3;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  uint in_stack_00000000;
  char acStack_24 [4];

  uVar9 = CONCAT44(in_r3,param_2);
  this = (QByteArray *)param_1;
  pcVar3 = acStack_24 + 2;
  if ((in_r3 < 0) && (in_stack_00000000 == 10)) {
    uVar9 = CONCAT44(-in_r3 - (uint)(param_2 != 0),-param_2);
    do {
      pcVar6 = pcVar3;
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      uVar2 = (uint)uVar9;
      __aeabi_uldivmod(uVar2,iVar4,10,0);
      uVar9 = __aeabi_uldivmod(uVar2,iVar4,10,0);
      pcVar6[-1] = extraout_r2 + '0';
      pcVar3 = pcVar6 + -1;
    } while (iVar4 != 0 || 9 < uVar2);
    pcVar3 = pcVar6 + -2;
    pcVar6[-2] = '-';
  }
  else {
    uVar2 = (int)in_stack_00000000 >> 0x1f;
    do {
      uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar7 = (uint)uVar9;
      uVar9 = __aeabi_uldivmod(uVar7,uVar5,in_stack_00000000,uVar2);
      if (extraout_r2_00 < 10) {
        cVar1 = '0';
      }
      else {
        cVar1 = 'W';
      }
      bVar8 = uVar2 <= uVar5;
      if (uVar5 == uVar2) {
        bVar8 = in_stack_00000000 <= uVar7;
      }
      pcVar3 = pcVar3 + -1;
      *pcVar3 = (char)extraout_r2_00 + cVar1;
    } while (bVar8);
  }
  clear(this);
  append(this,pcVar3,(int)(acStack_24 + (2 - (int)pcVar3)));
  return this;
}
