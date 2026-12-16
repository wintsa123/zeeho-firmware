// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4202e04e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202dff4
// 地址：0x4202dff4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202dff4(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;

  if (param_1[1] - param_2 < param_3) {
    return false;
  }
  pbVar8 = (byte *)(*param_1 + param_2) + param_3;
  pbVar7 = (byte *)(*param_1 + param_2);
joined_r0x4202e00a:
  do {
    while( true ) {
      pbVar1 = pbVar7;
      if ((pbVar8 <= pbVar1) || (uVar6 = (uint)*pbVar1, uVar6 == 0)) goto LAB_4202e04e;
      if ((int)(uVar6 << 0x18) < 0) break;
      pbVar7 = pbVar1 + 1;
    }
    if ((uVar6 & 0xe0) == 0xc0) {
      iVar9 = 2;
      uVar5 = 0x1f;
    }
    else if ((uVar6 & 0xf0) == 0xe0) {
      iVar9 = 3;
      uVar5 = 0xf;
    }
    else if ((uVar6 & 0xf8) == 0xf0) {
      iVar9 = 4;
      uVar5 = 7;
    }
    else if ((uVar6 & 0xfc) == 0xf8) {
      iVar9 = 5;
      uVar5 = 3;
    }
    else {
      if ((uVar6 & 0xfe) != 0xfc) {
LAB_4202e04e:
        return pbVar1 == pbVar8;
      }
      iVar9 = 6;
      uVar5 = 1;
    }
    if ((int)pbVar8 - (int)pbVar1 < iVar9) goto LAB_4202e04e;
    uVar6 = uVar6 & uVar5;
    pbVar7 = pbVar1 + iVar9;
    pbVar3 = pbVar1 + 1;
    do {
      pbVar2 = pbVar3 + 1;
      uVar5 = uVar6 << 6;
      uVar6 = *pbVar3 & 0x3f | uVar5;
      if ((*pbVar3 & 0xc0) != 0x80) goto LAB_4202e04e;
      pbVar3 = pbVar2;
    } while (pbVar7 != pbVar2);
    if (uVar6 < 0x80) goto LAB_4202e04e;
    if (uVar6 < 0x800) {
      iVar4 = 2;
    }
    else {
      if (0xffff < uVar6) {
        if ((0x1fffff < uVar6) || (0x10ffff < uVar6 || iVar9 != 4)) goto LAB_4202e04e;
        goto joined_r0x4202e00a;
      }
      iVar4 = 3;
    }
    if ((iVar4 != iVar9 || 0x10ffff < uVar6) || ((uVar5 & 0xfffff800) == 0xd800)) goto LAB_4202e04e;
  } while( true );
}
