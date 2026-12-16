// 功能：QRspec_getEccSpec：查表 DAT_001a96b4 得到指定版本/纠错等级的总块数与第二组块数，按数据长度/EC 长度计算每组块的数据码字数与纠错码字数写入输出数组。
// 名称：QRspec_getEccSpec
// 地址：0x17b9a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRspec_getEccSpec(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = (param_2 + param_1 * 4) * 8;
  iVar4 = *(int *)(&DAT_001a96b4 + iVar5);
  iVar5 = *(int *)(&DAT_001a96b8 + iVar5);
  uVar1 = QRspec_getDataLength();
  uVar2 = QRspec_getECCLength(param_1,param_2);
  *param_3 = iVar4;
  if (iVar5 == 0) {
    iVar5 = __aeabi_idiv(uVar1,iVar4);
    param_3[1] = iVar5;
    iVar5 = __aeabi_idiv(uVar2,iVar4);
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[2] = iVar5;
  }
  else {
    iVar3 = __aeabi_idiv(uVar1,iVar4 + iVar5);
    param_3[1] = iVar3;
    iVar4 = __aeabi_idiv(uVar2,iVar4 + iVar5);
    param_3[4] = iVar3 + 1;
    param_3[2] = iVar4;
    param_3[3] = iVar5;
  }
  return;
}
