// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066014
// 地址：0x66014
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00066014(int param_1,ushort *param_2,byte *param_3,undefined1 *param_4,int *param_5,
                 byte *param_6)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  ushort *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;

  *param_6 = 0;
  uVar1 = *param_2;
  uVar6 = (uint)uVar1;
  uVar3 = uVar6 & 0x300;
  uVar8 = (uint)(uVar3 == 0x300);
  if ((uVar6 & 0xc) == 8) {
    if ((uVar1 & 0x80) == 0) {
      uVar6 = uVar6 & 0xffffff8f;
      iVar10 = 0;
    }
    else {
      uVar6 = uVar6 & 0x7f8f;
      if (uVar3 == 0x300) {
        puVar5 = param_2 + 0xf;
      }
      else {
        puVar5 = param_2 + 0xc;
      }
      *param_6 = (byte)*puVar5 & 0xf;
      iVar10 = 1;
    }
  }
  else {
    iVar10 = 0;
    if ((uVar1 & 0xc) == 0) {
      *param_6 = 0x10;
      iVar10 = 0;
    }
  }
  uVar3 = uVar6 & 0xffffc7ff | 0x4000;
  param_4[1] = (char)(uVar3 >> 8);
  *param_4 = (char)(uVar6 & 0xffffc7ff);
  puVar11 = param_4;
  _rtw_memcpy(param_4 + 2,param_2 + 2,0x12,uVar3 >> 8,param_4);
  uVar1 = param_2[0xb];
  param_4[0x15] = 0;
  param_4[0x14] = (byte)uVar1 & 0xf;
  puVar7 = param_4 + 0x16;
  _rtw_memcpy(puVar7,param_2 + 0xc,(iVar10 + uVar8 * 3) * 2);
  iVar9 = uVar8 * 6;
  puVar4 = puVar7 + iVar9;
  if (iVar10 != 0) {
    bVar2 = puVar7[iVar9];
    puVar7[iVar9] = bVar2 & 0x8f;
    if (*(char *)(param_1 + 0x2fc1) != '\x01') {
      puVar7[iVar9] = bVar2 & 0xf;
    }
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
  }
  *param_5 = (int)puVar4 - (int)param_4;
  _rtw_memcpy(param_6 + 1,param_2 + 5,6,(int)puVar4 - (int)param_4,puVar11);
  param_6[7] = param_3[7];
  param_6[8] = param_3[6];
  param_6[9] = param_3[5];
  param_6[10] = param_3[4];
  param_6[0xb] = param_3[1];
  param_6[0xc] = *param_3;
  return;
}
