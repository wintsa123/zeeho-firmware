// 功能：实现 keyDiversifyCryptoPro：处理相关业务逻辑；调用 gost_key、gost_enc_cfb，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：keyDiversifyCryptoPro
// 地址：0x1e188
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void keyDiversifyCryptoPro(undefined4 param_1,undefined4 *param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  uVar9 = param_2[2];
  uVar1 = param_2[1];
  uVar3 = param_2[3];
  iVar8 = 0;
  *(undefined4 *)param_4 = *param_2;
  *(undefined4 *)(param_4 + 4) = uVar1;
  *(undefined4 *)(param_4 + 8) = uVar9;
  *(undefined4 *)(param_4 + 0xc) = uVar3;
  uVar1 = param_2[5];
  uVar9 = param_2[6];
  uVar3 = param_2[7];
  *(undefined4 *)(param_4 + 0x10) = param_2[4];
  *(undefined4 *)(param_4 + 0x14) = uVar1;
  *(undefined4 *)(param_4 + 0x18) = uVar9;
  *(undefined4 *)(param_4 + 0x1c) = uVar3;
  do {
    iVar6 = 0;
    bVar7 = 1;
    pbVar10 = param_4;
    iVar12 = 0;
    do {
      bVar2 = bVar7 & *(byte *)(param_3 + iVar8);
      pbVar11 = pbVar10 + 4;
      bVar7 = bVar7 << 1;
      uVar4 = (uint)pbVar10[2] << 0x10 | (uint)pbVar10[1] << 8 | (uint)*pbVar10 |
              (uint)pbVar10[3] << 0x18;
      iVar5 = uVar4 + iVar12;
      if (bVar2 != 0) {
        iVar5 = iVar12;
        iVar6 = uVar4 + iVar6;
      }
      pbVar10 = pbVar11;
      iVar12 = iVar5;
    } while (pbVar11 != param_4 + 0x20);
    local_30 = (undefined1)iVar6;
    iVar8 = iVar8 + 1;
    local_2c = (undefined1)iVar5;
    local_2f = (undefined1)((uint)iVar6 >> 8);
    local_2e = (undefined1)((uint)iVar6 >> 0x10);
    local_2d = (undefined1)((uint)iVar6 >> 0x18);
    local_2b = (undefined1)((uint)iVar5 >> 8);
    local_2a = (undefined1)((uint)iVar5 >> 0x10);
    local_29 = (undefined1)((uint)iVar5 >> 0x18);
    gost_key(param_1,param_4);
    gost_enc_cfb(param_1,&local_30,param_4,param_4,4);
  } while (iVar8 != 8);
  return;
}
