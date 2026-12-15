// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002421c、FUN_00024232、VectorSignedToFloat、QString::reallocData、FUN_00022f08，使用字符串 "&lt;"，并访问全局量 LAB_00036f5c，根据条件分支处理。
// 名称：FUN_00036eb8
// 地址：0x36eb8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00036eb8(int *param_1)

{
  short sVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_0002421c(&local_30);
  FUN_00024232(&local_3c,local_30,uStack_2c);
  *param_1 = (int)&QArrayData::shared_null;
  dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(local_3c + 4),(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = (uint)(longlong)(dVar8 * 1.1);
  if ((1 < QArrayData::shared_null) || ((_memmove & 0x7fffffff) <= uVar2)) {
    if ((int)uVar2 < (int)_recalcMostLeftNode) {
      uVar2 = _recalcMostLeftNode;
    }
    QString::reallocData((uint)param_1,(bool)((char)uVar2 + '\x01'));
  }
  iVar4 = *param_1;
  iVar7 = 0;
  if (-1 < *(char *)(iVar4 + 0xb)) {
    *(byte *)(iVar4 + 0xb) = *(byte *)(iVar4 + 0xb) | 0x80;
  }
  do {
    if (*(int *)(local_3c + 4) <= iVar7) {
      FUN_00022f08(&local_3c);
      return param_1;
    }
    sVar1 = *(short *)(local_3c + iVar7 * 2 + *(int *)(local_3c + 0xc));
    if (sVar1 == 0x3c) {
      pcVar3 = "&lt;";
LAB_00036f5c:
      FUN_0002421c(&local_38,pcVar3);
      local_30 = local_38;
      uStack_2c = uStack_34;
      QString::append(param_1,local_38,uStack_34);
    }
    else {
      if (sVar1 == 0x3e) {
        pcVar3 = "&gt;";
        goto LAB_00036f5c;
      }
      if (sVar1 == 0x26) {
        pcVar3 = "&amp;";
        goto LAB_00036f5c;
      }
      puVar5 = (uint *)*param_1;
      if ((1 < *puVar5) || ((puVar5[2] & 0x7fffffff) < puVar5[1] + 2)) {
        QString::reallocData((uint)param_1,SUB41(puVar5[1] + 2,0));
      }
      iVar6 = *param_1;
      iVar4 = *(int *)(iVar6 + 4);
      *(int *)(iVar6 + 4) = iVar4 + 1;
      iVar6 = iVar6 + *(int *)(iVar6 + 0xc);
      *(short *)(iVar6 + iVar4 * 2) = sVar1;
      *(undefined2 *)(iVar6 + iVar4 * 2 + 2) = 0;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
